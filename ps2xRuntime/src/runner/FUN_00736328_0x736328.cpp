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

// Function: FUN_00736328
// Address: 0x736328 - 0x7368a8
void FUN_00736328_0x736328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00736328_0x736328");
#endif

    switch (ctx->pc) {
        case 0x736328u: goto label_736328;
        case 0x73632cu: goto label_73632c;
        case 0x736330u: goto label_736330;
        case 0x736334u: goto label_736334;
        case 0x736338u: goto label_736338;
        case 0x73633cu: goto label_73633c;
        case 0x736340u: goto label_736340;
        case 0x736344u: goto label_736344;
        case 0x736348u: goto label_736348;
        case 0x73634cu: goto label_73634c;
        case 0x736350u: goto label_736350;
        case 0x736354u: goto label_736354;
        case 0x736358u: goto label_736358;
        case 0x73635cu: goto label_73635c;
        case 0x736360u: goto label_736360;
        case 0x736364u: goto label_736364;
        case 0x736368u: goto label_736368;
        case 0x73636cu: goto label_73636c;
        case 0x736370u: goto label_736370;
        case 0x736374u: goto label_736374;
        case 0x736378u: goto label_736378;
        case 0x73637cu: goto label_73637c;
        case 0x736380u: goto label_736380;
        case 0x736384u: goto label_736384;
        case 0x736388u: goto label_736388;
        case 0x73638cu: goto label_73638c;
        case 0x736390u: goto label_736390;
        case 0x736394u: goto label_736394;
        case 0x736398u: goto label_736398;
        case 0x73639cu: goto label_73639c;
        case 0x7363a0u: goto label_7363a0;
        case 0x7363a4u: goto label_7363a4;
        case 0x7363a8u: goto label_7363a8;
        case 0x7363acu: goto label_7363ac;
        case 0x7363b0u: goto label_7363b0;
        case 0x7363b4u: goto label_7363b4;
        case 0x7363b8u: goto label_7363b8;
        case 0x7363bcu: goto label_7363bc;
        case 0x7363c0u: goto label_7363c0;
        case 0x7363c4u: goto label_7363c4;
        case 0x7363c8u: goto label_7363c8;
        case 0x7363ccu: goto label_7363cc;
        case 0x7363d0u: goto label_7363d0;
        case 0x7363d4u: goto label_7363d4;
        case 0x7363d8u: goto label_7363d8;
        case 0x7363dcu: goto label_7363dc;
        case 0x7363e0u: goto label_7363e0;
        case 0x7363e4u: goto label_7363e4;
        case 0x7363e8u: goto label_7363e8;
        case 0x7363ecu: goto label_7363ec;
        case 0x7363f0u: goto label_7363f0;
        case 0x7363f4u: goto label_7363f4;
        case 0x7363f8u: goto label_7363f8;
        case 0x7363fcu: goto label_7363fc;
        case 0x736400u: goto label_736400;
        case 0x736404u: goto label_736404;
        case 0x736408u: goto label_736408;
        case 0x73640cu: goto label_73640c;
        case 0x736410u: goto label_736410;
        case 0x736414u: goto label_736414;
        case 0x736418u: goto label_736418;
        case 0x73641cu: goto label_73641c;
        case 0x736420u: goto label_736420;
        case 0x736424u: goto label_736424;
        case 0x736428u: goto label_736428;
        case 0x73642cu: goto label_73642c;
        case 0x736430u: goto label_736430;
        case 0x736434u: goto label_736434;
        case 0x736438u: goto label_736438;
        case 0x73643cu: goto label_73643c;
        case 0x736440u: goto label_736440;
        case 0x736444u: goto label_736444;
        case 0x736448u: goto label_736448;
        case 0x73644cu: goto label_73644c;
        case 0x736450u: goto label_736450;
        case 0x736454u: goto label_736454;
        case 0x736458u: goto label_736458;
        case 0x73645cu: goto label_73645c;
        case 0x736460u: goto label_736460;
        case 0x736464u: goto label_736464;
        case 0x736468u: goto label_736468;
        case 0x73646cu: goto label_73646c;
        case 0x736470u: goto label_736470;
        case 0x736474u: goto label_736474;
        case 0x736478u: goto label_736478;
        case 0x73647cu: goto label_73647c;
        case 0x736480u: goto label_736480;
        case 0x736484u: goto label_736484;
        case 0x736488u: goto label_736488;
        case 0x73648cu: goto label_73648c;
        case 0x736490u: goto label_736490;
        case 0x736494u: goto label_736494;
        case 0x736498u: goto label_736498;
        case 0x73649cu: goto label_73649c;
        case 0x7364a0u: goto label_7364a0;
        case 0x7364a4u: goto label_7364a4;
        case 0x7364a8u: goto label_7364a8;
        case 0x7364acu: goto label_7364ac;
        case 0x7364b0u: goto label_7364b0;
        case 0x7364b4u: goto label_7364b4;
        case 0x7364b8u: goto label_7364b8;
        case 0x7364bcu: goto label_7364bc;
        case 0x7364c0u: goto label_7364c0;
        case 0x7364c4u: goto label_7364c4;
        case 0x7364c8u: goto label_7364c8;
        case 0x7364ccu: goto label_7364cc;
        case 0x7364d0u: goto label_7364d0;
        case 0x7364d4u: goto label_7364d4;
        case 0x7364d8u: goto label_7364d8;
        case 0x7364dcu: goto label_7364dc;
        case 0x7364e0u: goto label_7364e0;
        case 0x7364e4u: goto label_7364e4;
        case 0x7364e8u: goto label_7364e8;
        case 0x7364ecu: goto label_7364ec;
        case 0x7364f0u: goto label_7364f0;
        case 0x7364f4u: goto label_7364f4;
        case 0x7364f8u: goto label_7364f8;
        case 0x7364fcu: goto label_7364fc;
        case 0x736500u: goto label_736500;
        case 0x736504u: goto label_736504;
        case 0x736508u: goto label_736508;
        case 0x73650cu: goto label_73650c;
        case 0x736510u: goto label_736510;
        case 0x736514u: goto label_736514;
        case 0x736518u: goto label_736518;
        case 0x73651cu: goto label_73651c;
        case 0x736520u: goto label_736520;
        case 0x736524u: goto label_736524;
        case 0x736528u: goto label_736528;
        case 0x73652cu: goto label_73652c;
        case 0x736530u: goto label_736530;
        case 0x736534u: goto label_736534;
        case 0x736538u: goto label_736538;
        case 0x73653cu: goto label_73653c;
        case 0x736540u: goto label_736540;
        case 0x736544u: goto label_736544;
        case 0x736548u: goto label_736548;
        case 0x73654cu: goto label_73654c;
        case 0x736550u: goto label_736550;
        case 0x736554u: goto label_736554;
        case 0x736558u: goto label_736558;
        case 0x73655cu: goto label_73655c;
        case 0x736560u: goto label_736560;
        case 0x736564u: goto label_736564;
        case 0x736568u: goto label_736568;
        case 0x73656cu: goto label_73656c;
        case 0x736570u: goto label_736570;
        case 0x736574u: goto label_736574;
        case 0x736578u: goto label_736578;
        case 0x73657cu: goto label_73657c;
        case 0x736580u: goto label_736580;
        case 0x736584u: goto label_736584;
        case 0x736588u: goto label_736588;
        case 0x73658cu: goto label_73658c;
        case 0x736590u: goto label_736590;
        case 0x736594u: goto label_736594;
        case 0x736598u: goto label_736598;
        case 0x73659cu: goto label_73659c;
        case 0x7365a0u: goto label_7365a0;
        case 0x7365a4u: goto label_7365a4;
        case 0x7365a8u: goto label_7365a8;
        case 0x7365acu: goto label_7365ac;
        case 0x7365b0u: goto label_7365b0;
        case 0x7365b4u: goto label_7365b4;
        case 0x7365b8u: goto label_7365b8;
        case 0x7365bcu: goto label_7365bc;
        case 0x7365c0u: goto label_7365c0;
        case 0x7365c4u: goto label_7365c4;
        case 0x7365c8u: goto label_7365c8;
        case 0x7365ccu: goto label_7365cc;
        case 0x7365d0u: goto label_7365d0;
        case 0x7365d4u: goto label_7365d4;
        case 0x7365d8u: goto label_7365d8;
        case 0x7365dcu: goto label_7365dc;
        case 0x7365e0u: goto label_7365e0;
        case 0x7365e4u: goto label_7365e4;
        case 0x7365e8u: goto label_7365e8;
        case 0x7365ecu: goto label_7365ec;
        case 0x7365f0u: goto label_7365f0;
        case 0x7365f4u: goto label_7365f4;
        case 0x7365f8u: goto label_7365f8;
        case 0x7365fcu: goto label_7365fc;
        case 0x736600u: goto label_736600;
        case 0x736604u: goto label_736604;
        case 0x736608u: goto label_736608;
        case 0x73660cu: goto label_73660c;
        case 0x736610u: goto label_736610;
        case 0x736614u: goto label_736614;
        case 0x736618u: goto label_736618;
        case 0x73661cu: goto label_73661c;
        case 0x736620u: goto label_736620;
        case 0x736624u: goto label_736624;
        case 0x736628u: goto label_736628;
        case 0x73662cu: goto label_73662c;
        case 0x736630u: goto label_736630;
        case 0x736634u: goto label_736634;
        case 0x736638u: goto label_736638;
        case 0x73663cu: goto label_73663c;
        case 0x736640u: goto label_736640;
        case 0x736644u: goto label_736644;
        case 0x736648u: goto label_736648;
        case 0x73664cu: goto label_73664c;
        case 0x736650u: goto label_736650;
        case 0x736654u: goto label_736654;
        case 0x736658u: goto label_736658;
        case 0x73665cu: goto label_73665c;
        case 0x736660u: goto label_736660;
        case 0x736664u: goto label_736664;
        case 0x736668u: goto label_736668;
        case 0x73666cu: goto label_73666c;
        case 0x736670u: goto label_736670;
        case 0x736674u: goto label_736674;
        case 0x736678u: goto label_736678;
        case 0x73667cu: goto label_73667c;
        case 0x736680u: goto label_736680;
        case 0x736684u: goto label_736684;
        case 0x736688u: goto label_736688;
        case 0x73668cu: goto label_73668c;
        case 0x736690u: goto label_736690;
        case 0x736694u: goto label_736694;
        case 0x736698u: goto label_736698;
        case 0x73669cu: goto label_73669c;
        case 0x7366a0u: goto label_7366a0;
        case 0x7366a4u: goto label_7366a4;
        case 0x7366a8u: goto label_7366a8;
        case 0x7366acu: goto label_7366ac;
        case 0x7366b0u: goto label_7366b0;
        case 0x7366b4u: goto label_7366b4;
        case 0x7366b8u: goto label_7366b8;
        case 0x7366bcu: goto label_7366bc;
        case 0x7366c0u: goto label_7366c0;
        case 0x7366c4u: goto label_7366c4;
        case 0x7366c8u: goto label_7366c8;
        case 0x7366ccu: goto label_7366cc;
        case 0x7366d0u: goto label_7366d0;
        case 0x7366d4u: goto label_7366d4;
        case 0x7366d8u: goto label_7366d8;
        case 0x7366dcu: goto label_7366dc;
        case 0x7366e0u: goto label_7366e0;
        case 0x7366e4u: goto label_7366e4;
        case 0x7366e8u: goto label_7366e8;
        case 0x7366ecu: goto label_7366ec;
        case 0x7366f0u: goto label_7366f0;
        case 0x7366f4u: goto label_7366f4;
        case 0x7366f8u: goto label_7366f8;
        case 0x7366fcu: goto label_7366fc;
        case 0x736700u: goto label_736700;
        case 0x736704u: goto label_736704;
        case 0x736708u: goto label_736708;
        case 0x73670cu: goto label_73670c;
        case 0x736710u: goto label_736710;
        case 0x736714u: goto label_736714;
        case 0x736718u: goto label_736718;
        case 0x73671cu: goto label_73671c;
        case 0x736720u: goto label_736720;
        case 0x736724u: goto label_736724;
        case 0x736728u: goto label_736728;
        case 0x73672cu: goto label_73672c;
        case 0x736730u: goto label_736730;
        case 0x736734u: goto label_736734;
        case 0x736738u: goto label_736738;
        case 0x73673cu: goto label_73673c;
        case 0x736740u: goto label_736740;
        case 0x736744u: goto label_736744;
        case 0x736748u: goto label_736748;
        case 0x73674cu: goto label_73674c;
        case 0x736750u: goto label_736750;
        case 0x736754u: goto label_736754;
        case 0x736758u: goto label_736758;
        case 0x73675cu: goto label_73675c;
        case 0x736760u: goto label_736760;
        case 0x736764u: goto label_736764;
        case 0x736768u: goto label_736768;
        case 0x73676cu: goto label_73676c;
        case 0x736770u: goto label_736770;
        case 0x736774u: goto label_736774;
        case 0x736778u: goto label_736778;
        case 0x73677cu: goto label_73677c;
        case 0x736780u: goto label_736780;
        case 0x736784u: goto label_736784;
        case 0x736788u: goto label_736788;
        case 0x73678cu: goto label_73678c;
        case 0x736790u: goto label_736790;
        case 0x736794u: goto label_736794;
        case 0x736798u: goto label_736798;
        case 0x73679cu: goto label_73679c;
        case 0x7367a0u: goto label_7367a0;
        case 0x7367a4u: goto label_7367a4;
        case 0x7367a8u: goto label_7367a8;
        case 0x7367acu: goto label_7367ac;
        case 0x7367b0u: goto label_7367b0;
        case 0x7367b4u: goto label_7367b4;
        case 0x7367b8u: goto label_7367b8;
        case 0x7367bcu: goto label_7367bc;
        case 0x7367c0u: goto label_7367c0;
        case 0x7367c4u: goto label_7367c4;
        case 0x7367c8u: goto label_7367c8;
        case 0x7367ccu: goto label_7367cc;
        case 0x7367d0u: goto label_7367d0;
        case 0x7367d4u: goto label_7367d4;
        case 0x7367d8u: goto label_7367d8;
        case 0x7367dcu: goto label_7367dc;
        case 0x7367e0u: goto label_7367e0;
        case 0x7367e4u: goto label_7367e4;
        case 0x7367e8u: goto label_7367e8;
        case 0x7367ecu: goto label_7367ec;
        case 0x7367f0u: goto label_7367f0;
        case 0x7367f4u: goto label_7367f4;
        case 0x7367f8u: goto label_7367f8;
        case 0x7367fcu: goto label_7367fc;
        case 0x736800u: goto label_736800;
        case 0x736804u: goto label_736804;
        case 0x736808u: goto label_736808;
        case 0x73680cu: goto label_73680c;
        case 0x736810u: goto label_736810;
        case 0x736814u: goto label_736814;
        case 0x736818u: goto label_736818;
        case 0x73681cu: goto label_73681c;
        case 0x736820u: goto label_736820;
        case 0x736824u: goto label_736824;
        case 0x736828u: goto label_736828;
        case 0x73682cu: goto label_73682c;
        case 0x736830u: goto label_736830;
        case 0x736834u: goto label_736834;
        case 0x736838u: goto label_736838;
        case 0x73683cu: goto label_73683c;
        case 0x736840u: goto label_736840;
        case 0x736844u: goto label_736844;
        case 0x736848u: goto label_736848;
        case 0x73684cu: goto label_73684c;
        case 0x736850u: goto label_736850;
        case 0x736854u: goto label_736854;
        case 0x736858u: goto label_736858;
        case 0x73685cu: goto label_73685c;
        case 0x736860u: goto label_736860;
        case 0x736864u: goto label_736864;
        case 0x736868u: goto label_736868;
        case 0x73686cu: goto label_73686c;
        case 0x736870u: goto label_736870;
        case 0x736874u: goto label_736874;
        case 0x736878u: goto label_736878;
        case 0x73687cu: goto label_73687c;
        case 0x736880u: goto label_736880;
        case 0x736884u: goto label_736884;
        case 0x736888u: goto label_736888;
        case 0x73688cu: goto label_73688c;
        case 0x736890u: goto label_736890;
        case 0x736894u: goto label_736894;
        case 0x736898u: goto label_736898;
        case 0x73689cu: goto label_73689c;
        case 0x7368a0u: goto label_7368a0;
        case 0x7368a4u: goto label_7368a4;
        default: break;
    }

    ctx->pc = 0x736328u;

label_736328:
    // 0x736328: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x736328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
label_73632c:
    // 0x73632c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x73632cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_736330:
    // 0x736330: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x736330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
label_736334:
    // 0x736334: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x736334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
label_736338:
    // 0x736338: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x736338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
label_73633c:
    // 0x73633c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x73633cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_736340:
    // 0x736340: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x736340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
label_736344:
    // 0x736344: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x736344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_736348:
    // 0x736348: 0xe7b50188  swc1        $f21, 0x188($sp)
    ctx->pc = 0x736348u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
label_73634c:
    // 0x73634c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x73634cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_736350:
    // 0x736350: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x736350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
label_736354:
    // 0x736354: 0x26440028  addiu       $a0, $s2, 0x28
    ctx->pc = 0x736354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
label_736358:
    // 0x736358: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x736358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
label_73635c:
    // 0x73635c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x73635cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_736360:
    // 0x736360: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x736360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
label_736364:
    // 0x736364: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x736364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
label_736368:
    // 0x736368: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x736368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
label_73636c:
    // 0x73636c: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x73636cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
label_736370:
    // 0x736370: 0xe7b40180  swc1        $f20, 0x180($sp)
    ctx->pc = 0x736370u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
label_736374:
    // 0x736374: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x736374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
label_736378:
    // 0x736378: 0x34215000  ori         $at, $at, 0x5000
    ctx->pc = 0x736378u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20480);
label_73637c:
    // 0x73637c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x73637cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_736380:
    // 0x736380: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x736380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_736384:
    // 0x736384: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x736384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
label_736388:
    // 0x736388: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x736388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_73638c:
    // 0x73638c: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x73638cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
label_736390:
    // 0x736390: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x736390u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_736394:
    // 0x736394: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x736394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
label_736398:
    // 0x736398: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x736398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_73639c:
    // 0x73639c: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x73639cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
label_7363a0:
    // 0x7363a0: 0xc14df20  jal         func_537C80
label_7363a4:
    if (ctx->pc == 0x7363A4u) {
        ctx->pc = 0x7363A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7363A0u;
        // 0x7363a4: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7363A8u;
        goto label_7363a8;
    }
    ctx->pc = 0x7363A0u;
    SET_GPR_U32(ctx, 31, 0x7363A8u);
    ctx->pc = 0x7363A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7363A0u;
    // 0x7363a4: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7363A0u, 0x7363A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7363A8u;
label_7363a8:
    // 0x7363a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7363a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7363ac:
    // 0x7363ac: 0xc1d054a  jal         func_741528
label_7363b0:
    if (ctx->pc == 0x7363B0u) {
        ctx->pc = 0x7363B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7363ACu;
        // 0x7363b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7363B4u;
        goto label_7363b4;
    }
    ctx->pc = 0x7363ACu;
    SET_GPR_U32(ctx, 31, 0x7363B4u);
    ctx->pc = 0x7363B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7363ACu;
    // 0x7363b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741528u, 0x7363ACu, 0x7363B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7363B4u;
label_7363b4:
    // 0x7363b4: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x7363b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
label_7363b8:
    // 0x7363b8: 0xc1cd49e  jal         func_735278
label_7363bc:
    if (ctx->pc == 0x7363BCu) {
        ctx->pc = 0x7363BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7363B8u;
        // 0x7363bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7363C0u;
        goto label_7363c0;
    }
    ctx->pc = 0x7363B8u;
    SET_GPR_U32(ctx, 31, 0x7363C0u);
    ctx->pc = 0x7363BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7363B8u;
    // 0x7363bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x735278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x735278u, 0x7363B8u, 0x7363C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7363C0u;
label_7363c0:
    // 0x7363c0: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x7363c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
label_7363c4:
    // 0x7363c4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x7363c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_7363c8:
    // 0x7363c8: 0xc1ccc0e  jal         func_733038
label_7363cc:
    if (ctx->pc == 0x7363CCu) {
        ctx->pc = 0x7363CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7363C8u;
        // 0x7363cc: 0x27a50094  addiu       $a1, $sp, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7363D0u;
        goto label_7363d0;
    }
    ctx->pc = 0x7363C8u;
    SET_GPR_U32(ctx, 31, 0x7363D0u);
    ctx->pc = 0x7363CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7363C8u;
    // 0x7363cc: 0x27a50094  addiu       $a1, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x733038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x733038u, 0x7363C8u, 0x7363D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7363D0u;
label_7363d0:
    // 0x7363d0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x7363d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_7363d4:
    // 0x7363d4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7363d8:
    if (ctx->pc == 0x7363D8u) {
        ctx->pc = 0x7363D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7363D4u;
        // 0x7363d8: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7363DCu;
        goto label_7363dc;
    }
    ctx->pc = 0x7363D4u;
    {
        const bool branch_taken_0x7363d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7363d4) {
            ctx->pc = 0x7363D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7363D4u;
            // 0x7363d8: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7363DCu;
            goto label_7363dc;
        }
    }
    ctx->pc = 0x7363DCu;
label_7363dc:
    // 0x7363dc: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_7363e0:
    if (ctx->pc == 0x7363E0u) {
        ctx->pc = 0x7363E4u;
        goto label_7363e4;
    }
    ctx->pc = 0x7363DCu;
    {
        const bool branch_taken_0x7363dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7363dc) {
            ctx->pc = 0x73640Cu;
            goto label_73640c;
        }
    }
    ctx->pc = 0x7363E4u;
label_7363e4:
    // 0x7363e4: 0xc1caf56  jal         func_72BD58
label_7363e8:
    if (ctx->pc == 0x7363E8u) {
        ctx->pc = 0x7363E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7363E4u;
        // 0x7363e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7363ECu;
        goto label_7363ec;
    }
    ctx->pc = 0x7363E4u;
    SET_GPR_U32(ctx, 31, 0x7363ECu);
    ctx->pc = 0x7363E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7363E4u;
    // 0x7363e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7363E4u, 0x7363ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7363ECu;
label_7363ec:
    // 0x7363ec: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x7363ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
label_7363f0:
    // 0x7363f0: 0xc1cb27c  jal         func_72C9F0
label_7363f4:
    if (ctx->pc == 0x7363F4u) {
        ctx->pc = 0x7363F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7363F0u;
        // 0x7363f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7363F8u;
        goto label_7363f8;
    }
    ctx->pc = 0x7363F0u;
    SET_GPR_U32(ctx, 31, 0x7363F8u);
    ctx->pc = 0x7363F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7363F0u;
    // 0x7363f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x7363F0u, 0x7363F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7363F8u;
label_7363f8:
    // 0x7363f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7363f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7363fc:
    // 0x7363fc: 0xc1caf7a  jal         func_72BDE8
label_736400:
    if (ctx->pc == 0x736400u) {
        ctx->pc = 0x736400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7363FCu;
        // 0x736400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736404u;
        goto label_736404;
    }
    ctx->pc = 0x7363FCu;
    SET_GPR_U32(ctx, 31, 0x736404u);
    ctx->pc = 0x736400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7363FCu;
    // 0x736400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x7363FCu, 0x736404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736404u;
label_736404:
    // 0x736404: 0x10000007  b           . + 4 + (0x7 << 2)
label_736408:
    if (ctx->pc == 0x736408u) {
        ctx->pc = 0x736408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736404u;
        // 0x736408: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73640Cu;
        goto label_73640c;
    }
    ctx->pc = 0x736404u;
    {
        const bool branch_taken_0x736404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736404u;
        // 0x736408: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736404) {
            ctx->pc = 0x736424u;
            goto label_736424;
        }
    }
    ctx->pc = 0x73640Cu;
label_73640c:
    // 0x73640c: 0xc1c8b34  jal         func_722CD0
label_736410:
    if (ctx->pc == 0x736410u) {
        ctx->pc = 0x736414u;
        goto label_736414;
    }
    ctx->pc = 0x73640Cu;
    SET_GPR_U32(ctx, 31, 0x736414u);
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x73640Cu, 0x736414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736414u;
label_736414:
    // 0x736414: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x736414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
label_736418:
    // 0x736418: 0xc1c8bf4  jal         func_722FD0
label_73641c:
    if (ctx->pc == 0x73641Cu) {
        ctx->pc = 0x73641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736418u;
        // 0x73641c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736420u;
        goto label_736420;
    }
    ctx->pc = 0x736418u;
    SET_GPR_U32(ctx, 31, 0x736420u);
    ctx->pc = 0x73641Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736418u;
    // 0x73641c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722FD0u, 0x736418u, 0x736420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736420u;
label_736420:
    // 0x736420: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x736420u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_736424:
    // 0x736424: 0xc1782b0  jal         func_5E0AC0
label_736428:
    if (ctx->pc == 0x736428u) {
        ctx->pc = 0x73642Cu;
        goto label_73642c;
    }
    ctx->pc = 0x736424u;
    SET_GPR_U32(ctx, 31, 0x73642Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x736424u, 0x73642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73642Cu;
label_73642c:
    // 0x73642c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x73642cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_736430:
    // 0x736430: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x736430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_736434:
    // 0x736434: 0xc1c8b2c  jal         func_722CB0
label_736438:
    if (ctx->pc == 0x736438u) {
        ctx->pc = 0x736438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736434u;
        // 0x736438: 0xafa300d4  sw          $v1, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73643Cu;
        goto label_73643c;
    }
    ctx->pc = 0x736434u;
    SET_GPR_U32(ctx, 31, 0x73643Cu);
    ctx->pc = 0x736438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736434u;
    // 0x736438: 0xafa300d4  sw          $v1, 0xD4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x736434u, 0x73643Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73643Cu;
label_73643c:
    // 0x73643c: 0xc1782b0  jal         func_5E0AC0
label_736440:
    if (ctx->pc == 0x736440u) {
        ctx->pc = 0x736440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73643Cu;
        // 0x736440: 0xafa200b8  sw          $v0, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736444u;
        goto label_736444;
    }
    ctx->pc = 0x73643Cu;
    SET_GPR_U32(ctx, 31, 0x736444u);
    ctx->pc = 0x736440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73643Cu;
    // 0x736440: 0xafa200b8  sw          $v0, 0xB8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73643Cu, 0x736444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736444u;
label_736444:
    // 0x736444: 0xc1c8b24  jal         func_722C90
label_736448:
    if (ctx->pc == 0x736448u) {
        ctx->pc = 0x736448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736444u;
        // 0x736448: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73644Cu;
        goto label_73644c;
    }
    ctx->pc = 0x736444u;
    SET_GPR_U32(ctx, 31, 0x73644Cu);
    ctx->pc = 0x736448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736444u;
    // 0x736448: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x736444u, 0x73644Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73644Cu;
label_73644c:
    // 0x73644c: 0xc17819c  jal         func_5E0670
label_736450:
    if (ctx->pc == 0x736450u) {
        ctx->pc = 0x736450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73644Cu;
        // 0x736450: 0xafa200ac  sw          $v0, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736454u;
        goto label_736454;
    }
    ctx->pc = 0x73644Cu;
    SET_GPR_U32(ctx, 31, 0x736454u);
    ctx->pc = 0x736450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73644Cu;
    // 0x736450: 0xafa200ac  sw          $v0, 0xAC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73644Cu, 0x736454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736454u;
label_736454:
    // 0x736454: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x736454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_736458:
    // 0x736458: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x736458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73645c:
    // 0x73645c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73645cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_736460:
    // 0x736460: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x736460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_736464:
    // 0x736464: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x736464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
label_736468:
    // 0x736468: 0xc1cafd0  jal         func_72BF40
label_73646c:
    if (ctx->pc == 0x73646Cu) {
        ctx->pc = 0x73646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736468u;
        // 0x73646c: 0xc7ac0084  lwc1        $f12, 0x84($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x736470u;
        goto label_736470;
    }
    ctx->pc = 0x736468u;
    SET_GPR_U32(ctx, 31, 0x736470u);
    ctx->pc = 0x73646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736468u;
    // 0x73646c: 0xc7ac0084  lwc1        $f12, 0x84($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x736468u, 0x736470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736470u;
label_736470:
    // 0x736470: 0xc17819c  jal         func_5E0670
label_736474:
    if (ctx->pc == 0x736474u) {
        ctx->pc = 0x736474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736470u;
        // 0x736474: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736478u;
        goto label_736478;
    }
    ctx->pc = 0x736470u;
    SET_GPR_U32(ctx, 31, 0x736478u);
    ctx->pc = 0x736474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736470u;
    // 0x736474: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x736470u, 0x736478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736478u;
label_736478:
    // 0x736478: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x736478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73647c:
    // 0x73647c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73647cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_736480:
    // 0x736480: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x736480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_736484:
    // 0x736484: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x736484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_736488:
    // 0x736488: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x736488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
label_73648c:
    // 0x73648c: 0xc1cafd0  jal         func_72BF40
label_736490:
    if (ctx->pc == 0x736490u) {
        ctx->pc = 0x736490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73648Cu;
        // 0x736490: 0xc7ac0084  lwc1        $f12, 0x84($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x736494u;
        goto label_736494;
    }
    ctx->pc = 0x73648Cu;
    SET_GPR_U32(ctx, 31, 0x736494u);
    ctx->pc = 0x736490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73648Cu;
    // 0x736490: 0xc7ac0084  lwc1        $f12, 0x84($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x73648Cu, 0x736494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736494u;
label_736494:
    // 0x736494: 0x27b00098  addiu       $s0, $sp, 0x98
    ctx->pc = 0x736494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
label_736498:
    // 0x736498: 0xc1782b0  jal         func_5E0AC0
label_73649c:
    if (ctx->pc == 0x73649Cu) {
        ctx->pc = 0x73649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736498u;
        // 0x73649c: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7364A0u;
        goto label_7364a0;
    }
    ctx->pc = 0x736498u;
    SET_GPR_U32(ctx, 31, 0x7364A0u);
    ctx->pc = 0x73649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736498u;
    // 0x73649c: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x736498u, 0x7364A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7364A0u;
label_7364a0:
    // 0x7364a0: 0x8646000c  lh          $a2, 0xC($s2)
    ctx->pc = 0x7364a0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
label_7364a4:
    // 0x7364a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7364a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7364a8:
    // 0x7364a8: 0xc1ca930  jal         func_72A4C0
label_7364ac:
    if (ctx->pc == 0x7364ACu) {
        ctx->pc = 0x7364ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7364A8u;
        // 0x7364ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7364B0u;
        goto label_7364b0;
    }
    ctx->pc = 0x7364A8u;
    SET_GPR_U32(ctx, 31, 0x7364B0u);
    ctx->pc = 0x7364ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7364A8u;
    // 0x7364ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x7364A8u, 0x7364B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7364B0u;
label_7364b0:
    // 0x7364b0: 0xc1cab5e  jal         func_72AD78
label_7364b4:
    if (ctx->pc == 0x7364B4u) {
        ctx->pc = 0x7364B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7364B0u;
        // 0x7364b4: 0x27a4009c  addiu       $a0, $sp, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7364B8u;
        goto label_7364b8;
    }
    ctx->pc = 0x7364B0u;
    SET_GPR_U32(ctx, 31, 0x7364B8u);
    ctx->pc = 0x7364B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7364B0u;
    // 0x7364b4: 0x27a4009c  addiu       $a0, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x7364B0u, 0x7364B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7364B8u;
label_7364b8:
    // 0x7364b8: 0xc1cad00  jal         func_72B400
label_7364bc:
    if (ctx->pc == 0x7364BCu) {
        ctx->pc = 0x7364BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7364B8u;
        // 0x7364bc: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7364C0u;
        goto label_7364c0;
    }
    ctx->pc = 0x7364B8u;
    SET_GPR_U32(ctx, 31, 0x7364C0u);
    ctx->pc = 0x7364BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7364B8u;
    // 0x7364bc: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x7364B8u, 0x7364C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7364C0u;
label_7364c0:
    // 0x7364c0: 0xc1cabe0  jal         func_72AF80
label_7364c4:
    if (ctx->pc == 0x7364C4u) {
        ctx->pc = 0x7364C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7364C0u;
        // 0x7364c4: 0x27a400a4  addiu       $a0, $sp, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7364C8u;
        goto label_7364c8;
    }
    ctx->pc = 0x7364C0u;
    SET_GPR_U32(ctx, 31, 0x7364C8u);
    ctx->pc = 0x7364C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7364C0u;
    // 0x7364c4: 0x27a400a4  addiu       $a0, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AF80u, 0x7364C0u, 0x7364C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7364C8u;
label_7364c8:
    // 0x7364c8: 0xc1cada6  jal         func_72B698
label_7364cc:
    if (ctx->pc == 0x7364CCu) {
        ctx->pc = 0x7364CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7364C8u;
        // 0x7364cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7364D0u;
        goto label_7364d0;
    }
    ctx->pc = 0x7364C8u;
    SET_GPR_U32(ctx, 31, 0x7364D0u);
    ctx->pc = 0x7364CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7364C8u;
    // 0x7364cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B698u, 0x7364C8u, 0x7364D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7364D0u;
label_7364d0:
    // 0x7364d0: 0xc1caace  jal         func_72AB38
label_7364d4:
    if (ctx->pc == 0x7364D4u) {
        ctx->pc = 0x7364D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7364D0u;
        // 0x7364d4: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7364D8u;
        goto label_7364d8;
    }
    ctx->pc = 0x7364D0u;
    SET_GPR_U32(ctx, 31, 0x7364D8u);
    ctx->pc = 0x7364D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7364D0u;
    // 0x7364d4: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x7364D0u, 0x7364D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7364D8u;
label_7364d8:
    // 0x7364d8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7364d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_7364dc:
    // 0x7364dc: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x7364dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28572)));
label_7364e0:
    // 0x7364e0: 0xc16c490  jal         func_5B1240
label_7364e4:
    if (ctx->pc == 0x7364E4u) {
        ctx->pc = 0x7364E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7364E0u;
        // 0x7364e4: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7364E8u;
        goto label_7364e8;
    }
    ctx->pc = 0x7364E0u;
    SET_GPR_U32(ctx, 31, 0x7364E8u);
    ctx->pc = 0x7364E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7364E0u;
    // 0x7364e4: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1240u, 0x7364E0u, 0x7364E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7364E8u;
label_7364e8:
    // 0x7364e8: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x7364e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
label_7364ec:
    // 0x7364ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7364ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7364f0:
    // 0x7364f0: 0xc1cd100  jal         func_734400
label_7364f4:
    if (ctx->pc == 0x7364F4u) {
        ctx->pc = 0x7364F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7364F0u;
        // 0x7364f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7364F8u;
        goto label_7364f8;
    }
    ctx->pc = 0x7364F0u;
    SET_GPR_U32(ctx, 31, 0x7364F8u);
    ctx->pc = 0x7364F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7364F0u;
    // 0x7364f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x734400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x734400u, 0x7364F0u, 0x7364F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7364F8u;
label_7364f8:
    // 0x7364f8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x7364f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7364fc:
    // 0x7364fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7364fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_736500:
    // 0x736500: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x736500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_736504:
    // 0x736504: 0xc1cd100  jal         func_734400
label_736508:
    if (ctx->pc == 0x736508u) {
        ctx->pc = 0x736508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736504u;
        // 0x736508: 0x2e0a82d  daddu       $s5, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73650Cu;
        goto label_73650c;
    }
    ctx->pc = 0x736504u;
    SET_GPR_U32(ctx, 31, 0x73650Cu);
    ctx->pc = 0x736508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736504u;
    // 0x736508: 0x2e0a82d  daddu       $s5, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x734400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x734400u, 0x736504u, 0x73650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73650Cu;
label_73650c:
    // 0x73650c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73650cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_736510:
    // 0x736510: 0xc1c3d60  jal         func_70F580
label_736514:
    if (ctx->pc == 0x736514u) {
        ctx->pc = 0x736514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736510u;
        // 0x736514: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736518u;
        goto label_736518;
    }
    ctx->pc = 0x736510u;
    SET_GPR_U32(ctx, 31, 0x736518u);
    ctx->pc = 0x736514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736510u;
    // 0x736514: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x736510u, 0x736518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736518u;
label_736518:
    // 0x736518: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_73651c:
    if (ctx->pc == 0x73651Cu) {
        ctx->pc = 0x736520u;
        goto label_736520;
    }
    ctx->pc = 0x736518u;
    {
        const bool branch_taken_0x736518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x736518) {
            ctx->pc = 0x736534u;
            goto label_736534;
        }
    }
    ctx->pc = 0x736520u;
label_736520:
    // 0x736520: 0xc1c3d60  jal         func_70F580
label_736524:
    if (ctx->pc == 0x736524u) {
        ctx->pc = 0x736524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736520u;
        // 0x736524: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736528u;
        goto label_736528;
    }
    ctx->pc = 0x736520u;
    SET_GPR_U32(ctx, 31, 0x736528u);
    ctx->pc = 0x736524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736520u;
    // 0x736524: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x736520u, 0x736528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736528u;
label_736528:
    // 0x736528: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_73652c:
    if (ctx->pc == 0x73652Cu) {
        ctx->pc = 0x73652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736528u;
        // 0x73652c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736530u;
        goto label_736530;
    }
    ctx->pc = 0x736528u;
    {
        const bool branch_taken_0x736528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736528u;
        // 0x73652c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736528) {
            ctx->pc = 0x736534u;
            goto label_736534;
        }
    }
    ctx->pc = 0x736530u;
label_736530:
    // 0x736530: 0xafaf00d4  sw          $t7, 0xD4($sp)
    ctx->pc = 0x736530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 15));
label_736534:
    // 0x736534: 0xc1782b6  jal         func_5E0AD8
label_736538:
    if (ctx->pc == 0x736538u) {
        ctx->pc = 0x73653Cu;
        goto label_73653c;
    }
    ctx->pc = 0x736534u;
    SET_GPR_U32(ctx, 31, 0x73653Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x736534u, 0x73653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73653Cu;
label_73653c:
    // 0x73653c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73653cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_736540:
    // 0x736540: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x736540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_736544:
    // 0x736544: 0xc11d91a  jal         func_476468
label_736548:
    if (ctx->pc == 0x736548u) {
        ctx->pc = 0x736548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736544u;
        // 0x736548: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73654Cu;
        goto label_73654c;
    }
    ctx->pc = 0x736544u;
    SET_GPR_U32(ctx, 31, 0x73654Cu);
    ctx->pc = 0x736548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736544u;
    // 0x736548: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x736544u, 0x73654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73654Cu;
label_73654c:
    // 0x73654c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_736550:
    if (ctx->pc == 0x736550u) {
        ctx->pc = 0x736550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73654Cu;
        // 0x736550: 0x32a22010  andi        $v0, $s5, 0x2010 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)8208);
        ctx->in_delay_slot = false;
        ctx->pc = 0x736554u;
        goto label_736554;
    }
    ctx->pc = 0x73654Cu;
    {
        const bool branch_taken_0x73654c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x736550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73654Cu;
        // 0x736550: 0x32a22010  andi        $v0, $s5, 0x2010 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)8208);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73654c) {
            ctx->pc = 0x73655Cu;
            goto label_73655c;
        }
    }
    ctx->pc = 0x736554u;
label_736554:
    // 0x736554: 0x544000c7  bnel        $v0, $zero, . + 4 + (0xC7 << 2)
label_736558:
    if (ctx->pc == 0x736558u) {
        ctx->pc = 0x736558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736554u;
        // 0x736558: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73655Cu;
        goto label_73655c;
    }
    ctx->pc = 0x736554u;
    {
        const bool branch_taken_0x736554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x736554) {
            ctx->pc = 0x736558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x736554u;
            // 0x736558: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x736874u;
            goto label_736874;
        }
    }
    ctx->pc = 0x73655Cu;
label_73655c:
    // 0x73655c: 0x32a20080  andi        $v0, $s5, 0x80
    ctx->pc = 0x73655cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
label_736560:
    // 0x736560: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_736564:
    if (ctx->pc == 0x736564u) {
        ctx->pc = 0x736564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736560u;
        // 0x736564: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736568u;
        goto label_736568;
    }
    ctx->pc = 0x736560u;
    {
        const bool branch_taken_0x736560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x736560) {
            ctx->pc = 0x736564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x736560u;
            // 0x736564: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x736568u;
            goto label_736568;
        }
    }
    ctx->pc = 0x736568u;
label_736568:
    // 0x736568: 0xc64c0010  lwc1        $f12, 0x10($s2)
    ctx->pc = 0x736568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_73656c:
    // 0x73656c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x73656cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_736570:
    // 0x736570: 0x0  nop
    ctx->pc = 0x736570u;
    // NOP
label_736574:
    // 0x736574: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x736574u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_736578:
    // 0x736578: 0x0  nop
    ctx->pc = 0x736578u;
    // NOP
label_73657c:
    // 0x73657c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_736580:
    if (ctx->pc == 0x736580u) {
        ctx->pc = 0x736584u;
        goto label_736584;
    }
    ctx->pc = 0x73657Cu;
    {
        const bool branch_taken_0x73657c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73657c) {
            ctx->pc = 0x736594u;
            goto label_736594;
        }
    }
    ctx->pc = 0x736584u;
label_736584:
    // 0x736584: 0xc1e0fae  jal         func_783EB8
label_736588:
    if (ctx->pc == 0x736588u) {
        ctx->pc = 0x73658Cu;
        goto label_73658c;
    }
    ctx->pc = 0x736584u;
    SET_GPR_U32(ctx, 31, 0x73658Cu);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x736584u, 0x73658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73658Cu;
label_73658c:
    // 0x73658c: 0x10000028  b           . + 4 + (0x28 << 2)
label_736590:
    if (ctx->pc == 0x736590u) {
        ctx->pc = 0x736590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73658Cu;
        // 0x736590: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736594u;
        goto label_736594;
    }
    ctx->pc = 0x73658Cu;
    {
        const bool branch_taken_0x73658c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73658Cu;
        // 0x736590: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73658c) {
            ctx->pc = 0x736630u;
            goto label_736630;
        }
    }
    ctx->pc = 0x736594u;
label_736594:
    // 0x736594: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x736594u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_736598:
    // 0x736598: 0x0  nop
    ctx->pc = 0x736598u;
    // NOP
label_73659c:
    // 0x73659c: 0x45010024  bc1t        . + 4 + (0x24 << 2)
label_7365a0:
    if (ctx->pc == 0x7365A0u) {
        ctx->pc = 0x7365A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73659Cu;
        // 0x7365a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7365A4u;
        goto label_7365a4;
    }
    ctx->pc = 0x73659Cu;
    {
        const bool branch_taken_0x73659c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7365A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73659Cu;
        // 0x7365a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73659c) {
            ctx->pc = 0x736630u;
            goto label_736630;
        }
    }
    ctx->pc = 0x7365A4u;
label_7365a4:
    // 0x7365a4: 0xc1472da  jal         func_51CB68
label_7365a8:
    if (ctx->pc == 0x7365A8u) {
        ctx->pc = 0x7365A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7365A4u;
        // 0x7365a8: 0x24100065  addiu       $s0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7365ACu;
        goto label_7365ac;
    }
    ctx->pc = 0x7365A4u;
    SET_GPR_U32(ctx, 31, 0x7365ACu);
    ctx->pc = 0x7365A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7365A4u;
    // 0x7365a8: 0x24100065  addiu       $s0, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x7365A4u, 0x7365ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7365ACu;
label_7365ac:
    // 0x7365ac: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x7365acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
label_7365b0:
    // 0x7365b0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x7365b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7365b4:
    // 0x7365b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7365b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7365b8:
    // 0x7365b8: 0xc14750a  jal         func_51D428
label_7365bc:
    if (ctx->pc == 0x7365BCu) {
        ctx->pc = 0x7365BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7365B8u;
        // 0x7365bc: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7365C0u;
        goto label_7365c0;
    }
    ctx->pc = 0x7365B8u;
    SET_GPR_U32(ctx, 31, 0x7365C0u);
    ctx->pc = 0x7365BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7365B8u;
    // 0x7365bc: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x7365B8u, 0x7365C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7365C0u;
label_7365c0:
    // 0x7365c0: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x7365c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7365c4:
    // 0x7365c4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x7365c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7365c8:
    // 0x7365c8: 0x0  nop
    ctx->pc = 0x7365c8u;
    // NOP
label_7365cc:
    // 0x7365cc: 0x4500000a  bc1f        . + 4 + (0xA << 2)
label_7365d0:
    if (ctx->pc == 0x7365D0u) {
        ctx->pc = 0x7365D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7365CCu;
        // 0x7365d0: 0xc7a10074  lwc1        $f1, 0x74($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7365D4u;
        goto label_7365d4;
    }
    ctx->pc = 0x7365CCu;
    {
        const bool branch_taken_0x7365cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7365D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7365CCu;
        // 0x7365d0: 0xc7a10074  lwc1        $f1, 0x74($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7365cc) {
            ctx->pc = 0x7365F8u;
            goto label_7365f8;
        }
    }
    ctx->pc = 0x7365D4u;
label_7365d4:
    // 0x7365d4: 0xc1c597c  jal         func_7165F0
label_7365d8:
    if (ctx->pc == 0x7365D8u) {
        ctx->pc = 0x7365DCu;
        goto label_7365dc;
    }
    ctx->pc = 0x7365D4u;
    SET_GPR_U32(ctx, 31, 0x7365DCu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7365D4u, 0x7365DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7365DCu;
label_7365dc:
    // 0x7365dc: 0xc4400088  lwc1        $f0, 0x88($v0)
    ctx->pc = 0x7365dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7365e0:
    // 0x7365e0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x7365e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7365e4:
    // 0x7365e4: 0x0  nop
    ctx->pc = 0x7365e4u;
    // NOP
label_7365e8:
    // 0x7365e8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_7365ec:
    if (ctx->pc == 0x7365ECu) {
        ctx->pc = 0x7365ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7365E8u;
        // 0x7365ec: 0xc7a10074  lwc1        $f1, 0x74($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7365F0u;
        goto label_7365f0;
    }
    ctx->pc = 0x7365E8u;
    {
        const bool branch_taken_0x7365e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7365ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7365E8u;
        // 0x7365ec: 0xc7a10074  lwc1        $f1, 0x74($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7365e8) {
            ctx->pc = 0x7365F8u;
            goto label_7365f8;
        }
    }
    ctx->pc = 0x7365F0u;
label_7365f0:
    // 0x7365f0: 0x10000008  b           . + 4 + (0x8 << 2)
label_7365f4:
    if (ctx->pc == 0x7365F4u) {
        ctx->pc = 0x7365F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7365F0u;
        // 0x7365f4: 0x24112000  addiu       $s1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7365F8u;
        goto label_7365f8;
    }
    ctx->pc = 0x7365F0u;
    {
        const bool branch_taken_0x7365f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7365F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7365F0u;
        // 0x7365f4: 0x24112000  addiu       $s1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7365f0) {
            ctx->pc = 0x736614u;
            goto label_736614;
        }
    }
    ctx->pc = 0x7365F8u;
label_7365f8:
    // 0x7365f8: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x7365f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
label_7365fc:
    // 0x7365fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7365fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_736600:
    // 0x736600: 0x0  nop
    ctx->pc = 0x736600u;
    // NOP
label_736604:
    // 0x736604: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x736604u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_736608:
    // 0x736608: 0x0  nop
    ctx->pc = 0x736608u;
    // NOP
label_73660c:
    // 0x73660c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
label_736610:
    if (ctx->pc == 0x736610u) {
        ctx->pc = 0x736610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73660Cu;
        // 0x736610: 0x96830020  lhu         $v1, 0x20($s4) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736614u;
        goto label_736614;
    }
    ctx->pc = 0x73660Cu;
    {
        const bool branch_taken_0x73660c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73660c) {
            ctx->pc = 0x736610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73660Cu;
            // 0x736610: 0x96830020  lhu         $v1, 0x20($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73661Cu;
            goto label_73661c;
        }
    }
    ctx->pc = 0x736614u;
label_736614:
    // 0x736614: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x736614u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_736618:
    // 0x736618: 0x96830020  lhu         $v1, 0x20($s4)
    ctx->pc = 0x736618u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
label_73661c:
    // 0x73661c: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x73661cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_736620:
    // 0x736620: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_736624:
    if (ctx->pc == 0x736624u) {
        ctx->pc = 0x736624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736620u;
        // 0x736624: 0x2e632710  sltiu       $v1, $s3, 0x2710 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x736628u;
        goto label_736628;
    }
    ctx->pc = 0x736620u;
    {
        const bool branch_taken_0x736620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x736624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736620u;
        // 0x736624: 0x2e632710  sltiu       $v1, $s3, 0x2710 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x736620) {
            ctx->pc = 0x736634u;
            goto label_736634;
        }
    }
    ctx->pc = 0x736628u;
label_736628:
    // 0x736628: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x736628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
label_73662c:
    // 0x73662c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x73662cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_736630:
    // 0x736630: 0x2e632710  sltiu       $v1, $s3, 0x2710
    ctx->pc = 0x736630u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_736634:
    // 0x736634: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x736634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_736638:
    // 0x736638: 0x43980a  movz        $s3, $v0, $v1
    ctx->pc = 0x736638u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_73663c:
    // 0x73663c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x73663cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_736640:
    // 0x736640: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x736640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_736644:
    // 0x736644: 0xc1e84ae  jal         func_7A12B8
label_736648:
    if (ctx->pc == 0x736648u) {
        ctx->pc = 0x736648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736644u;
        // 0x736648: 0x24064037  addiu       $a2, $zero, 0x4037 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16439));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73664Cu;
        goto label_73664c;
    }
    ctx->pc = 0x736644u;
    SET_GPR_U32(ctx, 31, 0x73664Cu);
    ctx->pc = 0x736648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736644u;
    // 0x736648: 0x24064037  addiu       $a2, $zero, 0x4037 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16439));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x736644u, 0x73664Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73664Cu;
label_73664c:
    // 0x73664c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73664cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_736650:
    // 0x736650: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x736650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_736654:
    // 0x736654: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x736654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_736658:
    // 0x736658: 0x8faa00c0  lw          $t2, 0xC0($sp)
    ctx->pc = 0x736658u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_73665c:
    // 0x73665c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x73665cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_736660:
    // 0x736660: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x736660u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_736664:
    // 0x736664: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x736664u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_736668:
    // 0x736668: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x736668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_73666c:
    // 0x73666c: 0x60f809  jalr        $v1
label_736670:
    if (ctx->pc == 0x736670u) {
        ctx->pc = 0x736670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73666Cu;
        // 0x736670: 0x24060083  addiu       $a2, $zero, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736674u;
        goto label_736674;
    }
    ctx->pc = 0x73666Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x736674u);
        ctx->pc = 0x736670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73666Cu;
        // 0x736670: 0x24060083  addiu       $a2, $zero, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73666Cu, 0x736674u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x736674u;
label_736674:
    // 0x736674: 0xc175730  jal         func_5D5CC0
label_736678:
    if (ctx->pc == 0x736678u) {
        ctx->pc = 0x73667Cu;
        goto label_73667c;
    }
    ctx->pc = 0x736674u;
    SET_GPR_U32(ctx, 31, 0x73667Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x736674u, 0x73667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73667Cu;
label_73667c:
    // 0x73667c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x73667cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_736680:
    // 0x736680: 0x5443000d  bnel        $v0, $v1, . + 4 + (0xD << 2)
label_736684:
    if (ctx->pc == 0x736684u) {
        ctx->pc = 0x736684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736680u;
        // 0x736684: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736688u;
        goto label_736688;
    }
    ctx->pc = 0x736680u;
    {
        const bool branch_taken_0x736680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x736680) {
            ctx->pc = 0x736684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x736680u;
            // 0x736684: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7366B8u;
            goto label_7366b8;
        }
    }
    ctx->pc = 0x736688u;
label_736688:
    // 0x736688: 0xc17577a  jal         func_5D5DE8
label_73668c:
    if (ctx->pc == 0x73668Cu) {
        ctx->pc = 0x73668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736688u;
        // 0x73668c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736690u;
        goto label_736690;
    }
    ctx->pc = 0x736688u;
    SET_GPR_U32(ctx, 31, 0x736690u);
    ctx->pc = 0x73668Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736688u;
    // 0x73668c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x736688u, 0x736690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736690u;
label_736690:
    // 0x736690: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x736690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_736694:
    // 0x736694: 0xc175782  jal         func_5D5E08
label_736698:
    if (ctx->pc == 0x736698u) {
        ctx->pc = 0x736698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736694u;
        // 0x736698: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73669Cu;
        goto label_73669c;
    }
    ctx->pc = 0x736694u;
    SET_GPR_U32(ctx, 31, 0x73669Cu);
    ctx->pc = 0x736698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736694u;
    // 0x736698: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x736694u, 0x73669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73669Cu;
label_73669c:
    // 0x73669c: 0x2442ffe2  addiu       $v0, $v0, -0x1E
    ctx->pc = 0x73669cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967266));
label_7366a0:
    // 0x7366a0: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x7366a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_7366a4:
    // 0x7366a4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7366a8:
    if (ctx->pc == 0x7366A8u) {
        ctx->pc = 0x7366A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7366A4u;
        // 0x7366a8: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7366ACu;
        goto label_7366ac;
    }
    ctx->pc = 0x7366A4u;
    {
        const bool branch_taken_0x7366a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7366a4) {
            ctx->pc = 0x7366A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7366A4u;
            // 0x7366a8: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7366B8u;
            goto label_7366b8;
        }
    }
    ctx->pc = 0x7366ACu;
label_7366ac:
    // 0x7366ac: 0xc1c6a12  jal         func_71A848
label_7366b0:
    if (ctx->pc == 0x7366B0u) {
        ctx->pc = 0x7366B4u;
        goto label_7366b4;
    }
    ctx->pc = 0x7366ACu;
    SET_GPR_U32(ctx, 31, 0x7366B4u);
    ctx->pc = 0x71A848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71A848u, 0x7366ACu, 0x7366B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7366B4u;
label_7366b4:
    // 0x7366b4: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x7366b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_7366b8:
    // 0x7366b8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_7366bc:
    if (ctx->pc == 0x7366BCu) {
        ctx->pc = 0x7366BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7366B8u;
        // 0x7366bc: 0x27b400a8  addiu       $s4, $sp, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7366C0u;
        goto label_7366c0;
    }
    ctx->pc = 0x7366B8u;
    {
        const bool branch_taken_0x7366b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7366BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7366B8u;
        // 0x7366bc: 0x27b400a8  addiu       $s4, $sp, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7366b8) {
            ctx->pc = 0x736738u;
            goto label_736738;
        }
    }
    ctx->pc = 0x7366C0u;
label_7366c0:
    // 0x7366c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7366c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7366c4:
    // 0x7366c4: 0x26530028  addiu       $s3, $s2, 0x28
    ctx->pc = 0x7366c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
label_7366c8:
    // 0x7366c8: 0xc1782b6  jal         func_5E0AD8
label_7366cc:
    if (ctx->pc == 0x7366CCu) {
        ctx->pc = 0x7366D0u;
        goto label_7366d0;
    }
    ctx->pc = 0x7366C8u;
    SET_GPR_U32(ctx, 31, 0x7366D0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x7366C8u, 0x7366D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7366D0u;
label_7366d0:
    // 0x7366d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7366d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7366d4:
    // 0x7366d4: 0xc14fc3c  jal         func_53F0F0
label_7366d8:
    if (ctx->pc == 0x7366D8u) {
        ctx->pc = 0x7366D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7366D4u;
        // 0x7366d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7366DCu;
        goto label_7366dc;
    }
    ctx->pc = 0x7366D4u;
    SET_GPR_U32(ctx, 31, 0x7366DCu);
    ctx->pc = 0x7366D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7366D4u;
    // 0x7366d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x7366D4u, 0x7366DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7366DCu;
label_7366dc:
    // 0x7366dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7366dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7366e0:
    // 0x7366e0: 0xc14df20  jal         func_537C80
label_7366e4:
    if (ctx->pc == 0x7366E4u) {
        ctx->pc = 0x7366E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7366E0u;
        // 0x7366e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7366E8u;
        goto label_7366e8;
    }
    ctx->pc = 0x7366E0u;
    SET_GPR_U32(ctx, 31, 0x7366E8u);
    ctx->pc = 0x7366E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7366E0u;
    // 0x7366e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7366E0u, 0x7366E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7366E8u;
label_7366e8:
    // 0x7366e8: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x7366e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
label_7366ec:
    // 0x7366ec: 0xc1fcf7e  jal         func_7F3DF8
label_7366f0:
    if (ctx->pc == 0x7366F0u) {
        ctx->pc = 0x7366F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7366ECu;
        // 0x7366f0: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7366F4u;
        goto label_7366f4;
    }
    ctx->pc = 0x7366ECu;
    SET_GPR_U32(ctx, 31, 0x7366F4u);
    ctx->pc = 0x7366F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7366ECu;
    // 0x7366f0: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x7366ECu, 0x7366F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7366F4u;
label_7366f4:
    // 0x7366f4: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x7366f4u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_7366f8:
    // 0x7366f8: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x7366f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7366fc:
    // 0x7366fc: 0x0  nop
    ctx->pc = 0x7366fcu;
    // NOP
label_736700:
    // 0x736700: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_736704:
    if (ctx->pc == 0x736704u) {
        ctx->pc = 0x736704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736700u;
        // 0x736704: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x736708u;
        goto label_736708;
    }
    ctx->pc = 0x736700u;
    {
        const bool branch_taken_0x736700 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x736704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736700u;
        // 0x736704: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x736700) {
            ctx->pc = 0x736710u;
            goto label_736710;
        }
    }
    ctx->pc = 0x736708u;
label_736708:
    // 0x736708: 0x46000d46  mov.s       $f21, $f1
    ctx->pc = 0x736708u;
    ctx->f[21] = FPU_MOV_S(ctx->f[1]);
label_73670c:
    // 0x73670c: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x73670cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_736710:
    // 0x736710: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x736710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_736714:
    // 0x736714: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x736714u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_736718:
    // 0x736718: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x736718u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_73671c:
    // 0x73671c: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
label_736720:
    if (ctx->pc == 0x736720u) {
        ctx->pc = 0x736720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73671Cu;
        // 0x736720: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736724u;
        goto label_736724;
    }
    ctx->pc = 0x73671Cu;
    {
        const bool branch_taken_0x73671c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x736720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73671Cu;
        // 0x736720: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73671c) {
            ctx->pc = 0x7366C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7366c8;
        }
    }
    ctx->pc = 0x736724u;
label_736724:
    // 0x736724: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x736724u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_736728:
    // 0x736728: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x736728u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_73672c:
    // 0x73672c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x73672cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_736730:
    // 0x736730: 0xc18bb26  jal         func_62EC98
label_736734:
    if (ctx->pc == 0x736734u) {
        ctx->pc = 0x736734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736730u;
        // 0x736734: 0x2407000b  addiu       $a3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736738u;
        goto label_736738;
    }
    ctx->pc = 0x736730u;
    SET_GPR_U32(ctx, 31, 0x736738u);
    ctx->pc = 0x736734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736730u;
    // 0x736734: 0x2407000b  addiu       $a3, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x736730u, 0x736738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736738u;
label_736738:
    // 0x736738: 0xc640006c  lwc1        $f0, 0x6C($s2)
    ctx->pc = 0x736738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73673c:
    // 0x73673c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x73673cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
label_736740:
    // 0x736740: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x736740u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_736744:
    // 0x736744: 0x0  nop
    ctx->pc = 0x736744u;
    // NOP
label_736748:
    // 0x736748: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x736748u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73674c:
    // 0x73674c: 0x0  nop
    ctx->pc = 0x73674cu;
    // NOP
label_736750:
    // 0x736750: 0x4500000e  bc1f        . + 4 + (0xE << 2)
label_736754:
    if (ctx->pc == 0x736754u) {
        ctx->pc = 0x736754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736750u;
        // 0x736754: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x736758u;
        goto label_736758;
    }
    ctx->pc = 0x736750u;
    {
        const bool branch_taken_0x736750 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x736754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736750u;
        // 0x736754: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x736750) {
            ctx->pc = 0x73678Cu;
            goto label_73678c;
        }
    }
    ctx->pc = 0x736758u;
label_736758:
    // 0x736758: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x736758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_73675c:
    // 0x73675c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x73675cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_736760:
    // 0x736760: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x736760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_736764:
    // 0x736764: 0x0  nop
    ctx->pc = 0x736764u;
    // NOP
label_736768:
    // 0x736768: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x736768u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73676c:
    // 0x73676c: 0x0  nop
    ctx->pc = 0x73676cu;
    // NOP
label_736770:
    // 0x736770: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
label_736774:
    if (ctx->pc == 0x736774u) {
        ctx->pc = 0x736774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736770u;
        // 0x736774: 0xc6400080  lwc1        $f0, 0x80($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x736778u;
        goto label_736778;
    }
    ctx->pc = 0x736770u;
    {
        const bool branch_taken_0x736770 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x736770) {
            ctx->pc = 0x736774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x736770u;
            // 0x736774: 0xc6400080  lwc1        $f0, 0x80($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x736790u;
            goto label_736790;
        }
    }
    ctx->pc = 0x736778u;
label_736778:
    // 0x736778: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x736778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_73677c:
    // 0x73677c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x73677cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_736780:
    // 0x736780: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_736784:
    if (ctx->pc == 0x736784u) {
        ctx->pc = 0x736784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736780u;
        // 0x736784: 0x24022000  addiu       $v0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736788u;
        goto label_736788;
    }
    ctx->pc = 0x736780u;
    {
        const bool branch_taken_0x736780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x736784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736780u;
        // 0x736784: 0x24022000  addiu       $v0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736780) {
            ctx->pc = 0x73678Cu;
            goto label_73678c;
        }
    }
    ctx->pc = 0x736788u;
label_736788:
    // 0x736788: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x736788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
label_73678c:
    // 0x73678c: 0xc6400080  lwc1        $f0, 0x80($s2)
    ctx->pc = 0x73678cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_736790:
    // 0x736790: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x736790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_736794:
    // 0x736794: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x736794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
label_736798:
    // 0x736798: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x736798u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_73679c:
    // 0x73679c: 0x2a21024  and         $v0, $s5, $v0
    ctx->pc = 0x73679cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & GPR_U64(ctx, 2));
label_7367a0:
    // 0x7367a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7367a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7367a4:
    // 0x7367a4: 0x0  nop
    ctx->pc = 0x7367a4u;
    // NOP
label_7367a8:
    // 0x7367a8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_7367ac:
    if (ctx->pc == 0x7367ACu) {
        ctx->pc = 0x7367ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7367A8u;
        // 0x7367ac: 0x2b00b  movn        $s6, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7367B0u;
        goto label_7367b0;
    }
    ctx->pc = 0x7367A8u;
    {
        const bool branch_taken_0x7367a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7367ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7367A8u;
        // 0x7367ac: 0x2b00b  movn        $s6, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7367a8) {
            ctx->pc = 0x7367D0u;
            goto label_7367d0;
        }
    }
    ctx->pc = 0x7367B0u;
label_7367b0:
    // 0x7367b0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x7367b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7367b4:
    // 0x7367b4: 0x0  nop
    ctx->pc = 0x7367b4u;
    // NOP
label_7367b8:
    // 0x7367b8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_7367bc:
    if (ctx->pc == 0x7367BCu) {
        ctx->pc = 0x7367BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7367B8u;
        // 0x7367bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7367C0u;
        goto label_7367c0;
    }
    ctx->pc = 0x7367B8u;
    {
        const bool branch_taken_0x7367b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7367BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7367B8u;
        // 0x7367bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7367b8) {
            ctx->pc = 0x7367D4u;
            goto label_7367d4;
        }
    }
    ctx->pc = 0x7367C0u;
label_7367c0:
    // 0x7367c0: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x7367c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
label_7367c4:
    // 0x7367c4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7367c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7367c8:
    // 0x7367c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7367c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7367cc:
    // 0x7367cc: 0x2a2b824  and         $s7, $s5, $v0
    ctx->pc = 0x7367ccu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 21) & GPR_U64(ctx, 2));
label_7367d0:
    // 0x7367d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7367d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7367d4:
    // 0x7367d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7367d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7367d8:
    // 0x7367d8: 0xc1e84ae  jal         func_7A12B8
label_7367dc:
    if (ctx->pc == 0x7367DCu) {
        ctx->pc = 0x7367DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7367D8u;
        // 0x7367dc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7367E0u;
        goto label_7367e0;
    }
    ctx->pc = 0x7367D8u;
    SET_GPR_U32(ctx, 31, 0x7367E0u);
    ctx->pc = 0x7367DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7367D8u;
    // 0x7367dc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7367D8u, 0x7367E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7367E0u;
label_7367e0:
    // 0x7367e0: 0x8faf00b4  lw          $t7, 0xB4($sp)
    ctx->pc = 0x7367e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_7367e4:
    // 0x7367e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7367e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7367e8:
    // 0x7367e8: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x7367e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_7367ec:
    // 0x7367ec: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x7367ecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7367f0:
    // 0x7367f0: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x7367f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_7367f4:
    // 0x7367f4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x7367f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_7367f8:
    // 0x7367f8: 0x8faf00b0  lw          $t7, 0xB0($sp)
    ctx->pc = 0x7367f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_7367fc:
    // 0x7367fc: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x7367fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_736800:
    // 0x736800: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x736800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
label_736804:
    // 0x736804: 0x8faf00d4  lw          $t7, 0xD4($sp)
    ctx->pc = 0x736804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_736808:
    // 0x736808: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x736808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_73680c:
    // 0x73680c: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x73680cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_736810:
    // 0x736810: 0x8faf00b8  lw          $t7, 0xB8($sp)
    ctx->pc = 0x736810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_736814:
    // 0x736814: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x736814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_736818:
    // 0x736818: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x736818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
label_73681c:
    // 0x73681c: 0x8faf00bc  lw          $t7, 0xBC($sp)
    ctx->pc = 0x73681cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_736820:
    // 0x736820: 0x8fae0090  lw          $t6, 0x90($sp)
    ctx->pc = 0x736820u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_736824:
    // 0x736824: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x736824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_736828:
    // 0x736828: 0x8fac0094  lw          $t4, 0x94($sp)
    ctx->pc = 0x736828u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_73682c:
    // 0x73682c: 0x8fad009c  lw          $t5, 0x9C($sp)
    ctx->pc = 0x73682cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_736830:
    // 0x736830: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x736830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_736834:
    // 0x736834: 0x8faf00c4  lw          $t7, 0xC4($sp)
    ctx->pc = 0x736834u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_736838:
    // 0x736838: 0x8fa600ac  lw          $a2, 0xAC($sp)
    ctx->pc = 0x736838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_73683c:
    // 0x73683c: 0x8fa800d0  lw          $t0, 0xD0($sp)
    ctx->pc = 0x73683cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_736840:
    // 0x736840: 0x8faa00cc  lw          $t2, 0xCC($sp)
    ctx->pc = 0x736840u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_736844:
    // 0x736844: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x736844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_736848:
    // 0x736848: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x736848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73684c:
    // 0x73684c: 0x8fa70098  lw          $a3, 0x98($sp)
    ctx->pc = 0x73684cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_736850:
    // 0x736850: 0x8fa900a0  lw          $t1, 0xA0($sp)
    ctx->pc = 0x736850u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_736854:
    // 0x736854: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x736854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_736858:
    // 0x736858: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x736858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
label_73685c:
    // 0x73685c: 0xafb60038  sw          $s6, 0x38($sp)
    ctx->pc = 0x73685cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 22));
label_736860:
    // 0x736860: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x736860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
label_736864:
    // 0x736864: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x736864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_736868:
    // 0x736868: 0x40f809  jalr        $v0
label_73686c:
    if (ctx->pc == 0x73686Cu) {
        ctx->pc = 0x73686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736868u;
        // 0x73686c: 0xafaf0060  sw          $t7, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736870u;
        goto label_736870;
    }
    ctx->pc = 0x736868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x736870u);
        ctx->pc = 0x73686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736868u;
        // 0x73686c: 0xafaf0060  sw          $t7, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x736868u, 0x736870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x736870u;
label_736870:
    // 0x736870: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x736870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_736874:
    // 0x736874: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x736874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_736878:
    // 0x736878: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x736878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_73687c:
    // 0x73687c: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x73687cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_736880:
    // 0x736880: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x736880u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_736884:
    // 0x736884: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x736884u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_736888:
    // 0x736888: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x736888u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_73688c:
    // 0x73688c: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x73688cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_736890:
    // 0x736890: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x736890u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_736894:
    // 0x736894: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x736894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_736898:
    // 0x736898: 0xc7b50188  lwc1        $f21, 0x188($sp)
    ctx->pc = 0x736898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_73689c:
    // 0x73689c: 0xc7b40180  lwc1        $f20, 0x180($sp)
    ctx->pc = 0x73689cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7368a0:
    // 0x7368a0: 0x3e00008  jr          $ra
label_7368a4:
    if (ctx->pc == 0x7368A4u) {
        ctx->pc = 0x7368A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7368A0u;
        // 0x7368a4: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7368A8u;
        goto label_fallthrough_0x7368a0;
    }
    ctx->pc = 0x7368A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7368A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7368A0u;
        // 0x7368a4: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7368A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7368a0:
    ctx->pc = 0x7368A8u;
}
