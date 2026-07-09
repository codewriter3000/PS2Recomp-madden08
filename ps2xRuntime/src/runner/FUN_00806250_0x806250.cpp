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

// Function: FUN_00806250
// Address: 0x806250 - 0x8068f8
void FUN_00806250_0x806250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00806250_0x806250");
#endif

    switch (ctx->pc) {
        case 0x806250u: goto label_806250;
        case 0x806254u: goto label_806254;
        case 0x806258u: goto label_806258;
        case 0x80625cu: goto label_80625c;
        case 0x806260u: goto label_806260;
        case 0x806264u: goto label_806264;
        case 0x806268u: goto label_806268;
        case 0x80626cu: goto label_80626c;
        case 0x806270u: goto label_806270;
        case 0x806274u: goto label_806274;
        case 0x806278u: goto label_806278;
        case 0x80627cu: goto label_80627c;
        case 0x806280u: goto label_806280;
        case 0x806284u: goto label_806284;
        case 0x806288u: goto label_806288;
        case 0x80628cu: goto label_80628c;
        case 0x806290u: goto label_806290;
        case 0x806294u: goto label_806294;
        case 0x806298u: goto label_806298;
        case 0x80629cu: goto label_80629c;
        case 0x8062a0u: goto label_8062a0;
        case 0x8062a4u: goto label_8062a4;
        case 0x8062a8u: goto label_8062a8;
        case 0x8062acu: goto label_8062ac;
        case 0x8062b0u: goto label_8062b0;
        case 0x8062b4u: goto label_8062b4;
        case 0x8062b8u: goto label_8062b8;
        case 0x8062bcu: goto label_8062bc;
        case 0x8062c0u: goto label_8062c0;
        case 0x8062c4u: goto label_8062c4;
        case 0x8062c8u: goto label_8062c8;
        case 0x8062ccu: goto label_8062cc;
        case 0x8062d0u: goto label_8062d0;
        case 0x8062d4u: goto label_8062d4;
        case 0x8062d8u: goto label_8062d8;
        case 0x8062dcu: goto label_8062dc;
        case 0x8062e0u: goto label_8062e0;
        case 0x8062e4u: goto label_8062e4;
        case 0x8062e8u: goto label_8062e8;
        case 0x8062ecu: goto label_8062ec;
        case 0x8062f0u: goto label_8062f0;
        case 0x8062f4u: goto label_8062f4;
        case 0x8062f8u: goto label_8062f8;
        case 0x8062fcu: goto label_8062fc;
        case 0x806300u: goto label_806300;
        case 0x806304u: goto label_806304;
        case 0x806308u: goto label_806308;
        case 0x80630cu: goto label_80630c;
        case 0x806310u: goto label_806310;
        case 0x806314u: goto label_806314;
        case 0x806318u: goto label_806318;
        case 0x80631cu: goto label_80631c;
        case 0x806320u: goto label_806320;
        case 0x806324u: goto label_806324;
        case 0x806328u: goto label_806328;
        case 0x80632cu: goto label_80632c;
        case 0x806330u: goto label_806330;
        case 0x806334u: goto label_806334;
        case 0x806338u: goto label_806338;
        case 0x80633cu: goto label_80633c;
        case 0x806340u: goto label_806340;
        case 0x806344u: goto label_806344;
        case 0x806348u: goto label_806348;
        case 0x80634cu: goto label_80634c;
        case 0x806350u: goto label_806350;
        case 0x806354u: goto label_806354;
        case 0x806358u: goto label_806358;
        case 0x80635cu: goto label_80635c;
        case 0x806360u: goto label_806360;
        case 0x806364u: goto label_806364;
        case 0x806368u: goto label_806368;
        case 0x80636cu: goto label_80636c;
        case 0x806370u: goto label_806370;
        case 0x806374u: goto label_806374;
        case 0x806378u: goto label_806378;
        case 0x80637cu: goto label_80637c;
        case 0x806380u: goto label_806380;
        case 0x806384u: goto label_806384;
        case 0x806388u: goto label_806388;
        case 0x80638cu: goto label_80638c;
        case 0x806390u: goto label_806390;
        case 0x806394u: goto label_806394;
        case 0x806398u: goto label_806398;
        case 0x80639cu: goto label_80639c;
        case 0x8063a0u: goto label_8063a0;
        case 0x8063a4u: goto label_8063a4;
        case 0x8063a8u: goto label_8063a8;
        case 0x8063acu: goto label_8063ac;
        case 0x8063b0u: goto label_8063b0;
        case 0x8063b4u: goto label_8063b4;
        case 0x8063b8u: goto label_8063b8;
        case 0x8063bcu: goto label_8063bc;
        case 0x8063c0u: goto label_8063c0;
        case 0x8063c4u: goto label_8063c4;
        case 0x8063c8u: goto label_8063c8;
        case 0x8063ccu: goto label_8063cc;
        case 0x8063d0u: goto label_8063d0;
        case 0x8063d4u: goto label_8063d4;
        case 0x8063d8u: goto label_8063d8;
        case 0x8063dcu: goto label_8063dc;
        case 0x8063e0u: goto label_8063e0;
        case 0x8063e4u: goto label_8063e4;
        case 0x8063e8u: goto label_8063e8;
        case 0x8063ecu: goto label_8063ec;
        case 0x8063f0u: goto label_8063f0;
        case 0x8063f4u: goto label_8063f4;
        case 0x8063f8u: goto label_8063f8;
        case 0x8063fcu: goto label_8063fc;
        case 0x806400u: goto label_806400;
        case 0x806404u: goto label_806404;
        case 0x806408u: goto label_806408;
        case 0x80640cu: goto label_80640c;
        case 0x806410u: goto label_806410;
        case 0x806414u: goto label_806414;
        case 0x806418u: goto label_806418;
        case 0x80641cu: goto label_80641c;
        case 0x806420u: goto label_806420;
        case 0x806424u: goto label_806424;
        case 0x806428u: goto label_806428;
        case 0x80642cu: goto label_80642c;
        case 0x806430u: goto label_806430;
        case 0x806434u: goto label_806434;
        case 0x806438u: goto label_806438;
        case 0x80643cu: goto label_80643c;
        case 0x806440u: goto label_806440;
        case 0x806444u: goto label_806444;
        case 0x806448u: goto label_806448;
        case 0x80644cu: goto label_80644c;
        case 0x806450u: goto label_806450;
        case 0x806454u: goto label_806454;
        case 0x806458u: goto label_806458;
        case 0x80645cu: goto label_80645c;
        case 0x806460u: goto label_806460;
        case 0x806464u: goto label_806464;
        case 0x806468u: goto label_806468;
        case 0x80646cu: goto label_80646c;
        case 0x806470u: goto label_806470;
        case 0x806474u: goto label_806474;
        case 0x806478u: goto label_806478;
        case 0x80647cu: goto label_80647c;
        case 0x806480u: goto label_806480;
        case 0x806484u: goto label_806484;
        case 0x806488u: goto label_806488;
        case 0x80648cu: goto label_80648c;
        case 0x806490u: goto label_806490;
        case 0x806494u: goto label_806494;
        case 0x806498u: goto label_806498;
        case 0x80649cu: goto label_80649c;
        case 0x8064a0u: goto label_8064a0;
        case 0x8064a4u: goto label_8064a4;
        case 0x8064a8u: goto label_8064a8;
        case 0x8064acu: goto label_8064ac;
        case 0x8064b0u: goto label_8064b0;
        case 0x8064b4u: goto label_8064b4;
        case 0x8064b8u: goto label_8064b8;
        case 0x8064bcu: goto label_8064bc;
        case 0x8064c0u: goto label_8064c0;
        case 0x8064c4u: goto label_8064c4;
        case 0x8064c8u: goto label_8064c8;
        case 0x8064ccu: goto label_8064cc;
        case 0x8064d0u: goto label_8064d0;
        case 0x8064d4u: goto label_8064d4;
        case 0x8064d8u: goto label_8064d8;
        case 0x8064dcu: goto label_8064dc;
        case 0x8064e0u: goto label_8064e0;
        case 0x8064e4u: goto label_8064e4;
        case 0x8064e8u: goto label_8064e8;
        case 0x8064ecu: goto label_8064ec;
        case 0x8064f0u: goto label_8064f0;
        case 0x8064f4u: goto label_8064f4;
        case 0x8064f8u: goto label_8064f8;
        case 0x8064fcu: goto label_8064fc;
        case 0x806500u: goto label_806500;
        case 0x806504u: goto label_806504;
        case 0x806508u: goto label_806508;
        case 0x80650cu: goto label_80650c;
        case 0x806510u: goto label_806510;
        case 0x806514u: goto label_806514;
        case 0x806518u: goto label_806518;
        case 0x80651cu: goto label_80651c;
        case 0x806520u: goto label_806520;
        case 0x806524u: goto label_806524;
        case 0x806528u: goto label_806528;
        case 0x80652cu: goto label_80652c;
        case 0x806530u: goto label_806530;
        case 0x806534u: goto label_806534;
        case 0x806538u: goto label_806538;
        case 0x80653cu: goto label_80653c;
        case 0x806540u: goto label_806540;
        case 0x806544u: goto label_806544;
        case 0x806548u: goto label_806548;
        case 0x80654cu: goto label_80654c;
        case 0x806550u: goto label_806550;
        case 0x806554u: goto label_806554;
        case 0x806558u: goto label_806558;
        case 0x80655cu: goto label_80655c;
        case 0x806560u: goto label_806560;
        case 0x806564u: goto label_806564;
        case 0x806568u: goto label_806568;
        case 0x80656cu: goto label_80656c;
        case 0x806570u: goto label_806570;
        case 0x806574u: goto label_806574;
        case 0x806578u: goto label_806578;
        case 0x80657cu: goto label_80657c;
        case 0x806580u: goto label_806580;
        case 0x806584u: goto label_806584;
        case 0x806588u: goto label_806588;
        case 0x80658cu: goto label_80658c;
        case 0x806590u: goto label_806590;
        case 0x806594u: goto label_806594;
        case 0x806598u: goto label_806598;
        case 0x80659cu: goto label_80659c;
        case 0x8065a0u: goto label_8065a0;
        case 0x8065a4u: goto label_8065a4;
        case 0x8065a8u: goto label_8065a8;
        case 0x8065acu: goto label_8065ac;
        case 0x8065b0u: goto label_8065b0;
        case 0x8065b4u: goto label_8065b4;
        case 0x8065b8u: goto label_8065b8;
        case 0x8065bcu: goto label_8065bc;
        case 0x8065c0u: goto label_8065c0;
        case 0x8065c4u: goto label_8065c4;
        case 0x8065c8u: goto label_8065c8;
        case 0x8065ccu: goto label_8065cc;
        case 0x8065d0u: goto label_8065d0;
        case 0x8065d4u: goto label_8065d4;
        case 0x8065d8u: goto label_8065d8;
        case 0x8065dcu: goto label_8065dc;
        case 0x8065e0u: goto label_8065e0;
        case 0x8065e4u: goto label_8065e4;
        case 0x8065e8u: goto label_8065e8;
        case 0x8065ecu: goto label_8065ec;
        case 0x8065f0u: goto label_8065f0;
        case 0x8065f4u: goto label_8065f4;
        case 0x8065f8u: goto label_8065f8;
        case 0x8065fcu: goto label_8065fc;
        case 0x806600u: goto label_806600;
        case 0x806604u: goto label_806604;
        case 0x806608u: goto label_806608;
        case 0x80660cu: goto label_80660c;
        case 0x806610u: goto label_806610;
        case 0x806614u: goto label_806614;
        case 0x806618u: goto label_806618;
        case 0x80661cu: goto label_80661c;
        case 0x806620u: goto label_806620;
        case 0x806624u: goto label_806624;
        case 0x806628u: goto label_806628;
        case 0x80662cu: goto label_80662c;
        case 0x806630u: goto label_806630;
        case 0x806634u: goto label_806634;
        case 0x806638u: goto label_806638;
        case 0x80663cu: goto label_80663c;
        case 0x806640u: goto label_806640;
        case 0x806644u: goto label_806644;
        case 0x806648u: goto label_806648;
        case 0x80664cu: goto label_80664c;
        case 0x806650u: goto label_806650;
        case 0x806654u: goto label_806654;
        case 0x806658u: goto label_806658;
        case 0x80665cu: goto label_80665c;
        case 0x806660u: goto label_806660;
        case 0x806664u: goto label_806664;
        case 0x806668u: goto label_806668;
        case 0x80666cu: goto label_80666c;
        case 0x806670u: goto label_806670;
        case 0x806674u: goto label_806674;
        case 0x806678u: goto label_806678;
        case 0x80667cu: goto label_80667c;
        case 0x806680u: goto label_806680;
        case 0x806684u: goto label_806684;
        case 0x806688u: goto label_806688;
        case 0x80668cu: goto label_80668c;
        case 0x806690u: goto label_806690;
        case 0x806694u: goto label_806694;
        case 0x806698u: goto label_806698;
        case 0x80669cu: goto label_80669c;
        case 0x8066a0u: goto label_8066a0;
        case 0x8066a4u: goto label_8066a4;
        case 0x8066a8u: goto label_8066a8;
        case 0x8066acu: goto label_8066ac;
        case 0x8066b0u: goto label_8066b0;
        case 0x8066b4u: goto label_8066b4;
        case 0x8066b8u: goto label_8066b8;
        case 0x8066bcu: goto label_8066bc;
        case 0x8066c0u: goto label_8066c0;
        case 0x8066c4u: goto label_8066c4;
        case 0x8066c8u: goto label_8066c8;
        case 0x8066ccu: goto label_8066cc;
        case 0x8066d0u: goto label_8066d0;
        case 0x8066d4u: goto label_8066d4;
        case 0x8066d8u: goto label_8066d8;
        case 0x8066dcu: goto label_8066dc;
        case 0x8066e0u: goto label_8066e0;
        case 0x8066e4u: goto label_8066e4;
        case 0x8066e8u: goto label_8066e8;
        case 0x8066ecu: goto label_8066ec;
        case 0x8066f0u: goto label_8066f0;
        case 0x8066f4u: goto label_8066f4;
        case 0x8066f8u: goto label_8066f8;
        case 0x8066fcu: goto label_8066fc;
        case 0x806700u: goto label_806700;
        case 0x806704u: goto label_806704;
        case 0x806708u: goto label_806708;
        case 0x80670cu: goto label_80670c;
        case 0x806710u: goto label_806710;
        case 0x806714u: goto label_806714;
        case 0x806718u: goto label_806718;
        case 0x80671cu: goto label_80671c;
        case 0x806720u: goto label_806720;
        case 0x806724u: goto label_806724;
        case 0x806728u: goto label_806728;
        case 0x80672cu: goto label_80672c;
        case 0x806730u: goto label_806730;
        case 0x806734u: goto label_806734;
        case 0x806738u: goto label_806738;
        case 0x80673cu: goto label_80673c;
        case 0x806740u: goto label_806740;
        case 0x806744u: goto label_806744;
        case 0x806748u: goto label_806748;
        case 0x80674cu: goto label_80674c;
        case 0x806750u: goto label_806750;
        case 0x806754u: goto label_806754;
        case 0x806758u: goto label_806758;
        case 0x80675cu: goto label_80675c;
        case 0x806760u: goto label_806760;
        case 0x806764u: goto label_806764;
        case 0x806768u: goto label_806768;
        case 0x80676cu: goto label_80676c;
        case 0x806770u: goto label_806770;
        case 0x806774u: goto label_806774;
        case 0x806778u: goto label_806778;
        case 0x80677cu: goto label_80677c;
        case 0x806780u: goto label_806780;
        case 0x806784u: goto label_806784;
        case 0x806788u: goto label_806788;
        case 0x80678cu: goto label_80678c;
        case 0x806790u: goto label_806790;
        case 0x806794u: goto label_806794;
        case 0x806798u: goto label_806798;
        case 0x80679cu: goto label_80679c;
        case 0x8067a0u: goto label_8067a0;
        case 0x8067a4u: goto label_8067a4;
        case 0x8067a8u: goto label_8067a8;
        case 0x8067acu: goto label_8067ac;
        case 0x8067b0u: goto label_8067b0;
        case 0x8067b4u: goto label_8067b4;
        case 0x8067b8u: goto label_8067b8;
        case 0x8067bcu: goto label_8067bc;
        case 0x8067c0u: goto label_8067c0;
        case 0x8067c4u: goto label_8067c4;
        case 0x8067c8u: goto label_8067c8;
        case 0x8067ccu: goto label_8067cc;
        case 0x8067d0u: goto label_8067d0;
        case 0x8067d4u: goto label_8067d4;
        case 0x8067d8u: goto label_8067d8;
        case 0x8067dcu: goto label_8067dc;
        case 0x8067e0u: goto label_8067e0;
        case 0x8067e4u: goto label_8067e4;
        case 0x8067e8u: goto label_8067e8;
        case 0x8067ecu: goto label_8067ec;
        case 0x8067f0u: goto label_8067f0;
        case 0x8067f4u: goto label_8067f4;
        case 0x8067f8u: goto label_8067f8;
        case 0x8067fcu: goto label_8067fc;
        case 0x806800u: goto label_806800;
        case 0x806804u: goto label_806804;
        case 0x806808u: goto label_806808;
        case 0x80680cu: goto label_80680c;
        case 0x806810u: goto label_806810;
        case 0x806814u: goto label_806814;
        case 0x806818u: goto label_806818;
        case 0x80681cu: goto label_80681c;
        case 0x806820u: goto label_806820;
        case 0x806824u: goto label_806824;
        case 0x806828u: goto label_806828;
        case 0x80682cu: goto label_80682c;
        case 0x806830u: goto label_806830;
        case 0x806834u: goto label_806834;
        case 0x806838u: goto label_806838;
        case 0x80683cu: goto label_80683c;
        case 0x806840u: goto label_806840;
        case 0x806844u: goto label_806844;
        case 0x806848u: goto label_806848;
        case 0x80684cu: goto label_80684c;
        case 0x806850u: goto label_806850;
        case 0x806854u: goto label_806854;
        case 0x806858u: goto label_806858;
        case 0x80685cu: goto label_80685c;
        case 0x806860u: goto label_806860;
        case 0x806864u: goto label_806864;
        case 0x806868u: goto label_806868;
        case 0x80686cu: goto label_80686c;
        case 0x806870u: goto label_806870;
        case 0x806874u: goto label_806874;
        case 0x806878u: goto label_806878;
        case 0x80687cu: goto label_80687c;
        case 0x806880u: goto label_806880;
        case 0x806884u: goto label_806884;
        case 0x806888u: goto label_806888;
        case 0x80688cu: goto label_80688c;
        case 0x806890u: goto label_806890;
        case 0x806894u: goto label_806894;
        case 0x806898u: goto label_806898;
        case 0x80689cu: goto label_80689c;
        case 0x8068a0u: goto label_8068a0;
        case 0x8068a4u: goto label_8068a4;
        case 0x8068a8u: goto label_8068a8;
        case 0x8068acu: goto label_8068ac;
        case 0x8068b0u: goto label_8068b0;
        case 0x8068b4u: goto label_8068b4;
        case 0x8068b8u: goto label_8068b8;
        case 0x8068bcu: goto label_8068bc;
        case 0x8068c0u: goto label_8068c0;
        case 0x8068c4u: goto label_8068c4;
        case 0x8068c8u: goto label_8068c8;
        case 0x8068ccu: goto label_8068cc;
        case 0x8068d0u: goto label_8068d0;
        case 0x8068d4u: goto label_8068d4;
        case 0x8068d8u: goto label_8068d8;
        case 0x8068dcu: goto label_8068dc;
        case 0x8068e0u: goto label_8068e0;
        case 0x8068e4u: goto label_8068e4;
        case 0x8068e8u: goto label_8068e8;
        case 0x8068ecu: goto label_8068ec;
        case 0x8068f0u: goto label_8068f0;
        case 0x8068f4u: goto label_8068f4;
        default: break;
    }

    ctx->pc = 0x806250u;

label_806250:
    // 0x806250: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x806250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_806254:
    // 0x806254: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x806254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_806258:
    // 0x806258: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x806258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_80625c:
    // 0x80625c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x80625cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_806260:
    // 0x806260: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x806260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_806264:
    // 0x806264: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x806264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_806268:
    // 0x806268: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x806268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_80626c:
    // 0x80626c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x80626cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_806270:
    // 0x806270: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x806270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_806274:
    // 0x806274: 0x311600ff  andi        $s6, $t0, 0xFF
    ctx->pc = 0x806274u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_806278:
    // 0x806278: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x806278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_80627c:
    // 0x80627c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x80627cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_806280:
    // 0x806280: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x806280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_806284:
    // 0x806284: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x806284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_806288:
    // 0x806288: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x806288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_80628c:
    // 0x80628c: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
label_806290:
    if (ctx->pc == 0x806290u) {
        ctx->pc = 0x806290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80628Cu;
        // 0x806290: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806294u;
        goto label_806294;
    }
    ctx->pc = 0x80628Cu;
    {
        const bool branch_taken_0x80628c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x806290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80628Cu;
        // 0x806290: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80628c) {
            ctx->pc = 0x8062A0u;
            goto label_8062a0;
        }
    }
    ctx->pc = 0x806294u;
label_806294:
    // 0x806294: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x806294u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_806298:
    // 0x806298: 0x1000018b  b           . + 4 + (0x18B << 2)
label_80629c:
    if (ctx->pc == 0x80629Cu) {
        ctx->pc = 0x80629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806298u;
        // 0x80629c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8062A0u;
        goto label_8062a0;
    }
    ctx->pc = 0x806298u;
    {
        const bool branch_taken_0x806298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806298u;
        // 0x80629c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806298) {
            ctx->pc = 0x8068C8u;
            goto label_8068c8;
        }
    }
    ctx->pc = 0x8062A0u;
label_8062a0:
    // 0x8062a0: 0x12c0000d  beqz        $s6, . + 4 + (0xD << 2)
label_8062a4:
    if (ctx->pc == 0x8062A4u) {
        ctx->pc = 0x8062A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8062A0u;
        // 0x8062a4: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8062A8u;
        goto label_8062a8;
    }
    ctx->pc = 0x8062A0u;
    {
        const bool branch_taken_0x8062a0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x8062A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8062A0u;
        // 0x8062a4: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8062a0) {
            ctx->pc = 0x8062D8u;
            goto label_8062d8;
        }
    }
    ctx->pc = 0x8062A8u;
label_8062a8:
    // 0x8062a8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8062a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8062ac:
    // 0x8062ac: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x8062acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
label_8062b0:
    // 0x8062b0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x8062b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_8062b4:
    // 0x8062b4: 0x14400184  bnez        $v0, . + 4 + (0x184 << 2)
label_8062b8:
    if (ctx->pc == 0x8062B8u) {
        ctx->pc = 0x8062B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8062B4u;
        // 0x8062b8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8062BCu;
        goto label_8062bc;
    }
    ctx->pc = 0x8062B4u;
    {
        const bool branch_taken_0x8062b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8062B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8062B4u;
        // 0x8062b8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8062b4) {
            ctx->pc = 0x8068C8u;
            goto label_8068c8;
        }
    }
    ctx->pc = 0x8062BCu;
label_8062bc:
    // 0x8062bc: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x8062bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_8062c0:
    // 0x8062c0: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x8062c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
label_8062c4:
    // 0x8062c4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x8062c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_8062c8:
    // 0x8062c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_8062cc:
    if (ctx->pc == 0x8062CCu) {
        ctx->pc = 0x8062CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8062C8u;
        // 0x8062cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8062D0u;
        goto label_8062d0;
    }
    ctx->pc = 0x8062C8u;
    {
        const bool branch_taken_0x8062c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8062CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8062C8u;
        // 0x8062cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8062c8) {
            ctx->pc = 0x8062DCu;
            goto label_8062dc;
        }
    }
    ctx->pc = 0x8062D0u;
label_8062d0:
    // 0x8062d0: 0x1000017d  b           . + 4 + (0x17D << 2)
label_8062d4:
    if (ctx->pc == 0x8062D4u) {
        ctx->pc = 0x8062D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8062D0u;
        // 0x8062d4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8062D8u;
        goto label_8062d8;
    }
    ctx->pc = 0x8062D0u;
    {
        const bool branch_taken_0x8062d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8062D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8062D0u;
        // 0x8062d4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8062d0) {
            ctx->pc = 0x8068C8u;
            goto label_8068c8;
        }
    }
    ctx->pc = 0x8062D8u;
label_8062d8:
    // 0x8062d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x8062d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8062dc:
    // 0x8062dc: 0xc2012a4  jal         func_804A90
label_8062e0:
    if (ctx->pc == 0x8062E0u) {
        ctx->pc = 0x8062E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8062DCu;
        // 0x8062e0: 0x2484d640  addiu       $a0, $a0, -0x29C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8062E4u;
        goto label_8062e4;
    }
    ctx->pc = 0x8062DCu;
    SET_GPR_U32(ctx, 31, 0x8062E4u);
    ctx->pc = 0x8062E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8062DCu;
    // 0x8062e0: 0x2484d640  addiu       $a0, $a0, -0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x8062DCu, 0x8062E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8062E4u;
label_8062e4:
    // 0x8062e4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x8062e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8062e8:
    // 0x8062e8: 0x16800177  bnez        $s4, . + 4 + (0x177 << 2)
label_8062ec:
    if (ctx->pc == 0x8062ECu) {
        ctx->pc = 0x8062ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8062E8u;
        // 0x8062ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8062F0u;
        goto label_8062f0;
    }
    ctx->pc = 0x8062E8u;
    {
        const bool branch_taken_0x8062e8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x8062ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8062E8u;
        // 0x8062ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8062e8) {
            ctx->pc = 0x8068C8u;
            goto label_8068c8;
        }
    }
    ctx->pc = 0x8062F0u;
label_8062f0:
    // 0x8062f0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8062f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8062f4:
    // 0x8062f4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x8062f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_8062f8:
    // 0x8062f8: 0xfc400008  sd          $zero, 0x8($v0)
    ctx->pc = 0x8062f8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 0));
label_8062fc:
    // 0x8062fc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x8062fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806300:
    // 0x806300: 0xfc600018  sd          $zero, 0x18($v1)
    ctx->pc = 0x806300u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 0));
label_806304:
    // 0x806304: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x806304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_806308:
    // 0x806308: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x806308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_80630c:
    // 0x80630c: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
label_806310:
    if (ctx->pc == 0x806310u) {
        ctx->pc = 0x806310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80630Cu;
        // 0x806310: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806314u;
        goto label_806314;
    }
    ctx->pc = 0x80630Cu;
    {
        const bool branch_taken_0x80630c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x806310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80630Cu;
        // 0x806310: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80630c) {
            ctx->pc = 0x806470u;
            goto label_806470;
        }
    }
    ctx->pc = 0x806314u;
label_806314:
    // 0x806314: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x806314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_806318:
    // 0x806318: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x806318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_80631c:
    // 0x80631c: 0x24421bf0  addiu       $v0, $v0, 0x1BF0
    ctx->pc = 0x80631cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7152));
label_806320:
    // 0x806320: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x806320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_806324:
    // 0x806324: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x806324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_806328:
    // 0x806328: 0x800008  jr          $a0
label_80632c:
    if (ctx->pc == 0x80632Cu) {
        ctx->pc = 0x806330u;
        goto label_806330;
    }
    ctx->pc = 0x806328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x806330u: goto label_806330;
            case 0x8063A0u: goto label_8063a0;
            case 0x806430u: goto label_806430;
            case 0x806470u: goto label_806470;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x806328u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x806330u;
label_806330:
    // 0x806330: 0x16c0001b  bnez        $s6, . + 4 + (0x1B << 2)
label_806334:
    if (ctx->pc == 0x806334u) {
        ctx->pc = 0x806338u;
        goto label_806338;
    }
    ctx->pc = 0x806330u;
    {
        const bool branch_taken_0x806330 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x806330) {
            ctx->pc = 0x8063A0u;
            goto label_8063a0;
        }
    }
    ctx->pc = 0x806338u;
label_806338:
    // 0x806338: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x806338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_80633c:
    // 0x80633c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_806340:
    if (ctx->pc == 0x806340u) {
        ctx->pc = 0x806340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80633Cu;
        // 0x806340: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806344u;
        goto label_806344;
    }
    ctx->pc = 0x80633Cu;
    {
        const bool branch_taken_0x80633c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80633c) {
            ctx->pc = 0x806340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80633Cu;
            // 0x806340: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80635Cu;
            goto label_80635c;
        }
    }
    ctx->pc = 0x806344u;
label_806344:
    // 0x806344: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x806344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_806348:
    // 0x806348: 0xc1eb99e  jal         func_7AE678
label_80634c:
    if (ctx->pc == 0x80634Cu) {
        ctx->pc = 0x80634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806348u;
        // 0x80634c: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806350u;
        goto label_806350;
    }
    ctx->pc = 0x806348u;
    SET_GPR_U32(ctx, 31, 0x806350u);
    ctx->pc = 0x80634Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806348u;
    // 0x80634c: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x806348u, 0x806350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806350u;
label_806350:
    // 0x806350: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x806350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_806354:
    // 0x806354: 0x10000003  b           . + 4 + (0x3 << 2)
label_806358:
    if (ctx->pc == 0x806358u) {
        ctx->pc = 0x806358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806354u;
        // 0x806358: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80635Cu;
        goto label_80635c;
    }
    ctx->pc = 0x806354u;
    {
        const bool branch_taken_0x806354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806354u;
        // 0x806358: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806354) {
            ctx->pc = 0x806364u;
            goto label_806364;
        }
    }
    ctx->pc = 0x80635Cu;
label_80635c:
    // 0x80635c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x80635cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_806360:
    // 0x806360: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x806360u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_806364:
    // 0x806364: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x806364u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806368:
    // 0x806368: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x806368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_80636c:
    // 0x80636c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x80636cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_806370:
    // 0x806370: 0xc1fdd66  jal         func_7F7598
label_806374:
    if (ctx->pc == 0x806374u) {
        ctx->pc = 0x806374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806370u;
        // 0x806374: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806378u;
        goto label_806378;
    }
    ctx->pc = 0x806370u;
    SET_GPR_U32(ctx, 31, 0x806378u);
    ctx->pc = 0x806374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806370u;
    // 0x806374: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x806370u, 0x806378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806378u;
label_806378:
    // 0x806378: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x806378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80637c:
    // 0x80637c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x80637cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_806380:
    // 0x806380: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x806380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_806384:
    // 0x806384: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x806384u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_806388:
    // 0x806388: 0xc1eb55c  jal         func_7AD570
label_80638c:
    if (ctx->pc == 0x80638Cu) {
        ctx->pc = 0x80638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806388u;
        // 0x80638c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806390u;
        goto label_806390;
    }
    ctx->pc = 0x806388u;
    SET_GPR_U32(ctx, 31, 0x806390u);
    ctx->pc = 0x80638Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806388u;
    // 0x80638c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x806388u, 0x806390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806390u;
label_806390:
    // 0x806390: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x806390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806394:
    // 0x806394: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x806394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_806398:
    // 0x806398: 0x10000048  b           . + 4 + (0x48 << 2)
label_80639c:
    if (ctx->pc == 0x80639Cu) {
        ctx->pc = 0x80639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806398u;
        // 0x80639c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8063A0u;
        goto label_8063a0;
    }
    ctx->pc = 0x806398u;
    {
        const bool branch_taken_0x806398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806398u;
        // 0x80639c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806398) {
            ctx->pc = 0x8064BCu;
            goto label_8064bc;
        }
    }
    ctx->pc = 0x8063A0u;
label_8063a0:
    // 0x8063a0: 0x1260001f  beqz        $s3, . + 4 + (0x1F << 2)
label_8063a4:
    if (ctx->pc == 0x8063A4u) {
        ctx->pc = 0x8063A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8063A0u;
        // 0x8063a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8063A8u;
        goto label_8063a8;
    }
    ctx->pc = 0x8063A0u;
    {
        const bool branch_taken_0x8063a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x8063A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8063A0u;
        // 0x8063a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8063a0) {
            ctx->pc = 0x806420u;
            goto label_806420;
        }
    }
    ctx->pc = 0x8063A8u;
label_8063a8:
    // 0x8063a8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x8063a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_8063ac:
    // 0x8063ac: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x8063acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_8063b0:
    // 0x8063b0: 0x7383e  dsrl32      $a3, $a3, 0
    ctx->pc = 0x8063b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 0));
label_8063b4:
    // 0x8063b4: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x8063b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_8063b8:
    // 0x8063b8: 0x24170006  addiu       $s7, $zero, 0x6
    ctx->pc = 0x8063b8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_8063bc:
    // 0x8063bc: 0x0  nop
    ctx->pc = 0x8063bcu;
    // NOP
label_8063c0:
    // 0x8063c0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x8063c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_8063c4:
    // 0x8063c4: 0xde450008  ld          $a1, 0x8($s2)
    ctx->pc = 0x8063c4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 18), 8)));
label_8063c8:
    // 0x8063c8: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x8063c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_8063cc:
    // 0x8063cc: 0x5103f  dsra32      $v0, $a1, 0
    ctx->pc = 0x8063ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 5) >> (32 + 0));
label_8063d0:
    // 0x8063d0: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
label_8063d4:
    if (ctx->pc == 0x8063D4u) {
        ctx->pc = 0x8063D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8063D0u;
        // 0x8063d4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8063D8u;
        goto label_8063d8;
    }
    ctx->pc = 0x8063D0u;
    {
        const bool branch_taken_0x8063d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8063d0) {
            ctx->pc = 0x8063D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8063D0u;
            // 0x8063d4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806414u;
            goto label_806414;
        }
    }
    ctx->pc = 0x8063D8u;
label_8063d8:
    // 0x8063d8: 0xa72824  and         $a1, $a1, $a3
    ctx->pc = 0x8063d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
label_8063dc:
    // 0x8063dc: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x8063dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
label_8063e0:
    // 0x8063e0: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x8063e0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_8063e4:
    // 0x8063e4: 0xc20352c  jal         func_80D4B0
label_8063e8:
    if (ctx->pc == 0x8063E8u) {
        ctx->pc = 0x8063ECu;
        goto label_8063ec;
    }
    ctx->pc = 0x8063E4u;
    SET_GPR_U32(ctx, 31, 0x8063ECu);
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x8063E4u, 0x8063ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8063ECu;
label_8063ec:
    // 0x8063ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8063ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8063f0:
    // 0x8063f0: 0x109500fd  beq         $a0, $s5, . + 4 + (0xFD << 2)
label_8063f4:
    if (ctx->pc == 0x8063F4u) {
        ctx->pc = 0x8063F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8063F0u;
        // 0x8063f4: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8063F8u;
        goto label_8063f8;
    }
    ctx->pc = 0x8063F0u;
    {
        const bool branch_taken_0x8063f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        ctx->pc = 0x8063F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8063F0u;
        // 0x8063f4: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8063f0) {
            ctx->pc = 0x8067E8u;
            goto label_8067e8;
        }
    }
    ctx->pc = 0x8063F8u;
label_8063f8:
    // 0x8063f8: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x8063f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
label_8063fc:
    // 0x8063fc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x8063fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806400:
    // 0x806400: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x806400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_806404:
    // 0x806404: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x806404u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
label_806408:
    // 0x806408: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x806408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80640c:
    // 0x80640c: 0x10000004  b           . + 4 + (0x4 << 2)
label_806410:
    if (ctx->pc == 0x806410u) {
        ctx->pc = 0x806410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80640Cu;
        // 0x806410: 0xac770000  sw          $s7, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806414u;
        goto label_806414;
    }
    ctx->pc = 0x80640Cu;
    {
        const bool branch_taken_0x80640c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80640Cu;
        // 0x806410: 0xac770000  sw          $s7, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80640c) {
            ctx->pc = 0x806420u;
            goto label_806420;
        }
    }
    ctx->pc = 0x806414u;
label_806414:
    // 0x806414: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x806414u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_806418:
    // 0x806418: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
label_80641c:
    if (ctx->pc == 0x80641Cu) {
        ctx->pc = 0x80641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806418u;
        // 0x80641c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806420u;
        goto label_806420;
    }
    ctx->pc = 0x806418u;
    {
        const bool branch_taken_0x806418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806418u;
        // 0x80641c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806418) {
            ctx->pc = 0x8063C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8063c0;
        }
    }
    ctx->pc = 0x806420u;
label_806420:
    // 0x806420: 0x213182b  sltu        $v1, $s0, $s3
    ctx->pc = 0x806420u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_806424:
    // 0x806424: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x806424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_806428:
    // 0x806428: 0x10000024  b           . + 4 + (0x24 << 2)
label_80642c:
    if (ctx->pc == 0x80642Cu) {
        ctx->pc = 0x80642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806428u;
        // 0x80642c: 0x43a00a  movz        $s4, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806430u;
        goto label_806430;
    }
    ctx->pc = 0x806428u;
    {
        const bool branch_taken_0x806428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806428u;
        // 0x80642c: 0x43a00a  movz        $s4, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806428) {
            ctx->pc = 0x8064BCu;
            goto label_8064bc;
        }
    }
    ctx->pc = 0x806430u;
label_806430:
    // 0x806430: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x806430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806434:
    // 0x806434: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x806434u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_806438:
    // 0x806438: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x806438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_80643c:
    // 0x80643c: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x80643cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_806440:
    // 0x806440: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x806440u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_806444:
    // 0x806444: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x806444u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_806448:
    // 0x806448: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x806448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80644c:
    // 0x80644c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x80644cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_806450:
    // 0x806450: 0xc201894  jal         func_806250
label_806454:
    if (ctx->pc == 0x806454u) {
        ctx->pc = 0x806454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806450u;
        // 0x806454: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806458u;
        goto label_806458;
    }
    ctx->pc = 0x806450u;
    SET_GPR_U32(ctx, 31, 0x806458u);
    ctx->pc = 0x806454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806450u;
    // 0x806454: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806250u;
    goto label_806250;
    ctx->pc = 0x806458u;
label_806458:
    // 0x806458: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x806458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80645c:
    // 0x80645c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x80645cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_806460:
    // 0x806460: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x806460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_806464:
    // 0x806464: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x806464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_806468:
    // 0x806468: 0x10000014  b           . + 4 + (0x14 << 2)
label_80646c:
    if (ctx->pc == 0x80646Cu) {
        ctx->pc = 0x80646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806468u;
        // 0x80646c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806470u;
        goto label_806470;
    }
    ctx->pc = 0x806468u;
    {
        const bool branch_taken_0x806468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806468u;
        // 0x80646c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806468) {
            ctx->pc = 0x8064BCu;
            goto label_8064bc;
        }
    }
    ctx->pc = 0x806470u;
label_806470:
    // 0x806470: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x806470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806474:
    // 0x806474: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x806474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_806478:
    // 0x806478: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x806478u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_80647c:
    // 0x80647c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x80647cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_806480:
    // 0x806480: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x806480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
label_806484:
    // 0x806484: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x806484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_806488:
    // 0x806488: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_80648c:
    if (ctx->pc == 0x80648Cu) {
        ctx->pc = 0x80648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806488u;
        // 0x80648c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806490u;
        goto label_806490;
    }
    ctx->pc = 0x806488u;
    {
        const bool branch_taken_0x806488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x806488) {
            ctx->pc = 0x80648Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806488u;
            // 0x80648c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8064A0u;
            goto label_8064a0;
        }
    }
    ctx->pc = 0x806490u;
label_806490:
    // 0x806490: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x806490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806494:
    // 0x806494: 0xde420008  ld          $v0, 0x8($s2)
    ctx->pc = 0x806494u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 8)));
label_806498:
    // 0x806498: 0x10000007  b           . + 4 + (0x7 << 2)
label_80649c:
    if (ctx->pc == 0x80649Cu) {
        ctx->pc = 0x80649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806498u;
        // 0x80649c: 0xfc620008  sd          $v0, 0x8($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8064A0u;
        goto label_8064a0;
    }
    ctx->pc = 0x806498u;
    {
        const bool branch_taken_0x806498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806498u;
        // 0x80649c: 0xfc620008  sd          $v0, 0x8($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806498) {
            ctx->pc = 0x8064B8u;
            goto label_8064b8;
        }
    }
    ctx->pc = 0x8064A0u;
label_8064a0:
    // 0x8064a0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x8064a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_8064a4:
    // 0x8064a4: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x8064a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_8064a8:
    // 0x8064a8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x8064a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_8064ac:
    // 0x8064ac: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x8064acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_8064b0:
    // 0x8064b0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x8064b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_8064b4:
    // 0x8064b4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x8064b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_8064b8:
    // 0x8064b8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x8064b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8064bc:
    // 0x8064bc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8064bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8064c0:
    // 0x8064c0: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x8064c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_8064c4:
    // 0x8064c4: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x8064c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
label_8064c8:
    // 0x8064c8: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x8064c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_8064cc:
    // 0x8064cc: 0x50800096  beql        $a0, $zero, . + 4 + (0x96 << 2)
label_8064d0:
    if (ctx->pc == 0x8064D0u) {
        ctx->pc = 0x8064D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8064CCu;
        // 0x8064d0: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8064D4u;
        goto label_8064d4;
    }
    ctx->pc = 0x8064CCu;
    {
        const bool branch_taken_0x8064cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8064cc) {
            ctx->pc = 0x8064D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8064CCu;
            // 0x8064d0: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806728u;
            goto label_806728;
        }
    }
    ctx->pc = 0x8064D4u;
label_8064d4:
    // 0x8064d4: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x8064d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_8064d8:
    // 0x8064d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8064d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8064dc:
    // 0x8064dc: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x8064dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_8064e0:
    // 0x8064e0: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
label_8064e4:
    if (ctx->pc == 0x8064E4u) {
        ctx->pc = 0x8064E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8064E0u;
        // 0x8064e4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8064E8u;
        goto label_8064e8;
    }
    ctx->pc = 0x8064E0u;
    {
        const bool branch_taken_0x8064e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8064E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8064E0u;
        // 0x8064e4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8064e0) {
            ctx->pc = 0x8066E0u;
            goto label_8066e0;
        }
    }
    ctx->pc = 0x8064E8u;
label_8064e8:
    // 0x8064e8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x8064e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_8064ec:
    // 0x8064ec: 0x24421c30  addiu       $v0, $v0, 0x1C30
    ctx->pc = 0x8064ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7216));
label_8064f0:
    // 0x8064f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8064f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_8064f4:
    // 0x8064f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x8064f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_8064f8:
    // 0x8064f8: 0x800008  jr          $a0
label_8064fc:
    if (ctx->pc == 0x8064FCu) {
        ctx->pc = 0x806500u;
        goto label_806500;
    }
    ctx->pc = 0x8064F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8064F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x806500u;
label_806500:
    // 0x806500: 0x16c0008d  bnez        $s6, . + 4 + (0x8D << 2)
label_806504:
    if (ctx->pc == 0x806504u) {
        ctx->pc = 0x806504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806500u;
        // 0x806504: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806508u;
        goto label_806508;
    }
    ctx->pc = 0x806500u;
    {
        const bool branch_taken_0x806500 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x806504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806500u;
        // 0x806504: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806500) {
            ctx->pc = 0x806738u;
            goto label_806738;
        }
    }
    ctx->pc = 0x806508u;
label_806508:
    // 0x806508: 0x54a00007  bnel        $a1, $zero, . + 4 + (0x7 << 2)
label_80650c:
    if (ctx->pc == 0x80650Cu) {
        ctx->pc = 0x80650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806508u;
        // 0x80650c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806510u;
        goto label_806510;
    }
    ctx->pc = 0x806508u;
    {
        const bool branch_taken_0x806508 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x806508) {
            ctx->pc = 0x80650Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806508u;
            // 0x80650c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806528u;
            goto label_806528;
        }
    }
    ctx->pc = 0x806510u;
label_806510:
    // 0x806510: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x806510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_806514:
    // 0x806514: 0xc1eb99e  jal         func_7AE678
label_806518:
    if (ctx->pc == 0x806518u) {
        ctx->pc = 0x806518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806514u;
        // 0x806518: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80651Cu;
        goto label_80651c;
    }
    ctx->pc = 0x806514u;
    SET_GPR_U32(ctx, 31, 0x80651Cu);
    ctx->pc = 0x806518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806514u;
    // 0x806518: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x806514u, 0x80651Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80651Cu;
label_80651c:
    // 0x80651c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80651cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_806520:
    // 0x806520: 0x10000003  b           . + 4 + (0x3 << 2)
label_806524:
    if (ctx->pc == 0x806524u) {
        ctx->pc = 0x806524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806520u;
        // 0x806524: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806528u;
        goto label_806528;
    }
    ctx->pc = 0x806520u;
    {
        const bool branch_taken_0x806520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806520u;
        // 0x806524: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806520) {
            ctx->pc = 0x806530u;
            goto label_806530;
        }
    }
    ctx->pc = 0x806528u;
label_806528:
    // 0x806528: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x806528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80652c:
    // 0x80652c: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x80652cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_806530:
    // 0x806530: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x806530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806534:
    // 0x806534: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x806534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_806538:
    // 0x806538: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x806538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_80653c:
    // 0x80653c: 0xc1fdd66  jal         func_7F7598
label_806540:
    if (ctx->pc == 0x806540u) {
        ctx->pc = 0x806540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80653Cu;
        // 0x806540: 0x24c60018  addiu       $a2, $a2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806544u;
        goto label_806544;
    }
    ctx->pc = 0x80653Cu;
    SET_GPR_U32(ctx, 31, 0x806544u);
    ctx->pc = 0x806540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80653Cu;
    // 0x806540: 0x24c60018  addiu       $a2, $a2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x80653Cu, 0x806544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806544u;
label_806544:
    // 0x806544: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x806544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806548:
    // 0x806548: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x806548u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80654c:
    // 0x80654c: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x80654cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_806550:
    // 0x806550: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x806550u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_806554:
    // 0x806554: 0xc1eb55c  jal         func_7AD570
label_806558:
    if (ctx->pc == 0x806558u) {
        ctx->pc = 0x806558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806554u;
        // 0x806558: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80655Cu;
        goto label_80655c;
    }
    ctx->pc = 0x806554u;
    SET_GPR_U32(ctx, 31, 0x80655Cu);
    ctx->pc = 0x806558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806554u;
    // 0x806558: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x806554u, 0x80655Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80655Cu;
label_80655c:
    // 0x80655c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x80655cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_806560:
    // 0x806560: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x806560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806564:
    // 0x806564: 0x10000073  b           . + 4 + (0x73 << 2)
label_806568:
    if (ctx->pc == 0x806568u) {
        ctx->pc = 0x806568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806564u;
        // 0x806568: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80656Cu;
        goto label_80656c;
    }
    ctx->pc = 0x806564u;
    {
        const bool branch_taken_0x806564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806564u;
        // 0x806568: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806564) {
            ctx->pc = 0x806734u;
            goto label_806734;
        }
    }
    ctx->pc = 0x80656Cu;
label_80656c:
    // 0x80656c: 0x1260004a  beqz        $s3, . + 4 + (0x4A << 2)
label_806570:
    if (ctx->pc == 0x806570u) {
        ctx->pc = 0x806570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80656Cu;
        // 0x806570: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806574u;
        goto label_806574;
    }
    ctx->pc = 0x80656Cu;
    {
        const bool branch_taken_0x80656c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x806570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80656Cu;
        // 0x806570: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80656c) {
            ctx->pc = 0x806698u;
            goto label_806698;
        }
    }
    ctx->pc = 0x806574u;
label_806574:
    // 0x806574: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x806574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_806578:
    // 0x806578: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x806578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_80657c:
    // 0x80657c: 0xde460018  ld          $a2, 0x18($s2)
    ctx->pc = 0x80657cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 18), 24)));
label_806580:
    // 0x806580: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x806580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_806584:
    // 0x806584: 0x6103f  dsra32      $v0, $a2, 0
    ctx->pc = 0x806584u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 6) >> (32 + 0));
label_806588:
    // 0x806588: 0x54430040  bnel        $v0, $v1, . + 4 + (0x40 << 2)
label_80658c:
    if (ctx->pc == 0x80658Cu) {
        ctx->pc = 0x80658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806588u;
        // 0x80658c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806590u;
        goto label_806590;
    }
    ctx->pc = 0x806588u;
    {
        const bool branch_taken_0x806588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x806588) {
            ctx->pc = 0x80658Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806588u;
            // 0x80658c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80668Cu;
            goto label_80668c;
        }
    }
    ctx->pc = 0x806590u;
label_806590:
    // 0x806590: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x806590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_806594:
    // 0x806594: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x806594u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
label_806598:
    // 0x806598: 0xc52824  and         $a1, $a2, $a1
    ctx->pc = 0x806598u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
label_80659c:
    // 0x80659c: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x80659cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
label_8065a0:
    // 0x8065a0: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x8065a0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_8065a4:
    // 0x8065a4: 0xc20352c  jal         func_80D4B0
label_8065a8:
    if (ctx->pc == 0x8065A8u) {
        ctx->pc = 0x8065ACu;
        goto label_8065ac;
    }
    ctx->pc = 0x8065A4u;
    SET_GPR_U32(ctx, 31, 0x8065ACu);
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x8065A4u, 0x8065ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8065ACu;
label_8065ac:
    // 0x8065ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8065acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8065b0:
    // 0x8065b0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x8065b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_8065b4:
    // 0x8065b4: 0x1082008c  beq         $a0, $v0, . + 4 + (0x8C << 2)
label_8065b8:
    if (ctx->pc == 0x8065B8u) {
        ctx->pc = 0x8065B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8065B4u;
        // 0x8065b8: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8065BCu;
        goto label_8065bc;
    }
    ctx->pc = 0x8065B4u;
    {
        const bool branch_taken_0x8065b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x8065B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8065B4u;
        // 0x8065b8: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8065b4) {
            ctx->pc = 0x8067E8u;
            goto label_8067e8;
        }
    }
    ctx->pc = 0x8065BCu;
label_8065bc:
    // 0x8065bc: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x8065bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
label_8065c0:
    // 0x8065c0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x8065c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8065c4:
    // 0x8065c4: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x8065c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_8065c8:
    // 0x8065c8: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x8065c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_8065cc:
    // 0x8065cc: 0xfc860018  sd          $a2, 0x18($a0)
    ctx->pc = 0x8065ccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 6));
label_8065d0:
    // 0x8065d0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8065d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8065d4:
    // 0x8065d4: 0xac470010  sw          $a3, 0x10($v0)
    ctx->pc = 0x8065d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 7));
label_8065d8:
    // 0x8065d8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x8065d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8065dc:
    // 0x8065dc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8065dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_8065e0:
    // 0x8065e0: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x8065e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_8065e4:
    // 0x8065e4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_8065e8:
    if (ctx->pc == 0x8065E8u) {
        ctx->pc = 0x8065E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8065E4u;
        // 0x8065e8: 0x3c030003  lui         $v1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8065ECu;
        goto label_8065ec;
    }
    ctx->pc = 0x8065E4u;
    {
        const bool branch_taken_0x8065e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8065E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8065E4u;
        // 0x8065e8: 0x3c030003  lui         $v1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8065e4) {
            ctx->pc = 0x806698u;
            goto label_806698;
        }
    }
    ctx->pc = 0x8065ECu;
label_8065ec:
    // 0x8065ec: 0xdc820020  ld          $v0, 0x20($a0)
    ctx->pc = 0x8065ecu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 32)));
label_8065f0:
    // 0x8065f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x8065f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_8065f4:
    // 0x8065f4: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_8065f8:
    if (ctx->pc == 0x8065F8u) {
        ctx->pc = 0x8065F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8065F4u;
        // 0x8065f8: 0x3c050001  lui         $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8065FCu;
        goto label_8065fc;
    }
    ctx->pc = 0x8065F4u;
    {
        const bool branch_taken_0x8065f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8065F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8065F4u;
        // 0x8065f8: 0x3c050001  lui         $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8065f4) {
            ctx->pc = 0x806698u;
            goto label_806698;
        }
    }
    ctx->pc = 0x8065FCu;
label_8065fc:
    // 0x8065fc: 0xdc820008  ld          $v0, 0x8($a0)
    ctx->pc = 0x8065fcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_806600:
    // 0x806600: 0x34a50005  ori         $a1, $a1, 0x5
    ctx->pc = 0x806600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)5);
label_806604:
    // 0x806604: 0xfc820018  sd          $v0, 0x18($a0)
    ctx->pc = 0x806604u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 2));
label_806608:
    // 0x806608: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x806608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80660c:
    // 0x80660c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x80660cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_806610:
    // 0x806610: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x806610u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
label_806614:
    // 0x806614: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x806614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806618:
    // 0x806618: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x806618u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
label_80661c:
    // 0x80661c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x80661cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806620:
    // 0x806620: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x806620u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_806624:
    // 0x806624: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x806624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_806628:
    // 0x806628: 0x10650014  beq         $v1, $a1, . + 4 + (0x14 << 2)
label_80662c:
    if (ctx->pc == 0x80662Cu) {
        ctx->pc = 0x80662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806628u;
        // 0x80662c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806630u;
        goto label_806630;
    }
    ctx->pc = 0x806628u;
    {
        const bool branch_taken_0x806628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x80662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806628u;
        // 0x80662c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806628) {
            ctx->pc = 0x80667Cu;
            goto label_80667c;
        }
    }
    ctx->pc = 0x806630u;
label_806630:
    // 0x806630: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x806630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_806634:
    // 0x806634: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x806634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_806638:
    // 0x806638: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_80663c:
    if (ctx->pc == 0x80663Cu) {
        ctx->pc = 0x80663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806638u;
        // 0x80663c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806640u;
        goto label_806640;
    }
    ctx->pc = 0x806638u;
    {
        const bool branch_taken_0x806638 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x80663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806638u;
        // 0x80663c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806638) {
            ctx->pc = 0x806670u;
            goto label_806670;
        }
    }
    ctx->pc = 0x806640u;
label_806640:
    // 0x806640: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x806640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_806644:
    // 0x806644: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_806648:
    if (ctx->pc == 0x806648u) {
        ctx->pc = 0x806648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806644u;
        // 0x806648: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80664Cu;
        goto label_80664c;
    }
    ctx->pc = 0x806644u;
    {
        const bool branch_taken_0x806644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x806648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806644u;
        // 0x806648: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806644) {
            ctx->pc = 0x806664u;
            goto label_806664;
        }
    }
    ctx->pc = 0x80664Cu;
label_80664c:
    // 0x80664c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x80664cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
label_806650:
    // 0x806650: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x806650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_806654:
    // 0x806654: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_806658:
    if (ctx->pc == 0x806658u) {
        ctx->pc = 0x806658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806654u;
        // 0x806658: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80665Cu;
        goto label_80665c;
    }
    ctx->pc = 0x806654u;
    {
        const bool branch_taken_0x806654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x806658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806654u;
        // 0x806658: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x806654) {
            ctx->pc = 0x806684u;
            goto label_806684;
        }
    }
    ctx->pc = 0x80665Cu;
label_80665c:
    // 0x80665c: 0x10000009  b           . + 4 + (0x9 << 2)
label_806660:
    if (ctx->pc == 0x806660u) {
        ctx->pc = 0x806660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80665Cu;
        // 0x806660: 0x8c850020  lw          $a1, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806664u;
        goto label_806664;
    }
    ctx->pc = 0x80665Cu;
    {
        const bool branch_taken_0x80665c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80665Cu;
        // 0x806660: 0x8c850020  lw          $a1, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80665c) {
            ctx->pc = 0x806684u;
            goto label_806684;
        }
    }
    ctx->pc = 0x806664u;
label_806664:
    // 0x806664: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x806664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
label_806668:
    // 0x806668: 0x10000006  b           . + 4 + (0x6 << 2)
label_80666c:
    if (ctx->pc == 0x80666Cu) {
        ctx->pc = 0x80666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806668u;
        // 0x80666c: 0x34a50005  ori         $a1, $a1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x806670u;
        goto label_806670;
    }
    ctx->pc = 0x806668u;
    {
        const bool branch_taken_0x806668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806668u;
        // 0x80666c: 0x34a50005  ori         $a1, $a1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x806668) {
            ctx->pc = 0x806684u;
            goto label_806684;
        }
    }
    ctx->pc = 0x806670u;
label_806670:
    // 0x806670: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x806670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
label_806674:
    // 0x806674: 0x10000003  b           . + 4 + (0x3 << 2)
label_806678:
    if (ctx->pc == 0x806678u) {
        ctx->pc = 0x806678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806674u;
        // 0x806678: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80667Cu;
        goto label_80667c;
    }
    ctx->pc = 0x806674u;
    {
        const bool branch_taken_0x806674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806674u;
        // 0x806678: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x806674) {
            ctx->pc = 0x806684u;
            goto label_806684;
        }
    }
    ctx->pc = 0x80667Cu;
label_80667c:
    // 0x80667c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x80667cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
label_806680:
    // 0x806680: 0x34a50002  ori         $a1, $a1, 0x2
    ctx->pc = 0x806680u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
label_806684:
    // 0x806684: 0x10000004  b           . + 4 + (0x4 << 2)
label_806688:
    if (ctx->pc == 0x806688u) {
        ctx->pc = 0x806688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806684u;
        // 0x806688: 0xac850020  sw          $a1, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80668Cu;
        goto label_80668c;
    }
    ctx->pc = 0x806684u;
    {
        const bool branch_taken_0x806684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806684u;
        // 0x806688: 0xac850020  sw          $a1, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806684) {
            ctx->pc = 0x806698u;
            goto label_806698;
        }
    }
    ctx->pc = 0x80668Cu;
label_80668c:
    // 0x80668c: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x80668cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_806690:
    // 0x806690: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
label_806694:
    if (ctx->pc == 0x806694u) {
        ctx->pc = 0x806694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806690u;
        // 0x806694: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806698u;
        goto label_806698;
    }
    ctx->pc = 0x806690u;
    {
        const bool branch_taken_0x806690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x806694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806690u;
        // 0x806694: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806690) {
            ctx->pc = 0x806578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_806578;
        }
    }
    ctx->pc = 0x806698u;
label_806698:
    // 0x806698: 0x213182b  sltu        $v1, $s0, $s3
    ctx->pc = 0x806698u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_80669c:
    // 0x80669c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x80669cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_8066a0:
    // 0x8066a0: 0x10000024  b           . + 4 + (0x24 << 2)
label_8066a4:
    if (ctx->pc == 0x8066A4u) {
        ctx->pc = 0x8066A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8066A0u;
        // 0x8066a4: 0x43a00a  movz        $s4, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8066A8u;
        goto label_8066a8;
    }
    ctx->pc = 0x8066A0u;
    {
        const bool branch_taken_0x8066a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8066A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8066A0u;
        // 0x8066a4: 0x43a00a  movz        $s4, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8066a0) {
            ctx->pc = 0x806734u;
            goto label_806734;
        }
    }
    ctx->pc = 0x8066A8u;
label_8066a8:
    // 0x8066a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8066a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8066ac:
    // 0x8066ac: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x8066acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_8066b0:
    // 0x8066b0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x8066b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_8066b4:
    // 0x8066b4: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x8066b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_8066b8:
    // 0x8066b8: 0xac450010  sw          $a1, 0x10($v0)
    ctx->pc = 0x8066b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
label_8066bc:
    // 0x8066bc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x8066bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8066c0:
    // 0x8066c0: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x8066c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_8066c4:
    // 0x8066c4: 0xc201894  jal         func_806250
label_8066c8:
    if (ctx->pc == 0x8066C8u) {
        ctx->pc = 0x8066C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8066C4u;
        // 0x8066c8: 0x24a50018  addiu       $a1, $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8066CCu;
        goto label_8066cc;
    }
    ctx->pc = 0x8066C4u;
    SET_GPR_U32(ctx, 31, 0x8066CCu);
    ctx->pc = 0x8066C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8066C4u;
    // 0x8066c8: 0x24a50018  addiu       $a1, $a1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806250u;
    goto label_806250;
    ctx->pc = 0x8066CCu;
label_8066cc:
    // 0x8066cc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x8066ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8066d0:
    // 0x8066d0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x8066d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8066d4:
    // 0x8066d4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x8066d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_8066d8:
    // 0x8066d8: 0x10000016  b           . + 4 + (0x16 << 2)
label_8066dc:
    if (ctx->pc == 0x8066DCu) {
        ctx->pc = 0x8066DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8066D8u;
        // 0x8066dc: 0x2c5e0001  sltiu       $fp, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8066E0u;
        goto label_8066e0;
    }
    ctx->pc = 0x8066D8u;
    {
        const bool branch_taken_0x8066d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8066DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8066D8u;
        // 0x8066dc: 0x2c5e0001  sltiu       $fp, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8066d8) {
            ctx->pc = 0x806734u;
            goto label_806734;
        }
    }
    ctx->pc = 0x8066E0u;
label_8066e0:
    // 0x8066e0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x8066e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8066e4:
    // 0x8066e4: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x8066e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
label_8066e8:
    // 0x8066e8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x8066e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_8066ec:
    // 0x8066ec: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x8066ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
label_8066f0:
    // 0x8066f0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x8066f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_8066f4:
    // 0x8066f4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_8066f8:
    if (ctx->pc == 0x8066F8u) {
        ctx->pc = 0x8066F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8066F4u;
        // 0x8066f8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8066FCu;
        goto label_8066fc;
    }
    ctx->pc = 0x8066F4u;
    {
        const bool branch_taken_0x8066f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8066f4) {
            ctx->pc = 0x8066F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8066F4u;
            // 0x8066f8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80670Cu;
            goto label_80670c;
        }
    }
    ctx->pc = 0x8066FCu;
label_8066fc:
    // 0x8066fc: 0xde430018  ld          $v1, 0x18($s2)
    ctx->pc = 0x8066fcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 24)));
label_806700:
    // 0x806700: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x806700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806704:
    // 0x806704: 0x10000006  b           . + 4 + (0x6 << 2)
label_806708:
    if (ctx->pc == 0x806708u) {
        ctx->pc = 0x806708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806704u;
        // 0x806708: 0xfc430018  sd          $v1, 0x18($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80670Cu;
        goto label_80670c;
    }
    ctx->pc = 0x806704u;
    {
        const bool branch_taken_0x806704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806704u;
        // 0x806708: 0xfc430018  sd          $v1, 0x18($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806704) {
            ctx->pc = 0x806720u;
            goto label_806720;
        }
    }
    ctx->pc = 0x80670Cu;
label_80670c:
    // 0x80670c: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x80670cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_806710:
    // 0x806710: 0xac830018  sw          $v1, 0x18($a0)
    ctx->pc = 0x806710u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
label_806714:
    // 0x806714: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x806714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_806718:
    // 0x806718: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x806718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_80671c:
    // 0x80671c: 0x2c5e0001  sltiu       $fp, $v0, 0x1
    ctx->pc = 0x80671cu;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_806720:
    // 0x806720: 0x10000004  b           . + 4 + (0x4 << 2)
label_806724:
    if (ctx->pc == 0x806724u) {
        ctx->pc = 0x806724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806720u;
        // 0x806724: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806728u;
        goto label_806728;
    }
    ctx->pc = 0x806720u;
    {
        const bool branch_taken_0x806720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806720u;
        // 0x806724: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806720) {
            ctx->pc = 0x806734u;
            goto label_806734;
        }
    }
    ctx->pc = 0x806728u;
label_806728:
    // 0x806728: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x806728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_80672c:
    // 0x80672c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x80672cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_806730:
    // 0x806730: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x806730u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_806734:
    // 0x806734: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x806734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_806738:
    // 0x806738: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_80673c:
    if (ctx->pc == 0x80673Cu) {
        ctx->pc = 0x80673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806738u;
        // 0x80673c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806740u;
        goto label_806740;
    }
    ctx->pc = 0x806738u;
    {
        const bool branch_taken_0x806738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x806738) {
            ctx->pc = 0x80673Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806738u;
            // 0x80673c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80674Cu;
            goto label_80674c;
        }
    }
    ctx->pc = 0x806740u;
label_806740:
    // 0x806740: 0x53c00039  beql        $fp, $zero, . + 4 + (0x39 << 2)
label_806744:
    if (ctx->pc == 0x806744u) {
        ctx->pc = 0x806744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806740u;
        // 0x806744: 0x8e270000  lw          $a3, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806748u;
        goto label_806748;
    }
    ctx->pc = 0x806740u;
    {
        const bool branch_taken_0x806740 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x806740) {
            ctx->pc = 0x806744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806740u;
            // 0x806744: 0x8e270000  lw          $a3, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806828u;
            goto label_806828;
        }
    }
    ctx->pc = 0x806748u;
label_806748:
    // 0x806748: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x806748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80674c:
    // 0x80674c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x80674cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_806750:
    // 0x806750: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x806750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_806754:
    // 0x806754: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x806754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_806758:
    // 0x806758: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
label_80675c:
    if (ctx->pc == 0x80675Cu) {
        ctx->pc = 0x80675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806758u;
        // 0x80675c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806760u;
        goto label_806760;
    }
    ctx->pc = 0x806758u;
    {
        const bool branch_taken_0x806758 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x80675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806758u;
        // 0x80675c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806758) {
            ctx->pc = 0x80679Cu;
            goto label_80679c;
        }
    }
    ctx->pc = 0x806760u;
label_806760:
    // 0x806760: 0x17c00004  bnez        $fp, . + 4 + (0x4 << 2)
label_806764:
    if (ctx->pc == 0x806764u) {
        ctx->pc = 0x806764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806760u;
        // 0x806764: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806768u;
        goto label_806768;
    }
    ctx->pc = 0x806760u;
    {
        const bool branch_taken_0x806760 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x806764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806760u;
        // 0x806764: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806760) {
            ctx->pc = 0x806774u;
            goto label_806774;
        }
    }
    ctx->pc = 0x806768u;
label_806768:
    // 0x806768: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x806768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_80676c:
    // 0x80676c: 0x10000004  b           . + 4 + (0x4 << 2)
label_806770:
    if (ctx->pc == 0x806770u) {
        ctx->pc = 0x806770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80676Cu;
        // 0x806770: 0x8c700018  lw          $s0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806774u;
        goto label_806774;
    }
    ctx->pc = 0x80676Cu;
    {
        const bool branch_taken_0x80676c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80676Cu;
        // 0x806770: 0x8c700018  lw          $s0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80676c) {
            ctx->pc = 0x806780u;
            goto label_806780;
        }
    }
    ctx->pc = 0x806774u;
label_806774:
    // 0x806774: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_806778:
    if (ctx->pc == 0x806778u) {
        ctx->pc = 0x806778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806774u;
        // 0x806778: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80677Cu;
        goto label_80677c;
    }
    ctx->pc = 0x806774u;
    {
        const bool branch_taken_0x806774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x806778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806774u;
        // 0x806778: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806774) {
            ctx->pc = 0x806794u;
            goto label_806794;
        }
    }
    ctx->pc = 0x80677Cu;
label_80677c:
    // 0x80677c: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x80677cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_806780:
    // 0x806780: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x806780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_806784:
    // 0x806784: 0xc2012ee  jal         func_804BB8
label_806788:
    if (ctx->pc == 0x806788u) {
        ctx->pc = 0x806788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806784u;
        // 0x806788: 0x2444d640  addiu       $a0, $v0, -0x29C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80678Cu;
        goto label_80678c;
    }
    ctx->pc = 0x806784u;
    SET_GPR_U32(ctx, 31, 0x80678Cu);
    ctx->pc = 0x806788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806784u;
    // 0x806788: 0x2444d640  addiu       $a0, $v0, -0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x806784u, 0x80678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80678Cu;
label_80678c:
    // 0x80678c: 0x10000025  b           . + 4 + (0x25 << 2)
label_806790:
    if (ctx->pc == 0x806790u) {
        ctx->pc = 0x806790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80678Cu;
        // 0x806790: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806794u;
        goto label_806794;
    }
    ctx->pc = 0x80678Cu;
    {
        const bool branch_taken_0x80678c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80678Cu;
        // 0x806790: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80678c) {
            ctx->pc = 0x806824u;
            goto label_806824;
        }
    }
    ctx->pc = 0x806794u;
label_806794:
    // 0x806794: 0x10000010  b           . + 4 + (0x10 << 2)
label_806798:
    if (ctx->pc == 0x806798u) {
        ctx->pc = 0x806798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806794u;
        // 0x806798: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80679Cu;
        goto label_80679c;
    }
    ctx->pc = 0x806794u;
    {
        const bool branch_taken_0x806794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806794u;
        // 0x806798: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806794) {
            ctx->pc = 0x8067D8u;
            goto label_8067d8;
        }
    }
    ctx->pc = 0x80679Cu;
label_80679c:
    // 0x80679c: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x80679cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
label_8067a0:
    // 0x8067a0: 0x14820013  bne         $a0, $v0, . + 4 + (0x13 << 2)
label_8067a4:
    if (ctx->pc == 0x8067A4u) {
        ctx->pc = 0x8067A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067A0u;
        // 0x8067a4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8067A8u;
        goto label_8067a8;
    }
    ctx->pc = 0x8067A0u;
    {
        const bool branch_taken_0x8067a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x8067A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067A0u;
        // 0x8067a4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8067a0) {
            ctx->pc = 0x8067F0u;
            goto label_8067f0;
        }
    }
    ctx->pc = 0x8067A8u;
label_8067a8:
    // 0x8067a8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_8067ac:
    if (ctx->pc == 0x8067ACu) {
        ctx->pc = 0x8067B0u;
        goto label_8067b0;
    }
    ctx->pc = 0x8067A8u;
    {
        const bool branch_taken_0x8067a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8067a8) {
            ctx->pc = 0x8067C0u;
            goto label_8067c0;
        }
    }
    ctx->pc = 0x8067B0u;
label_8067b0:
    // 0x8067b0: 0xc201a3e  jal         func_8068F8
label_8067b4:
    if (ctx->pc == 0x8067B4u) {
        ctx->pc = 0x8067B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067B0u;
        // 0x8067b4: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8067B8u;
        goto label_8067b8;
    }
    ctx->pc = 0x8067B0u;
    SET_GPR_U32(ctx, 31, 0x8067B8u);
    ctx->pc = 0x8067B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8067B0u;
    // 0x8067b4: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8068F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8068F8u, 0x8067B0u, 0x8067B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8067B8u;
label_8067b8:
    // 0x8067b8: 0x10000006  b           . + 4 + (0x6 << 2)
label_8067bc:
    if (ctx->pc == 0x8067BCu) {
        ctx->pc = 0x8067BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067B8u;
        // 0x8067bc: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8067C0u;
        goto label_8067c0;
    }
    ctx->pc = 0x8067B8u;
    {
        const bool branch_taken_0x8067b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8067BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067B8u;
        // 0x8067bc: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8067b8) {
            ctx->pc = 0x8067D4u;
            goto label_8067d4;
        }
    }
    ctx->pc = 0x8067C0u;
label_8067c0:
    // 0x8067c0: 0x17c00004  bnez        $fp, . + 4 + (0x4 << 2)
label_8067c4:
    if (ctx->pc == 0x8067C4u) {
        ctx->pc = 0x8067C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067C0u;
        // 0x8067c4: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8067C8u;
        goto label_8067c8;
    }
    ctx->pc = 0x8067C0u;
    {
        const bool branch_taken_0x8067c0 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x8067C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067C0u;
        // 0x8067c4: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8067c0) {
            ctx->pc = 0x8067D4u;
            goto label_8067d4;
        }
    }
    ctx->pc = 0x8067C8u;
label_8067c8:
    // 0x8067c8: 0xc201a3e  jal         func_8068F8
label_8067cc:
    if (ctx->pc == 0x8067CCu) {
        ctx->pc = 0x8067CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067C8u;
        // 0x8067cc: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8067D0u;
        goto label_8067d0;
    }
    ctx->pc = 0x8067C8u;
    SET_GPR_U32(ctx, 31, 0x8067D0u);
    ctx->pc = 0x8067CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8067C8u;
    // 0x8067cc: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8068F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8068F8u, 0x8067C8u, 0x8067D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8067D0u;
label_8067d0:
    // 0x8067d0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x8067d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_8067d4:
    // 0x8067d4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x8067d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8067d8:
    // 0x8067d8: 0xc2012ee  jal         func_804BB8
label_8067dc:
    if (ctx->pc == 0x8067DCu) {
        ctx->pc = 0x8067DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067D8u;
        // 0x8067dc: 0x2444d640  addiu       $a0, $v0, -0x29C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8067E0u;
        goto label_8067e0;
    }
    ctx->pc = 0x8067D8u;
    SET_GPR_U32(ctx, 31, 0x8067E0u);
    ctx->pc = 0x8067DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8067D8u;
    // 0x8067dc: 0x2444d640  addiu       $a0, $v0, -0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x8067D8u, 0x8067E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8067E0u;
label_8067e0:
    // 0x8067e0: 0x10000010  b           . + 4 + (0x10 << 2)
label_8067e4:
    if (ctx->pc == 0x8067E4u) {
        ctx->pc = 0x8067E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067E0u;
        // 0x8067e4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8067E8u;
        goto label_8067e8;
    }
    ctx->pc = 0x8067E0u;
    {
        const bool branch_taken_0x8067e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8067E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067E0u;
        // 0x8067e4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8067e0) {
            ctx->pc = 0x806824u;
            goto label_806824;
        }
    }
    ctx->pc = 0x8067E8u;
label_8067e8:
    // 0x8067e8: 0x10000037  b           . + 4 + (0x37 << 2)
label_8067ec:
    if (ctx->pc == 0x8067ECu) {
        ctx->pc = 0x8067ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067E8u;
        // 0x8067ec: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8067F0u;
        goto label_8067f0;
    }
    ctx->pc = 0x8067E8u;
    {
        const bool branch_taken_0x8067e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8067ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067E8u;
        // 0x8067ec: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8067e8) {
            ctx->pc = 0x8068C8u;
            goto label_8068c8;
        }
    }
    ctx->pc = 0x8067F0u;
label_8067f0:
    // 0x8067f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_8067f4:
    if (ctx->pc == 0x8067F4u) {
        ctx->pc = 0x8067F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067F0u;
        // 0x8067f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8067F8u;
        goto label_8067f8;
    }
    ctx->pc = 0x8067F0u;
    {
        const bool branch_taken_0x8067f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8067F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8067F0u;
        // 0x8067f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8067f0) {
            ctx->pc = 0x806808u;
            goto label_806808;
        }
    }
    ctx->pc = 0x8067F8u;
label_8067f8:
    // 0x8067f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8067f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8067fc:
    // 0x8067fc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x8067fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_806800:
    // 0x806800: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x806800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806804:
    // 0x806804: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x806804u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
label_806808:
    // 0x806808: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_80680c:
    if (ctx->pc == 0x80680Cu) {
        ctx->pc = 0x80680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806808u;
        // 0x80680c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806810u;
        goto label_806810;
    }
    ctx->pc = 0x806808u;
    {
        const bool branch_taken_0x806808 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x80680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806808u;
        // 0x80680c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806808) {
            ctx->pc = 0x806824u;
            goto label_806824;
        }
    }
    ctx->pc = 0x806810u;
label_806810:
    // 0x806810: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x806810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806814:
    // 0x806814: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x806814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_806818:
    // 0x806818: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x806818u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_80681c:
    // 0x80681c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x80681cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806820:
    // 0x806820: 0xac450018  sw          $a1, 0x18($v0)
    ctx->pc = 0x806820u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 5));
label_806824:
    // 0x806824: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x806824u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806828:
    // 0x806828: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x806828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_80682c:
    // 0x80682c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x80682cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_806830:
    // 0x806830: 0x14430025  bne         $v0, $v1, . + 4 + (0x25 << 2)
label_806834:
    if (ctx->pc == 0x806834u) {
        ctx->pc = 0x806834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806830u;
        // 0x806834: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806838u;
        goto label_806838;
    }
    ctx->pc = 0x806830u;
    {
        const bool branch_taken_0x806830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x806834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806830u;
        // 0x806834: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806830) {
            ctx->pc = 0x8068C8u;
            goto label_8068c8;
        }
    }
    ctx->pc = 0x806838u;
label_806838:
    // 0x806838: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x806838u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
label_80683c:
    // 0x80683c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x80683cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_806840:
    // 0x806840: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x806840u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
label_806844:
    // 0x806844: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x806844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_806848:
    // 0x806848: 0x2803f  dsra32      $s0, $v0, 0
    ctx->pc = 0x806848u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 2) >> (32 + 0));
label_80684c:
    // 0x80684c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x80684cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_806850:
    // 0x806850: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x806850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_806854:
    // 0x806854: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x806854u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_806858:
    // 0x806858: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x806858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_80685c:
    // 0x80685c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x80685cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_806860:
    // 0x806860: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x806860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_806864:
    // 0x806864: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x806864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_806868:
    // 0x806868: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x806868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_80686c:
    // 0x80686c: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x80686cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_806870:
    // 0x806870: 0x14650015  bne         $v1, $a1, . + 4 + (0x15 << 2)
label_806874:
    if (ctx->pc == 0x806874u) {
        ctx->pc = 0x806874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806870u;
        // 0x806874: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806878u;
        goto label_806878;
    }
    ctx->pc = 0x806870u;
    {
        const bool branch_taken_0x806870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x806874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806870u;
        // 0x806874: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806870) {
            ctx->pc = 0x8068C8u;
            goto label_8068c8;
        }
    }
    ctx->pc = 0x806878u;
label_806878:
    // 0x806878: 0x8ce50010  lw          $a1, 0x10($a3)
    ctx->pc = 0x806878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_80687c:
    // 0x80687c: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x80687cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_806880:
    // 0x806880: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_806884:
    if (ctx->pc == 0x806884u) {
        ctx->pc = 0x806884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806880u;
        // 0x806884: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806888u;
        goto label_806888;
    }
    ctx->pc = 0x806880u;
    {
        const bool branch_taken_0x806880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x806884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806880u;
        // 0x806884: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806880) {
            ctx->pc = 0x8068C4u;
            goto label_8068c4;
        }
    }
    ctx->pc = 0x806888u;
label_806888:
    // 0x806888: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
label_80688c:
    if (ctx->pc == 0x80688Cu) {
        ctx->pc = 0x80688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806888u;
        // 0x80688c: 0xace30010  sw          $v1, 0x10($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806890u;
        goto label_806890;
    }
    ctx->pc = 0x806888u;
    {
        const bool branch_taken_0x806888 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x806888) {
            ctx->pc = 0x80688Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806888u;
            // 0x80688c: 0xace30010  sw          $v1, 0x10($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806890u;
            goto label_806890;
        }
    }
    ctx->pc = 0x806890u;
label_806890:
    // 0x806890: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x806890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806894:
    // 0x806894: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x806894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_806898:
    // 0x806898: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_80689c:
    if (ctx->pc == 0x80689Cu) {
        ctx->pc = 0x80689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806898u;
        // 0x80689c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8068A0u;
        goto label_8068a0;
    }
    ctx->pc = 0x806898u;
    {
        const bool branch_taken_0x806898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806898u;
        // 0x80689c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806898) {
            ctx->pc = 0x8068C8u;
            goto label_8068c8;
        }
    }
    ctx->pc = 0x8068A0u;
label_8068a0:
    // 0x8068a0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x8068a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_8068a4:
    // 0x8068a4: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x8068a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_8068a8:
    // 0x8068a8: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x8068a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
label_8068ac:
    // 0x8068ac: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_8068b0:
    if (ctx->pc == 0x8068B0u) {
        ctx->pc = 0x8068B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8068ACu;
        // 0x8068b0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8068B4u;
        goto label_8068b4;
    }
    ctx->pc = 0x8068ACu;
    {
        const bool branch_taken_0x8068ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8068B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8068ACu;
        // 0x8068b0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8068ac) {
            ctx->pc = 0x8068C8u;
            goto label_8068c8;
        }
    }
    ctx->pc = 0x8068B4u;
label_8068b4:
    // 0x8068b4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x8068b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_8068b8:
    // 0x8068b8: 0xc2012ee  jal         func_804BB8
label_8068bc:
    if (ctx->pc == 0x8068BCu) {
        ctx->pc = 0x8068BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8068B8u;
        // 0x8068bc: 0x2444d640  addiu       $a0, $v0, -0x29C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8068C0u;
        goto label_8068c0;
    }
    ctx->pc = 0x8068B8u;
    SET_GPR_U32(ctx, 31, 0x8068C0u);
    ctx->pc = 0x8068BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8068B8u;
    // 0x8068bc: 0x2444d640  addiu       $a0, $v0, -0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x8068B8u, 0x8068C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8068C0u;
label_8068c0:
    // 0x8068c0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x8068c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_8068c4:
    // 0x8068c4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x8068c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_8068c8:
    // 0x8068c8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x8068c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_8068cc:
    // 0x8068cc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x8068ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_8068d0:
    // 0x8068d0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x8068d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_8068d4:
    // 0x8068d4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x8068d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_8068d8:
    // 0x8068d8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x8068d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_8068dc:
    // 0x8068dc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x8068dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_8068e0:
    // 0x8068e0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x8068e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_8068e4:
    // 0x8068e4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x8068e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_8068e8:
    // 0x8068e8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x8068e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_8068ec:
    // 0x8068ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8068ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_8068f0:
    // 0x8068f0: 0x3e00008  jr          $ra
label_8068f4:
    if (ctx->pc == 0x8068F4u) {
        ctx->pc = 0x8068F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8068F0u;
        // 0x8068f4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8068F8u;
        goto label_fallthrough_0x8068f0;
    }
    ctx->pc = 0x8068F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8068F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8068F0u;
        // 0x8068f4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8068F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x8068f0:
    ctx->pc = 0x8068F8u;
}
