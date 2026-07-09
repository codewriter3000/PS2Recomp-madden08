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

// Function: FUN_003bd3a0
// Address: 0x3bd3a0 - 0x3bd928
void FUN_003bd3a0_0x3bd3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bd3a0_0x3bd3a0");
#endif

    switch (ctx->pc) {
        case 0x3bd3a0u: goto label_3bd3a0;
        case 0x3bd3a4u: goto label_3bd3a4;
        case 0x3bd3a8u: goto label_3bd3a8;
        case 0x3bd3acu: goto label_3bd3ac;
        case 0x3bd3b0u: goto label_3bd3b0;
        case 0x3bd3b4u: goto label_3bd3b4;
        case 0x3bd3b8u: goto label_3bd3b8;
        case 0x3bd3bcu: goto label_3bd3bc;
        case 0x3bd3c0u: goto label_3bd3c0;
        case 0x3bd3c4u: goto label_3bd3c4;
        case 0x3bd3c8u: goto label_3bd3c8;
        case 0x3bd3ccu: goto label_3bd3cc;
        case 0x3bd3d0u: goto label_3bd3d0;
        case 0x3bd3d4u: goto label_3bd3d4;
        case 0x3bd3d8u: goto label_3bd3d8;
        case 0x3bd3dcu: goto label_3bd3dc;
        case 0x3bd3e0u: goto label_3bd3e0;
        case 0x3bd3e4u: goto label_3bd3e4;
        case 0x3bd3e8u: goto label_3bd3e8;
        case 0x3bd3ecu: goto label_3bd3ec;
        case 0x3bd3f0u: goto label_3bd3f0;
        case 0x3bd3f4u: goto label_3bd3f4;
        case 0x3bd3f8u: goto label_3bd3f8;
        case 0x3bd3fcu: goto label_3bd3fc;
        case 0x3bd400u: goto label_3bd400;
        case 0x3bd404u: goto label_3bd404;
        case 0x3bd408u: goto label_3bd408;
        case 0x3bd40cu: goto label_3bd40c;
        case 0x3bd410u: goto label_3bd410;
        case 0x3bd414u: goto label_3bd414;
        case 0x3bd418u: goto label_3bd418;
        case 0x3bd41cu: goto label_3bd41c;
        case 0x3bd420u: goto label_3bd420;
        case 0x3bd424u: goto label_3bd424;
        case 0x3bd428u: goto label_3bd428;
        case 0x3bd42cu: goto label_3bd42c;
        case 0x3bd430u: goto label_3bd430;
        case 0x3bd434u: goto label_3bd434;
        case 0x3bd438u: goto label_3bd438;
        case 0x3bd43cu: goto label_3bd43c;
        case 0x3bd440u: goto label_3bd440;
        case 0x3bd444u: goto label_3bd444;
        case 0x3bd448u: goto label_3bd448;
        case 0x3bd44cu: goto label_3bd44c;
        case 0x3bd450u: goto label_3bd450;
        case 0x3bd454u: goto label_3bd454;
        case 0x3bd458u: goto label_3bd458;
        case 0x3bd45cu: goto label_3bd45c;
        case 0x3bd460u: goto label_3bd460;
        case 0x3bd464u: goto label_3bd464;
        case 0x3bd468u: goto label_3bd468;
        case 0x3bd46cu: goto label_3bd46c;
        case 0x3bd470u: goto label_3bd470;
        case 0x3bd474u: goto label_3bd474;
        case 0x3bd478u: goto label_3bd478;
        case 0x3bd47cu: goto label_3bd47c;
        case 0x3bd480u: goto label_3bd480;
        case 0x3bd484u: goto label_3bd484;
        case 0x3bd488u: goto label_3bd488;
        case 0x3bd48cu: goto label_3bd48c;
        case 0x3bd490u: goto label_3bd490;
        case 0x3bd494u: goto label_3bd494;
        case 0x3bd498u: goto label_3bd498;
        case 0x3bd49cu: goto label_3bd49c;
        case 0x3bd4a0u: goto label_3bd4a0;
        case 0x3bd4a4u: goto label_3bd4a4;
        case 0x3bd4a8u: goto label_3bd4a8;
        case 0x3bd4acu: goto label_3bd4ac;
        case 0x3bd4b0u: goto label_3bd4b0;
        case 0x3bd4b4u: goto label_3bd4b4;
        case 0x3bd4b8u: goto label_3bd4b8;
        case 0x3bd4bcu: goto label_3bd4bc;
        case 0x3bd4c0u: goto label_3bd4c0;
        case 0x3bd4c4u: goto label_3bd4c4;
        case 0x3bd4c8u: goto label_3bd4c8;
        case 0x3bd4ccu: goto label_3bd4cc;
        case 0x3bd4d0u: goto label_3bd4d0;
        case 0x3bd4d4u: goto label_3bd4d4;
        case 0x3bd4d8u: goto label_3bd4d8;
        case 0x3bd4dcu: goto label_3bd4dc;
        case 0x3bd4e0u: goto label_3bd4e0;
        case 0x3bd4e4u: goto label_3bd4e4;
        case 0x3bd4e8u: goto label_3bd4e8;
        case 0x3bd4ecu: goto label_3bd4ec;
        case 0x3bd4f0u: goto label_3bd4f0;
        case 0x3bd4f4u: goto label_3bd4f4;
        case 0x3bd4f8u: goto label_3bd4f8;
        case 0x3bd4fcu: goto label_3bd4fc;
        case 0x3bd500u: goto label_3bd500;
        case 0x3bd504u: goto label_3bd504;
        case 0x3bd508u: goto label_3bd508;
        case 0x3bd50cu: goto label_3bd50c;
        case 0x3bd510u: goto label_3bd510;
        case 0x3bd514u: goto label_3bd514;
        case 0x3bd518u: goto label_3bd518;
        case 0x3bd51cu: goto label_3bd51c;
        case 0x3bd520u: goto label_3bd520;
        case 0x3bd524u: goto label_3bd524;
        case 0x3bd528u: goto label_3bd528;
        case 0x3bd52cu: goto label_3bd52c;
        case 0x3bd530u: goto label_3bd530;
        case 0x3bd534u: goto label_3bd534;
        case 0x3bd538u: goto label_3bd538;
        case 0x3bd53cu: goto label_3bd53c;
        case 0x3bd540u: goto label_3bd540;
        case 0x3bd544u: goto label_3bd544;
        case 0x3bd548u: goto label_3bd548;
        case 0x3bd54cu: goto label_3bd54c;
        case 0x3bd550u: goto label_3bd550;
        case 0x3bd554u: goto label_3bd554;
        case 0x3bd558u: goto label_3bd558;
        case 0x3bd55cu: goto label_3bd55c;
        case 0x3bd560u: goto label_3bd560;
        case 0x3bd564u: goto label_3bd564;
        case 0x3bd568u: goto label_3bd568;
        case 0x3bd56cu: goto label_3bd56c;
        case 0x3bd570u: goto label_3bd570;
        case 0x3bd574u: goto label_3bd574;
        case 0x3bd578u: goto label_3bd578;
        case 0x3bd57cu: goto label_3bd57c;
        case 0x3bd580u: goto label_3bd580;
        case 0x3bd584u: goto label_3bd584;
        case 0x3bd588u: goto label_3bd588;
        case 0x3bd58cu: goto label_3bd58c;
        case 0x3bd590u: goto label_3bd590;
        case 0x3bd594u: goto label_3bd594;
        case 0x3bd598u: goto label_3bd598;
        case 0x3bd59cu: goto label_3bd59c;
        case 0x3bd5a0u: goto label_3bd5a0;
        case 0x3bd5a4u: goto label_3bd5a4;
        case 0x3bd5a8u: goto label_3bd5a8;
        case 0x3bd5acu: goto label_3bd5ac;
        case 0x3bd5b0u: goto label_3bd5b0;
        case 0x3bd5b4u: goto label_3bd5b4;
        case 0x3bd5b8u: goto label_3bd5b8;
        case 0x3bd5bcu: goto label_3bd5bc;
        case 0x3bd5c0u: goto label_3bd5c0;
        case 0x3bd5c4u: goto label_3bd5c4;
        case 0x3bd5c8u: goto label_3bd5c8;
        case 0x3bd5ccu: goto label_3bd5cc;
        case 0x3bd5d0u: goto label_3bd5d0;
        case 0x3bd5d4u: goto label_3bd5d4;
        case 0x3bd5d8u: goto label_3bd5d8;
        case 0x3bd5dcu: goto label_3bd5dc;
        case 0x3bd5e0u: goto label_3bd5e0;
        case 0x3bd5e4u: goto label_3bd5e4;
        case 0x3bd5e8u: goto label_3bd5e8;
        case 0x3bd5ecu: goto label_3bd5ec;
        case 0x3bd5f0u: goto label_3bd5f0;
        case 0x3bd5f4u: goto label_3bd5f4;
        case 0x3bd5f8u: goto label_3bd5f8;
        case 0x3bd5fcu: goto label_3bd5fc;
        case 0x3bd600u: goto label_3bd600;
        case 0x3bd604u: goto label_3bd604;
        case 0x3bd608u: goto label_3bd608;
        case 0x3bd60cu: goto label_3bd60c;
        case 0x3bd610u: goto label_3bd610;
        case 0x3bd614u: goto label_3bd614;
        case 0x3bd618u: goto label_3bd618;
        case 0x3bd61cu: goto label_3bd61c;
        case 0x3bd620u: goto label_3bd620;
        case 0x3bd624u: goto label_3bd624;
        case 0x3bd628u: goto label_3bd628;
        case 0x3bd62cu: goto label_3bd62c;
        case 0x3bd630u: goto label_3bd630;
        case 0x3bd634u: goto label_3bd634;
        case 0x3bd638u: goto label_3bd638;
        case 0x3bd63cu: goto label_3bd63c;
        case 0x3bd640u: goto label_3bd640;
        case 0x3bd644u: goto label_3bd644;
        case 0x3bd648u: goto label_3bd648;
        case 0x3bd64cu: goto label_3bd64c;
        case 0x3bd650u: goto label_3bd650;
        case 0x3bd654u: goto label_3bd654;
        case 0x3bd658u: goto label_3bd658;
        case 0x3bd65cu: goto label_3bd65c;
        case 0x3bd660u: goto label_3bd660;
        case 0x3bd664u: goto label_3bd664;
        case 0x3bd668u: goto label_3bd668;
        case 0x3bd66cu: goto label_3bd66c;
        case 0x3bd670u: goto label_3bd670;
        case 0x3bd674u: goto label_3bd674;
        case 0x3bd678u: goto label_3bd678;
        case 0x3bd67cu: goto label_3bd67c;
        case 0x3bd680u: goto label_3bd680;
        case 0x3bd684u: goto label_3bd684;
        case 0x3bd688u: goto label_3bd688;
        case 0x3bd68cu: goto label_3bd68c;
        case 0x3bd690u: goto label_3bd690;
        case 0x3bd694u: goto label_3bd694;
        case 0x3bd698u: goto label_3bd698;
        case 0x3bd69cu: goto label_3bd69c;
        case 0x3bd6a0u: goto label_3bd6a0;
        case 0x3bd6a4u: goto label_3bd6a4;
        case 0x3bd6a8u: goto label_3bd6a8;
        case 0x3bd6acu: goto label_3bd6ac;
        case 0x3bd6b0u: goto label_3bd6b0;
        case 0x3bd6b4u: goto label_3bd6b4;
        case 0x3bd6b8u: goto label_3bd6b8;
        case 0x3bd6bcu: goto label_3bd6bc;
        case 0x3bd6c0u: goto label_3bd6c0;
        case 0x3bd6c4u: goto label_3bd6c4;
        case 0x3bd6c8u: goto label_3bd6c8;
        case 0x3bd6ccu: goto label_3bd6cc;
        case 0x3bd6d0u: goto label_3bd6d0;
        case 0x3bd6d4u: goto label_3bd6d4;
        case 0x3bd6d8u: goto label_3bd6d8;
        case 0x3bd6dcu: goto label_3bd6dc;
        case 0x3bd6e0u: goto label_3bd6e0;
        case 0x3bd6e4u: goto label_3bd6e4;
        case 0x3bd6e8u: goto label_3bd6e8;
        case 0x3bd6ecu: goto label_3bd6ec;
        case 0x3bd6f0u: goto label_3bd6f0;
        case 0x3bd6f4u: goto label_3bd6f4;
        case 0x3bd6f8u: goto label_3bd6f8;
        case 0x3bd6fcu: goto label_3bd6fc;
        case 0x3bd700u: goto label_3bd700;
        case 0x3bd704u: goto label_3bd704;
        case 0x3bd708u: goto label_3bd708;
        case 0x3bd70cu: goto label_3bd70c;
        case 0x3bd710u: goto label_3bd710;
        case 0x3bd714u: goto label_3bd714;
        case 0x3bd718u: goto label_3bd718;
        case 0x3bd71cu: goto label_3bd71c;
        case 0x3bd720u: goto label_3bd720;
        case 0x3bd724u: goto label_3bd724;
        case 0x3bd728u: goto label_3bd728;
        case 0x3bd72cu: goto label_3bd72c;
        case 0x3bd730u: goto label_3bd730;
        case 0x3bd734u: goto label_3bd734;
        case 0x3bd738u: goto label_3bd738;
        case 0x3bd73cu: goto label_3bd73c;
        case 0x3bd740u: goto label_3bd740;
        case 0x3bd744u: goto label_3bd744;
        case 0x3bd748u: goto label_3bd748;
        case 0x3bd74cu: goto label_3bd74c;
        case 0x3bd750u: goto label_3bd750;
        case 0x3bd754u: goto label_3bd754;
        case 0x3bd758u: goto label_3bd758;
        case 0x3bd75cu: goto label_3bd75c;
        case 0x3bd760u: goto label_3bd760;
        case 0x3bd764u: goto label_3bd764;
        case 0x3bd768u: goto label_3bd768;
        case 0x3bd76cu: goto label_3bd76c;
        case 0x3bd770u: goto label_3bd770;
        case 0x3bd774u: goto label_3bd774;
        case 0x3bd778u: goto label_3bd778;
        case 0x3bd77cu: goto label_3bd77c;
        case 0x3bd780u: goto label_3bd780;
        case 0x3bd784u: goto label_3bd784;
        case 0x3bd788u: goto label_3bd788;
        case 0x3bd78cu: goto label_3bd78c;
        case 0x3bd790u: goto label_3bd790;
        case 0x3bd794u: goto label_3bd794;
        case 0x3bd798u: goto label_3bd798;
        case 0x3bd79cu: goto label_3bd79c;
        case 0x3bd7a0u: goto label_3bd7a0;
        case 0x3bd7a4u: goto label_3bd7a4;
        case 0x3bd7a8u: goto label_3bd7a8;
        case 0x3bd7acu: goto label_3bd7ac;
        case 0x3bd7b0u: goto label_3bd7b0;
        case 0x3bd7b4u: goto label_3bd7b4;
        case 0x3bd7b8u: goto label_3bd7b8;
        case 0x3bd7bcu: goto label_3bd7bc;
        case 0x3bd7c0u: goto label_3bd7c0;
        case 0x3bd7c4u: goto label_3bd7c4;
        case 0x3bd7c8u: goto label_3bd7c8;
        case 0x3bd7ccu: goto label_3bd7cc;
        case 0x3bd7d0u: goto label_3bd7d0;
        case 0x3bd7d4u: goto label_3bd7d4;
        case 0x3bd7d8u: goto label_3bd7d8;
        case 0x3bd7dcu: goto label_3bd7dc;
        case 0x3bd7e0u: goto label_3bd7e0;
        case 0x3bd7e4u: goto label_3bd7e4;
        case 0x3bd7e8u: goto label_3bd7e8;
        case 0x3bd7ecu: goto label_3bd7ec;
        case 0x3bd7f0u: goto label_3bd7f0;
        case 0x3bd7f4u: goto label_3bd7f4;
        case 0x3bd7f8u: goto label_3bd7f8;
        case 0x3bd7fcu: goto label_3bd7fc;
        case 0x3bd800u: goto label_3bd800;
        case 0x3bd804u: goto label_3bd804;
        case 0x3bd808u: goto label_3bd808;
        case 0x3bd80cu: goto label_3bd80c;
        case 0x3bd810u: goto label_3bd810;
        case 0x3bd814u: goto label_3bd814;
        case 0x3bd818u: goto label_3bd818;
        case 0x3bd81cu: goto label_3bd81c;
        case 0x3bd820u: goto label_3bd820;
        case 0x3bd824u: goto label_3bd824;
        case 0x3bd828u: goto label_3bd828;
        case 0x3bd82cu: goto label_3bd82c;
        case 0x3bd830u: goto label_3bd830;
        case 0x3bd834u: goto label_3bd834;
        case 0x3bd838u: goto label_3bd838;
        case 0x3bd83cu: goto label_3bd83c;
        case 0x3bd840u: goto label_3bd840;
        case 0x3bd844u: goto label_3bd844;
        case 0x3bd848u: goto label_3bd848;
        case 0x3bd84cu: goto label_3bd84c;
        case 0x3bd850u: goto label_3bd850;
        case 0x3bd854u: goto label_3bd854;
        case 0x3bd858u: goto label_3bd858;
        case 0x3bd85cu: goto label_3bd85c;
        case 0x3bd860u: goto label_3bd860;
        case 0x3bd864u: goto label_3bd864;
        case 0x3bd868u: goto label_3bd868;
        case 0x3bd86cu: goto label_3bd86c;
        case 0x3bd870u: goto label_3bd870;
        case 0x3bd874u: goto label_3bd874;
        case 0x3bd878u: goto label_3bd878;
        case 0x3bd87cu: goto label_3bd87c;
        case 0x3bd880u: goto label_3bd880;
        case 0x3bd884u: goto label_3bd884;
        case 0x3bd888u: goto label_3bd888;
        case 0x3bd88cu: goto label_3bd88c;
        case 0x3bd890u: goto label_3bd890;
        case 0x3bd894u: goto label_3bd894;
        case 0x3bd898u: goto label_3bd898;
        case 0x3bd89cu: goto label_3bd89c;
        case 0x3bd8a0u: goto label_3bd8a0;
        case 0x3bd8a4u: goto label_3bd8a4;
        case 0x3bd8a8u: goto label_3bd8a8;
        case 0x3bd8acu: goto label_3bd8ac;
        case 0x3bd8b0u: goto label_3bd8b0;
        case 0x3bd8b4u: goto label_3bd8b4;
        case 0x3bd8b8u: goto label_3bd8b8;
        case 0x3bd8bcu: goto label_3bd8bc;
        case 0x3bd8c0u: goto label_3bd8c0;
        case 0x3bd8c4u: goto label_3bd8c4;
        case 0x3bd8c8u: goto label_3bd8c8;
        case 0x3bd8ccu: goto label_3bd8cc;
        case 0x3bd8d0u: goto label_3bd8d0;
        case 0x3bd8d4u: goto label_3bd8d4;
        case 0x3bd8d8u: goto label_3bd8d8;
        case 0x3bd8dcu: goto label_3bd8dc;
        case 0x3bd8e0u: goto label_3bd8e0;
        case 0x3bd8e4u: goto label_3bd8e4;
        case 0x3bd8e8u: goto label_3bd8e8;
        case 0x3bd8ecu: goto label_3bd8ec;
        case 0x3bd8f0u: goto label_3bd8f0;
        case 0x3bd8f4u: goto label_3bd8f4;
        case 0x3bd8f8u: goto label_3bd8f8;
        case 0x3bd8fcu: goto label_3bd8fc;
        case 0x3bd900u: goto label_3bd900;
        case 0x3bd904u: goto label_3bd904;
        case 0x3bd908u: goto label_3bd908;
        case 0x3bd90cu: goto label_3bd90c;
        case 0x3bd910u: goto label_3bd910;
        case 0x3bd914u: goto label_3bd914;
        case 0x3bd918u: goto label_3bd918;
        case 0x3bd91cu: goto label_3bd91c;
        case 0x3bd920u: goto label_3bd920;
        case 0x3bd924u: goto label_3bd924;
        default: break;
    }

    ctx->pc = 0x3bd3a0u;

label_3bd3a0:
    // 0x3bd3a0: 0x27bdfaa0  addiu       $sp, $sp, -0x560
    ctx->pc = 0x3bd3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965920));
label_3bd3a4:
    // 0x3bd3a4: 0x7fb40510  sq          $s4, 0x510($sp)
    ctx->pc = 0x3bd3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1296), GPR_VEC(ctx, 20));
label_3bd3a8:
    // 0x3bd3a8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3bd3a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bd3ac:
    // 0x3bd3ac: 0x7fb00550  sq          $s0, 0x550($sp)
    ctx->pc = 0x3bd3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1360), GPR_VEC(ctx, 16));
label_3bd3b0:
    // 0x3bd3b0: 0x7fb10540  sq          $s1, 0x540($sp)
    ctx->pc = 0x3bd3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1344), GPR_VEC(ctx, 17));
label_3bd3b4:
    // 0x3bd3b4: 0x7fb20530  sq          $s2, 0x530($sp)
    ctx->pc = 0x3bd3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1328), GPR_VEC(ctx, 18));
label_3bd3b8:
    // 0x3bd3b8: 0x7fb30520  sq          $s3, 0x520($sp)
    ctx->pc = 0x3bd3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1312), GPR_VEC(ctx, 19));
label_3bd3bc:
    // 0x3bd3bc: 0x7fb50500  sq          $s5, 0x500($sp)
    ctx->pc = 0x3bd3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1280), GPR_VEC(ctx, 21));
label_3bd3c0:
    // 0x3bd3c0: 0x7fb604f0  sq          $s6, 0x4F0($sp)
    ctx->pc = 0x3bd3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1264), GPR_VEC(ctx, 22));
label_3bd3c4:
    // 0x3bd3c4: 0x7fb704e0  sq          $s7, 0x4E0($sp)
    ctx->pc = 0x3bd3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1248), GPR_VEC(ctx, 23));
label_3bd3c8:
    // 0x3bd3c8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x3bd3c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd3cc:
    // 0x3bd3cc: 0x7fbe04d0  sq          $fp, 0x4D0($sp)
    ctx->pc = 0x3bd3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1232), GPR_VEC(ctx, 30));
label_3bd3d0:
    // 0x3bd3d0: 0xffbf04c0  sd          $ra, 0x4C0($sp)
    ctx->pc = 0x3bd3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1216), GPR_U64(ctx, 31));
label_3bd3d4:
    // 0x3bd3d4: 0xc115cd0  jal         func_457340
label_3bd3d8:
    if (ctx->pc == 0x3BD3D8u) {
        ctx->pc = 0x3BD3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD3D4u;
        // 0x3bd3d8: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD3DCu;
        goto label_3bd3dc;
    }
    ctx->pc = 0x3BD3D4u;
    SET_GPR_U32(ctx, 31, 0x3BD3DCu);
    ctx->pc = 0x3BD3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD3D4u;
    // 0x3bd3d8: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3BD3D4u, 0x3BD3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD3DCu;
label_3bd3dc:
    // 0x3bd3dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bd3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bd3e0:
    // 0x3bd3e0: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x3bd3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
label_3bd3e4:
    // 0x3bd3e4: 0x24632650  addiu       $v1, $v1, 0x2650
    ctx->pc = 0x3bd3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9808));
label_3bd3e8:
    // 0x3bd3e8: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x3bd3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
label_3bd3ec:
    // 0x3bd3ec: 0xae830004  sw          $v1, 0x4($s4)
    ctx->pc = 0x3bd3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
label_3bd3f0:
    // 0x3bd3f0: 0xae800018  sw          $zero, 0x18($s4)
    ctx->pc = 0x3bd3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 0));
label_3bd3f4:
    // 0x3bd3f4: 0xae80001c  sw          $zero, 0x1C($s4)
    ctx->pc = 0x3bd3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 0));
label_3bd3f8:
    // 0x3bd3f8: 0xae800020  sw          $zero, 0x20($s4)
    ctx->pc = 0x3bd3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 0));
label_3bd3fc:
    // 0x3bd3fc: 0xae800024  sw          $zero, 0x24($s4)
    ctx->pc = 0x3bd3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 0));
label_3bd400:
    // 0x3bd400: 0x8f9320f0  lw          $s3, 0x20F0($gp)
    ctx->pc = 0x3bd400u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3bd404:
    // 0x3bd404: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x3bd404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3bd408:
    // 0x3bd408: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3bd408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3bd40c:
    // 0x3bd40c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3bd40cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3bd410:
    // 0x3bd410: 0x40f809  jalr        $v0
label_3bd414:
    if (ctx->pc == 0x3BD414u) {
        ctx->pc = 0x3BD414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD410u;
        // 0x3bd414: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD418u;
        goto label_3bd418;
    }
    ctx->pc = 0x3BD410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BD418u);
        ctx->pc = 0x3BD414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD410u;
        // 0x3bd414: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD410u, 0x3BD418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BD418u;
label_3bd418:
    // 0x3bd418: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bd418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bd41c:
    // 0x3bd41c: 0x8e720010  lw          $s2, 0x10($s3)
    ctx->pc = 0x3bd41cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_3bd420:
    // 0x3bd420: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3bd420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3bd424:
    // 0x3bd424: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3bd424u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3bd428:
    // 0x3bd428: 0xa0f809  jalr        $a1
label_3bd42c:
    if (ctx->pc == 0x3BD42Cu) {
        ctx->pc = 0x3BD42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD428u;
        // 0x3bd42c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD430u;
        goto label_3bd430;
    }
    ctx->pc = 0x3BD428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BD430u);
        ctx->pc = 0x3BD42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD428u;
        // 0x3bd42c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD428u, 0x3BD430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BD430u;
label_3bd430:
    // 0x3bd430: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3bd430u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_3bd434:
    // 0x3bd434: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bd434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd438:
    // 0x3bd438: 0xa3a00040  sb          $zero, 0x40($sp)
    ctx->pc = 0x3bd438u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
label_3bd43c:
    // 0x3bd43c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3bd43cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3bd440:
    // 0x3bd440: 0xa3a000c0  sb          $zero, 0xC0($sp)
    ctx->pc = 0x3bd440u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 0));
label_3bd444:
    // 0x3bd444: 0x261020a8  addiu       $s0, $s0, 0x20A8
    ctx->pc = 0x3bd444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8360));
label_3bd448:
    // 0x3bd448: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3bd448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3bd44c:
    // 0x3bd44c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3bd44cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bd450:
    // 0x3bd450: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3bd450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bd454:
    // 0x3bd454: 0x24a520b0  addiu       $a1, $a1, 0x20B0
    ctx->pc = 0x3bd454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8368));
label_3bd458:
    // 0x3bd458: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3bd458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bd45c:
    // 0x3bd45c: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x3bd45cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3bd460:
    // 0x3bd460: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bd460u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bd464:
    // 0x3bd464: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bd464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bd468:
    // 0x3bd468: 0x40f809  jalr        $v0
label_3bd46c:
    if (ctx->pc == 0x3BD46Cu) {
        ctx->pc = 0x3BD46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD468u;
        // 0x3bd46c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD470u;
        goto label_3bd470;
    }
    ctx->pc = 0x3BD468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BD470u);
        ctx->pc = 0x3BD46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD468u;
        // 0x3bd46c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD468u, 0x3BD470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BD470u;
label_3bd470:
    // 0x3bd470: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3bd470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bd474:
    // 0x3bd474: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x3bd474u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3bd478:
    // 0x3bd478: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bd478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bd47c:
    // 0x3bd47c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3bd47cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bd480:
    // 0x3bd480: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bd480u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bd484:
    // 0x3bd484: 0x24a593e0  addiu       $a1, $a1, -0x6C20
    ctx->pc = 0x3bd484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939616));
label_3bd488:
    // 0x3bd488: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bd488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bd48c:
    // 0x3bd48c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3bd48cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bd490:
    // 0x3bd490: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x3bd490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_3bd494:
    // 0x3bd494: 0x40f809  jalr        $v0
label_3bd498:
    if (ctx->pc == 0x3BD498u) {
        ctx->pc = 0x3BD498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD494u;
        // 0x3bd498: 0x24080080  addiu       $t0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD49Cu;
        goto label_3bd49c;
    }
    ctx->pc = 0x3BD494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BD49Cu);
        ctx->pc = 0x3BD498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD494u;
        // 0x3bd498: 0x24080080  addiu       $t0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD494u, 0x3BD49Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BD49Cu;
label_3bd49c:
    // 0x3bd49c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3bd49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bd4a0:
    // 0x3bd4a0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bd4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bd4a4:
    // 0x3bd4a4: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x3bd4a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_3bd4a8:
    // 0x3bd4a8: 0x24080400  addiu       $t0, $zero, 0x400
    ctx->pc = 0x3bd4a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_3bd4ac:
    // 0x3bd4ac: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bd4acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bd4b0:
    // 0x3bd4b0: 0x24a593f0  addiu       $a1, $a1, -0x6C10
    ctx->pc = 0x3bd4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939632));
label_3bd4b4:
    // 0x3bd4b4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bd4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bd4b8:
    // 0x3bd4b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3bd4b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bd4bc:
    // 0x3bd4bc: 0x40f809  jalr        $v0
label_3bd4c0:
    if (ctx->pc == 0x3BD4C0u) {
        ctx->pc = 0x3BD4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD4BCu;
        // 0x3bd4c0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD4C4u;
        goto label_3bd4c4;
    }
    ctx->pc = 0x3BD4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BD4C4u);
        ctx->pc = 0x3BD4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD4BCu;
        // 0x3bd4c0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD4BCu, 0x3BD4C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BD4C4u;
label_3bd4c4:
    // 0x3bd4c4: 0xc115c24  jal         func_457090
label_3bd4c8:
    if (ctx->pc == 0x3BD4C8u) {
        ctx->pc = 0x3BD4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD4C4u;
        // 0x3bd4c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD4CCu;
        goto label_3bd4cc;
    }
    ctx->pc = 0x3BD4C4u;
    SET_GPR_U32(ctx, 31, 0x3BD4CCu);
    ctx->pc = 0x3BD4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD4C4u;
    // 0x3bd4c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457090u, 0x3BD4C4u, 0x3BD4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD4CCu;
label_3bd4cc:
    // 0x3bd4cc: 0x83a30040  lb          $v1, 0x40($sp)
    ctx->pc = 0x3bd4ccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_3bd4d0:
    // 0x3bd4d0: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x3bd4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
label_3bd4d4:
    // 0x3bd4d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3bd4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd4d8:
    // 0x3bd4d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bd4d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd4dc:
    // 0x3bd4dc: 0x243200b  movn        $a0, $s2, $v1
    ctx->pc = 0x3bd4dcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 18));
label_3bd4e0:
    // 0x3bd4e0: 0x24a5ed08  addiu       $a1, $a1, -0x12F8
    ctx->pc = 0x3bd4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962440));
label_3bd4e4:
    // 0x3bd4e4: 0xc0ff5e4  jal         func_3FD790
label_3bd4e8:
    if (ctx->pc == 0x3BD4E8u) {
        ctx->pc = 0x3BD4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD4E4u;
        // 0x3bd4e8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD4ECu;
        goto label_3bd4ec;
    }
    ctx->pc = 0x3BD4E4u;
    SET_GPR_U32(ctx, 31, 0x3BD4ECu);
    ctx->pc = 0x3BD4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD4E4u;
    // 0x3bd4e8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FD790u, 0x3BD4E4u, 0x3BD4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD4ECu;
label_3bd4ec:
    // 0x3bd4ec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3bd4ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bd4f0:
    // 0x3bd4f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3bd4f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bd4f4:
    // 0x3bd4f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3bd4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd4f8:
    // 0x3bd4f8: 0xc0ff648  jal         func_3FD920
label_3bd4fc:
    if (ctx->pc == 0x3BD4FCu) {
        ctx->pc = 0x3BD4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD4F8u;
        // 0x3bd4fc: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD500u;
        goto label_3bd500;
    }
    ctx->pc = 0x3BD4F8u;
    SET_GPR_U32(ctx, 31, 0x3BD500u);
    ctx->pc = 0x3BD4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD4F8u;
    // 0x3bd4fc: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FD920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FD920u, 0x3BD4F8u, 0x3BD500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD500u;
label_3bd500:
    // 0x3bd500: 0xc117a02  jal         func_45E808
label_3bd504:
    if (ctx->pc == 0x3BD504u) {
        ctx->pc = 0x3BD504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD500u;
        // 0x3bd504: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD508u;
        goto label_3bd508;
    }
    ctx->pc = 0x3BD500u;
    SET_GPR_U32(ctx, 31, 0x3BD508u);
    ctx->pc = 0x3BD504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD500u;
    // 0x3bd504: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BD500u, 0x3BD508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD508u;
label_3bd508:
    // 0x3bd508: 0xc117170  jal         func_45C5C0
label_3bd50c:
    if (ctx->pc == 0x3BD50Cu) {
        ctx->pc = 0x3BD50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD508u;
        // 0x3bd50c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD510u;
        goto label_3bd510;
    }
    ctx->pc = 0x3BD508u;
    SET_GPR_U32(ctx, 31, 0x3BD510u);
    ctx->pc = 0x3BD50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD508u;
    // 0x3bd50c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BD508u, 0x3BD510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD510u;
label_3bd510:
    // 0x3bd510: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3bd510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd514:
    // 0x3bd514: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bd514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd518:
    // 0x3bd518: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bd518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd51c:
    // 0x3bd51c: 0xc115ce6  jal         func_457398
label_3bd520:
    if (ctx->pc == 0x3BD520u) {
        ctx->pc = 0x3BD520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD51Cu;
        // 0x3bd520: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD524u;
        goto label_3bd524;
    }
    ctx->pc = 0x3BD51Cu;
    SET_GPR_U32(ctx, 31, 0x3BD524u);
    ctx->pc = 0x3BD520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD51Cu;
    // 0x3bd520: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BD51Cu, 0x3BD524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD524u;
label_3bd524:
    // 0x3bd524: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bd524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd528:
    // 0x3bd528: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3bd528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3bd52c:
    // 0x3bd52c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bd52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bd530:
    // 0x3bd530: 0xc0db218  jal         func_36C860
label_3bd534:
    if (ctx->pc == 0x3BD534u) {
        ctx->pc = 0x3BD534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD530u;
        // 0x3bd534: 0x24a520a0  addiu       $a1, $a1, 0x20A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD538u;
        goto label_3bd538;
    }
    ctx->pc = 0x3BD530u;
    SET_GPR_U32(ctx, 31, 0x3BD538u);
    ctx->pc = 0x3BD534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD530u;
    // 0x3bd534: 0x24a520a0  addiu       $a1, $a1, 0x20A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x3BD530u, 0x3BD538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD538u;
label_3bd538:
    // 0x3bd538: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bd538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bd53c:
    // 0x3bd53c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bd53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bd540:
    // 0x3bd540: 0x24632610  addiu       $v1, $v1, 0x2610
    ctx->pc = 0x3bd540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9744));
label_3bd544:
    // 0x3bd544: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bd544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bd548:
    // 0x3bd548: 0xc117a4c  jal         func_45E930
label_3bd54c:
    if (ctx->pc == 0x3BD54Cu) {
        ctx->pc = 0x3BD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD548u;
        // 0x3bd54c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD550u;
        goto label_3bd550;
    }
    ctx->pc = 0x3BD548u;
    SET_GPR_U32(ctx, 31, 0x3BD550u);
    ctx->pc = 0x3BD54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD548u;
    // 0x3bd54c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BD548u, 0x3BD550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD550u;
label_3bd550:
    // 0x3bd550: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bd550u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd554:
    // 0x3bd554: 0x8e840024  lw          $a0, 0x24($s4)
    ctx->pc = 0x3bd554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_3bd558:
    // 0x3bd558: 0xc115d5a  jal         func_457568
label_3bd55c:
    if (ctx->pc == 0x3BD55Cu) {
        ctx->pc = 0x3BD55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD558u;
        // 0x3bd55c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD560u;
        goto label_3bd560;
    }
    ctx->pc = 0x3BD558u;
    SET_GPR_U32(ctx, 31, 0x3BD560u);
    ctx->pc = 0x3BD55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD558u;
    // 0x3bd55c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BD558u, 0x3BD560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD560u;
label_3bd560:
    // 0x3bd560: 0xae900024  sw          $s0, 0x24($s4)
    ctx->pc = 0x3bd560u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 16));
label_3bd564:
    // 0x3bd564: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bd564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bd568:
    // 0x3bd568: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x3bd568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_3bd56c:
    // 0x3bd56c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3bd56cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3bd570:
    // 0x3bd570: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x3bd570u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3bd574:
    // 0x3bd574: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3bd574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3bd578:
    // 0x3bd578: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x3bd578u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_3bd57c:
    // 0x3bd57c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x3bd57cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3bd580:
    // 0x3bd580: 0x60f809  jalr        $v1
label_3bd584:
    if (ctx->pc == 0x3BD584u) {
        ctx->pc = 0x3BD584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD580u;
        // 0x3bd584: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD588u;
        goto label_3bd588;
    }
    ctx->pc = 0x3BD580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BD588u);
        ctx->pc = 0x3BD584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD580u;
        // 0x3bd584: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD580u, 0x3BD588u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BD588u;
label_3bd588:
    // 0x3bd588: 0x8f85493c  lw          $a1, 0x493C($gp)
    ctx->pc = 0x3bd588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18748)));
label_3bd58c:
    // 0x3bd58c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bd58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bd590:
    // 0x3bd590: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3bd590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3bd594:
    // 0x3bd594: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3bd594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3bd598:
    // 0x3bd598: 0x40f809  jalr        $v0
label_3bd59c:
    if (ctx->pc == 0x3BD59Cu) {
        ctx->pc = 0x3BD59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD598u;
        // 0x3bd59c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD5A0u;
        goto label_3bd5a0;
    }
    ctx->pc = 0x3BD598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BD5A0u);
        ctx->pc = 0x3BD59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD598u;
        // 0x3bd59c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD598u, 0x3BD5A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BD5A0u;
label_3bd5a0:
    // 0x3bd5a0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3bd5a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd5a4:
    // 0x3bd5a4: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x3bd5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_3bd5a8:
    // 0x3bd5a8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3bd5a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3bd5ac:
    // 0x3bd5ac: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3bd5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3bd5b0:
    // 0x3bd5b0: 0x40f809  jalr        $v0
label_3bd5b4:
    if (ctx->pc == 0x3BD5B4u) {
        ctx->pc = 0x3BD5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD5B0u;
        // 0x3bd5b4: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD5B8u;
        goto label_3bd5b8;
    }
    ctx->pc = 0x3BD5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BD5B8u);
        ctx->pc = 0x3BD5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD5B0u;
        // 0x3bd5b4: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD5B0u, 0x3BD5B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BD5B8u;
label_3bd5b8:
    // 0x3bd5b8: 0xc117a02  jal         func_45E808
label_3bd5bc:
    if (ctx->pc == 0x3BD5BCu) {
        ctx->pc = 0x3BD5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD5B8u;
        // 0x3bd5bc: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD5C0u;
        goto label_3bd5c0;
    }
    ctx->pc = 0x3BD5B8u;
    SET_GPR_U32(ctx, 31, 0x3BD5C0u);
    ctx->pc = 0x3BD5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD5B8u;
    // 0x3bd5bc: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BD5B8u, 0x3BD5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD5C0u;
label_3bd5c0:
    // 0x3bd5c0: 0xc117170  jal         func_45C5C0
label_3bd5c4:
    if (ctx->pc == 0x3BD5C4u) {
        ctx->pc = 0x3BD5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD5C0u;
        // 0x3bd5c4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD5C8u;
        goto label_3bd5c8;
    }
    ctx->pc = 0x3BD5C0u;
    SET_GPR_U32(ctx, 31, 0x3BD5C8u);
    ctx->pc = 0x3BD5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD5C0u;
    // 0x3bd5c4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BD5C0u, 0x3BD5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD5C8u;
label_3bd5c8:
    // 0x3bd5c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bd5c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd5cc:
    // 0x3bd5cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bd5ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd5d0:
    // 0x3bd5d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3bd5d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd5d4:
    // 0x3bd5d4: 0xc115ce6  jal         func_457398
label_3bd5d8:
    if (ctx->pc == 0x3BD5D8u) {
        ctx->pc = 0x3BD5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD5D4u;
        // 0x3bd5d8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD5DCu;
        goto label_3bd5dc;
    }
    ctx->pc = 0x3BD5D4u;
    SET_GPR_U32(ctx, 31, 0x3BD5DCu);
    ctx->pc = 0x3BD5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD5D4u;
    // 0x3bd5d8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BD5D4u, 0x3BD5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD5DCu;
label_3bd5dc:
    // 0x3bd5dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bd5dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd5e0:
    // 0x3bd5e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bd5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bd5e4:
    // 0x3bd5e4: 0xc115cd0  jal         func_457340
label_3bd5e8:
    if (ctx->pc == 0x3BD5E8u) {
        ctx->pc = 0x3BD5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD5E4u;
        // 0x3bd5e8: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD5ECu;
        goto label_3bd5ec;
    }
    ctx->pc = 0x3BD5E4u;
    SET_GPR_U32(ctx, 31, 0x3BD5ECu);
    ctx->pc = 0x3BD5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD5E4u;
    // 0x3bd5e8: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3BD5E4u, 0x3BD5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD5ECu;
label_3bd5ec:
    // 0x3bd5ec: 0x26525a08  addiu       $s2, $s2, 0x5A08
    ctx->pc = 0x3bd5ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 23048));
label_3bd5f0:
    // 0x3bd5f0: 0xc117170  jal         func_45C5C0
label_3bd5f4:
    if (ctx->pc == 0x3BD5F4u) {
        ctx->pc = 0x3BD5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD5F0u;
        // 0x3bd5f4: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD5F8u;
        goto label_3bd5f8;
    }
    ctx->pc = 0x3BD5F0u;
    SET_GPR_U32(ctx, 31, 0x3BD5F8u);
    ctx->pc = 0x3BD5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD5F0u;
    // 0x3bd5f4: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BD5F0u, 0x3BD5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD5F8u;
label_3bd5f8:
    // 0x3bd5f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bd5f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd5fc:
    // 0x3bd5fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3bd5fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd600:
    // 0x3bd600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bd600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bd604:
    // 0x3bd604: 0xc116ece  jal         func_45BB38
label_3bd608:
    if (ctx->pc == 0x3BD608u) {
        ctx->pc = 0x3BD608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD604u;
        // 0x3bd608: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD60Cu;
        goto label_3bd60c;
    }
    ctx->pc = 0x3BD604u;
    SET_GPR_U32(ctx, 31, 0x3BD60Cu);
    ctx->pc = 0x3BD608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD604u;
    // 0x3bd608: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3BD604u, 0x3BD60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD60Cu;
label_3bd60c:
    // 0x3bd60c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3bd60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bd610:
    // 0x3bd610: 0xc117a4c  jal         func_45E930
label_3bd614:
    if (ctx->pc == 0x3BD614u) {
        ctx->pc = 0x3BD614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD610u;
        // 0x3bd614: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD618u;
        goto label_3bd618;
    }
    ctx->pc = 0x3BD610u;
    SET_GPR_U32(ctx, 31, 0x3BD618u);
    ctx->pc = 0x3BD614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD610u;
    // 0x3bd614: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BD610u, 0x3BD618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD618u;
label_3bd618:
    // 0x3bd618: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bd618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd61c:
    // 0x3bd61c: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x3bd61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_3bd620:
    // 0x3bd620: 0xc115d5a  jal         func_457568
label_3bd624:
    if (ctx->pc == 0x3BD624u) {
        ctx->pc = 0x3BD624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD620u;
        // 0x3bd624: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD628u;
        goto label_3bd628;
    }
    ctx->pc = 0x3BD620u;
    SET_GPR_U32(ctx, 31, 0x3BD628u);
    ctx->pc = 0x3BD624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD620u;
    // 0x3bd624: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BD620u, 0x3BD628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD628u;
label_3bd628:
    // 0x3bd628: 0xc117a02  jal         func_45E808
label_3bd62c:
    if (ctx->pc == 0x3BD62Cu) {
        ctx->pc = 0x3BD62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD628u;
        // 0x3bd62c: 0xae900018  sw          $s0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD630u;
        goto label_3bd630;
    }
    ctx->pc = 0x3BD628u;
    SET_GPR_U32(ctx, 31, 0x3BD630u);
    ctx->pc = 0x3BD62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD628u;
    // 0x3bd62c: 0xae900018  sw          $s0, 0x18($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BD628u, 0x3BD630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD630u;
label_3bd630:
    // 0x3bd630: 0xc117170  jal         func_45C5C0
label_3bd634:
    if (ctx->pc == 0x3BD634u) {
        ctx->pc = 0x3BD634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD630u;
        // 0x3bd634: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD638u;
        goto label_3bd638;
    }
    ctx->pc = 0x3BD630u;
    SET_GPR_U32(ctx, 31, 0x3BD638u);
    ctx->pc = 0x3BD634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD630u;
    // 0x3bd634: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BD630u, 0x3BD638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD638u;
label_3bd638:
    // 0x3bd638: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bd638u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd63c:
    // 0x3bd63c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bd63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd640:
    // 0x3bd640: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3bd640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd644:
    // 0x3bd644: 0xc115ce6  jal         func_457398
label_3bd648:
    if (ctx->pc == 0x3BD648u) {
        ctx->pc = 0x3BD648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD644u;
        // 0x3bd648: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD64Cu;
        goto label_3bd64c;
    }
    ctx->pc = 0x3BD644u;
    SET_GPR_U32(ctx, 31, 0x3BD64Cu);
    ctx->pc = 0x3BD648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD644u;
    // 0x3bd648: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BD644u, 0x3BD64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD64Cu;
label_3bd64c:
    // 0x3bd64c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bd64cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd650:
    // 0x3bd650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bd650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bd654:
    // 0x3bd654: 0xc115cd0  jal         func_457340
label_3bd658:
    if (ctx->pc == 0x3BD658u) {
        ctx->pc = 0x3BD658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD654u;
        // 0x3bd658: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD65Cu;
        goto label_3bd65c;
    }
    ctx->pc = 0x3BD654u;
    SET_GPR_U32(ctx, 31, 0x3BD65Cu);
    ctx->pc = 0x3BD658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD654u;
    // 0x3bd658: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3BD654u, 0x3BD65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD65Cu;
label_3bd65c:
    // 0x3bd65c: 0xc117170  jal         func_45C5C0
label_3bd660:
    if (ctx->pc == 0x3BD660u) {
        ctx->pc = 0x3BD660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD65Cu;
        // 0x3bd660: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD664u;
        goto label_3bd664;
    }
    ctx->pc = 0x3BD65Cu;
    SET_GPR_U32(ctx, 31, 0x3BD664u);
    ctx->pc = 0x3BD660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD65Cu;
    // 0x3bd660: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BD65Cu, 0x3BD664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD664u;
label_3bd664:
    // 0x3bd664: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bd664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd668:
    // 0x3bd668: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3bd668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd66c:
    // 0x3bd66c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bd66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bd670:
    // 0x3bd670: 0xc116ece  jal         func_45BB38
label_3bd674:
    if (ctx->pc == 0x3BD674u) {
        ctx->pc = 0x3BD674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD670u;
        // 0x3bd674: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD678u;
        goto label_3bd678;
    }
    ctx->pc = 0x3BD670u;
    SET_GPR_U32(ctx, 31, 0x3BD678u);
    ctx->pc = 0x3BD674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD670u;
    // 0x3bd674: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3BD670u, 0x3BD678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD678u;
label_3bd678:
    // 0x3bd678: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3bd678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bd67c:
    // 0x3bd67c: 0xc117a4c  jal         func_45E930
label_3bd680:
    if (ctx->pc == 0x3BD680u) {
        ctx->pc = 0x3BD680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD67Cu;
        // 0x3bd680: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD684u;
        goto label_3bd684;
    }
    ctx->pc = 0x3BD67Cu;
    SET_GPR_U32(ctx, 31, 0x3BD684u);
    ctx->pc = 0x3BD680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD67Cu;
    // 0x3bd680: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BD67Cu, 0x3BD684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD684u;
label_3bd684:
    // 0x3bd684: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bd684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd688:
    // 0x3bd688: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x3bd688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_3bd68c:
    // 0x3bd68c: 0xc115d5a  jal         func_457568
label_3bd690:
    if (ctx->pc == 0x3BD690u) {
        ctx->pc = 0x3BD690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD68Cu;
        // 0x3bd690: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD694u;
        goto label_3bd694;
    }
    ctx->pc = 0x3BD68Cu;
    SET_GPR_U32(ctx, 31, 0x3BD694u);
    ctx->pc = 0x3BD690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD68Cu;
    // 0x3bd690: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BD68Cu, 0x3BD694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD694u;
label_3bd694:
    // 0x3bd694: 0xc117a02  jal         func_45E808
label_3bd698:
    if (ctx->pc == 0x3BD698u) {
        ctx->pc = 0x3BD698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD694u;
        // 0x3bd698: 0xae90001c  sw          $s0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD69Cu;
        goto label_3bd69c;
    }
    ctx->pc = 0x3BD694u;
    SET_GPR_U32(ctx, 31, 0x3BD69Cu);
    ctx->pc = 0x3BD698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD694u;
    // 0x3bd698: 0xae90001c  sw          $s0, 0x1C($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BD694u, 0x3BD69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD69Cu;
label_3bd69c:
    // 0x3bd69c: 0xc117170  jal         func_45C5C0
label_3bd6a0:
    if (ctx->pc == 0x3BD6A0u) {
        ctx->pc = 0x3BD6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD69Cu;
        // 0x3bd6a0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD6A4u;
        goto label_3bd6a4;
    }
    ctx->pc = 0x3BD69Cu;
    SET_GPR_U32(ctx, 31, 0x3BD6A4u);
    ctx->pc = 0x3BD6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD69Cu;
    // 0x3bd6a0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BD69Cu, 0x3BD6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD6A4u;
label_3bd6a4:
    // 0x3bd6a4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bd6a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd6a8:
    // 0x3bd6a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bd6a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd6ac:
    // 0x3bd6ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3bd6acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd6b0:
    // 0x3bd6b0: 0xc115ce6  jal         func_457398
label_3bd6b4:
    if (ctx->pc == 0x3BD6B4u) {
        ctx->pc = 0x3BD6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD6B0u;
        // 0x3bd6b4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD6B8u;
        goto label_3bd6b8;
    }
    ctx->pc = 0x3BD6B0u;
    SET_GPR_U32(ctx, 31, 0x3BD6B8u);
    ctx->pc = 0x3BD6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD6B0u;
    // 0x3bd6b4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BD6B0u, 0x3BD6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD6B8u;
label_3bd6b8:
    // 0x3bd6b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bd6b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd6bc:
    // 0x3bd6bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bd6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bd6c0:
    // 0x3bd6c0: 0xc115cd0  jal         func_457340
label_3bd6c4:
    if (ctx->pc == 0x3BD6C4u) {
        ctx->pc = 0x3BD6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD6C0u;
        // 0x3bd6c4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD6C8u;
        goto label_3bd6c8;
    }
    ctx->pc = 0x3BD6C0u;
    SET_GPR_U32(ctx, 31, 0x3BD6C8u);
    ctx->pc = 0x3BD6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD6C0u;
    // 0x3bd6c4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3BD6C0u, 0x3BD6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD6C8u;
label_3bd6c8:
    // 0x3bd6c8: 0xc117170  jal         func_45C5C0
label_3bd6cc:
    if (ctx->pc == 0x3BD6CCu) {
        ctx->pc = 0x3BD6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD6C8u;
        // 0x3bd6cc: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD6D0u;
        goto label_3bd6d0;
    }
    ctx->pc = 0x3BD6C8u;
    SET_GPR_U32(ctx, 31, 0x3BD6D0u);
    ctx->pc = 0x3BD6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD6C8u;
    // 0x3bd6cc: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BD6C8u, 0x3BD6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD6D0u;
label_3bd6d0:
    // 0x3bd6d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bd6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd6d4:
    // 0x3bd6d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3bd6d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd6d8:
    // 0x3bd6d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bd6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bd6dc:
    // 0x3bd6dc: 0xc116ece  jal         func_45BB38
label_3bd6e0:
    if (ctx->pc == 0x3BD6E0u) {
        ctx->pc = 0x3BD6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD6DCu;
        // 0x3bd6e0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD6E4u;
        goto label_3bd6e4;
    }
    ctx->pc = 0x3BD6DCu;
    SET_GPR_U32(ctx, 31, 0x3BD6E4u);
    ctx->pc = 0x3BD6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD6DCu;
    // 0x3bd6e0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3BD6DCu, 0x3BD6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD6E4u;
label_3bd6e4:
    // 0x3bd6e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bd6e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bd6e8:
    // 0x3bd6e8: 0xc117a4c  jal         func_45E930
label_3bd6ec:
    if (ctx->pc == 0x3BD6ECu) {
        ctx->pc = 0x3BD6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD6E8u;
        // 0x3bd6ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD6F0u;
        goto label_3bd6f0;
    }
    ctx->pc = 0x3BD6E8u;
    SET_GPR_U32(ctx, 31, 0x3BD6F0u);
    ctx->pc = 0x3BD6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD6E8u;
    // 0x3bd6ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BD6E8u, 0x3BD6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD6F0u;
label_3bd6f0:
    // 0x3bd6f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bd6f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd6f4:
    // 0x3bd6f4: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x3bd6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_3bd6f8:
    // 0x3bd6f8: 0xc115d5a  jal         func_457568
label_3bd6fc:
    if (ctx->pc == 0x3BD6FCu) {
        ctx->pc = 0x3BD6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD6F8u;
        // 0x3bd6fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD700u;
        goto label_3bd700;
    }
    ctx->pc = 0x3BD6F8u;
    SET_GPR_U32(ctx, 31, 0x3BD700u);
    ctx->pc = 0x3BD6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD6F8u;
    // 0x3bd6fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BD6F8u, 0x3BD700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD700u;
label_3bd700:
    // 0x3bd700: 0x12e00044  beqz        $s7, . + 4 + (0x44 << 2)
label_3bd704:
    if (ctx->pc == 0x3BD704u) {
        ctx->pc = 0x3BD704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD700u;
        // 0x3bd704: 0xae900020  sw          $s0, 0x20($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD708u;
        goto label_3bd708;
    }
    ctx->pc = 0x3BD700u;
    {
        const bool branch_taken_0x3bd700 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD700u;
        // 0x3bd704: 0xae900020  sw          $s0, 0x20($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd700) {
            ctx->pc = 0x3BD814u;
            goto label_3bd814;
        }
    }
    ctx->pc = 0x3BD708u;
label_3bd708:
    // 0x3bd708: 0xc117a02  jal         func_45E808
label_3bd70c:
    if (ctx->pc == 0x3BD70Cu) {
        ctx->pc = 0x3BD710u;
        goto label_3bd710;
    }
    ctx->pc = 0x3BD708u;
    SET_GPR_U32(ctx, 31, 0x3BD710u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BD708u, 0x3BD710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD710u;
label_3bd710:
    // 0x3bd710: 0xc117170  jal         func_45C5C0
label_3bd714:
    if (ctx->pc == 0x3BD714u) {
        ctx->pc = 0x3BD714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD710u;
        // 0x3bd714: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD718u;
        goto label_3bd718;
    }
    ctx->pc = 0x3BD710u;
    SET_GPR_U32(ctx, 31, 0x3BD718u);
    ctx->pc = 0x3BD714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD710u;
    // 0x3bd714: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BD710u, 0x3BD718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD718u;
label_3bd718:
    // 0x3bd718: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bd718u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd71c:
    // 0x3bd71c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3bd71cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd720:
    // 0x3bd720: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x3bd720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3bd724:
    // 0x3bd724: 0xc115ce6  jal         func_457398
label_3bd728:
    if (ctx->pc == 0x3BD728u) {
        ctx->pc = 0x3BD728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD724u;
        // 0x3bd728: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD72Cu;
        goto label_3bd72c;
    }
    ctx->pc = 0x3BD724u;
    SET_GPR_U32(ctx, 31, 0x3BD72Cu);
    ctx->pc = 0x3BD728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD724u;
    // 0x3bd728: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BD724u, 0x3BD72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD72Cu;
label_3bd72c:
    // 0x3bd72c: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x3bd72cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_3bd730:
    // 0x3bd730: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bd730u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd734:
    // 0x3bd734: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3bd734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3bd738:
    // 0x3bd738: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3bd738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3bd73c:
    // 0x3bd73c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3bd73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3bd740:
    // 0x3bd740: 0x40f809  jalr        $v0
label_3bd744:
    if (ctx->pc == 0x3BD744u) {
        ctx->pc = 0x3BD744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD740u;
        // 0x3bd744: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD748u;
        goto label_3bd748;
    }
    ctx->pc = 0x3BD740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BD748u);
        ctx->pc = 0x3BD744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD740u;
        // 0x3bd744: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD740u, 0x3BD748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BD748u;
label_3bd748:
    // 0x3bd748: 0xc117194  jal         func_45C650
label_3bd74c:
    if (ctx->pc == 0x3BD74Cu) {
        ctx->pc = 0x3BD74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD748u;
        // 0x3bd74c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD750u;
        goto label_3bd750;
    }
    ctx->pc = 0x3BD748u;
    SET_GPR_U32(ctx, 31, 0x3BD750u);
    ctx->pc = 0x3BD74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD748u;
    // 0x3bd74c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3BD748u, 0x3BD750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD750u;
label_3bd750:
    // 0x3bd750: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bd750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd754:
    // 0x3bd754: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bd754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bd758:
    // 0x3bd758: 0xc117ac4  jal         func_45EB10
label_3bd75c:
    if (ctx->pc == 0x3BD75Cu) {
        ctx->pc = 0x3BD75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD758u;
        // 0x3bd75c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD760u;
        goto label_3bd760;
    }
    ctx->pc = 0x3BD758u;
    SET_GPR_U32(ctx, 31, 0x3BD760u);
    ctx->pc = 0x3BD75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD758u;
    // 0x3bd75c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x3BD758u, 0x3BD760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD760u;
label_3bd760:
    // 0x3bd760: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3bd760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bd764:
    // 0x3bd764: 0xc117a4c  jal         func_45E930
label_3bd768:
    if (ctx->pc == 0x3BD768u) {
        ctx->pc = 0x3BD768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD764u;
        // 0x3bd768: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD76Cu;
        goto label_3bd76c;
    }
    ctx->pc = 0x3BD764u;
    SET_GPR_U32(ctx, 31, 0x3BD76Cu);
    ctx->pc = 0x3BD768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD764u;
    // 0x3bd768: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BD764u, 0x3BD76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD76Cu;
label_3bd76c:
    // 0x3bd76c: 0xc117a02  jal         func_45E808
label_3bd770:
    if (ctx->pc == 0x3BD770u) {
        ctx->pc = 0x3BD770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD76Cu;
        // 0x3bd770: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD774u;
        goto label_3bd774;
    }
    ctx->pc = 0x3BD76Cu;
    SET_GPR_U32(ctx, 31, 0x3BD774u);
    ctx->pc = 0x3BD770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD76Cu;
    // 0x3bd770: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BD76Cu, 0x3BD774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD774u;
label_3bd774:
    // 0x3bd774: 0xc117170  jal         func_45C5C0
label_3bd778:
    if (ctx->pc == 0x3BD778u) {
        ctx->pc = 0x3BD778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD774u;
        // 0x3bd778: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD77Cu;
        goto label_3bd77c;
    }
    ctx->pc = 0x3BD774u;
    SET_GPR_U32(ctx, 31, 0x3BD77Cu);
    ctx->pc = 0x3BD778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD774u;
    // 0x3bd778: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BD774u, 0x3BD77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD77Cu;
label_3bd77c:
    // 0x3bd77c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bd77cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd780:
    // 0x3bd780: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3bd780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd784:
    // 0x3bd784: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x3bd784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3bd788:
    // 0x3bd788: 0xc115ce6  jal         func_457398
label_3bd78c:
    if (ctx->pc == 0x3BD78Cu) {
        ctx->pc = 0x3BD78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD788u;
        // 0x3bd78c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD790u;
        goto label_3bd790;
    }
    ctx->pc = 0x3BD788u;
    SET_GPR_U32(ctx, 31, 0x3BD790u);
    ctx->pc = 0x3BD78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD788u;
    // 0x3bd78c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BD788u, 0x3BD790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD790u;
label_3bd790:
    // 0x3bd790: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x3bd790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_3bd794:
    // 0x3bd794: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bd794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd798:
    // 0x3bd798: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3bd798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3bd79c:
    // 0x3bd79c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3bd79cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3bd7a0:
    // 0x3bd7a0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x3bd7a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_3bd7a4:
    // 0x3bd7a4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3bd7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3bd7a8:
    // 0x3bd7a8: 0x40f809  jalr        $v0
label_3bd7ac:
    if (ctx->pc == 0x3BD7ACu) {
        ctx->pc = 0x3BD7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD7A8u;
        // 0x3bd7ac: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD7B0u;
        goto label_3bd7b0;
    }
    ctx->pc = 0x3BD7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BD7B0u);
        ctx->pc = 0x3BD7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD7A8u;
        // 0x3bd7ac: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD7A8u, 0x3BD7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BD7B0u;
label_3bd7b0:
    // 0x3bd7b0: 0xc117194  jal         func_45C650
label_3bd7b4:
    if (ctx->pc == 0x3BD7B4u) {
        ctx->pc = 0x3BD7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD7B0u;
        // 0x3bd7b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD7B8u;
        goto label_3bd7b8;
    }
    ctx->pc = 0x3BD7B0u;
    SET_GPR_U32(ctx, 31, 0x3BD7B8u);
    ctx->pc = 0x3BD7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD7B0u;
    // 0x3bd7b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3BD7B0u, 0x3BD7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD7B8u;
label_3bd7b8:
    // 0x3bd7b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bd7b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd7bc:
    // 0x3bd7bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bd7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bd7c0:
    // 0x3bd7c0: 0xc117ac4  jal         func_45EB10
label_3bd7c4:
    if (ctx->pc == 0x3BD7C4u) {
        ctx->pc = 0x3BD7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD7C0u;
        // 0x3bd7c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD7C8u;
        goto label_3bd7c8;
    }
    ctx->pc = 0x3BD7C0u;
    SET_GPR_U32(ctx, 31, 0x3BD7C8u);
    ctx->pc = 0x3BD7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD7C0u;
    // 0x3bd7c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x3BD7C0u, 0x3BD7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD7C8u;
label_3bd7c8:
    // 0x3bd7c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3bd7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bd7cc:
    // 0x3bd7cc: 0xc117a4c  jal         func_45E930
label_3bd7d0:
    if (ctx->pc == 0x3BD7D0u) {
        ctx->pc = 0x3BD7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD7CCu;
        // 0x3bd7d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD7D4u;
        goto label_3bd7d4;
    }
    ctx->pc = 0x3BD7CCu;
    SET_GPR_U32(ctx, 31, 0x3BD7D4u);
    ctx->pc = 0x3BD7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD7CCu;
    // 0x3bd7d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BD7CCu, 0x3BD7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD7D4u;
label_3bd7d4:
    // 0x3bd7d4: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x3bd7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_3bd7d8:
    // 0x3bd7d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bd7d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd7dc:
    // 0x3bd7dc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3bd7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bd7e0:
    // 0x3bd7e0: 0xc116f22  jal         func_45BC88
label_3bd7e4:
    if (ctx->pc == 0x3BD7E4u) {
        ctx->pc = 0x3BD7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD7E0u;
        // 0x3bd7e4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD7E8u;
        goto label_3bd7e8;
    }
    ctx->pc = 0x3BD7E0u;
    SET_GPR_U32(ctx, 31, 0x3BD7E8u);
    ctx->pc = 0x3BD7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD7E0u;
    // 0x3bd7e4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3BD7E0u, 0x3BD7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD7E8u;
label_3bd7e8:
    // 0x3bd7e8: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x3bd7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_3bd7ec:
    // 0x3bd7ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bd7ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bd7f0:
    // 0x3bd7f0: 0xc116f22  jal         func_45BC88
label_3bd7f4:
    if (ctx->pc == 0x3BD7F4u) {
        ctx->pc = 0x3BD7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD7F0u;
        // 0x3bd7f4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD7F8u;
        goto label_3bd7f8;
    }
    ctx->pc = 0x3BD7F0u;
    SET_GPR_U32(ctx, 31, 0x3BD7F8u);
    ctx->pc = 0x3BD7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD7F0u;
    // 0x3bd7f4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3BD7F0u, 0x3BD7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD7F8u;
label_3bd7f8:
    // 0x3bd7f8: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x3bd7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_3bd7fc:
    // 0x3bd7fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3bd7fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bd800:
    // 0x3bd800: 0xc116f22  jal         func_45BC88
label_3bd804:
    if (ctx->pc == 0x3BD804u) {
        ctx->pc = 0x3BD804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD800u;
        // 0x3bd804: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD808u;
        goto label_3bd808;
    }
    ctx->pc = 0x3BD800u;
    SET_GPR_U32(ctx, 31, 0x3BD808u);
    ctx->pc = 0x3BD804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD800u;
    // 0x3bd804: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3BD800u, 0x3BD808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD808u;
label_3bd808:
    // 0x3bd808: 0x2d7102b  sltu        $v0, $s6, $s7
    ctx->pc = 0x3bd808u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_3bd80c:
    // 0x3bd80c: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
label_3bd810:
    if (ctx->pc == 0x3BD810u) {
        ctx->pc = 0x3BD814u;
        goto label_3bd814;
    }
    ctx->pc = 0x3BD80Cu;
    {
        const bool branch_taken_0x3bd80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3bd80c) {
            ctx->pc = 0x3BD708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3bd708;
        }
    }
    ctx->pc = 0x3BD814u;
label_3bd814:
    // 0x3bd814: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x3bd814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_3bd818:
    // 0x3bd818: 0xc1eb9ac  jal         func_7AE6B0
label_3bd81c:
    if (ctx->pc == 0x3BD81Cu) {
        ctx->pc = 0x3BD81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD818u;
        // 0x3bd81c: 0x27c520b8  addiu       $a1, $fp, 0x20B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 8376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD820u;
        goto label_3bd820;
    }
    ctx->pc = 0x3BD818u;
    SET_GPR_U32(ctx, 31, 0x3BD820u);
    ctx->pc = 0x3BD81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD818u;
    // 0x3bd81c: 0x27c520b8  addiu       $a1, $fp, 0x20B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 8376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x3BD818u, 0x3BD820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD820u;
label_3bd820:
    // 0x3bd820: 0x24120031  addiu       $s2, $zero, 0x31
    ctx->pc = 0x3bd820u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_3bd824:
    // 0x3bd824: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bd824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd828:
    // 0x3bd828: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3bd828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd82c:
    // 0x3bd82c: 0x0  nop
    ctx->pc = 0x3bd82cu;
    // NOP
label_3bd830:
    // 0x3bd830: 0xc1eb9ac  jal         func_7AE6B0
label_3bd834:
    if (ctx->pc == 0x3BD834u) {
        ctx->pc = 0x3BD834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD830u;
        // 0x3bd834: 0x27c520b8  addiu       $a1, $fp, 0x20B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 8376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD838u;
        goto label_3bd838;
    }
    ctx->pc = 0x3BD830u;
    SET_GPR_U32(ctx, 31, 0x3BD838u);
    ctx->pc = 0x3BD834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD830u;
    // 0x3bd834: 0x27c520b8  addiu       $a1, $fp, 0x20B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 8376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x3BD830u, 0x3BD838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD838u;
label_3bd838:
    // 0x3bd838: 0x1220002e  beqz        $s1, . + 4 + (0x2E << 2)
label_3bd83c:
    if (ctx->pc == 0x3BD83Cu) {
        ctx->pc = 0x3BD83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD838u;
        // 0x3bd83c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD840u;
        goto label_3bd840;
    }
    ctx->pc = 0x3BD838u;
    {
        const bool branch_taken_0x3bd838 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD838u;
        // 0x3bd83c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd838) {
            ctx->pc = 0x3BD8F4u;
            goto label_3bd8f4;
        }
    }
    ctx->pc = 0x3BD840u;
label_3bd840:
    // 0x3bd840: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
label_3bd844:
    if (ctx->pc == 0x3BD844u) {
        ctx->pc = 0x3BD848u;
        goto label_3bd848;
    }
    ctx->pc = 0x3BD840u;
    {
        const bool branch_taken_0x3bd840 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bd840) {
            ctx->pc = 0x3BD8D8u;
            goto label_3bd8d8;
        }
    }
    ctx->pc = 0x3BD848u;
label_3bd848:
    // 0x3bd848: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3bd848u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_3bd84c:
    // 0x3bd84c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_3bd850:
    if (ctx->pc == 0x3BD850u) {
        ctx->pc = 0x3BD854u;
        goto label_3bd854;
    }
    ctx->pc = 0x3BD84Cu;
    {
        const bool branch_taken_0x3bd84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bd84c) {
            ctx->pc = 0x3BD8D8u;
            goto label_3bd8d8;
        }
    }
    ctx->pc = 0x3BD854u;
label_3bd854:
    // 0x3bd854: 0x8e850020  lw          $a1, 0x20($s4)
    ctx->pc = 0x3bd854u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_3bd858:
    // 0x3bd858: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3bd858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3bd85c:
    // 0x3bd85c: 0xc0ef64a  jal         func_3BD928
label_3bd860:
    if (ctx->pc == 0x3BD860u) {
        ctx->pc = 0x3BD860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD85Cu;
        // 0x3bd860: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD864u;
        goto label_3bd864;
    }
    ctx->pc = 0x3BD85Cu;
    SET_GPR_U32(ctx, 31, 0x3BD864u);
    ctx->pc = 0x3BD860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD85Cu;
    // 0x3bd860: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BD928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BD928u, 0x3BD85Cu, 0x3BD864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD864u;
label_3bd864:
    // 0x3bd864: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x3bd864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_3bd868:
    // 0x3bd868: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3bd868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd86c:
    // 0x3bd86c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3bd86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3bd870:
    // 0x3bd870: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x3bd870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3bd874:
    // 0x3bd874: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_3bd878:
    if (ctx->pc == 0x3BD878u) {
        ctx->pc = 0x3BD878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD874u;
        // 0x3bd878: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD87Cu;
        goto label_3bd87c;
    }
    ctx->pc = 0x3BD874u;
    {
        const bool branch_taken_0x3bd874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bd874) {
            ctx->pc = 0x3BD878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BD874u;
            // 0x3bd878: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BD88Cu;
            goto label_3bd88c;
        }
    }
    ctx->pc = 0x3BD87Cu;
label_3bd87c:
    // 0x3bd87c: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x3bd87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_3bd880:
    // 0x3bd880: 0xc116fbc  jal         func_45BEF0
label_3bd884:
    if (ctx->pc == 0x3BD884u) {
        ctx->pc = 0x3BD884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD880u;
        // 0x3bd884: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD888u;
        goto label_3bd888;
    }
    ctx->pc = 0x3BD880u;
    SET_GPR_U32(ctx, 31, 0x3BD888u);
    ctx->pc = 0x3BD884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD880u;
    // 0x3bd884: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x3BD880u, 0x3BD888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD888u;
label_3bd888:
    // 0x3bd888: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3bd888u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_3bd88c:
    // 0x3bd88c: 0x10520012  beq         $v0, $s2, . + 4 + (0x12 << 2)
label_3bd890:
    if (ctx->pc == 0x3BD890u) {
        ctx->pc = 0x3BD894u;
        goto label_3bd894;
    }
    ctx->pc = 0x3BD88Cu;
    {
        const bool branch_taken_0x3bd88c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x3bd88c) {
            ctx->pc = 0x3BD8D8u;
            goto label_3bd8d8;
        }
    }
    ctx->pc = 0x3BD894u;
label_3bd894:
    // 0x3bd894: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x3bd894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_3bd898:
    // 0x3bd898: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3bd898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3bd89c:
    // 0x3bd89c: 0xc0ef64a  jal         func_3BD928
label_3bd8a0:
    if (ctx->pc == 0x3BD8A0u) {
        ctx->pc = 0x3BD8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD89Cu;
        // 0x3bd8a0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD8A4u;
        goto label_3bd8a4;
    }
    ctx->pc = 0x3BD89Cu;
    SET_GPR_U32(ctx, 31, 0x3BD8A4u);
    ctx->pc = 0x3BD8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD89Cu;
    // 0x3bd8a0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BD928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BD928u, 0x3BD89Cu, 0x3BD8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD8A4u;
label_3bd8a4:
    // 0x3bd8a4: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x3bd8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_3bd8a8:
    // 0x3bd8a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bd8a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd8ac:
    // 0x3bd8ac: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x3bd8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_3bd8b0:
    // 0x3bd8b0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x3bd8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3bd8b4:
    // 0x3bd8b4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x3bd8b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3bd8b8:
    // 0x3bd8b8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3bd8bc:
    if (ctx->pc == 0x3BD8BCu) {
        ctx->pc = 0x3BD8C0u;
        goto label_3bd8c0;
    }
    ctx->pc = 0x3BD8B8u;
    {
        const bool branch_taken_0x3bd8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bd8b8) {
            ctx->pc = 0x3BD8D8u;
            goto label_3bd8d8;
        }
    }
    ctx->pc = 0x3BD8C0u;
label_3bd8c0:
    // 0x3bd8c0: 0xc116fbc  jal         func_45BEF0
label_3bd8c4:
    if (ctx->pc == 0x3BD8C4u) {
        ctx->pc = 0x3BD8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD8C0u;
        // 0x3bd8c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD8C8u;
        goto label_3bd8c8;
    }
    ctx->pc = 0x3BD8C0u;
    SET_GPR_U32(ctx, 31, 0x3BD8C8u);
    ctx->pc = 0x3BD8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD8C0u;
    // 0x3bd8c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x3BD8C0u, 0x3BD8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD8C8u;
label_3bd8c8:
    // 0x3bd8c8: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x3bd8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_3bd8cc:
    // 0x3bd8cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bd8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bd8d0:
    // 0x3bd8d0: 0xc116fbc  jal         func_45BEF0
label_3bd8d4:
    if (ctx->pc == 0x3BD8D4u) {
        ctx->pc = 0x3BD8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD8D0u;
        // 0x3bd8d4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD8D8u;
        goto label_3bd8d8;
    }
    ctx->pc = 0x3BD8D0u;
    SET_GPR_U32(ctx, 31, 0x3BD8D8u);
    ctx->pc = 0x3BD8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD8D0u;
    // 0x3bd8d4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x3BD8D0u, 0x3BD8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD8D8u;
label_3bd8d8:
    // 0x3bd8d8: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_3bd8dc:
    if (ctx->pc == 0x3BD8DCu) {
        ctx->pc = 0x3BD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD8D8u;
        // 0x3bd8dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD8E0u;
        goto label_3bd8e0;
    }
    ctx->pc = 0x3BD8D8u;
    {
        const bool branch_taken_0x3bd8d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD8D8u;
        // 0x3bd8dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd8d8) {
            ctx->pc = 0x3BD8F4u;
            goto label_3bd8f4;
        }
    }
    ctx->pc = 0x3BD8E0u;
label_3bd8e0:
    // 0x3bd8e0: 0xc1eb9ac  jal         func_7AE6B0
label_3bd8e4:
    if (ctx->pc == 0x3BD8E4u) {
        ctx->pc = 0x3BD8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD8E0u;
        // 0x3bd8e4: 0x27c520b8  addiu       $a1, $fp, 0x20B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 8376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD8E8u;
        goto label_3bd8e8;
    }
    ctx->pc = 0x3BD8E0u;
    SET_GPR_U32(ctx, 31, 0x3BD8E8u);
    ctx->pc = 0x3BD8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD8E0u;
    // 0x3bd8e4: 0x27c520b8  addiu       $a1, $fp, 0x20B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 8376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x3BD8E0u, 0x3BD8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD8E8u;
label_3bd8e8:
    // 0x3bd8e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bd8e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bd8ec:
    // 0x3bd8ec: 0x1620ffd0  bnez        $s1, . + 4 + (-0x30 << 2)
label_3bd8f0:
    if (ctx->pc == 0x3BD8F0u) {
        ctx->pc = 0x3BD8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD8ECu;
        // 0x3bd8f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD8F4u;
        goto label_3bd8f4;
    }
    ctx->pc = 0x3BD8ECu;
    {
        const bool branch_taken_0x3bd8ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BD8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD8ECu;
        // 0x3bd8f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd8ec) {
            ctx->pc = 0x3BD830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3bd830;
        }
    }
    ctx->pc = 0x3BD8F4u;
label_3bd8f4:
    // 0x3bd8f4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3bd8f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3bd8f8:
    // 0x3bd8f8: 0x7bb00550  lq          $s0, 0x550($sp)
    ctx->pc = 0x3bd8f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1360)));
label_3bd8fc:
    // 0x3bd8fc: 0x7bb10540  lq          $s1, 0x540($sp)
    ctx->pc = 0x3bd8fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
label_3bd900:
    // 0x3bd900: 0x7bb20530  lq          $s2, 0x530($sp)
    ctx->pc = 0x3bd900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1328)));
label_3bd904:
    // 0x3bd904: 0x7bb30520  lq          $s3, 0x520($sp)
    ctx->pc = 0x3bd904u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1312)));
label_3bd908:
    // 0x3bd908: 0x7bb40510  lq          $s4, 0x510($sp)
    ctx->pc = 0x3bd908u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1296)));
label_3bd90c:
    // 0x3bd90c: 0x7bb50500  lq          $s5, 0x500($sp)
    ctx->pc = 0x3bd90cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1280)));
label_3bd910:
    // 0x3bd910: 0x7bb604f0  lq          $s6, 0x4F0($sp)
    ctx->pc = 0x3bd910u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1264)));
label_3bd914:
    // 0x3bd914: 0x7bb704e0  lq          $s7, 0x4E0($sp)
    ctx->pc = 0x3bd914u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1248)));
label_3bd918:
    // 0x3bd918: 0x7bbe04d0  lq          $fp, 0x4D0($sp)
    ctx->pc = 0x3bd918u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
label_3bd91c:
    // 0x3bd91c: 0xdfbf04c0  ld          $ra, 0x4C0($sp)
    ctx->pc = 0x3bd91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1216)));
label_3bd920:
    // 0x3bd920: 0x3e00008  jr          $ra
label_3bd924:
    if (ctx->pc == 0x3BD924u) {
        ctx->pc = 0x3BD924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD920u;
        // 0x3bd924: 0x27bd0560  addiu       $sp, $sp, 0x560 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD928u;
        goto label_fallthrough_0x3bd920;
    }
    ctx->pc = 0x3BD920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD920u;
        // 0x3bd924: 0x27bd0560  addiu       $sp, $sp, 0x560 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1376));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bd920:
    ctx->pc = 0x3BD928u;
}
