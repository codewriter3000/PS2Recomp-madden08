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

// Function: FUN_00406380
// Address: 0x406380 - 0x407138
void FUN_00406380_0x406380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00406380_0x406380");
#endif

    switch (ctx->pc) {
        case 0x406380u: goto label_406380;
        case 0x406384u: goto label_406384;
        case 0x406388u: goto label_406388;
        case 0x40638cu: goto label_40638c;
        case 0x406390u: goto label_406390;
        case 0x406394u: goto label_406394;
        case 0x406398u: goto label_406398;
        case 0x40639cu: goto label_40639c;
        case 0x4063a0u: goto label_4063a0;
        case 0x4063a4u: goto label_4063a4;
        case 0x4063a8u: goto label_4063a8;
        case 0x4063acu: goto label_4063ac;
        case 0x4063b0u: goto label_4063b0;
        case 0x4063b4u: goto label_4063b4;
        case 0x4063b8u: goto label_4063b8;
        case 0x4063bcu: goto label_4063bc;
        case 0x4063c0u: goto label_4063c0;
        case 0x4063c4u: goto label_4063c4;
        case 0x4063c8u: goto label_4063c8;
        case 0x4063ccu: goto label_4063cc;
        case 0x4063d0u: goto label_4063d0;
        case 0x4063d4u: goto label_4063d4;
        case 0x4063d8u: goto label_4063d8;
        case 0x4063dcu: goto label_4063dc;
        case 0x4063e0u: goto label_4063e0;
        case 0x4063e4u: goto label_4063e4;
        case 0x4063e8u: goto label_4063e8;
        case 0x4063ecu: goto label_4063ec;
        case 0x4063f0u: goto label_4063f0;
        case 0x4063f4u: goto label_4063f4;
        case 0x4063f8u: goto label_4063f8;
        case 0x4063fcu: goto label_4063fc;
        case 0x406400u: goto label_406400;
        case 0x406404u: goto label_406404;
        case 0x406408u: goto label_406408;
        case 0x40640cu: goto label_40640c;
        case 0x406410u: goto label_406410;
        case 0x406414u: goto label_406414;
        case 0x406418u: goto label_406418;
        case 0x40641cu: goto label_40641c;
        case 0x406420u: goto label_406420;
        case 0x406424u: goto label_406424;
        case 0x406428u: goto label_406428;
        case 0x40642cu: goto label_40642c;
        case 0x406430u: goto label_406430;
        case 0x406434u: goto label_406434;
        case 0x406438u: goto label_406438;
        case 0x40643cu: goto label_40643c;
        case 0x406440u: goto label_406440;
        case 0x406444u: goto label_406444;
        case 0x406448u: goto label_406448;
        case 0x40644cu: goto label_40644c;
        case 0x406450u: goto label_406450;
        case 0x406454u: goto label_406454;
        case 0x406458u: goto label_406458;
        case 0x40645cu: goto label_40645c;
        case 0x406460u: goto label_406460;
        case 0x406464u: goto label_406464;
        case 0x406468u: goto label_406468;
        case 0x40646cu: goto label_40646c;
        case 0x406470u: goto label_406470;
        case 0x406474u: goto label_406474;
        case 0x406478u: goto label_406478;
        case 0x40647cu: goto label_40647c;
        case 0x406480u: goto label_406480;
        case 0x406484u: goto label_406484;
        case 0x406488u: goto label_406488;
        case 0x40648cu: goto label_40648c;
        case 0x406490u: goto label_406490;
        case 0x406494u: goto label_406494;
        case 0x406498u: goto label_406498;
        case 0x40649cu: goto label_40649c;
        case 0x4064a0u: goto label_4064a0;
        case 0x4064a4u: goto label_4064a4;
        case 0x4064a8u: goto label_4064a8;
        case 0x4064acu: goto label_4064ac;
        case 0x4064b0u: goto label_4064b0;
        case 0x4064b4u: goto label_4064b4;
        case 0x4064b8u: goto label_4064b8;
        case 0x4064bcu: goto label_4064bc;
        case 0x4064c0u: goto label_4064c0;
        case 0x4064c4u: goto label_4064c4;
        case 0x4064c8u: goto label_4064c8;
        case 0x4064ccu: goto label_4064cc;
        case 0x4064d0u: goto label_4064d0;
        case 0x4064d4u: goto label_4064d4;
        case 0x4064d8u: goto label_4064d8;
        case 0x4064dcu: goto label_4064dc;
        case 0x4064e0u: goto label_4064e0;
        case 0x4064e4u: goto label_4064e4;
        case 0x4064e8u: goto label_4064e8;
        case 0x4064ecu: goto label_4064ec;
        case 0x4064f0u: goto label_4064f0;
        case 0x4064f4u: goto label_4064f4;
        case 0x4064f8u: goto label_4064f8;
        case 0x4064fcu: goto label_4064fc;
        case 0x406500u: goto label_406500;
        case 0x406504u: goto label_406504;
        case 0x406508u: goto label_406508;
        case 0x40650cu: goto label_40650c;
        case 0x406510u: goto label_406510;
        case 0x406514u: goto label_406514;
        case 0x406518u: goto label_406518;
        case 0x40651cu: goto label_40651c;
        case 0x406520u: goto label_406520;
        case 0x406524u: goto label_406524;
        case 0x406528u: goto label_406528;
        case 0x40652cu: goto label_40652c;
        case 0x406530u: goto label_406530;
        case 0x406534u: goto label_406534;
        case 0x406538u: goto label_406538;
        case 0x40653cu: goto label_40653c;
        case 0x406540u: goto label_406540;
        case 0x406544u: goto label_406544;
        case 0x406548u: goto label_406548;
        case 0x40654cu: goto label_40654c;
        case 0x406550u: goto label_406550;
        case 0x406554u: goto label_406554;
        case 0x406558u: goto label_406558;
        case 0x40655cu: goto label_40655c;
        case 0x406560u: goto label_406560;
        case 0x406564u: goto label_406564;
        case 0x406568u: goto label_406568;
        case 0x40656cu: goto label_40656c;
        case 0x406570u: goto label_406570;
        case 0x406574u: goto label_406574;
        case 0x406578u: goto label_406578;
        case 0x40657cu: goto label_40657c;
        case 0x406580u: goto label_406580;
        case 0x406584u: goto label_406584;
        case 0x406588u: goto label_406588;
        case 0x40658cu: goto label_40658c;
        case 0x406590u: goto label_406590;
        case 0x406594u: goto label_406594;
        case 0x406598u: goto label_406598;
        case 0x40659cu: goto label_40659c;
        case 0x4065a0u: goto label_4065a0;
        case 0x4065a4u: goto label_4065a4;
        case 0x4065a8u: goto label_4065a8;
        case 0x4065acu: goto label_4065ac;
        case 0x4065b0u: goto label_4065b0;
        case 0x4065b4u: goto label_4065b4;
        case 0x4065b8u: goto label_4065b8;
        case 0x4065bcu: goto label_4065bc;
        case 0x4065c0u: goto label_4065c0;
        case 0x4065c4u: goto label_4065c4;
        case 0x4065c8u: goto label_4065c8;
        case 0x4065ccu: goto label_4065cc;
        case 0x4065d0u: goto label_4065d0;
        case 0x4065d4u: goto label_4065d4;
        case 0x4065d8u: goto label_4065d8;
        case 0x4065dcu: goto label_4065dc;
        case 0x4065e0u: goto label_4065e0;
        case 0x4065e4u: goto label_4065e4;
        case 0x4065e8u: goto label_4065e8;
        case 0x4065ecu: goto label_4065ec;
        case 0x4065f0u: goto label_4065f0;
        case 0x4065f4u: goto label_4065f4;
        case 0x4065f8u: goto label_4065f8;
        case 0x4065fcu: goto label_4065fc;
        case 0x406600u: goto label_406600;
        case 0x406604u: goto label_406604;
        case 0x406608u: goto label_406608;
        case 0x40660cu: goto label_40660c;
        case 0x406610u: goto label_406610;
        case 0x406614u: goto label_406614;
        case 0x406618u: goto label_406618;
        case 0x40661cu: goto label_40661c;
        case 0x406620u: goto label_406620;
        case 0x406624u: goto label_406624;
        case 0x406628u: goto label_406628;
        case 0x40662cu: goto label_40662c;
        case 0x406630u: goto label_406630;
        case 0x406634u: goto label_406634;
        case 0x406638u: goto label_406638;
        case 0x40663cu: goto label_40663c;
        case 0x406640u: goto label_406640;
        case 0x406644u: goto label_406644;
        case 0x406648u: goto label_406648;
        case 0x40664cu: goto label_40664c;
        case 0x406650u: goto label_406650;
        case 0x406654u: goto label_406654;
        case 0x406658u: goto label_406658;
        case 0x40665cu: goto label_40665c;
        case 0x406660u: goto label_406660;
        case 0x406664u: goto label_406664;
        case 0x406668u: goto label_406668;
        case 0x40666cu: goto label_40666c;
        case 0x406670u: goto label_406670;
        case 0x406674u: goto label_406674;
        case 0x406678u: goto label_406678;
        case 0x40667cu: goto label_40667c;
        case 0x406680u: goto label_406680;
        case 0x406684u: goto label_406684;
        case 0x406688u: goto label_406688;
        case 0x40668cu: goto label_40668c;
        case 0x406690u: goto label_406690;
        case 0x406694u: goto label_406694;
        case 0x406698u: goto label_406698;
        case 0x40669cu: goto label_40669c;
        case 0x4066a0u: goto label_4066a0;
        case 0x4066a4u: goto label_4066a4;
        case 0x4066a8u: goto label_4066a8;
        case 0x4066acu: goto label_4066ac;
        case 0x4066b0u: goto label_4066b0;
        case 0x4066b4u: goto label_4066b4;
        case 0x4066b8u: goto label_4066b8;
        case 0x4066bcu: goto label_4066bc;
        case 0x4066c0u: goto label_4066c0;
        case 0x4066c4u: goto label_4066c4;
        case 0x4066c8u: goto label_4066c8;
        case 0x4066ccu: goto label_4066cc;
        case 0x4066d0u: goto label_4066d0;
        case 0x4066d4u: goto label_4066d4;
        case 0x4066d8u: goto label_4066d8;
        case 0x4066dcu: goto label_4066dc;
        case 0x4066e0u: goto label_4066e0;
        case 0x4066e4u: goto label_4066e4;
        case 0x4066e8u: goto label_4066e8;
        case 0x4066ecu: goto label_4066ec;
        case 0x4066f0u: goto label_4066f0;
        case 0x4066f4u: goto label_4066f4;
        case 0x4066f8u: goto label_4066f8;
        case 0x4066fcu: goto label_4066fc;
        case 0x406700u: goto label_406700;
        case 0x406704u: goto label_406704;
        case 0x406708u: goto label_406708;
        case 0x40670cu: goto label_40670c;
        case 0x406710u: goto label_406710;
        case 0x406714u: goto label_406714;
        case 0x406718u: goto label_406718;
        case 0x40671cu: goto label_40671c;
        case 0x406720u: goto label_406720;
        case 0x406724u: goto label_406724;
        case 0x406728u: goto label_406728;
        case 0x40672cu: goto label_40672c;
        case 0x406730u: goto label_406730;
        case 0x406734u: goto label_406734;
        case 0x406738u: goto label_406738;
        case 0x40673cu: goto label_40673c;
        case 0x406740u: goto label_406740;
        case 0x406744u: goto label_406744;
        case 0x406748u: goto label_406748;
        case 0x40674cu: goto label_40674c;
        case 0x406750u: goto label_406750;
        case 0x406754u: goto label_406754;
        case 0x406758u: goto label_406758;
        case 0x40675cu: goto label_40675c;
        case 0x406760u: goto label_406760;
        case 0x406764u: goto label_406764;
        case 0x406768u: goto label_406768;
        case 0x40676cu: goto label_40676c;
        case 0x406770u: goto label_406770;
        case 0x406774u: goto label_406774;
        case 0x406778u: goto label_406778;
        case 0x40677cu: goto label_40677c;
        case 0x406780u: goto label_406780;
        case 0x406784u: goto label_406784;
        case 0x406788u: goto label_406788;
        case 0x40678cu: goto label_40678c;
        case 0x406790u: goto label_406790;
        case 0x406794u: goto label_406794;
        case 0x406798u: goto label_406798;
        case 0x40679cu: goto label_40679c;
        case 0x4067a0u: goto label_4067a0;
        case 0x4067a4u: goto label_4067a4;
        case 0x4067a8u: goto label_4067a8;
        case 0x4067acu: goto label_4067ac;
        case 0x4067b0u: goto label_4067b0;
        case 0x4067b4u: goto label_4067b4;
        case 0x4067b8u: goto label_4067b8;
        case 0x4067bcu: goto label_4067bc;
        case 0x4067c0u: goto label_4067c0;
        case 0x4067c4u: goto label_4067c4;
        case 0x4067c8u: goto label_4067c8;
        case 0x4067ccu: goto label_4067cc;
        case 0x4067d0u: goto label_4067d0;
        case 0x4067d4u: goto label_4067d4;
        case 0x4067d8u: goto label_4067d8;
        case 0x4067dcu: goto label_4067dc;
        case 0x4067e0u: goto label_4067e0;
        case 0x4067e4u: goto label_4067e4;
        case 0x4067e8u: goto label_4067e8;
        case 0x4067ecu: goto label_4067ec;
        case 0x4067f0u: goto label_4067f0;
        case 0x4067f4u: goto label_4067f4;
        case 0x4067f8u: goto label_4067f8;
        case 0x4067fcu: goto label_4067fc;
        case 0x406800u: goto label_406800;
        case 0x406804u: goto label_406804;
        case 0x406808u: goto label_406808;
        case 0x40680cu: goto label_40680c;
        case 0x406810u: goto label_406810;
        case 0x406814u: goto label_406814;
        case 0x406818u: goto label_406818;
        case 0x40681cu: goto label_40681c;
        case 0x406820u: goto label_406820;
        case 0x406824u: goto label_406824;
        case 0x406828u: goto label_406828;
        case 0x40682cu: goto label_40682c;
        case 0x406830u: goto label_406830;
        case 0x406834u: goto label_406834;
        case 0x406838u: goto label_406838;
        case 0x40683cu: goto label_40683c;
        case 0x406840u: goto label_406840;
        case 0x406844u: goto label_406844;
        case 0x406848u: goto label_406848;
        case 0x40684cu: goto label_40684c;
        case 0x406850u: goto label_406850;
        case 0x406854u: goto label_406854;
        case 0x406858u: goto label_406858;
        case 0x40685cu: goto label_40685c;
        case 0x406860u: goto label_406860;
        case 0x406864u: goto label_406864;
        case 0x406868u: goto label_406868;
        case 0x40686cu: goto label_40686c;
        case 0x406870u: goto label_406870;
        case 0x406874u: goto label_406874;
        case 0x406878u: goto label_406878;
        case 0x40687cu: goto label_40687c;
        case 0x406880u: goto label_406880;
        case 0x406884u: goto label_406884;
        case 0x406888u: goto label_406888;
        case 0x40688cu: goto label_40688c;
        case 0x406890u: goto label_406890;
        case 0x406894u: goto label_406894;
        case 0x406898u: goto label_406898;
        case 0x40689cu: goto label_40689c;
        case 0x4068a0u: goto label_4068a0;
        case 0x4068a4u: goto label_4068a4;
        case 0x4068a8u: goto label_4068a8;
        case 0x4068acu: goto label_4068ac;
        case 0x4068b0u: goto label_4068b0;
        case 0x4068b4u: goto label_4068b4;
        case 0x4068b8u: goto label_4068b8;
        case 0x4068bcu: goto label_4068bc;
        case 0x4068c0u: goto label_4068c0;
        case 0x4068c4u: goto label_4068c4;
        case 0x4068c8u: goto label_4068c8;
        case 0x4068ccu: goto label_4068cc;
        case 0x4068d0u: goto label_4068d0;
        case 0x4068d4u: goto label_4068d4;
        case 0x4068d8u: goto label_4068d8;
        case 0x4068dcu: goto label_4068dc;
        case 0x4068e0u: goto label_4068e0;
        case 0x4068e4u: goto label_4068e4;
        case 0x4068e8u: goto label_4068e8;
        case 0x4068ecu: goto label_4068ec;
        case 0x4068f0u: goto label_4068f0;
        case 0x4068f4u: goto label_4068f4;
        case 0x4068f8u: goto label_4068f8;
        case 0x4068fcu: goto label_4068fc;
        case 0x406900u: goto label_406900;
        case 0x406904u: goto label_406904;
        case 0x406908u: goto label_406908;
        case 0x40690cu: goto label_40690c;
        case 0x406910u: goto label_406910;
        case 0x406914u: goto label_406914;
        case 0x406918u: goto label_406918;
        case 0x40691cu: goto label_40691c;
        case 0x406920u: goto label_406920;
        case 0x406924u: goto label_406924;
        case 0x406928u: goto label_406928;
        case 0x40692cu: goto label_40692c;
        case 0x406930u: goto label_406930;
        case 0x406934u: goto label_406934;
        case 0x406938u: goto label_406938;
        case 0x40693cu: goto label_40693c;
        case 0x406940u: goto label_406940;
        case 0x406944u: goto label_406944;
        case 0x406948u: goto label_406948;
        case 0x40694cu: goto label_40694c;
        case 0x406950u: goto label_406950;
        case 0x406954u: goto label_406954;
        case 0x406958u: goto label_406958;
        case 0x40695cu: goto label_40695c;
        case 0x406960u: goto label_406960;
        case 0x406964u: goto label_406964;
        case 0x406968u: goto label_406968;
        case 0x40696cu: goto label_40696c;
        case 0x406970u: goto label_406970;
        case 0x406974u: goto label_406974;
        case 0x406978u: goto label_406978;
        case 0x40697cu: goto label_40697c;
        case 0x406980u: goto label_406980;
        case 0x406984u: goto label_406984;
        case 0x406988u: goto label_406988;
        case 0x40698cu: goto label_40698c;
        case 0x406990u: goto label_406990;
        case 0x406994u: goto label_406994;
        case 0x406998u: goto label_406998;
        case 0x40699cu: goto label_40699c;
        case 0x4069a0u: goto label_4069a0;
        case 0x4069a4u: goto label_4069a4;
        case 0x4069a8u: goto label_4069a8;
        case 0x4069acu: goto label_4069ac;
        case 0x4069b0u: goto label_4069b0;
        case 0x4069b4u: goto label_4069b4;
        case 0x4069b8u: goto label_4069b8;
        case 0x4069bcu: goto label_4069bc;
        case 0x4069c0u: goto label_4069c0;
        case 0x4069c4u: goto label_4069c4;
        case 0x4069c8u: goto label_4069c8;
        case 0x4069ccu: goto label_4069cc;
        case 0x4069d0u: goto label_4069d0;
        case 0x4069d4u: goto label_4069d4;
        case 0x4069d8u: goto label_4069d8;
        case 0x4069dcu: goto label_4069dc;
        case 0x4069e0u: goto label_4069e0;
        case 0x4069e4u: goto label_4069e4;
        case 0x4069e8u: goto label_4069e8;
        case 0x4069ecu: goto label_4069ec;
        case 0x4069f0u: goto label_4069f0;
        case 0x4069f4u: goto label_4069f4;
        case 0x4069f8u: goto label_4069f8;
        case 0x4069fcu: goto label_4069fc;
        case 0x406a00u: goto label_406a00;
        case 0x406a04u: goto label_406a04;
        case 0x406a08u: goto label_406a08;
        case 0x406a0cu: goto label_406a0c;
        case 0x406a10u: goto label_406a10;
        case 0x406a14u: goto label_406a14;
        case 0x406a18u: goto label_406a18;
        case 0x406a1cu: goto label_406a1c;
        case 0x406a20u: goto label_406a20;
        case 0x406a24u: goto label_406a24;
        case 0x406a28u: goto label_406a28;
        case 0x406a2cu: goto label_406a2c;
        case 0x406a30u: goto label_406a30;
        case 0x406a34u: goto label_406a34;
        case 0x406a38u: goto label_406a38;
        case 0x406a3cu: goto label_406a3c;
        case 0x406a40u: goto label_406a40;
        case 0x406a44u: goto label_406a44;
        case 0x406a48u: goto label_406a48;
        case 0x406a4cu: goto label_406a4c;
        case 0x406a50u: goto label_406a50;
        case 0x406a54u: goto label_406a54;
        case 0x406a58u: goto label_406a58;
        case 0x406a5cu: goto label_406a5c;
        case 0x406a60u: goto label_406a60;
        case 0x406a64u: goto label_406a64;
        case 0x406a68u: goto label_406a68;
        case 0x406a6cu: goto label_406a6c;
        case 0x406a70u: goto label_406a70;
        case 0x406a74u: goto label_406a74;
        case 0x406a78u: goto label_406a78;
        case 0x406a7cu: goto label_406a7c;
        case 0x406a80u: goto label_406a80;
        case 0x406a84u: goto label_406a84;
        case 0x406a88u: goto label_406a88;
        case 0x406a8cu: goto label_406a8c;
        case 0x406a90u: goto label_406a90;
        case 0x406a94u: goto label_406a94;
        case 0x406a98u: goto label_406a98;
        case 0x406a9cu: goto label_406a9c;
        case 0x406aa0u: goto label_406aa0;
        case 0x406aa4u: goto label_406aa4;
        case 0x406aa8u: goto label_406aa8;
        case 0x406aacu: goto label_406aac;
        case 0x406ab0u: goto label_406ab0;
        case 0x406ab4u: goto label_406ab4;
        case 0x406ab8u: goto label_406ab8;
        case 0x406abcu: goto label_406abc;
        case 0x406ac0u: goto label_406ac0;
        case 0x406ac4u: goto label_406ac4;
        case 0x406ac8u: goto label_406ac8;
        case 0x406accu: goto label_406acc;
        case 0x406ad0u: goto label_406ad0;
        case 0x406ad4u: goto label_406ad4;
        case 0x406ad8u: goto label_406ad8;
        case 0x406adcu: goto label_406adc;
        case 0x406ae0u: goto label_406ae0;
        case 0x406ae4u: goto label_406ae4;
        case 0x406ae8u: goto label_406ae8;
        case 0x406aecu: goto label_406aec;
        case 0x406af0u: goto label_406af0;
        case 0x406af4u: goto label_406af4;
        case 0x406af8u: goto label_406af8;
        case 0x406afcu: goto label_406afc;
        case 0x406b00u: goto label_406b00;
        case 0x406b04u: goto label_406b04;
        case 0x406b08u: goto label_406b08;
        case 0x406b0cu: goto label_406b0c;
        case 0x406b10u: goto label_406b10;
        case 0x406b14u: goto label_406b14;
        case 0x406b18u: goto label_406b18;
        case 0x406b1cu: goto label_406b1c;
        case 0x406b20u: goto label_406b20;
        case 0x406b24u: goto label_406b24;
        case 0x406b28u: goto label_406b28;
        case 0x406b2cu: goto label_406b2c;
        case 0x406b30u: goto label_406b30;
        case 0x406b34u: goto label_406b34;
        case 0x406b38u: goto label_406b38;
        case 0x406b3cu: goto label_406b3c;
        case 0x406b40u: goto label_406b40;
        case 0x406b44u: goto label_406b44;
        case 0x406b48u: goto label_406b48;
        case 0x406b4cu: goto label_406b4c;
        case 0x406b50u: goto label_406b50;
        case 0x406b54u: goto label_406b54;
        case 0x406b58u: goto label_406b58;
        case 0x406b5cu: goto label_406b5c;
        case 0x406b60u: goto label_406b60;
        case 0x406b64u: goto label_406b64;
        case 0x406b68u: goto label_406b68;
        case 0x406b6cu: goto label_406b6c;
        case 0x406b70u: goto label_406b70;
        case 0x406b74u: goto label_406b74;
        case 0x406b78u: goto label_406b78;
        case 0x406b7cu: goto label_406b7c;
        case 0x406b80u: goto label_406b80;
        case 0x406b84u: goto label_406b84;
        case 0x406b88u: goto label_406b88;
        case 0x406b8cu: goto label_406b8c;
        case 0x406b90u: goto label_406b90;
        case 0x406b94u: goto label_406b94;
        case 0x406b98u: goto label_406b98;
        case 0x406b9cu: goto label_406b9c;
        case 0x406ba0u: goto label_406ba0;
        case 0x406ba4u: goto label_406ba4;
        case 0x406ba8u: goto label_406ba8;
        case 0x406bacu: goto label_406bac;
        case 0x406bb0u: goto label_406bb0;
        case 0x406bb4u: goto label_406bb4;
        case 0x406bb8u: goto label_406bb8;
        case 0x406bbcu: goto label_406bbc;
        case 0x406bc0u: goto label_406bc0;
        case 0x406bc4u: goto label_406bc4;
        case 0x406bc8u: goto label_406bc8;
        case 0x406bccu: goto label_406bcc;
        case 0x406bd0u: goto label_406bd0;
        case 0x406bd4u: goto label_406bd4;
        case 0x406bd8u: goto label_406bd8;
        case 0x406bdcu: goto label_406bdc;
        case 0x406be0u: goto label_406be0;
        case 0x406be4u: goto label_406be4;
        case 0x406be8u: goto label_406be8;
        case 0x406becu: goto label_406bec;
        case 0x406bf0u: goto label_406bf0;
        case 0x406bf4u: goto label_406bf4;
        case 0x406bf8u: goto label_406bf8;
        case 0x406bfcu: goto label_406bfc;
        case 0x406c00u: goto label_406c00;
        case 0x406c04u: goto label_406c04;
        case 0x406c08u: goto label_406c08;
        case 0x406c0cu: goto label_406c0c;
        case 0x406c10u: goto label_406c10;
        case 0x406c14u: goto label_406c14;
        case 0x406c18u: goto label_406c18;
        case 0x406c1cu: goto label_406c1c;
        case 0x406c20u: goto label_406c20;
        case 0x406c24u: goto label_406c24;
        case 0x406c28u: goto label_406c28;
        case 0x406c2cu: goto label_406c2c;
        case 0x406c30u: goto label_406c30;
        case 0x406c34u: goto label_406c34;
        case 0x406c38u: goto label_406c38;
        case 0x406c3cu: goto label_406c3c;
        case 0x406c40u: goto label_406c40;
        case 0x406c44u: goto label_406c44;
        case 0x406c48u: goto label_406c48;
        case 0x406c4cu: goto label_406c4c;
        case 0x406c50u: goto label_406c50;
        case 0x406c54u: goto label_406c54;
        case 0x406c58u: goto label_406c58;
        case 0x406c5cu: goto label_406c5c;
        case 0x406c60u: goto label_406c60;
        case 0x406c64u: goto label_406c64;
        case 0x406c68u: goto label_406c68;
        case 0x406c6cu: goto label_406c6c;
        case 0x406c70u: goto label_406c70;
        case 0x406c74u: goto label_406c74;
        case 0x406c78u: goto label_406c78;
        case 0x406c7cu: goto label_406c7c;
        case 0x406c80u: goto label_406c80;
        case 0x406c84u: goto label_406c84;
        case 0x406c88u: goto label_406c88;
        case 0x406c8cu: goto label_406c8c;
        case 0x406c90u: goto label_406c90;
        case 0x406c94u: goto label_406c94;
        case 0x406c98u: goto label_406c98;
        case 0x406c9cu: goto label_406c9c;
        case 0x406ca0u: goto label_406ca0;
        case 0x406ca4u: goto label_406ca4;
        case 0x406ca8u: goto label_406ca8;
        case 0x406cacu: goto label_406cac;
        case 0x406cb0u: goto label_406cb0;
        case 0x406cb4u: goto label_406cb4;
        case 0x406cb8u: goto label_406cb8;
        case 0x406cbcu: goto label_406cbc;
        case 0x406cc0u: goto label_406cc0;
        case 0x406cc4u: goto label_406cc4;
        case 0x406cc8u: goto label_406cc8;
        case 0x406cccu: goto label_406ccc;
        case 0x406cd0u: goto label_406cd0;
        case 0x406cd4u: goto label_406cd4;
        case 0x406cd8u: goto label_406cd8;
        case 0x406cdcu: goto label_406cdc;
        case 0x406ce0u: goto label_406ce0;
        case 0x406ce4u: goto label_406ce4;
        case 0x406ce8u: goto label_406ce8;
        case 0x406cecu: goto label_406cec;
        case 0x406cf0u: goto label_406cf0;
        case 0x406cf4u: goto label_406cf4;
        case 0x406cf8u: goto label_406cf8;
        case 0x406cfcu: goto label_406cfc;
        case 0x406d00u: goto label_406d00;
        case 0x406d04u: goto label_406d04;
        case 0x406d08u: goto label_406d08;
        case 0x406d0cu: goto label_406d0c;
        case 0x406d10u: goto label_406d10;
        case 0x406d14u: goto label_406d14;
        case 0x406d18u: goto label_406d18;
        case 0x406d1cu: goto label_406d1c;
        case 0x406d20u: goto label_406d20;
        case 0x406d24u: goto label_406d24;
        case 0x406d28u: goto label_406d28;
        case 0x406d2cu: goto label_406d2c;
        case 0x406d30u: goto label_406d30;
        case 0x406d34u: goto label_406d34;
        case 0x406d38u: goto label_406d38;
        case 0x406d3cu: goto label_406d3c;
        case 0x406d40u: goto label_406d40;
        case 0x406d44u: goto label_406d44;
        case 0x406d48u: goto label_406d48;
        case 0x406d4cu: goto label_406d4c;
        case 0x406d50u: goto label_406d50;
        case 0x406d54u: goto label_406d54;
        case 0x406d58u: goto label_406d58;
        case 0x406d5cu: goto label_406d5c;
        case 0x406d60u: goto label_406d60;
        case 0x406d64u: goto label_406d64;
        case 0x406d68u: goto label_406d68;
        case 0x406d6cu: goto label_406d6c;
        case 0x406d70u: goto label_406d70;
        case 0x406d74u: goto label_406d74;
        case 0x406d78u: goto label_406d78;
        case 0x406d7cu: goto label_406d7c;
        case 0x406d80u: goto label_406d80;
        case 0x406d84u: goto label_406d84;
        case 0x406d88u: goto label_406d88;
        case 0x406d8cu: goto label_406d8c;
        case 0x406d90u: goto label_406d90;
        case 0x406d94u: goto label_406d94;
        case 0x406d98u: goto label_406d98;
        case 0x406d9cu: goto label_406d9c;
        case 0x406da0u: goto label_406da0;
        case 0x406da4u: goto label_406da4;
        case 0x406da8u: goto label_406da8;
        case 0x406dacu: goto label_406dac;
        case 0x406db0u: goto label_406db0;
        case 0x406db4u: goto label_406db4;
        case 0x406db8u: goto label_406db8;
        case 0x406dbcu: goto label_406dbc;
        case 0x406dc0u: goto label_406dc0;
        case 0x406dc4u: goto label_406dc4;
        case 0x406dc8u: goto label_406dc8;
        case 0x406dccu: goto label_406dcc;
        case 0x406dd0u: goto label_406dd0;
        case 0x406dd4u: goto label_406dd4;
        case 0x406dd8u: goto label_406dd8;
        case 0x406ddcu: goto label_406ddc;
        case 0x406de0u: goto label_406de0;
        case 0x406de4u: goto label_406de4;
        case 0x406de8u: goto label_406de8;
        case 0x406decu: goto label_406dec;
        case 0x406df0u: goto label_406df0;
        case 0x406df4u: goto label_406df4;
        case 0x406df8u: goto label_406df8;
        case 0x406dfcu: goto label_406dfc;
        case 0x406e00u: goto label_406e00;
        case 0x406e04u: goto label_406e04;
        case 0x406e08u: goto label_406e08;
        case 0x406e0cu: goto label_406e0c;
        case 0x406e10u: goto label_406e10;
        case 0x406e14u: goto label_406e14;
        case 0x406e18u: goto label_406e18;
        case 0x406e1cu: goto label_406e1c;
        case 0x406e20u: goto label_406e20;
        case 0x406e24u: goto label_406e24;
        case 0x406e28u: goto label_406e28;
        case 0x406e2cu: goto label_406e2c;
        case 0x406e30u: goto label_406e30;
        case 0x406e34u: goto label_406e34;
        case 0x406e38u: goto label_406e38;
        case 0x406e3cu: goto label_406e3c;
        case 0x406e40u: goto label_406e40;
        case 0x406e44u: goto label_406e44;
        case 0x406e48u: goto label_406e48;
        case 0x406e4cu: goto label_406e4c;
        case 0x406e50u: goto label_406e50;
        case 0x406e54u: goto label_406e54;
        case 0x406e58u: goto label_406e58;
        case 0x406e5cu: goto label_406e5c;
        case 0x406e60u: goto label_406e60;
        case 0x406e64u: goto label_406e64;
        case 0x406e68u: goto label_406e68;
        case 0x406e6cu: goto label_406e6c;
        case 0x406e70u: goto label_406e70;
        case 0x406e74u: goto label_406e74;
        case 0x406e78u: goto label_406e78;
        case 0x406e7cu: goto label_406e7c;
        case 0x406e80u: goto label_406e80;
        case 0x406e84u: goto label_406e84;
        case 0x406e88u: goto label_406e88;
        case 0x406e8cu: goto label_406e8c;
        case 0x406e90u: goto label_406e90;
        case 0x406e94u: goto label_406e94;
        case 0x406e98u: goto label_406e98;
        case 0x406e9cu: goto label_406e9c;
        case 0x406ea0u: goto label_406ea0;
        case 0x406ea4u: goto label_406ea4;
        case 0x406ea8u: goto label_406ea8;
        case 0x406eacu: goto label_406eac;
        case 0x406eb0u: goto label_406eb0;
        case 0x406eb4u: goto label_406eb4;
        case 0x406eb8u: goto label_406eb8;
        case 0x406ebcu: goto label_406ebc;
        case 0x406ec0u: goto label_406ec0;
        case 0x406ec4u: goto label_406ec4;
        case 0x406ec8u: goto label_406ec8;
        case 0x406eccu: goto label_406ecc;
        case 0x406ed0u: goto label_406ed0;
        case 0x406ed4u: goto label_406ed4;
        case 0x406ed8u: goto label_406ed8;
        case 0x406edcu: goto label_406edc;
        case 0x406ee0u: goto label_406ee0;
        case 0x406ee4u: goto label_406ee4;
        case 0x406ee8u: goto label_406ee8;
        case 0x406eecu: goto label_406eec;
        case 0x406ef0u: goto label_406ef0;
        case 0x406ef4u: goto label_406ef4;
        case 0x406ef8u: goto label_406ef8;
        case 0x406efcu: goto label_406efc;
        case 0x406f00u: goto label_406f00;
        case 0x406f04u: goto label_406f04;
        case 0x406f08u: goto label_406f08;
        case 0x406f0cu: goto label_406f0c;
        case 0x406f10u: goto label_406f10;
        case 0x406f14u: goto label_406f14;
        case 0x406f18u: goto label_406f18;
        case 0x406f1cu: goto label_406f1c;
        case 0x406f20u: goto label_406f20;
        case 0x406f24u: goto label_406f24;
        case 0x406f28u: goto label_406f28;
        case 0x406f2cu: goto label_406f2c;
        case 0x406f30u: goto label_406f30;
        case 0x406f34u: goto label_406f34;
        case 0x406f38u: goto label_406f38;
        case 0x406f3cu: goto label_406f3c;
        case 0x406f40u: goto label_406f40;
        case 0x406f44u: goto label_406f44;
        case 0x406f48u: goto label_406f48;
        case 0x406f4cu: goto label_406f4c;
        case 0x406f50u: goto label_406f50;
        case 0x406f54u: goto label_406f54;
        case 0x406f58u: goto label_406f58;
        case 0x406f5cu: goto label_406f5c;
        case 0x406f60u: goto label_406f60;
        case 0x406f64u: goto label_406f64;
        case 0x406f68u: goto label_406f68;
        case 0x406f6cu: goto label_406f6c;
        case 0x406f70u: goto label_406f70;
        case 0x406f74u: goto label_406f74;
        case 0x406f78u: goto label_406f78;
        case 0x406f7cu: goto label_406f7c;
        case 0x406f80u: goto label_406f80;
        case 0x406f84u: goto label_406f84;
        case 0x406f88u: goto label_406f88;
        case 0x406f8cu: goto label_406f8c;
        case 0x406f90u: goto label_406f90;
        case 0x406f94u: goto label_406f94;
        case 0x406f98u: goto label_406f98;
        case 0x406f9cu: goto label_406f9c;
        case 0x406fa0u: goto label_406fa0;
        case 0x406fa4u: goto label_406fa4;
        case 0x406fa8u: goto label_406fa8;
        case 0x406facu: goto label_406fac;
        case 0x406fb0u: goto label_406fb0;
        case 0x406fb4u: goto label_406fb4;
        case 0x406fb8u: goto label_406fb8;
        case 0x406fbcu: goto label_406fbc;
        case 0x406fc0u: goto label_406fc0;
        case 0x406fc4u: goto label_406fc4;
        case 0x406fc8u: goto label_406fc8;
        case 0x406fccu: goto label_406fcc;
        case 0x406fd0u: goto label_406fd0;
        case 0x406fd4u: goto label_406fd4;
        case 0x406fd8u: goto label_406fd8;
        case 0x406fdcu: goto label_406fdc;
        case 0x406fe0u: goto label_406fe0;
        case 0x406fe4u: goto label_406fe4;
        case 0x406fe8u: goto label_406fe8;
        case 0x406fecu: goto label_406fec;
        case 0x406ff0u: goto label_406ff0;
        case 0x406ff4u: goto label_406ff4;
        case 0x406ff8u: goto label_406ff8;
        case 0x406ffcu: goto label_406ffc;
        case 0x407000u: goto label_407000;
        case 0x407004u: goto label_407004;
        case 0x407008u: goto label_407008;
        case 0x40700cu: goto label_40700c;
        case 0x407010u: goto label_407010;
        case 0x407014u: goto label_407014;
        case 0x407018u: goto label_407018;
        case 0x40701cu: goto label_40701c;
        case 0x407020u: goto label_407020;
        case 0x407024u: goto label_407024;
        case 0x407028u: goto label_407028;
        case 0x40702cu: goto label_40702c;
        case 0x407030u: goto label_407030;
        case 0x407034u: goto label_407034;
        case 0x407038u: goto label_407038;
        case 0x40703cu: goto label_40703c;
        case 0x407040u: goto label_407040;
        case 0x407044u: goto label_407044;
        case 0x407048u: goto label_407048;
        case 0x40704cu: goto label_40704c;
        case 0x407050u: goto label_407050;
        case 0x407054u: goto label_407054;
        case 0x407058u: goto label_407058;
        case 0x40705cu: goto label_40705c;
        case 0x407060u: goto label_407060;
        case 0x407064u: goto label_407064;
        case 0x407068u: goto label_407068;
        case 0x40706cu: goto label_40706c;
        case 0x407070u: goto label_407070;
        case 0x407074u: goto label_407074;
        case 0x407078u: goto label_407078;
        case 0x40707cu: goto label_40707c;
        case 0x407080u: goto label_407080;
        case 0x407084u: goto label_407084;
        case 0x407088u: goto label_407088;
        case 0x40708cu: goto label_40708c;
        case 0x407090u: goto label_407090;
        case 0x407094u: goto label_407094;
        case 0x407098u: goto label_407098;
        case 0x40709cu: goto label_40709c;
        case 0x4070a0u: goto label_4070a0;
        case 0x4070a4u: goto label_4070a4;
        case 0x4070a8u: goto label_4070a8;
        case 0x4070acu: goto label_4070ac;
        case 0x4070b0u: goto label_4070b0;
        case 0x4070b4u: goto label_4070b4;
        case 0x4070b8u: goto label_4070b8;
        case 0x4070bcu: goto label_4070bc;
        case 0x4070c0u: goto label_4070c0;
        case 0x4070c4u: goto label_4070c4;
        case 0x4070c8u: goto label_4070c8;
        case 0x4070ccu: goto label_4070cc;
        case 0x4070d0u: goto label_4070d0;
        case 0x4070d4u: goto label_4070d4;
        case 0x4070d8u: goto label_4070d8;
        case 0x4070dcu: goto label_4070dc;
        case 0x4070e0u: goto label_4070e0;
        case 0x4070e4u: goto label_4070e4;
        case 0x4070e8u: goto label_4070e8;
        case 0x4070ecu: goto label_4070ec;
        case 0x4070f0u: goto label_4070f0;
        case 0x4070f4u: goto label_4070f4;
        case 0x4070f8u: goto label_4070f8;
        case 0x4070fcu: goto label_4070fc;
        case 0x407100u: goto label_407100;
        case 0x407104u: goto label_407104;
        case 0x407108u: goto label_407108;
        case 0x40710cu: goto label_40710c;
        case 0x407110u: goto label_407110;
        case 0x407114u: goto label_407114;
        case 0x407118u: goto label_407118;
        case 0x40711cu: goto label_40711c;
        case 0x407120u: goto label_407120;
        case 0x407124u: goto label_407124;
        case 0x407128u: goto label_407128;
        case 0x40712cu: goto label_40712c;
        case 0x407130u: goto label_407130;
        case 0x407134u: goto label_407134;
        default: break;
    }

    ctx->pc = 0x406380u;

label_406380:
    // 0x406380: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x406380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_406384:
    // 0x406384: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x406384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
label_406388:
    // 0x406388: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x406388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
label_40638c:
    // 0x40638c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40638cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_406390:
    // 0x406390: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x406390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
label_406394:
    // 0x406394: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x406394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
label_406398:
    // 0x406398: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x406398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
label_40639c:
    // 0x40639c: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x40639cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
label_4063a0:
    // 0x4063a0: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x4063a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
label_4063a4:
    // 0x4063a4: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x4063a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
label_4063a8:
    // 0x4063a8: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x4063a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
label_4063ac:
    // 0x4063ac: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x4063acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
label_4063b0:
    // 0x4063b0: 0x8e220d94  lw          $v0, 0xD94($s1)
    ctx->pc = 0x4063b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3476)));
label_4063b4:
    // 0x4063b4: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x4063b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
label_4063b8:
    // 0x4063b8: 0xc0f7e7a  jal         func_3DF9E8
label_4063bc:
    if (ctx->pc == 0x4063BCu) {
        ctx->pc = 0x4063BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4063B8u;
        // 0x4063bc: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4063C0u;
        goto label_4063c0;
    }
    ctx->pc = 0x4063B8u;
    SET_GPR_U32(ctx, 31, 0x4063C0u);
    ctx->pc = 0x4063BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4063B8u;
    // 0x4063bc: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF9E8u, 0x4063B8u, 0x4063C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4063C0u;
label_4063c0:
    // 0x4063c0: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x4063c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
label_4063c4:
    // 0x4063c4: 0xc0f7d10  jal         func_3DF440
label_4063c8:
    if (ctx->pc == 0x4063C8u) {
        ctx->pc = 0x4063C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4063C4u;
        // 0x4063c8: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4063CCu;
        goto label_4063cc;
    }
    ctx->pc = 0x4063C4u;
    SET_GPR_U32(ctx, 31, 0x4063CCu);
    ctx->pc = 0x4063C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4063C4u;
    // 0x4063c8: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF440u, 0x4063C4u, 0x4063CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4063CCu;
label_4063cc:
    // 0x4063cc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4063ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_4063d0:
    // 0x4063d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4063d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4063d4:
    // 0x4063d4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x4063d4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4063d8:
    // 0x4063d8: 0xc1eb53a  jal         func_7AD4E8
label_4063dc:
    if (ctx->pc == 0x4063DCu) {
        ctx->pc = 0x4063DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4063D8u;
        // 0x4063dc: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4063E0u;
        goto label_4063e0;
    }
    ctx->pc = 0x4063D8u;
    SET_GPR_U32(ctx, 31, 0x4063E0u);
    ctx->pc = 0x4063DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4063D8u;
    // 0x4063dc: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4063D8u, 0x4063E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4063E0u;
label_4063e0:
    // 0x4063e0: 0x8e230978  lw          $v1, 0x978($s1)
    ctx->pc = 0x4063e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2424)));
label_4063e4:
    // 0x4063e4: 0x5060002f  beql        $v1, $zero, . + 4 + (0x2F << 2)
label_4063e8:
    if (ctx->pc == 0x4063E8u) {
        ctx->pc = 0x4063E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4063E4u;
        // 0x4063e8: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4063ECu;
        goto label_4063ec;
    }
    ctx->pc = 0x4063E4u;
    {
        const bool branch_taken_0x4063e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4063e4) {
            ctx->pc = 0x4063E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4063E4u;
            // 0x4063e8: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4064A4u;
            goto label_4064a4;
        }
    }
    ctx->pc = 0x4063ECu;
label_4063ec:
    // 0x4063ec: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x4063ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_4063f0:
    // 0x4063f0: 0x5080002c  beql        $a0, $zero, . + 4 + (0x2C << 2)
label_4063f4:
    if (ctx->pc == 0x4063F4u) {
        ctx->pc = 0x4063F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4063F0u;
        // 0x4063f4: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4063F8u;
        goto label_4063f8;
    }
    ctx->pc = 0x4063F0u;
    {
        const bool branch_taken_0x4063f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4063f0) {
            ctx->pc = 0x4063F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4063F0u;
            // 0x4063f4: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4064A4u;
            goto label_4064a4;
        }
    }
    ctx->pc = 0x4063F8u;
label_4063f8:
    // 0x4063f8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x4063f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_4063fc:
    // 0x4063fc: 0x40f809  jalr        $v0
label_406400:
    if (ctx->pc == 0x406400u) {
        ctx->pc = 0x406404u;
        goto label_406404;
    }
    ctx->pc = 0x4063FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x406404u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4063FCu, 0x406404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x406404u;
label_406404:
    // 0x406404: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x406404u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_406408:
    // 0x406408: 0x52600026  beql        $s3, $zero, . + 4 + (0x26 << 2)
label_40640c:
    if (ctx->pc == 0x40640Cu) {
        ctx->pc = 0x40640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406408u;
        // 0x40640c: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406410u;
        goto label_406410;
    }
    ctx->pc = 0x406408u;
    {
        const bool branch_taken_0x406408 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x406408) {
            ctx->pc = 0x40640Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406408u;
            // 0x40640c: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4064A4u;
            goto label_4064a4;
        }
    }
    ctx->pc = 0x406410u;
label_406410:
    // 0x406410: 0x1a600016  blez        $s3, . + 4 + (0x16 << 2)
label_406414:
    if (ctx->pc == 0x406414u) {
        ctx->pc = 0x406414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406410u;
        // 0x406414: 0x2623002d  addiu       $v1, $s1, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406418u;
        goto label_406418;
    }
    ctx->pc = 0x406410u;
    {
        const bool branch_taken_0x406410 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x406414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406410u;
        // 0x406414: 0x2623002d  addiu       $v1, $s1, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406410) {
            ctx->pc = 0x40646Cu;
            goto label_40646c;
        }
    }
    ctx->pc = 0x406418u;
label_406418:
    // 0x406418: 0x8222002c  lb          $v0, 0x2C($s1)
    ctx->pc = 0x406418u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
label_40641c:
    // 0x40641c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x40641cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_406420:
    // 0x406420: 0x2630002c  addiu       $s0, $s1, 0x2C
    ctx->pc = 0x406420u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_406424:
    // 0x406424: 0x3842002a  xori        $v0, $v0, 0x2A
    ctx->pc = 0x406424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)42);
label_406428:
    // 0x406428: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x406428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_40642c:
    // 0x40642c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x40642cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_406430:
    // 0x406430: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x406430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_406434:
    // 0x406434: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x406434u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_406438:
    // 0x406438: 0xc0f7c32  jal         func_3DF0C8
label_40643c:
    if (ctx->pc == 0x40643Cu) {
        ctx->pc = 0x40643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406438u;
        // 0x40643c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406440u;
        goto label_406440;
    }
    ctx->pc = 0x406438u;
    SET_GPR_U32(ctx, 31, 0x406440u);
    ctx->pc = 0x40643Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406438u;
    // 0x40643c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF0C8u, 0x406438u, 0x406440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406440u;
label_406440:
    // 0x406440: 0x2623002c  addiu       $v1, $s1, 0x2C
    ctx->pc = 0x406440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_406444:
    // 0x406444: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
label_406448:
    if (ctx->pc == 0x406448u) {
        ctx->pc = 0x406448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406444u;
        // 0x406448: 0x3c054155  lui         $a1, 0x4155 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16725 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40644Cu;
        goto label_40644c;
    }
    ctx->pc = 0x406444u;
    {
        const bool branch_taken_0x406444 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x406448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406444u;
        // 0x406448: 0x3c054155  lui         $a1, 0x4155 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16725 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406444) {
            ctx->pc = 0x40645Cu;
            goto label_40645c;
        }
    }
    ctx->pc = 0x40644Cu;
label_40644c:
    // 0x40644c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x40644cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_406450:
    // 0x406450: 0xc0f7e36  jal         func_3DF8D8
label_406454:
    if (ctx->pc == 0x406454u) {
        ctx->pc = 0x406454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406450u;
        // 0x406454: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406458u;
        goto label_406458;
    }
    ctx->pc = 0x406450u;
    SET_GPR_U32(ctx, 31, 0x406458u);
    ctx->pc = 0x406454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406450u;
    // 0x406454: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF8D8u, 0x406450u, 0x406458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406458u;
label_406458:
    // 0x406458: 0x3c054155  lui         $a1, 0x4155
    ctx->pc = 0x406458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16725 << 16));
label_40645c:
    // 0x40645c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40645cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406460:
    // 0x406460: 0x34a55448  ori         $a1, $a1, 0x5448
    ctx->pc = 0x406460u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21576);
label_406464:
    // 0x406464: 0xc100cf8  jal         func_4033E0
label_406468:
    if (ctx->pc == 0x406468u) {
        ctx->pc = 0x406468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406464u;
        // 0x406468: 0x262605b4  addiu       $a2, $s1, 0x5B4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1460));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40646Cu;
        goto label_40646c;
    }
    ctx->pc = 0x406464u;
    SET_GPR_U32(ctx, 31, 0x40646Cu);
    ctx->pc = 0x406468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406464u;
    // 0x406468: 0x262605b4  addiu       $a2, $s1, 0x5B4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1460));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x406464u, 0x40646Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40646Cu;
label_40646c:
    // 0x40646c: 0x6630008  bgezl       $s3, . + 4 + (0x8 << 2)
label_406470:
    if (ctx->pc == 0x406470u) {
        ctx->pc = 0x406470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40646Cu;
        // 0x406470: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406474u;
        goto label_406474;
    }
    ctx->pc = 0x40646Cu;
    {
        const bool branch_taken_0x40646c = (GPR_S32(ctx, 19) >= 0);
        if (branch_taken_0x40646c) {
            ctx->pc = 0x406470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40646Cu;
            // 0x406470: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406490u;
            goto label_406490;
        }
    }
    ctx->pc = 0x406474u;
label_406474:
    // 0x406474: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x406474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406478:
    // 0x406478: 0xc100f40  jal         func_403D00
label_40647c:
    if (ctx->pc == 0x40647Cu) {
        ctx->pc = 0x40647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406478u;
        // 0x40647c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406480u;
        goto label_406480;
    }
    ctx->pc = 0x406478u;
    SET_GPR_U32(ctx, 31, 0x406480u);
    ctx->pc = 0x40647Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406478u;
    // 0x40647c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D00u, 0x406478u, 0x406480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406480u;
label_406480:
    // 0x406480: 0x8e2201b0  lw          $v0, 0x1B0($s1)
    ctx->pc = 0x406480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_406484:
    // 0x406484: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_406488:
    if (ctx->pc == 0x406488u) {
        ctx->pc = 0x406488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406484u;
        // 0x406488: 0xae200978  sw          $zero, 0x978($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2424), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40648Cu;
        goto label_40648c;
    }
    ctx->pc = 0x406484u;
    {
        const bool branch_taken_0x406484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x406484) {
            ctx->pc = 0x406488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406484u;
            // 0x406488: 0xae200978  sw          $zero, 0x978($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 2424), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40648Cu;
            goto label_40648c;
        }
    }
    ctx->pc = 0x40648Cu;
label_40648c:
    // 0x40648c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x40648cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_406490:
    // 0x406490: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x406490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_406494:
    // 0x406494: 0x40f809  jalr        $v0
label_406498:
    if (ctx->pc == 0x406498u) {
        ctx->pc = 0x40649Cu;
        goto label_40649c;
    }
    ctx->pc = 0x406494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x40649Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406494u, 0x40649Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x40649Cu;
label_40649c:
    // 0x40649c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x40649cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_4064a0:
    // 0x4064a0: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x4064a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_4064a4:
    // 0x4064a4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_4064a8:
    if (ctx->pc == 0x4064A8u) {
        ctx->pc = 0x4064A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064A4u;
        // 0x4064a8: 0x8fa300b4  lw          $v1, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4064ACu;
        goto label_4064ac;
    }
    ctx->pc = 0x4064A4u;
    {
        const bool branch_taken_0x4064a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4064A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064A4u;
        // 0x4064a8: 0x8fa300b4  lw          $v1, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4064a4) {
            ctx->pc = 0x406504u;
            goto label_406504;
        }
    }
    ctx->pc = 0x4064ACu;
label_4064ac:
    // 0x4064ac: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x4064acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_4064b0:
    // 0x4064b0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_4064b4:
    if (ctx->pc == 0x4064B4u) {
        ctx->pc = 0x4064B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064B0u;
        // 0x4064b4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4064B8u;
        goto label_4064b8;
    }
    ctx->pc = 0x4064B0u;
    {
        const bool branch_taken_0x4064b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4064B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064B0u;
        // 0x4064b4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4064b0) {
            ctx->pc = 0x406504u;
            goto label_406504;
        }
    }
    ctx->pc = 0x4064B8u;
label_4064b8:
    // 0x4064b8: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x4064b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_4064bc:
    // 0x4064bc: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
label_4064c0:
    if (ctx->pc == 0x4064C0u) {
        ctx->pc = 0x4064C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064BCu;
        // 0x4064c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4064C4u;
        goto label_4064c4;
    }
    ctx->pc = 0x4064BCu;
    {
        const bool branch_taken_0x4064bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4064C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064BCu;
        // 0x4064c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4064bc) {
            ctx->pc = 0x4064F0u;
            goto label_4064f0;
        }
    }
    ctx->pc = 0x4064C4u;
label_4064c4:
    // 0x4064c4: 0xc1014de  jal         func_405378
label_4064c8:
    if (ctx->pc == 0x4064C8u) {
        ctx->pc = 0x4064C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064C4u;
        // 0x4064c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4064CCu;
        goto label_4064cc;
    }
    ctx->pc = 0x4064C4u;
    SET_GPR_U32(ctx, 31, 0x4064CCu);
    ctx->pc = 0x4064C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4064C4u;
    // 0x4064c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405378u, 0x4064C4u, 0x4064CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4064CCu;
label_4064cc:
    // 0x4064cc: 0x1000000e  b           . + 4 + (0xE << 2)
label_4064d0:
    if (ctx->pc == 0x4064D0u) {
        ctx->pc = 0x4064D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064CCu;
        // 0x4064d0: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4064D4u;
        goto label_4064d4;
    }
    ctx->pc = 0x4064CCu;
    {
        const bool branch_taken_0x4064cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4064D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064CCu;
        // 0x4064d0: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4064cc) {
            ctx->pc = 0x406508u;
            goto label_406508;
        }
    }
    ctx->pc = 0x4064D4u;
label_4064d4:
    // 0x4064d4: 0xc0f7c84  jal         func_3DF210
label_4064d8:
    if (ctx->pc == 0x4064D8u) {
        ctx->pc = 0x4064D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064D4u;
        // 0x4064d8: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4064DCu;
        goto label_4064dc;
    }
    ctx->pc = 0x4064D4u;
    SET_GPR_U32(ctx, 31, 0x4064DCu);
    ctx->pc = 0x4064D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4064D4u;
    // 0x4064d8: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF210u, 0x4064D4u, 0x4064DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4064DCu;
label_4064dc:
    // 0x4064dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4064dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4064e0:
    // 0x4064e0: 0xc100f40  jal         func_403D00
label_4064e4:
    if (ctx->pc == 0x4064E4u) {
        ctx->pc = 0x4064E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064E0u;
        // 0x4064e4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4064E8u;
        goto label_4064e8;
    }
    ctx->pc = 0x4064E0u;
    SET_GPR_U32(ctx, 31, 0x4064E8u);
    ctx->pc = 0x4064E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4064E0u;
    // 0x4064e4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D00u, 0x4064E0u, 0x4064E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4064E8u;
label_4064e8:
    // 0x4064e8: 0x10000035  b           . + 4 + (0x35 << 2)
label_4064ec:
    if (ctx->pc == 0x4064ECu) {
        ctx->pc = 0x4064ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064E8u;
        // 0x4064ec: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4064F0u;
        goto label_4064f0;
    }
    ctx->pc = 0x4064E8u;
    {
        const bool branch_taken_0x4064e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4064ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064E8u;
        // 0x4064ec: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4064e8) {
            ctx->pc = 0x4065C0u;
            goto label_4065c0;
        }
    }
    ctx->pc = 0x4064F0u;
label_4064f0:
    // 0x4064f0: 0xc100f40  jal         func_403D00
label_4064f4:
    if (ctx->pc == 0x4064F4u) {
        ctx->pc = 0x4064F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064F0u;
        // 0x4064f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4064F8u;
        goto label_4064f8;
    }
    ctx->pc = 0x4064F0u;
    SET_GPR_U32(ctx, 31, 0x4064F8u);
    ctx->pc = 0x4064F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4064F0u;
    // 0x4064f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D00u, 0x4064F0u, 0x4064F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4064F8u;
label_4064f8:
    // 0x4064f8: 0x8e2201b0  lw          $v0, 0x1B0($s1)
    ctx->pc = 0x4064f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_4064fc:
    // 0x4064fc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_406500:
    if (ctx->pc == 0x406500u) {
        ctx->pc = 0x406500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4064FCu;
        // 0x406500: 0xae200978  sw          $zero, 0x978($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2424), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406504u;
        goto label_406504;
    }
    ctx->pc = 0x4064FCu;
    {
        const bool branch_taken_0x4064fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4064fc) {
            ctx->pc = 0x406500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4064FCu;
            // 0x406500: 0xae200978  sw          $zero, 0x978($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 2424), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406504u;
            goto label_406504;
        }
    }
    ctx->pc = 0x406504u;
label_406504:
    // 0x406504: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x406504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_406508:
    // 0x406508: 0x27a40024  addiu       $a0, $sp, 0x24
    ctx->pc = 0x406508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_40650c:
    // 0x40650c: 0xafa400c4  sw          $a0, 0xC4($sp)
    ctx->pc = 0x40650cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 4));
label_406510:
    // 0x406510: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x406510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_406514:
    // 0x406514: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x406514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_406518:
    // 0x406518: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x406518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_40651c:
    // 0x40651c: 0xafa600c8  sw          $a2, 0xC8($sp)
    ctx->pc = 0x40651cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 6));
label_406520:
    // 0x406520: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
label_406524:
    if (ctx->pc == 0x406524u) {
        ctx->pc = 0x406524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406520u;
        // 0x406524: 0xafa400c0  sw          $a0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406528u;
        goto label_406528;
    }
    ctx->pc = 0x406520u;
    {
        const bool branch_taken_0x406520 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406520u;
        // 0x406524: 0xafa400c0  sw          $a0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406520) {
            ctx->pc = 0x4065BCu;
            goto label_4065bc;
        }
    }
    ctx->pc = 0x406528u;
label_406528:
    // 0x406528: 0x8e2204e8  lw          $v0, 0x4E8($s1)
    ctx->pc = 0x406528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1256)));
label_40652c:
    // 0x40652c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_406530:
    if (ctx->pc == 0x406530u) {
        ctx->pc = 0x406530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40652Cu;
        // 0x406530: 0x8fa600b4  lw          $a2, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406534u;
        goto label_406534;
    }
    ctx->pc = 0x40652Cu;
    {
        const bool branch_taken_0x40652c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x406530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40652Cu;
        // 0x406530: 0x8fa600b4  lw          $a2, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40652c) {
            ctx->pc = 0x406548u;
            goto label_406548;
        }
    }
    ctx->pc = 0x406534u;
label_406534:
    // 0x406534: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x406534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_406538:
    // 0x406538: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_40653c:
    if (ctx->pc == 0x40653Cu) {
        ctx->pc = 0x40653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406538u;
        // 0x40653c: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406540u;
        goto label_406540;
    }
    ctx->pc = 0x406538u;
    {
        const bool branch_taken_0x406538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x406538) {
            ctx->pc = 0x40653Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406538u;
            // 0x40653c: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40654Cu;
            goto label_40654c;
        }
    }
    ctx->pc = 0x406540u;
label_406540:
    // 0x406540: 0xc100eb4  jal         func_403AD0
label_406544:
    if (ctx->pc == 0x406544u) {
        ctx->pc = 0x406544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406540u;
        // 0x406544: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406548u;
        goto label_406548;
    }
    ctx->pc = 0x406540u;
    SET_GPR_U32(ctx, 31, 0x406548u);
    ctx->pc = 0x406544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406540u;
    // 0x406544: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403AD0u, 0x406540u, 0x406548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406548u;
label_406548:
    // 0x406548: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x406548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_40654c:
    // 0x40654c: 0x27a40024  addiu       $a0, $sp, 0x24
    ctx->pc = 0x40654cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_406550:
    // 0x406550: 0xafa400c4  sw          $a0, 0xC4($sp)
    ctx->pc = 0x406550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 4));
label_406554:
    // 0x406554: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x406554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_406558:
    // 0x406558: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x406558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_40655c:
    // 0x40655c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x40655cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_406560:
    // 0x406560: 0xafa600c8  sw          $a2, 0xC8($sp)
    ctx->pc = 0x406560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 6));
label_406564:
    // 0x406564: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_406568:
    if (ctx->pc == 0x406568u) {
        ctx->pc = 0x406568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406564u;
        // 0x406568: 0xafa400c0  sw          $a0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40656Cu;
        goto label_40656c;
    }
    ctx->pc = 0x406564u;
    {
        const bool branch_taken_0x406564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406564u;
        // 0x406568: 0xafa400c0  sw          $a0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406564) {
            ctx->pc = 0x4065BCu;
            goto label_4065bc;
        }
    }
    ctx->pc = 0x40656Cu;
label_40656c:
    // 0x40656c: 0x262309a8  addiu       $v1, $s1, 0x9A8
    ctx->pc = 0x40656cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2472));
label_406570:
    // 0x406570: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x406570u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_406574:
    // 0x406574: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x406574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_406578:
    // 0x406578: 0x262409b0  addiu       $a0, $s1, 0x9B0
    ctx->pc = 0x406578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2480));
label_40657c:
    // 0x40657c: 0x0  nop
    ctx->pc = 0x40657cu;
    // NOP
label_406580:
    // 0x406580: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x406580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_406584:
    // 0x406584: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_406588:
    if (ctx->pc == 0x406588u) {
        ctx->pc = 0x406588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406584u;
        // 0x406588: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40658Cu;
        goto label_40658c;
    }
    ctx->pc = 0x406584u;
    {
        const bool branch_taken_0x406584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x406584) {
            ctx->pc = 0x406588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406584u;
            // 0x406588: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4065A8u;
            goto label_4065a8;
        }
    }
    ctx->pc = 0x40658Cu;
label_40658c:
    // 0x40658c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x40658cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_406590:
    // 0x406590: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_406594:
    if (ctx->pc == 0x406594u) {
        ctx->pc = 0x406594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406590u;
        // 0x406594: 0x8fa600b4  lw          $a2, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406598u;
        goto label_406598;
    }
    ctx->pc = 0x406590u;
    {
        const bool branch_taken_0x406590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x406594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406590u;
        // 0x406594: 0x8fa600b4  lw          $a2, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406590) {
            ctx->pc = 0x4065A4u;
            goto label_4065a4;
        }
    }
    ctx->pc = 0x406598u;
label_406598:
    // 0x406598: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x406598u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_40659c:
    // 0x40659c: 0x5440ffcd  bnel        $v0, $zero, . + 4 + (-0x33 << 2)
label_4065a0:
    if (ctx->pc == 0x4065A0u) {
        ctx->pc = 0x4065A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40659Cu;
        // 0x4065a0: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4065A4u;
        goto label_4065a4;
    }
    ctx->pc = 0x40659Cu;
    {
        const bool branch_taken_0x40659c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40659c) {
            ctx->pc = 0x4065A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40659Cu;
            // 0x4065a0: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4064D4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4064d4;
        }
    }
    ctx->pc = 0x4065A4u;
label_4065a4:
    // 0x4065a4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4065a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_4065a8:
    // 0x4065a8: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x4065a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
label_4065ac:
    // 0x4065ac: 0x24a50014  addiu       $a1, $a1, 0x14
    ctx->pc = 0x4065acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
label_4065b0:
    // 0x4065b0: 0x2a620009  slti        $v0, $s3, 0x9
    ctx->pc = 0x4065b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
label_4065b4:
    // 0x4065b4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_4065b8:
    if (ctx->pc == 0x4065B8u) {
        ctx->pc = 0x4065B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4065B4u;
        // 0x4065b8: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4065BCu;
        goto label_4065bc;
    }
    ctx->pc = 0x4065B4u;
    {
        const bool branch_taken_0x4065b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4065B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4065B4u;
        // 0x4065b8: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4065b4) {
            ctx->pc = 0x406580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_406580;
        }
    }
    ctx->pc = 0x4065BCu;
label_4065bc:
    // 0x4065bc: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x4065bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_4065c0:
    // 0x4065c0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4065c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4065c4:
    // 0x4065c4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_4065c8:
    if (ctx->pc == 0x4065C8u) {
        ctx->pc = 0x4065C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4065C4u;
        // 0x4065c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4065CCu;
        goto label_4065cc;
    }
    ctx->pc = 0x4065C4u;
    {
        const bool branch_taken_0x4065c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4065C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4065C4u;
        // 0x4065c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4065c4) {
            ctx->pc = 0x4065D4u;
            goto label_4065d4;
        }
    }
    ctx->pc = 0x4065CCu;
label_4065cc:
    // 0x4065cc: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
label_4065d0:
    if (ctx->pc == 0x4065D0u) {
        ctx->pc = 0x4065D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4065CCu;
        // 0x4065d0: 0x27a20040  addiu       $v0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4065D4u;
        goto label_4065d4;
    }
    ctx->pc = 0x4065CCu;
    {
        const bool branch_taken_0x4065cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4065D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4065CCu;
        // 0x4065d0: 0x27a20040  addiu       $v0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4065cc) {
            ctx->pc = 0x406640u;
            goto label_406640;
        }
    }
    ctx->pc = 0x4065D4u;
label_4065d4:
    // 0x4065d4: 0x2414fffc  addiu       $s4, $zero, -0x4
    ctx->pc = 0x4065d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_4065d8:
    // 0x4065d8: 0x263209ac  addiu       $s2, $s1, 0x9AC
    ctx->pc = 0x4065d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 2476));
label_4065dc:
    // 0x4065dc: 0x263009b0  addiu       $s0, $s1, 0x9B0
    ctx->pc = 0x4065dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2480));
label_4065e0:
    // 0x4065e0: 0x26330a64  addiu       $s3, $s1, 0xA64
    ctx->pc = 0x4065e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 2660));
label_4065e4:
    // 0x4065e4: 0x0  nop
    ctx->pc = 0x4065e4u;
    // NOP
label_4065e8:
    // 0x4065e8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4065e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4065ec:
    // 0x4065ec: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_4065f0:
    if (ctx->pc == 0x4065F0u) {
        ctx->pc = 0x4065F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4065ECu;
        // 0x4065f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4065F4u;
        goto label_4065f4;
    }
    ctx->pc = 0x4065ECu;
    {
        const bool branch_taken_0x4065ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4065F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4065ECu;
        // 0x4065f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4065ec) {
            ctx->pc = 0x406610u;
            goto label_406610;
        }
    }
    ctx->pc = 0x4065F4u;
label_4065f4:
    // 0x4065f4: 0x8e42fff4  lw          $v0, -0xC($s2)
    ctx->pc = 0x4065f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967284)));
label_4065f8:
    // 0x4065f8: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x4065f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_4065fc:
    // 0x4065fc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4065fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_406600:
    // 0x406600: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x406600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_406604:
    // 0x406604: 0x60f809  jalr        $v1
label_406608:
    if (ctx->pc == 0x406608u) {
        ctx->pc = 0x406608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406604u;
        // 0x406608: 0xafb40028  sw          $s4, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40660Cu;
        goto label_40660c;
    }
    ctx->pc = 0x406604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x40660Cu);
        ctx->pc = 0x406608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406604u;
        // 0x406608: 0xafb40028  sw          $s4, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406604u, 0x40660Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x40660Cu;
label_40660c:
    // 0x40660c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x40660cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_406610:
    // 0x406610: 0x26100014  addiu       $s0, $s0, 0x14
    ctx->pc = 0x406610u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_406614:
    // 0x406614: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x406614u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_406618:
    // 0x406618: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_40661c:
    if (ctx->pc == 0x40661Cu) {
        ctx->pc = 0x40661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406618u;
        // 0x40661c: 0x26520014  addiu       $s2, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406620u;
        goto label_406620;
    }
    ctx->pc = 0x406618u;
    {
        const bool branch_taken_0x406618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406618u;
        // 0x40661c: 0x26520014  addiu       $s2, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406618) {
            ctx->pc = 0x4065E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4065e8;
        }
    }
    ctx->pc = 0x406620u;
label_406620:
    // 0x406620: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x406620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_406624:
    // 0x406624: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x406624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_406628:
    // 0x406628: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_40662c:
    if (ctx->pc == 0x40662Cu) {
        ctx->pc = 0x40662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406628u;
        // 0x40662c: 0x27a20040  addiu       $v0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406630u;
        goto label_406630;
    }
    ctx->pc = 0x406628u;
    {
        const bool branch_taken_0x406628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406628u;
        // 0x40662c: 0x27a20040  addiu       $v0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406628) {
            ctx->pc = 0x406640u;
            goto label_406640;
        }
    }
    ctx->pc = 0x406630u;
label_406630:
    // 0x406630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x406630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406634:
    // 0x406634: 0xc1014de  jal         func_405378
label_406638:
    if (ctx->pc == 0x406638u) {
        ctx->pc = 0x406638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406634u;
        // 0x406638: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40663Cu;
        goto label_40663c;
    }
    ctx->pc = 0x406634u;
    SET_GPR_U32(ctx, 31, 0x40663Cu);
    ctx->pc = 0x406638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406634u;
    // 0x406638: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405378u, 0x406634u, 0x40663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40663Cu;
label_40663c:
    // 0x40663c: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x40663cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_406640:
    // 0x406640: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x406640u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
label_406644:
    // 0x406644: 0x1000027e  b           . + 4 + (0x27E << 2)
label_406648:
    if (ctx->pc == 0x406648u) {
        ctx->pc = 0x406648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406644u;
        // 0x406648: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40664Cu;
        goto label_40664c;
    }
    ctx->pc = 0x406644u;
    {
        const bool branch_taken_0x406644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x406648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406644u;
        // 0x406648: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406644) {
            ctx->pc = 0x407040u;
            goto label_407040;
        }
    }
    ctx->pc = 0x40664Cu;
label_40664c:
    // 0x40664c: 0x0  nop
    ctx->pc = 0x40664cu;
    // NOP
label_406650:
    // 0x406650: 0x8e230a58  lw          $v1, 0xA58($s1)
    ctx->pc = 0x406650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2648)));
label_406654:
    // 0x406654: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_406658:
    if (ctx->pc == 0x406658u) {
        ctx->pc = 0x406658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406654u;
        // 0x406658: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40665Cu;
        goto label_40665c;
    }
    ctx->pc = 0x406654u;
    {
        const bool branch_taken_0x406654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x406658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406654u;
        // 0x406658: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406654) {
            ctx->pc = 0x406670u;
            goto label_406670;
        }
    }
    ctx->pc = 0x40665Cu;
label_40665c:
    // 0x40665c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40665cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_406660:
    // 0x406660: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x406660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406664:
    // 0x406664: 0x24a53380  addiu       $a1, $a1, 0x3380
    ctx->pc = 0x406664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13184));
label_406668:
    // 0x406668: 0xc100cd2  jal         func_403348
label_40666c:
    if (ctx->pc == 0x40666Cu) {
        ctx->pc = 0x40666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406668u;
        // 0x40666c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406670u;
        goto label_406670;
    }
    ctx->pc = 0x406668u;
    SET_GPR_U32(ctx, 31, 0x406670u);
    ctx->pc = 0x40666Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406668u;
    // 0x40666c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403348u, 0x406668u, 0x406670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406670u;
label_406670:
    // 0x406670: 0x3c025245  lui         $v0, 0x5245
    ctx->pc = 0x406670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21061 << 16));
label_406674:
    // 0x406674: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406678:
    // 0x406678: 0x34424356  ori         $v0, $v0, 0x4356
    ctx->pc = 0x406678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17238);
label_40667c:
    // 0x40667c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_406680:
    if (ctx->pc == 0x406680u) {
        ctx->pc = 0x406680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40667Cu;
        // 0x406680: 0x3c025345  lui         $v0, 0x5345 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21317 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406684u;
        goto label_406684;
    }
    ctx->pc = 0x40667Cu;
    {
        const bool branch_taken_0x40667c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40667Cu;
        // 0x406680: 0x3c025345  lui         $v0, 0x5345 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21317 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40667c) {
            ctx->pc = 0x4066A0u;
            goto label_4066a0;
        }
    }
    ctx->pc = 0x406684u;
label_406684:
    // 0x406684: 0x8e220964  lw          $v0, 0x964($s1)
    ctx->pc = 0x406684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2404)));
label_406688:
    // 0x406688: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_40668c:
    if (ctx->pc == 0x40668Cu) {
        ctx->pc = 0x40668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406688u;
        // 0x40668c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406690u;
        goto label_406690;
    }
    ctx->pc = 0x406688u;
    {
        const bool branch_taken_0x406688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406688u;
        // 0x40668c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406688) {
            ctx->pc = 0x406698u;
            goto label_406698;
        }
    }
    ctx->pc = 0x406690u;
label_406690:
    // 0x406690: 0xc100d9a  jal         func_403668
label_406694:
    if (ctx->pc == 0x406694u) {
        ctx->pc = 0x406694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406690u;
        // 0x406694: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406698u;
        goto label_406698;
    }
    ctx->pc = 0x406690u;
    SET_GPR_U32(ctx, 31, 0x406698u);
    ctx->pc = 0x406694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406690u;
    // 0x406694: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403668u, 0x406690u, 0x406698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406698u;
label_406698:
    // 0x406698: 0x3c025345  lui         $v0, 0x5345
    ctx->pc = 0x406698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21317 << 16));
label_40669c:
    // 0x40669c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x40669cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_4066a0:
    // 0x4066a0: 0x34424e44  ori         $v0, $v0, 0x4E44
    ctx->pc = 0x4066a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20036);
label_4066a4:
    // 0x4066a4: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
label_4066a8:
    if (ctx->pc == 0x4066A8u) {
        ctx->pc = 0x4066A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4066A4u;
        // 0x4066a8: 0x3c024252  lui         $v0, 0x4252 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16978 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4066ACu;
        goto label_4066ac;
    }
    ctx->pc = 0x4066A4u;
    {
        const bool branch_taken_0x4066a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4066A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4066A4u;
        // 0x4066a8: 0x3c024252  lui         $v0, 0x4252 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16978 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4066a4) {
            ctx->pc = 0x4066D8u;
            goto label_4066d8;
        }
    }
    ctx->pc = 0x4066ACu;
label_4066ac:
    // 0x4066ac: 0x8e2309d8  lw          $v1, 0x9D8($s1)
    ctx->pc = 0x4066acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2520)));
label_4066b0:
    // 0x4066b0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_4066b4:
    if (ctx->pc == 0x4066B4u) {
        ctx->pc = 0x4066B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4066B0u;
        // 0x4066b4: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4066B8u;
        goto label_4066b8;
    }
    ctx->pc = 0x4066B0u;
    {
        const bool branch_taken_0x4066b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4066B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4066B0u;
        // 0x4066b4: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4066b0) {
            ctx->pc = 0x4066D4u;
            goto label_4066d4;
        }
    }
    ctx->pc = 0x4066B8u;
label_4066b8:
    // 0x4066b8: 0x8e2609d4  lw          $a2, 0x9D4($s1)
    ctx->pc = 0x4066b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2516)));
label_4066bc:
    // 0x4066bc: 0x34426e64  ori         $v0, $v0, 0x6E64
    ctx->pc = 0x4066bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28260);
label_4066c0:
    // 0x4066c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4066c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4066c4:
    // 0x4066c4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x4066c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_4066c8:
    // 0x4066c8: 0x60f809  jalr        $v1
label_4066cc:
    if (ctx->pc == 0x4066CCu) {
        ctx->pc = 0x4066CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4066C8u;
        // 0x4066cc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4066D0u;
        goto label_4066d0;
    }
    ctx->pc = 0x4066C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4066D0u);
        ctx->pc = 0x4066CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4066C8u;
        // 0x4066cc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4066C8u, 0x4066D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4066D0u;
label_4066d0:
    // 0x4066d0: 0xae2009d8  sw          $zero, 0x9D8($s1)
    ctx->pc = 0x4066d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2520), GPR_U32(ctx, 0));
label_4066d4:
    // 0x4066d4: 0x3c024252  lui         $v0, 0x4252
    ctx->pc = 0x4066d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16978 << 16));
label_4066d8:
    // 0x4066d8: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x4066d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_4066dc:
    // 0x4066dc: 0x34424443  ori         $v0, $v0, 0x4443
    ctx->pc = 0x4066dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17475);
label_4066e0:
    // 0x4066e0: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
label_4066e4:
    if (ctx->pc == 0x4066E4u) {
        ctx->pc = 0x4066E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4066E0u;
        // 0x4066e4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4066E8u;
        goto label_4066e8;
    }
    ctx->pc = 0x4066E0u;
    {
        const bool branch_taken_0x4066e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4066E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4066E0u;
        // 0x4066e4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4066e0) {
            ctx->pc = 0x406718u;
            goto label_406718;
        }
    }
    ctx->pc = 0x4066E8u;
label_4066e8:
    // 0x4066e8: 0x8e230a00  lw          $v1, 0xA00($s1)
    ctx->pc = 0x4066e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2560)));
label_4066ec:
    // 0x4066ec: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_4066f0:
    if (ctx->pc == 0x4066F0u) {
        ctx->pc = 0x4066F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4066ECu;
        // 0x4066f0: 0x3c026272  lui         $v0, 0x6272 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25202 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4066F4u;
        goto label_4066f4;
    }
    ctx->pc = 0x4066ECu;
    {
        const bool branch_taken_0x4066ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4066F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4066ECu;
        // 0x4066f0: 0x3c026272  lui         $v0, 0x6272 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25202 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4066ec) {
            ctx->pc = 0x406710u;
            goto label_406710;
        }
    }
    ctx->pc = 0x4066F4u;
label_4066f4:
    // 0x4066f4: 0x8e2609fc  lw          $a2, 0x9FC($s1)
    ctx->pc = 0x4066f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2556)));
label_4066f8:
    // 0x4066f8: 0x34426463  ori         $v0, $v0, 0x6463
    ctx->pc = 0x4066f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25699);
label_4066fc:
    // 0x4066fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4066fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406700:
    // 0x406700: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x406700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_406704:
    // 0x406704: 0x60f809  jalr        $v1
label_406708:
    if (ctx->pc == 0x406708u) {
        ctx->pc = 0x406708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406704u;
        // 0x406708: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40670Cu;
        goto label_40670c;
    }
    ctx->pc = 0x406704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x40670Cu);
        ctx->pc = 0x406708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406704u;
        // 0x406708: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406704u, 0x40670Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x40670Cu;
label_40670c:
    // 0x40670c: 0xae200a00  sw          $zero, 0xA00($s1)
    ctx->pc = 0x40670cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2560), GPR_U32(ctx, 0));
label_406710:
    // 0x406710: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406714:
    // 0x406714: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x406714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_406718:
    // 0x406718: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_40671c:
    if (ctx->pc == 0x40671Cu) {
        ctx->pc = 0x40671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406718u;
        // 0x40671c: 0x3c025049  lui         $v0, 0x5049 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20553 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406720u;
        goto label_406720;
    }
    ctx->pc = 0x406718u;
    {
        const bool branch_taken_0x406718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406718u;
        // 0x40671c: 0x3c025049  lui         $v0, 0x5049 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20553 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406718) {
            ctx->pc = 0x40673Cu;
            goto label_40673c;
        }
    }
    ctx->pc = 0x406720u;
label_406720:
    // 0x406720: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x406720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_406724:
    // 0x406724: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_406728:
    if (ctx->pc == 0x406728u) {
        ctx->pc = 0x406728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406724u;
        // 0x406728: 0x3c025049  lui         $v0, 0x5049 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20553 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40672Cu;
        goto label_40672c;
    }
    ctx->pc = 0x406724u;
    {
        const bool branch_taken_0x406724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x406728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406724u;
        // 0x406728: 0x3c025049  lui         $v0, 0x5049 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20553 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406724) {
            ctx->pc = 0x40673Cu;
            goto label_40673c;
        }
    }
    ctx->pc = 0x40672Cu;
label_40672c:
    // 0x40672c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40672cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406730:
    // 0x406730: 0xc100f40  jal         func_403D00
label_406734:
    if (ctx->pc == 0x406734u) {
        ctx->pc = 0x406734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406730u;
        // 0x406734: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406738u;
        goto label_406738;
    }
    ctx->pc = 0x406730u;
    SET_GPR_U32(ctx, 31, 0x406738u);
    ctx->pc = 0x406734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406730u;
    // 0x406734: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D00u, 0x406730u, 0x406738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406738u;
label_406738:
    // 0x406738: 0x3c025049  lui         $v0, 0x5049
    ctx->pc = 0x406738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20553 << 16));
label_40673c:
    // 0x40673c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x40673cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406740:
    // 0x406740: 0x34424e47  ori         $v0, $v0, 0x4E47
    ctx->pc = 0x406740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20039);
label_406744:
    // 0x406744: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_406748:
    if (ctx->pc == 0x406748u) {
        ctx->pc = 0x406748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406744u;
        // 0x406748: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40674Cu;
        goto label_40674c;
    }
    ctx->pc = 0x406744u;
    {
        const bool branch_taken_0x406744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406744u;
        // 0x406748: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406744) {
            ctx->pc = 0x406770u;
            goto label_406770;
        }
    }
    ctx->pc = 0x40674Cu;
label_40674c:
    // 0x40674c: 0x3c055049  lui         $a1, 0x5049
    ctx->pc = 0x40674cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20553 << 16));
label_406750:
    // 0x406750: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x406750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_406754:
    // 0x406754: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x406754u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_406758:
    // 0x406758: 0x34a54e47  ori         $a1, $a1, 0x4E47
    ctx->pc = 0x406758u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20039);
label_40675c:
    // 0x40675c: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x40675cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_406760:
    // 0x406760: 0xc0f7d12  jal         func_3DF448
label_406764:
    if (ctx->pc == 0x406764u) {
        ctx->pc = 0x406764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406760u;
        // 0x406764: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406768u;
        goto label_406768;
    }
    ctx->pc = 0x406760u;
    SET_GPR_U32(ctx, 31, 0x406768u);
    ctx->pc = 0x406764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406760u;
    // 0x406764: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF448u, 0x406760u, 0x406768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406768u;
label_406768:
    // 0x406768: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_40676c:
    // 0x40676c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x40676cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_406770:
    // 0x406770: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
label_406774:
    if (ctx->pc == 0x406774u) {
        ctx->pc = 0x406774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406770u;
        // 0x406774: 0x3c024155  lui         $v0, 0x4155 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16725 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406778u;
        goto label_406778;
    }
    ctx->pc = 0x406770u;
    {
        const bool branch_taken_0x406770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406770u;
        // 0x406774: 0x3c024155  lui         $v0, 0x4155 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16725 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406770) {
            ctx->pc = 0x4067B8u;
            goto label_4067b8;
        }
    }
    ctx->pc = 0x406778u;
label_406778:
    // 0x406778: 0x3c02fefe  lui         $v0, 0xFEFE
    ctx->pc = 0x406778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65278 << 16));
label_40677c:
    // 0x40677c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x40677cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_406780:
    // 0x406780: 0x3442fefe  ori         $v0, $v0, 0xFEFE
    ctx->pc = 0x406780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65278);
label_406784:
    // 0x406784: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
label_406788:
    if (ctx->pc == 0x406788u) {
        ctx->pc = 0x406788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406784u;
        // 0x406788: 0x3c024155  lui         $v0, 0x4155 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16725 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40678Cu;
        goto label_40678c;
    }
    ctx->pc = 0x406784u;
    {
        const bool branch_taken_0x406784 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406784u;
        // 0x406788: 0x3c024155  lui         $v0, 0x4155 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16725 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406784) {
            ctx->pc = 0x4067B8u;
            goto label_4067b8;
        }
    }
    ctx->pc = 0x40678Cu;
label_40678c:
    // 0x40678c: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x40678cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_406790:
    // 0x406790: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x406790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406794:
    // 0x406794: 0xc100f40  jal         func_403D00
label_406798:
    if (ctx->pc == 0x406798u) {
        ctx->pc = 0x406798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406794u;
        // 0x406798: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40679Cu;
        goto label_40679c;
    }
    ctx->pc = 0x406794u;
    SET_GPR_U32(ctx, 31, 0x40679Cu);
    ctx->pc = 0x406798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406794u;
    // 0x406798: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D00u, 0x406794u, 0x40679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40679Cu;
label_40679c:
    // 0x40679c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x40679cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4067a0:
    // 0x4067a0: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
label_4067a4:
    if (ctx->pc == 0x4067A4u) {
        ctx->pc = 0x4067A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4067A0u;
        // 0x4067a4: 0x3c024155  lui         $v0, 0x4155 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16725 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4067A8u;
        goto label_4067a8;
    }
    ctx->pc = 0x4067A0u;
    {
        const bool branch_taken_0x4067a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4067A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4067A0u;
        // 0x4067a4: 0x3c024155  lui         $v0, 0x4155 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16725 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4067a0) {
            ctx->pc = 0x4067B8u;
            goto label_4067b8;
        }
    }
    ctx->pc = 0x4067A8u;
label_4067a8:
    // 0x4067a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4067a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4067ac:
    // 0x4067ac: 0xc1014de  jal         func_405378
label_4067b0:
    if (ctx->pc == 0x4067B0u) {
        ctx->pc = 0x4067B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4067ACu;
        // 0x4067b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4067B4u;
        goto label_4067b4;
    }
    ctx->pc = 0x4067ACu;
    SET_GPR_U32(ctx, 31, 0x4067B4u);
    ctx->pc = 0x4067B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4067ACu;
    // 0x4067b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405378u, 0x4067ACu, 0x4067B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4067B4u;
label_4067b4:
    // 0x4067b4: 0x3c024155  lui         $v0, 0x4155
    ctx->pc = 0x4067b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16725 << 16));
label_4067b8:
    // 0x4067b8: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x4067b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_4067bc:
    // 0x4067bc: 0x34425448  ori         $v0, $v0, 0x5448
    ctx->pc = 0x4067bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21576);
label_4067c0:
    // 0x4067c0: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
label_4067c4:
    if (ctx->pc == 0x4067C4u) {
        ctx->pc = 0x4067C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4067C0u;
        // 0x4067c4: 0x3c024144  lui         $v0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4067C8u;
        goto label_4067c8;
    }
    ctx->pc = 0x4067C0u;
    {
        const bool branch_taken_0x4067c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4067C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4067C0u;
        // 0x4067c4: 0x3c024144  lui         $v0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4067c0) {
            ctx->pc = 0x406880u;
            goto label_406880;
        }
    }
    ctx->pc = 0x4067C8u;
label_4067c8:
    // 0x4067c8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x4067c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4067cc:
    // 0x4067cc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_4067d0:
    if (ctx->pc == 0x4067D0u) {
        ctx->pc = 0x4067D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4067CCu;
        // 0x4067d0: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4067D4u;
        goto label_4067d4;
    }
    ctx->pc = 0x4067CCu;
    {
        const bool branch_taken_0x4067cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4067D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4067CCu;
        // 0x4067d0: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4067cc) {
            ctx->pc = 0x406830u;
            goto label_406830;
        }
    }
    ctx->pc = 0x4067D4u;
label_4067d4:
    // 0x4067d4: 0x3c026175  lui         $v0, 0x6175
    ctx->pc = 0x4067d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
label_4067d8:
    // 0x4067d8: 0x8e230978  lw          $v1, 0x978($s1)
    ctx->pc = 0x4067d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2424)));
label_4067dc:
    // 0x4067dc: 0x34427468  ori         $v0, $v0, 0x7468
    ctx->pc = 0x4067dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
label_4067e0:
    // 0x4067e0: 0x8e260974  lw          $a2, 0x974($s1)
    ctx->pc = 0x4067e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2420)));
label_4067e4:
    // 0x4067e4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x4067e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_4067e8:
    // 0x4067e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4067e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4067ec:
    // 0x4067ec: 0x60f809  jalr        $v1
label_4067f0:
    if (ctx->pc == 0x4067F0u) {
        ctx->pc = 0x4067F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4067ECu;
        // 0x4067f0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4067F4u;
        goto label_4067f4;
    }
    ctx->pc = 0x4067ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4067F4u);
        ctx->pc = 0x4067F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4067ECu;
        // 0x4067f0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4067ECu, 0x4067F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4067F4u;
label_4067f4:
    // 0x4067f4: 0x3c026e65  lui         $v0, 0x6E65
    ctx->pc = 0x4067f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28261 << 16));
label_4067f8:
    // 0x4067f8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x4067f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4067fc:
    // 0x4067fc: 0x34427477  ori         $v0, $v0, 0x7477
    ctx->pc = 0x4067fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29815);
label_406800:
    // 0x406800: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_406804:
    if (ctx->pc == 0x406804u) {
        ctx->pc = 0x406804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406800u;
        // 0x406804: 0x3c026273  lui         $v0, 0x6273 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25203 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406808u;
        goto label_406808;
    }
    ctx->pc = 0x406800u;
    {
        const bool branch_taken_0x406800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x406804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406800u;
        // 0x406804: 0x3c026273  lui         $v0, 0x6273 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25203 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406800) {
            ctx->pc = 0x406814u;
            goto label_406814;
        }
    }
    ctx->pc = 0x406808u;
label_406808:
    // 0x406808: 0x34426f64  ori         $v0, $v0, 0x6F64
    ctx->pc = 0x406808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28516);
label_40680c:
    // 0x40680c: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
label_406810:
    if (ctx->pc == 0x406810u) {
        ctx->pc = 0x406810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40680Cu;
        // 0x406810: 0x3c024144  lui         $v0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406814u;
        goto label_406814;
    }
    ctx->pc = 0x40680Cu;
    {
        const bool branch_taken_0x40680c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40680Cu;
        // 0x406810: 0x3c024144  lui         $v0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40680c) {
            ctx->pc = 0x40687Cu;
            goto label_40687c;
        }
    }
    ctx->pc = 0x406814u;
label_406814:
    // 0x406814: 0xc1010d6  jal         func_404358
label_406818:
    if (ctx->pc == 0x406818u) {
        ctx->pc = 0x406818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406814u;
        // 0x406818: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40681Cu;
        goto label_40681c;
    }
    ctx->pc = 0x406814u;
    SET_GPR_U32(ctx, 31, 0x40681Cu);
    ctx->pc = 0x406818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406814u;
    // 0x406818: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404358u, 0x406814u, 0x40681Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40681Cu;
label_40681c:
    // 0x40681c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40681cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406820:
    // 0x406820: 0xc1014de  jal         func_405378
label_406824:
    if (ctx->pc == 0x406824u) {
        ctx->pc = 0x406824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406820u;
        // 0x406824: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406828u;
        goto label_406828;
    }
    ctx->pc = 0x406820u;
    SET_GPR_U32(ctx, 31, 0x406828u);
    ctx->pc = 0x406824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406820u;
    // 0x406824: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405378u, 0x406820u, 0x406828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406828u;
label_406828:
    // 0x406828: 0x10000014  b           . + 4 + (0x14 << 2)
label_40682c:
    if (ctx->pc == 0x40682Cu) {
        ctx->pc = 0x40682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406828u;
        // 0x40682c: 0x3c024144  lui         $v0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406830u;
        goto label_406830;
    }
    ctx->pc = 0x406828u;
    {
        const bool branch_taken_0x406828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406828u;
        // 0x40682c: 0x3c024144  lui         $v0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406828) {
            ctx->pc = 0x40687Cu;
            goto label_40687c;
        }
    }
    ctx->pc = 0x406830u;
label_406830:
    // 0x406830: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x406830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_406834:
    // 0x406834: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x406834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_406838:
    // 0x406838: 0xc0f7284  jal         func_3DCA10
label_40683c:
    if (ctx->pc == 0x40683Cu) {
        ctx->pc = 0x40683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406838u;
        // 0x40683c: 0x24a53278  addiu       $a1, $a1, 0x3278 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12920));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406840u;
        goto label_406840;
    }
    ctx->pc = 0x406838u;
    SET_GPR_U32(ctx, 31, 0x406840u);
    ctx->pc = 0x40683Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406838u;
    // 0x40683c: 0x24a53278  addiu       $a1, $a1, 0x3278 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x406838u, 0x406840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406840u;
label_406840:
    // 0x406840: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x406840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_406844:
    // 0x406844: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x406844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_406848:
    // 0x406848: 0x26250d98  addiu       $a1, $s1, 0xD98
    ctx->pc = 0x406848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3480));
label_40684c:
    // 0x40684c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x40684cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_406850:
    // 0x406850: 0xc0f75f4  jal         func_3DD7D0
label_406854:
    if (ctx->pc == 0x406854u) {
        ctx->pc = 0x406854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406850u;
        // 0x406854: 0x24673190  addiu       $a3, $v1, 0x3190 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 12688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406858u;
        goto label_406858;
    }
    ctx->pc = 0x406850u;
    SET_GPR_U32(ctx, 31, 0x406858u);
    ctx->pc = 0x406854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406850u;
    // 0x406854: 0x24673190  addiu       $a3, $v1, 0x3190 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 12688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x406850u, 0x406858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406858u;
label_406858:
    // 0x406858: 0x3c036175  lui         $v1, 0x6175
    ctx->pc = 0x406858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24949 << 16));
label_40685c:
    // 0x40685c: 0x8e220978  lw          $v0, 0x978($s1)
    ctx->pc = 0x40685cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2424)));
label_406860:
    // 0x406860: 0x34637468  ori         $v1, $v1, 0x7468
    ctx->pc = 0x406860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29800);
label_406864:
    // 0x406864: 0x8e260974  lw          $a2, 0x974($s1)
    ctx->pc = 0x406864u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2420)));
label_406868:
    // 0x406868: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x406868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_40686c:
    // 0x40686c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40686cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406870:
    // 0x406870: 0x40f809  jalr        $v0
label_406874:
    if (ctx->pc == 0x406874u) {
        ctx->pc = 0x406874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406870u;
        // 0x406874: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406878u;
        goto label_406878;
    }
    ctx->pc = 0x406870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x406878u);
        ctx->pc = 0x406874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406870u;
        // 0x406874: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406870u, 0x406878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x406878u;
label_406878:
    // 0x406878: 0x3c024144  lui         $v0, 0x4144
    ctx->pc = 0x406878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16708 << 16));
label_40687c:
    // 0x40687c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x40687cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406880:
    // 0x406880: 0x34424d4e  ori         $v0, $v0, 0x4D4E
    ctx->pc = 0x406880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19790);
label_406884:
    // 0x406884: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
label_406888:
    if (ctx->pc == 0x406888u) {
        ctx->pc = 0x406888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406884u;
        // 0x406888: 0x3c025247  lui         $v0, 0x5247 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21063 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40688Cu;
        goto label_40688c;
    }
    ctx->pc = 0x406884u;
    {
        const bool branch_taken_0x406884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406884u;
        // 0x406888: 0x3c025247  lui         $v0, 0x5247 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21063 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406884) {
            ctx->pc = 0x406900u;
            goto label_406900;
        }
    }
    ctx->pc = 0x40688Cu;
label_40688c:
    // 0x40688c: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x40688cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_406890:
    // 0x406890: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x406890u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_406894:
    // 0x406894: 0xc0f7284  jal         func_3DCA10
label_406898:
    if (ctx->pc == 0x406898u) {
        ctx->pc = 0x406898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406894u;
        // 0x406898: 0x24a53300  addiu       $a1, $a1, 0x3300 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40689Cu;
        goto label_40689c;
    }
    ctx->pc = 0x406894u;
    SET_GPR_U32(ctx, 31, 0x40689Cu);
    ctx->pc = 0x406898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406894u;
    // 0x406898: 0x24a53300  addiu       $a1, $a1, 0x3300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x406894u, 0x40689Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40689Cu;
label_40689c:
    // 0x40689c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40689cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4068a0:
    // 0x4068a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4068a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4068a4:
    // 0x4068a4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4068a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_4068a8:
    // 0x4068a8: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x4068a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_4068ac:
    // 0x4068ac: 0xc0f75f4  jal         func_3DD7D0
label_4068b0:
    if (ctx->pc == 0x4068B0u) {
        ctx->pc = 0x4068B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4068ACu;
        // 0x4068b0: 0x24473190  addiu       $a3, $v0, 0x3190 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 12688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4068B4u;
        goto label_4068b4;
    }
    ctx->pc = 0x4068ACu;
    SET_GPR_U32(ctx, 31, 0x4068B4u);
    ctx->pc = 0x4068B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4068ACu;
    // 0x4068b0: 0x24473190  addiu       $a3, $v0, 0x3190 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 12688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4068ACu, 0x4068B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4068B4u;
label_4068b4:
    // 0x4068b4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4068b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_4068b8:
    // 0x4068b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4068b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4068bc:
    // 0x4068bc: 0xc0f805c  jal         func_3E0170
label_4068c0:
    if (ctx->pc == 0x4068C0u) {
        ctx->pc = 0x4068C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4068BCu;
        // 0x4068c0: 0x24a53388  addiu       $a1, $a1, 0x3388 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4068C4u;
        goto label_4068c4;
    }
    ctx->pc = 0x4068BCu;
    SET_GPR_U32(ctx, 31, 0x4068C4u);
    ctx->pc = 0x4068C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4068BCu;
    // 0x4068c0: 0x24a53388  addiu       $a1, $a1, 0x3388 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x4068BCu, 0x4068C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4068C4u;
label_4068c4:
    // 0x4068c4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_4068c8:
    if (ctx->pc == 0x4068C8u) {
        ctx->pc = 0x4068C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4068C4u;
        // 0x4068c8: 0x8e230964  lw          $v1, 0x964($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2404)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4068CCu;
        goto label_4068cc;
    }
    ctx->pc = 0x4068C4u;
    {
        const bool branch_taken_0x4068c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4068c4) {
            ctx->pc = 0x4068C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4068C4u;
            // 0x4068c8: 0x8e230964  lw          $v1, 0x964($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2404)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4068DCu;
            goto label_4068dc;
        }
    }
    ctx->pc = 0x4068CCu;
label_4068cc:
    // 0x4068cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4068ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4068d0:
    // 0x4068d0: 0xc100f40  jal         func_403D00
label_4068d4:
    if (ctx->pc == 0x4068D4u) {
        ctx->pc = 0x4068D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4068D0u;
        // 0x4068d4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4068D8u;
        goto label_4068d8;
    }
    ctx->pc = 0x4068D0u;
    SET_GPR_U32(ctx, 31, 0x4068D8u);
    ctx->pc = 0x4068D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4068D0u;
    // 0x4068d4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D00u, 0x4068D0u, 0x4068D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4068D8u;
label_4068d8:
    // 0x4068d8: 0x8e230964  lw          $v1, 0x964($s1)
    ctx->pc = 0x4068d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2404)));
label_4068dc:
    // 0x4068dc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_4068e0:
    if (ctx->pc == 0x4068E0u) {
        ctx->pc = 0x4068E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4068DCu;
        // 0x4068e0: 0x3c026164  lui         $v0, 0x6164 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24932 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4068E4u;
        goto label_4068e4;
    }
    ctx->pc = 0x4068DCu;
    {
        const bool branch_taken_0x4068dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4068E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4068DCu;
        // 0x4068e0: 0x3c026164  lui         $v0, 0x6164 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24932 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4068dc) {
            ctx->pc = 0x4068FCu;
            goto label_4068fc;
        }
    }
    ctx->pc = 0x4068E4u;
label_4068e4:
    // 0x4068e4: 0x8e260960  lw          $a2, 0x960($s1)
    ctx->pc = 0x4068e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2400)));
label_4068e8:
    // 0x4068e8: 0x34426d6e  ori         $v0, $v0, 0x6D6E
    ctx->pc = 0x4068e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28014);
label_4068ec:
    // 0x4068ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4068ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4068f0:
    // 0x4068f0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x4068f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_4068f4:
    // 0x4068f4: 0x60f809  jalr        $v1
label_4068f8:
    if (ctx->pc == 0x4068F8u) {
        ctx->pc = 0x4068F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4068F4u;
        // 0x4068f8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4068FCu;
        goto label_4068fc;
    }
    ctx->pc = 0x4068F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4068FCu);
        ctx->pc = 0x4068F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4068F4u;
        // 0x4068f8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4068F4u, 0x4068FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4068FCu;
label_4068fc:
    // 0x4068fc: 0x3c025247  lui         $v0, 0x5247
    ctx->pc = 0x4068fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21063 << 16));
label_406900:
    // 0x406900: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406904:
    // 0x406904: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x406904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
label_406908:
    // 0x406908: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
label_40690c:
    if (ctx->pc == 0x40690Cu) {
        ctx->pc = 0x40690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406908u;
        // 0x40690c: 0x3c02524f  lui         $v0, 0x524F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21071 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406910u;
        goto label_406910;
    }
    ctx->pc = 0x406908u;
    {
        const bool branch_taken_0x406908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406908u;
        // 0x40690c: 0x3c02524f  lui         $v0, 0x524F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21071 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406908) {
            ctx->pc = 0x406968u;
            goto label_406968;
        }
    }
    ctx->pc = 0x406910u;
label_406910:
    // 0x406910: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x406910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_406914:
    // 0x406914: 0xc0f7284  jal         func_3DCA10
label_406918:
    if (ctx->pc == 0x406918u) {
        ctx->pc = 0x406918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406914u;
        // 0x406918: 0x27c532d0  addiu       $a1, $fp, 0x32D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 13008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40691Cu;
        goto label_40691c;
    }
    ctx->pc = 0x406914u;
    SET_GPR_U32(ctx, 31, 0x40691Cu);
    ctx->pc = 0x406918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406914u;
    // 0x406918: 0x27c532d0  addiu       $a1, $fp, 0x32D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 13008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x406914u, 0x40691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40691Cu;
label_40691c:
    // 0x40691c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40691cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_406920:
    // 0x406920: 0xc0f73f0  jal         func_3DCFC0
label_406924:
    if (ctx->pc == 0x406924u) {
        ctx->pc = 0x406924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406920u;
        // 0x406924: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406928u;
        goto label_406928;
    }
    ctx->pc = 0x406920u;
    SET_GPR_U32(ctx, 31, 0x406928u);
    ctx->pc = 0x406924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406920u;
    // 0x406924: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x406920u, 0x406928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406928u;
label_406928:
    // 0x406928: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x406928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_40692c:
    // 0x40692c: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
label_406930:
    if (ctx->pc == 0x406930u) {
        ctx->pc = 0x406930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40692Cu;
        // 0x406930: 0x3c02524f  lui         $v0, 0x524F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21071 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406934u;
        goto label_406934;
    }
    ctx->pc = 0x40692Cu;
    {
        const bool branch_taken_0x40692c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x406930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40692Cu;
        // 0x406930: 0x3c02524f  lui         $v0, 0x524F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21071 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40692c) {
            ctx->pc = 0x406964u;
            goto label_406964;
        }
    }
    ctx->pc = 0x406934u;
label_406934:
    // 0x406934: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x406934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_406938:
    // 0x406938: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x406938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_40693c:
    // 0x40693c: 0xc0f7284  jal         func_3DCA10
label_406940:
    if (ctx->pc == 0x406940u) {
        ctx->pc = 0x406940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40693Cu;
        // 0x406940: 0x24653390  addiu       $a1, $v1, 0x3390 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 13200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406944u;
        goto label_406944;
    }
    ctx->pc = 0x40693Cu;
    SET_GPR_U32(ctx, 31, 0x406944u);
    ctx->pc = 0x406940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40693Cu;
    // 0x406940: 0x24653390  addiu       $a1, $v1, 0x3390 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 13200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40693Cu, 0x406944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406944u;
label_406944:
    // 0x406944: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x406944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_406948:
    // 0x406948: 0xc0f73f0  jal         func_3DCFC0
label_40694c:
    if (ctx->pc == 0x40694Cu) {
        ctx->pc = 0x40694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406948u;
        // 0x40694c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406950u;
        goto label_406950;
    }
    ctx->pc = 0x406948u;
    SET_GPR_U32(ctx, 31, 0x406950u);
    ctx->pc = 0x40694Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406948u;
    // 0x40694c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x406948u, 0x406950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406950u;
label_406950:
    // 0x406950: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_406954:
    if (ctx->pc == 0x406954u) {
        ctx->pc = 0x406954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406950u;
        // 0x406954: 0xae220970  sw          $v0, 0x970($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406958u;
        goto label_406958;
    }
    ctx->pc = 0x406950u;
    {
        const bool branch_taken_0x406950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x406954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406950u;
        // 0x406954: 0xae220970  sw          $v0, 0x970($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406950) {
            ctx->pc = 0x406960u;
            goto label_406960;
        }
    }
    ctx->pc = 0x406958u;
label_406958:
    // 0x406958: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x406958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40695c:
    // 0x40695c: 0xae220d94  sw          $v0, 0xD94($s1)
    ctx->pc = 0x40695cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3476), GPR_U32(ctx, 2));
label_406960:
    // 0x406960: 0x3c02524f  lui         $v0, 0x524F
    ctx->pc = 0x406960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21071 << 16));
label_406964:
    // 0x406964: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406968:
    // 0x406968: 0x34425354  ori         $v0, $v0, 0x5354
    ctx->pc = 0x406968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21332);
label_40696c:
    // 0x40696c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
label_406970:
    if (ctx->pc == 0x406970u) {
        ctx->pc = 0x406970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40696Cu;
        // 0x406970: 0x3c02524e  lui         $v0, 0x524E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21070 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406974u;
        goto label_406974;
    }
    ctx->pc = 0x40696Cu;
    {
        const bool branch_taken_0x40696c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40696Cu;
        // 0x406970: 0x3c02524e  lui         $v0, 0x524E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21070 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40696c) {
            ctx->pc = 0x4069B0u;
            goto label_4069b0;
        }
    }
    ctx->pc = 0x406974u;
label_406974:
    // 0x406974: 0x8e22095c  lw          $v0, 0x95C($s1)
    ctx->pc = 0x406974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
label_406978:
    // 0x406978: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_40697c:
    if (ctx->pc == 0x40697Cu) {
        ctx->pc = 0x40697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406978u;
        // 0x40697c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406980u;
        goto label_406980;
    }
    ctx->pc = 0x406978u;
    {
        const bool branch_taken_0x406978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406978u;
        // 0x40697c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406978) {
            ctx->pc = 0x4069ACu;
            goto label_4069ac;
        }
    }
    ctx->pc = 0x406980u;
label_406980:
    // 0x406980: 0xc100f86  jal         func_403E18
label_406984:
    if (ctx->pc == 0x406984u) {
        ctx->pc = 0x406984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406980u;
        // 0x406984: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406988u;
        goto label_406988;
    }
    ctx->pc = 0x406980u;
    SET_GPR_U32(ctx, 31, 0x406988u);
    ctx->pc = 0x406984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406980u;
    // 0x406984: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403E18u, 0x406980u, 0x406988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406988u;
label_406988:
    // 0x406988: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x406988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_40698c:
    // 0x40698c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
label_406990:
    if (ctx->pc == 0x406990u) {
        ctx->pc = 0x406990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40698Cu;
        // 0x406990: 0x3c02524e  lui         $v0, 0x524E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21070 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406994u;
        goto label_406994;
    }
    ctx->pc = 0x40698Cu;
    {
        const bool branch_taken_0x40698c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x406990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40698Cu;
        // 0x406990: 0x3c02524e  lui         $v0, 0x524E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21070 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40698c) {
            ctx->pc = 0x4069B0u;
            goto label_4069b0;
        }
    }
    ctx->pc = 0x406994u;
label_406994:
    // 0x406994: 0x8e220970  lw          $v0, 0x970($s1)
    ctx->pc = 0x406994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2416)));
label_406998:
    // 0x406998: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x406998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_40699c:
    // 0x40699c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_4069a0:
    if (ctx->pc == 0x4069A0u) {
        ctx->pc = 0x4069A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40699Cu;
        // 0x4069a0: 0xae220970  sw          $v0, 0x970($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4069A4u;
        goto label_4069a4;
    }
    ctx->pc = 0x40699Cu;
    {
        const bool branch_taken_0x40699c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4069A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40699Cu;
        // 0x4069a0: 0xae220970  sw          $v0, 0x970($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40699c) {
            ctx->pc = 0x4069ACu;
            goto label_4069ac;
        }
    }
    ctx->pc = 0x4069A4u;
label_4069a4:
    // 0x4069a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4069a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4069a8:
    // 0x4069a8: 0xae220d94  sw          $v0, 0xD94($s1)
    ctx->pc = 0x4069a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3476), GPR_U32(ctx, 2));
label_4069ac:
    // 0x4069ac: 0x3c02524e  lui         $v0, 0x524E
    ctx->pc = 0x4069acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21070 << 16));
label_4069b0:
    // 0x4069b0: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x4069b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_4069b4:
    // 0x4069b4: 0x34424f54  ori         $v0, $v0, 0x4F54
    ctx->pc = 0x4069b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20308);
label_4069b8:
    // 0x4069b8: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
label_4069bc:
    if (ctx->pc == 0x4069BCu) {
        ctx->pc = 0x4069BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4069B8u;
        // 0x4069bc: 0x3c025047  lui         $v0, 0x5047 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20551 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4069C0u;
        goto label_4069c0;
    }
    ctx->pc = 0x4069B8u;
    {
        const bool branch_taken_0x4069b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4069BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4069B8u;
        // 0x4069bc: 0x3c025047  lui         $v0, 0x5047 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20551 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4069b8) {
            ctx->pc = 0x4069F0u;
            goto label_4069f0;
        }
    }
    ctx->pc = 0x4069C0u;
label_4069c0:
    // 0x4069c0: 0x8e22095c  lw          $v0, 0x95C($s1)
    ctx->pc = 0x4069c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
label_4069c4:
    // 0x4069c4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_4069c8:
    if (ctx->pc == 0x4069C8u) {
        ctx->pc = 0x4069C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4069C4u;
        // 0x4069c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4069CCu;
        goto label_4069cc;
    }
    ctx->pc = 0x4069C4u;
    {
        const bool branch_taken_0x4069c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4069C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4069C4u;
        // 0x4069c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4069c4) {
            ctx->pc = 0x4069E8u;
            goto label_4069e8;
        }
    }
    ctx->pc = 0x4069CCu;
label_4069cc:
    // 0x4069cc: 0xc1012ba  jal         func_404AE8
label_4069d0:
    if (ctx->pc == 0x4069D0u) {
        ctx->pc = 0x4069D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4069CCu;
        // 0x4069d0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4069D4u;
        goto label_4069d4;
    }
    ctx->pc = 0x4069CCu;
    SET_GPR_U32(ctx, 31, 0x4069D4u);
    ctx->pc = 0x4069D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4069CCu;
    // 0x4069d0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404AE8u, 0x4069CCu, 0x4069D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4069D4u;
label_4069d4:
    // 0x4069d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_4069d8:
    if (ctx->pc == 0x4069D8u) {
        ctx->pc = 0x4069D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4069D4u;
        // 0x4069d8: 0x3c025047  lui         $v0, 0x5047 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20551 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4069DCu;
        goto label_4069dc;
    }
    ctx->pc = 0x4069D4u;
    {
        const bool branch_taken_0x4069d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4069D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4069D4u;
        // 0x4069d8: 0x3c025047  lui         $v0, 0x5047 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20551 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4069d4) {
            ctx->pc = 0x4069ECu;
            goto label_4069ec;
        }
    }
    ctx->pc = 0x4069DCu;
label_4069dc:
    // 0x4069dc: 0x8e24095c  lw          $a0, 0x95C($s1)
    ctx->pc = 0x4069dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
label_4069e0:
    // 0x4069e0: 0xc0f6b0e  jal         func_3DAC38
label_4069e4:
    if (ctx->pc == 0x4069E4u) {
        ctx->pc = 0x4069E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4069E0u;
        // 0x4069e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4069E8u;
        goto label_4069e8;
    }
    ctx->pc = 0x4069E0u;
    SET_GPR_U32(ctx, 31, 0x4069E8u);
    ctx->pc = 0x4069E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4069E0u;
    // 0x4069e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAC38u, 0x4069E0u, 0x4069E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4069E8u;
label_4069e8:
    // 0x4069e8: 0x3c025047  lui         $v0, 0x5047
    ctx->pc = 0x4069e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20551 << 16));
label_4069ec:
    // 0x4069ec: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x4069ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_4069f0:
    // 0x4069f0: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x4069f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
label_4069f4:
    // 0x4069f4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_4069f8:
    if (ctx->pc == 0x4069F8u) {
        ctx->pc = 0x4069F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4069F4u;
        // 0x4069f8: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4069FCu;
        goto label_4069fc;
    }
    ctx->pc = 0x4069F4u;
    {
        const bool branch_taken_0x4069f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4069F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4069F4u;
        // 0x4069f8: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4069f4) {
            ctx->pc = 0x406A14u;
            goto label_406a14;
        }
    }
    ctx->pc = 0x4069FCu;
label_4069fc:
    // 0x4069fc: 0x8e22095c  lw          $v0, 0x95C($s1)
    ctx->pc = 0x4069fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
label_406a00:
    // 0x406a00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_406a04:
    if (ctx->pc == 0x406A04u) {
        ctx->pc = 0x406A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A00u;
        // 0x406a04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406A08u;
        goto label_406a08;
    }
    ctx->pc = 0x406A00u;
    {
        const bool branch_taken_0x406a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x406A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A00u;
        // 0x406a04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406a00) {
            ctx->pc = 0x406A10u;
            goto label_406a10;
        }
    }
    ctx->pc = 0x406A08u;
label_406a08:
    // 0x406a08: 0xc101016  jal         func_404058
label_406a0c:
    if (ctx->pc == 0x406A0Cu) {
        ctx->pc = 0x406A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A08u;
        // 0x406a0c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406A10u;
        goto label_406a10;
    }
    ctx->pc = 0x406A08u;
    SET_GPR_U32(ctx, 31, 0x406A10u);
    ctx->pc = 0x406A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406A08u;
    // 0x406a0c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404058u, 0x406A08u, 0x406A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406A10u;
label_406a10:
    // 0x406a10: 0x3c025241  lui         $v0, 0x5241
    ctx->pc = 0x406a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
label_406a14:
    // 0x406a14: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406a18:
    // 0x406a18: 0x34424444  ori         $v0, $v0, 0x4444
    ctx->pc = 0x406a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17476);
label_406a1c:
    // 0x406a1c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_406a20:
    if (ctx->pc == 0x406A20u) {
        ctx->pc = 0x406A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A1Cu;
        // 0x406a20: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406A24u;
        goto label_406a24;
    }
    ctx->pc = 0x406A1Cu;
    {
        const bool branch_taken_0x406a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x406A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A1Cu;
        // 0x406a20: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406a1c) {
            ctx->pc = 0x406A30u;
            goto label_406a30;
        }
    }
    ctx->pc = 0x406A24u;
label_406a24:
    // 0x406a24: 0x3442444d  ori         $v0, $v0, 0x444D
    ctx->pc = 0x406a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17485);
label_406a28:
    // 0x406a28: 0x1462009f  bne         $v1, $v0, . + 4 + (0x9F << 2)
label_406a2c:
    if (ctx->pc == 0x406A2Cu) {
        ctx->pc = 0x406A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A28u;
        // 0x406a2c: 0x3c025041  lui         $v0, 0x5041 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20545 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406A30u;
        goto label_406a30;
    }
    ctx->pc = 0x406A28u;
    {
        const bool branch_taken_0x406a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A28u;
        // 0x406a2c: 0x3c025041  lui         $v0, 0x5041 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20545 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406a28) {
            ctx->pc = 0x406CA8u;
            goto label_406ca8;
        }
    }
    ctx->pc = 0x406A30u;
label_406a30:
    // 0x406a30: 0x8e22095c  lw          $v0, 0x95C($s1)
    ctx->pc = 0x406a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
label_406a34:
    // 0x406a34: 0x1040009a  beqz        $v0, . + 4 + (0x9A << 2)
label_406a38:
    if (ctx->pc == 0x406A38u) {
        ctx->pc = 0x406A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A34u;
        // 0x406a38: 0x3c026164  lui         $v0, 0x6164 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24932 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406A3Cu;
        goto label_406a3c;
    }
    ctx->pc = 0x406A34u;
    {
        const bool branch_taken_0x406a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x406A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A34u;
        // 0x406a38: 0x3c026164  lui         $v0, 0x6164 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24932 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406a34) {
            ctx->pc = 0x406CA0u;
            goto label_406ca0;
        }
    }
    ctx->pc = 0x406A3Cu;
label_406a3c:
    // 0x406a3c: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x406a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_406a40:
    // 0x406a40: 0x34426475  ori         $v0, $v0, 0x6475
    ctx->pc = 0x406a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25717);
label_406a44:
    // 0x406a44: 0x27c532d0  addiu       $a1, $fp, 0x32D0
    ctx->pc = 0x406a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 13008));
label_406a48:
    // 0x406a48: 0x3c14fffe  lui         $s4, 0xFFFE
    ctx->pc = 0x406a48u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65534 << 16));
label_406a4c:
    // 0x406a4c: 0xc0f7284  jal         func_3DCA10
label_406a50:
    if (ctx->pc == 0x406A50u) {
        ctx->pc = 0x406A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A4Cu;
        // 0x406a50: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406A54u;
        goto label_406a54;
    }
    ctx->pc = 0x406A4Cu;
    SET_GPR_U32(ctx, 31, 0x406A54u);
    ctx->pc = 0x406A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406A4Cu;
    // 0x406a50: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x406A4Cu, 0x406A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406A54u;
label_406a54:
    // 0x406a54: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x406a54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_406a58:
    // 0x406a58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x406a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_406a5c:
    // 0x406a5c: 0xc0f73f0  jal         func_3DCFC0
label_406a60:
    if (ctx->pc == 0x406A60u) {
        ctx->pc = 0x406A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A5Cu;
        // 0x406a60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406A64u;
        goto label_406a64;
    }
    ctx->pc = 0x406A5Cu;
    SET_GPR_U32(ctx, 31, 0x406A64u);
    ctx->pc = 0x406A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406A5Cu;
    // 0x406a60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x406A5Cu, 0x406A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406A64u;
label_406a64:
    // 0x406a64: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x406a64u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
label_406a68:
    // 0x406a68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x406a68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_406a6c:
    // 0x406a6c: 0xae2009a8  sw          $zero, 0x9A8($s1)
    ctx->pc = 0x406a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2472), GPR_U32(ctx, 0));
label_406a70:
    // 0x406a70: 0x3c150010  lui         $s5, 0x10
    ctx->pc = 0x406a70u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
label_406a74:
    // 0x406a74: 0x10000081  b           . + 4 + (0x81 << 2)
label_406a78:
    if (ctx->pc == 0x406A78u) {
        ctx->pc = 0x406A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A74u;
        // 0x406a78: 0x3c160010  lui         $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406A7Cu;
        goto label_406a7c;
    }
    ctx->pc = 0x406A74u;
    {
        const bool branch_taken_0x406a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x406A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A74u;
        // 0x406a78: 0x3c160010  lui         $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406a74) {
            ctx->pc = 0x406C7Cu;
            goto label_406c7c;
        }
    }
    ctx->pc = 0x406A7Cu;
label_406a7c:
    // 0x406a7c: 0x0  nop
    ctx->pc = 0x406a7cu;
    // NOP
label_406a80:
    // 0x406a80: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x406a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_406a84:
    // 0x406a84: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x406a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_406a88:
    // 0x406a88: 0x5040007c  beql        $v0, $zero, . + 4 + (0x7C << 2)
label_406a8c:
    if (ctx->pc == 0x406A8Cu) {
        ctx->pc = 0x406A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A88u;
        // 0x406a8c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406A90u;
        goto label_406a90;
    }
    ctx->pc = 0x406A88u;
    {
        const bool branch_taken_0x406a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x406a88) {
            ctx->pc = 0x406A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406A88u;
            // 0x406a8c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406C7Cu;
            goto label_406c7c;
        }
    }
    ctx->pc = 0x406A90u;
label_406a90:
    // 0x406a90: 0x8e4200e8  lw          $v0, 0xE8($s2)
    ctx->pc = 0x406a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 232)));
label_406a94:
    // 0x406a94: 0x54500079  bnel        $v0, $s0, . + 4 + (0x79 << 2)
label_406a98:
    if (ctx->pc == 0x406A98u) {
        ctx->pc = 0x406A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406A94u;
        // 0x406a98: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406A9Cu;
        goto label_406a9c;
    }
    ctx->pc = 0x406A94u;
    {
        const bool branch_taken_0x406a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x406a94) {
            ctx->pc = 0x406A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406A94u;
            // 0x406a98: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406C7Cu;
            goto label_406c7c;
        }
    }
    ctx->pc = 0x406A9Cu;
label_406a9c:
    // 0x406a9c: 0x741024  and         $v0, $v1, $s4
    ctx->pc = 0x406a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 20));
label_406aa0:
    // 0x406aa0: 0xae4200e4  sw          $v0, 0xE4($s2)
    ctx->pc = 0x406aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 2));
label_406aa4:
    // 0x406aa4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x406aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_406aa8:
    // 0x406aa8: 0x10600049  beqz        $v1, . + 4 + (0x49 << 2)
label_406aac:
    if (ctx->pc == 0x406AACu) {
        ctx->pc = 0x406AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406AA8u;
        // 0x406aac: 0x3c02626c  lui         $v0, 0x626C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25196 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406AB0u;
        goto label_406ab0;
    }
    ctx->pc = 0x406AA8u;
    {
        const bool branch_taken_0x406aa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x406AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406AA8u;
        // 0x406aac: 0x3c02626c  lui         $v0, 0x626C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25196 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406aa8) {
            ctx->pc = 0x406BD0u;
            goto label_406bd0;
        }
    }
    ctx->pc = 0x406AB0u;
label_406ab0:
    // 0x406ab0: 0x3442636b  ori         $v0, $v0, 0x636B
    ctx->pc = 0x406ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25451);
label_406ab4:
    // 0x406ab4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_406ab8:
    if (ctx->pc == 0x406AB8u) {
        ctx->pc = 0x406AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406AB4u;
        // 0x406ab8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406ABCu;
        goto label_406abc;
    }
    ctx->pc = 0x406AB4u;
    {
        const bool branch_taken_0x406ab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406AB4u;
        // 0x406ab8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406ab4) {
            ctx->pc = 0x406AC4u;
            goto label_406ac4;
        }
    }
    ctx->pc = 0x406ABCu;
label_406abc:
    // 0x406abc: 0x10000007  b           . + 4 + (0x7 << 2)
label_406ac0:
    if (ctx->pc == 0x406AC0u) {
        ctx->pc = 0x406AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406ABCu;
        // 0x406ac0: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406AC4u;
        goto label_406ac4;
    }
    ctx->pc = 0x406ABCu;
    {
        const bool branch_taken_0x406abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x406AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406ABCu;
        // 0x406ac0: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406abc) {
            ctx->pc = 0x406ADCu;
            goto label_406adc;
        }
    }
    ctx->pc = 0x406AC4u;
label_406ac4:
    // 0x406ac4: 0x3c026675  lui         $v0, 0x6675
    ctx->pc = 0x406ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
label_406ac8:
    // 0x406ac8: 0x34426c6c  ori         $v0, $v0, 0x6C6C
    ctx->pc = 0x406ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27756);
label_406acc:
    // 0x406acc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_406ad0:
    if (ctx->pc == 0x406AD0u) {
        ctx->pc = 0x406AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406ACCu;
        // 0x406ad0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406AD4u;
        goto label_406ad4;
    }
    ctx->pc = 0x406ACCu;
    {
        const bool branch_taken_0x406acc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406ACCu;
        // 0x406ad0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406acc) {
            ctx->pc = 0x406AD8u;
            goto label_406ad8;
        }
    }
    ctx->pc = 0x406AD4u;
label_406ad4:
    // 0x406ad4: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x406ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_406ad8:
    // 0x406ad8: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x406ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_406adc:
    // 0x406adc: 0x3c025241  lui         $v0, 0x5241
    ctx->pc = 0x406adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
label_406ae0:
    // 0x406ae0: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406ae4:
    // 0x406ae4: 0x34424444  ori         $v0, $v0, 0x4444
    ctx->pc = 0x406ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17476);
label_406ae8:
    // 0x406ae8: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
label_406aec:
    if (ctx->pc == 0x406AECu) {
        ctx->pc = 0x406AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406AE8u;
        // 0x406aec: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406AF0u;
        goto label_406af0;
    }
    ctx->pc = 0x406AE8u;
    {
        const bool branch_taken_0x406ae8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406AE8u;
        // 0x406aec: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406ae8) {
            ctx->pc = 0x406B24u;
            goto label_406b24;
        }
    }
    ctx->pc = 0x406AF0u;
label_406af0:
    // 0x406af0: 0x8e4300e4  lw          $v1, 0xE4($s2)
    ctx->pc = 0x406af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
label_406af4:
    // 0x406af4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x406af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_406af8:
    // 0x406af8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x406af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_406afc:
    // 0x406afc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x406afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_406b00:
    // 0x406b00: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_406b04:
    if (ctx->pc == 0x406B04u) {
        ctx->pc = 0x406B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406B00u;
        // 0x406b04: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406B08u;
        goto label_406b08;
    }
    ctx->pc = 0x406B00u;
    {
        const bool branch_taken_0x406b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x406B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406B00u;
        // 0x406b04: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406b00) {
            ctx->pc = 0x406B20u;
            goto label_406b20;
        }
    }
    ctx->pc = 0x406B08u;
label_406b08:
    // 0x406b08: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x406b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_406b0c:
    // 0x406b0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x406b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_406b10:
    // 0x406b10: 0x3442fdff  ori         $v0, $v0, 0xFDFF
    ctx->pc = 0x406b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65023);
label_406b14:
    // 0x406b14: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x406b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_406b18:
    // 0x406b18: 0xae4200e4  sw          $v0, 0xE4($s2)
    ctx->pc = 0x406b18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 2));
label_406b1c:
    // 0x406b1c: 0x3c025241  lui         $v0, 0x5241
    ctx->pc = 0x406b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
label_406b20:
    // 0x406b20: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406b24:
    // 0x406b24: 0x3442444d  ori         $v0, $v0, 0x444D
    ctx->pc = 0x406b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17485);
label_406b28:
    // 0x406b28: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
label_406b2c:
    if (ctx->pc == 0x406B2Cu) {
        ctx->pc = 0x406B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406B28u;
        // 0x406b2c: 0x8e2209b0  lw          $v0, 0x9B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406B30u;
        goto label_406b30;
    }
    ctx->pc = 0x406B28u;
    {
        const bool branch_taken_0x406b28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x406b28) {
            ctx->pc = 0x406B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406B28u;
            // 0x406b2c: 0x8e2209b0  lw          $v0, 0x9B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406B60u;
            goto label_406b60;
        }
    }
    ctx->pc = 0x406B30u;
label_406b30:
    // 0x406b30: 0x8e4300e4  lw          $v1, 0xE4($s2)
    ctx->pc = 0x406b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
label_406b34:
    // 0x406b34: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x406b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
label_406b38:
    // 0x406b38: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x406b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
label_406b3c:
    // 0x406b3c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x406b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_406b40:
    // 0x406b40: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_406b44:
    if (ctx->pc == 0x406B44u) {
        ctx->pc = 0x406B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406B40u;
        // 0x406b44: 0x8e2209b0  lw          $v0, 0x9B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406B48u;
        goto label_406b48;
    }
    ctx->pc = 0x406B40u;
    {
        const bool branch_taken_0x406b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x406b40) {
            ctx->pc = 0x406B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406B40u;
            // 0x406b44: 0x8e2209b0  lw          $v0, 0x9B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406B60u;
            goto label_406b60;
        }
    }
    ctx->pc = 0x406B48u;
label_406b48:
    // 0x406b48: 0x3c02fff7  lui         $v0, 0xFFF7
    ctx->pc = 0x406b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65527 << 16));
label_406b4c:
    // 0x406b4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x406b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_406b50:
    // 0x406b50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x406b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_406b54:
    // 0x406b54: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x406b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_406b58:
    // 0x406b58: 0xae4200e4  sw          $v0, 0xE4($s2)
    ctx->pc = 0x406b58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 2));
label_406b5c:
    // 0x406b5c: 0x8e2209b0  lw          $v0, 0x9B0($s1)
    ctx->pc = 0x406b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2480)));
label_406b60:
    // 0x406b60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_406b64:
    if (ctx->pc == 0x406B64u) {
        ctx->pc = 0x406B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406B60u;
        // 0x406b64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406B68u;
        goto label_406b68;
    }
    ctx->pc = 0x406B60u;
    {
        const bool branch_taken_0x406b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x406B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406B60u;
        // 0x406b64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406b60) {
            ctx->pc = 0x406B78u;
            goto label_406b78;
        }
    }
    ctx->pc = 0x406B68u;
label_406b68:
    // 0x406b68: 0x8e2609ac  lw          $a2, 0x9AC($s1)
    ctx->pc = 0x406b68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2476)));
label_406b6c:
    // 0x406b6c: 0xafb20034  sw          $s2, 0x34($sp)
    ctx->pc = 0x406b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 18));
label_406b70:
    // 0x406b70: 0x40f809  jalr        $v0
label_406b74:
    if (ctx->pc == 0x406B74u) {
        ctx->pc = 0x406B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406B70u;
        // 0x406b74: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406B78u;
        goto label_406b78;
    }
    ctx->pc = 0x406B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x406B78u);
        ctx->pc = 0x406B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406B70u;
        // 0x406b74: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406B70u, 0x406B78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x406B78u;
label_406b78:
    // 0x406b78: 0x52000047  beql        $s0, $zero, . + 4 + (0x47 << 2)
label_406b7c:
    if (ctx->pc == 0x406B7Cu) {
        ctx->pc = 0x406B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406B78u;
        // 0x406b7c: 0x8e24095c  lw          $a0, 0x95C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406B80u;
        goto label_406b80;
    }
    ctx->pc = 0x406B78u;
    {
        const bool branch_taken_0x406b78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x406b78) {
            ctx->pc = 0x406B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406B78u;
            // 0x406b7c: 0x8e24095c  lw          $a0, 0x95C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406C98u;
            goto label_406c98;
        }
    }
    ctx->pc = 0x406B80u;
label_406b80:
    // 0x406b80: 0x8e240958  lw          $a0, 0x958($s1)
    ctx->pc = 0x406b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2392)));
label_406b84:
    // 0x406b84: 0xc0f6c86  jal         func_3DB218
label_406b88:
    if (ctx->pc == 0x406B88u) {
        ctx->pc = 0x406B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406B84u;
        // 0x406b88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406B8Cu;
        goto label_406b8c;
    }
    ctx->pc = 0x406B84u;
    SET_GPR_U32(ctx, 31, 0x406B8Cu);
    ctx->pc = 0x406B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406B84u;
    // 0x406b88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB218u, 0x406B84u, 0x406B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406B8Cu;
label_406b8c:
    // 0x406b8c: 0x8e24095c  lw          $a0, 0x95C($s1)
    ctx->pc = 0x406b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
label_406b90:
    // 0x406b90: 0xc0f6aca  jal         func_3DAB28
label_406b94:
    if (ctx->pc == 0x406B94u) {
        ctx->pc = 0x406B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406B90u;
        // 0x406b94: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406B98u;
        goto label_406b98;
    }
    ctx->pc = 0x406B90u;
    SET_GPR_U32(ctx, 31, 0x406B98u);
    ctx->pc = 0x406B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406B90u;
    // 0x406b94: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x406B90u, 0x406B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406B98u;
label_406b98:
    // 0x406b98: 0x8e22097c  lw          $v0, 0x97C($s1)
    ctx->pc = 0x406b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2428)));
label_406b9c:
    // 0x406b9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_406ba0:
    if (ctx->pc == 0x406BA0u) {
        ctx->pc = 0x406BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406B9Cu;
        // 0x406ba0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406BA4u;
        goto label_406ba4;
    }
    ctx->pc = 0x406B9Cu;
    {
        const bool branch_taken_0x406b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x406BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406B9Cu;
        // 0x406ba0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406b9c) {
            ctx->pc = 0x406BB0u;
            goto label_406bb0;
        }
    }
    ctx->pc = 0x406BA4u;
label_406ba4:
    // 0x406ba4: 0x8e260980  lw          $a2, 0x980($s1)
    ctx->pc = 0x406ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2432)));
label_406ba8:
    // 0x406ba8: 0x40f809  jalr        $v0
label_406bac:
    if (ctx->pc == 0x406BACu) {
        ctx->pc = 0x406BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406BA8u;
        // 0x406bac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406BB0u;
        goto label_406bb0;
    }
    ctx->pc = 0x406BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x406BB0u);
        ctx->pc = 0x406BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406BA8u;
        // 0x406bac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406BA8u, 0x406BB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x406BB0u;
label_406bb0:
    // 0x406bb0: 0x3c056275  lui         $a1, 0x6275
    ctx->pc = 0x406bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25205 << 16));
label_406bb4:
    // 0x406bb4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x406bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_406bb8:
    // 0x406bb8: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x406bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_406bbc:
    // 0x406bbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x406bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_406bc0:
    // 0x406bc0: 0x40f809  jalr        $v0
label_406bc4:
    if (ctx->pc == 0x406BC4u) {
        ctx->pc = 0x406BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406BC0u;
        // 0x406bc4: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        ctx->pc = 0x406BC8u;
        goto label_406bc8;
    }
    ctx->pc = 0x406BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x406BC8u);
        ctx->pc = 0x406BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406BC0u;
        // 0x406bc4: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406BC0u, 0x406BC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x406BC8u;
label_406bc8:
    // 0x406bc8: 0x10000033  b           . + 4 + (0x33 << 2)
label_406bcc:
    if (ctx->pc == 0x406BCCu) {
        ctx->pc = 0x406BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406BC8u;
        // 0x406bcc: 0x8e24095c  lw          $a0, 0x95C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406BD0u;
        goto label_406bd0;
    }
    ctx->pc = 0x406BC8u;
    {
        const bool branch_taken_0x406bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x406BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406BC8u;
        // 0x406bcc: 0x8e24095c  lw          $a0, 0x95C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406bc8) {
            ctx->pc = 0x406C98u;
            goto label_406c98;
        }
    }
    ctx->pc = 0x406BD0u;
label_406bd0:
    // 0x406bd0: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x406bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_406bd4:
    // 0x406bd4: 0xc0f7284  jal         func_3DCA10
label_406bd8:
    if (ctx->pc == 0x406BD8u) {
        ctx->pc = 0x406BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406BD4u;
        // 0x406bd8: 0x26a53398  addiu       $a1, $s5, 0x3398 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 13208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406BDCu;
        goto label_406bdc;
    }
    ctx->pc = 0x406BD4u;
    SET_GPR_U32(ctx, 31, 0x406BDCu);
    ctx->pc = 0x406BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406BD4u;
    // 0x406bd8: 0x26a53398  addiu       $a1, $s5, 0x3398 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 13208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x406BD4u, 0x406BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406BDCu;
label_406bdc:
    // 0x406bdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x406bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_406be0:
    // 0x406be0: 0x26c73190  addiu       $a3, $s6, 0x3190
    ctx->pc = 0x406be0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 12688));
label_406be4:
    // 0x406be4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x406be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_406be8:
    // 0x406be8: 0xc0f75f4  jal         func_3DD7D0
label_406bec:
    if (ctx->pc == 0x406BECu) {
        ctx->pc = 0x406BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406BE8u;
        // 0x406bec: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406BF0u;
        goto label_406bf0;
    }
    ctx->pc = 0x406BE8u;
    SET_GPR_U32(ctx, 31, 0x406BF0u);
    ctx->pc = 0x406BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406BE8u;
    // 0x406bec: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x406BE8u, 0x406BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406BF0u;
label_406bf0:
    // 0x406bf0: 0xc100d58  jal         func_403560
label_406bf4:
    if (ctx->pc == 0x406BF4u) {
        ctx->pc = 0x406BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406BF0u;
        // 0x406bf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406BF8u;
        goto label_406bf8;
    }
    ctx->pc = 0x406BF0u;
    SET_GPR_U32(ctx, 31, 0x406BF8u);
    ctx->pc = 0x406BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406BF0u;
    // 0x406bf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403560u, 0x406BF0u, 0x406BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406BF8u;
label_406bf8:
    // 0x406bf8: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x406bf8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_406bfc:
    // 0x406bfc: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_406c00:
    if (ctx->pc == 0x406C00u) {
        ctx->pc = 0x406C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406BFCu;
        // 0x406c00: 0x8e2209b0  lw          $v0, 0x9B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406C04u;
        goto label_406c04;
    }
    ctx->pc = 0x406BFCu;
    {
        const bool branch_taken_0x406bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x406bfc) {
            ctx->pc = 0x406C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406BFCu;
            // 0x406c00: 0x8e2209b0  lw          $v0, 0x9B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406C4Cu;
            goto label_406c4c;
        }
    }
    ctx->pc = 0x406C04u;
label_406c04:
    // 0x406c04: 0xc1eb99e  jal         func_7AE678
label_406c08:
    if (ctx->pc == 0x406C08u) {
        ctx->pc = 0x406C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406C04u;
        // 0x406c08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406C0Cu;
        goto label_406c0c;
    }
    ctx->pc = 0x406C04u;
    SET_GPR_U32(ctx, 31, 0x406C0Cu);
    ctx->pc = 0x406C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406C04u;
    // 0x406c08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x406C04u, 0x406C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406C0Cu;
label_406c0c:
    // 0x406c0c: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x406c0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
label_406c10:
    // 0x406c10: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_406c14:
    if (ctx->pc == 0x406C14u) {
        ctx->pc = 0x406C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406C10u;
        // 0x406c14: 0x8e2209b0  lw          $v0, 0x9B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406C18u;
        goto label_406c18;
    }
    ctx->pc = 0x406C10u;
    {
        const bool branch_taken_0x406c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x406c10) {
            ctx->pc = 0x406C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406C10u;
            // 0x406c14: 0x8e2209b0  lw          $v0, 0x9B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406C4Cu;
            goto label_406c4c;
        }
    }
    ctx->pc = 0x406C18u;
label_406c18:
    // 0x406c18: 0x8e240958  lw          $a0, 0x958($s1)
    ctx->pc = 0x406c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2392)));
label_406c1c:
    // 0x406c1c: 0xc0f6c86  jal         func_3DB218
label_406c20:
    if (ctx->pc == 0x406C20u) {
        ctx->pc = 0x406C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406C1Cu;
        // 0x406c20: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406C24u;
        goto label_406c24;
    }
    ctx->pc = 0x406C1Cu;
    SET_GPR_U32(ctx, 31, 0x406C24u);
    ctx->pc = 0x406C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406C1Cu;
    // 0x406c20: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB218u, 0x406C1Cu, 0x406C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406C24u;
label_406c24:
    // 0x406c24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x406c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_406c28:
    // 0x406c28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x406c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_406c2c:
    // 0x406c2c: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x406c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_406c30:
    // 0x406c30: 0xc0f71e6  jal         func_3DC798
label_406c34:
    if (ctx->pc == 0x406C34u) {
        ctx->pc = 0x406C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406C30u;
        // 0x406c34: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406C38u;
        goto label_406c38;
    }
    ctx->pc = 0x406C30u;
    SET_GPR_U32(ctx, 31, 0x406C38u);
    ctx->pc = 0x406C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406C30u;
    // 0x406c34: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x406C30u, 0x406C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406C38u;
label_406c38:
    // 0x406c38: 0x8e240958  lw          $a0, 0x958($s1)
    ctx->pc = 0x406c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2392)));
label_406c3c:
    // 0x406c3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x406c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_406c40:
    // 0x406c40: 0xc0f6c34  jal         func_3DB0D0
label_406c44:
    if (ctx->pc == 0x406C44u) {
        ctx->pc = 0x406C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406C40u;
        // 0x406c44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406C48u;
        goto label_406c48;
    }
    ctx->pc = 0x406C40u;
    SET_GPR_U32(ctx, 31, 0x406C48u);
    ctx->pc = 0x406C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406C40u;
    // 0x406c44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB0D0u, 0x406C40u, 0x406C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406C48u;
label_406c48:
    // 0x406c48: 0x8e2209b0  lw          $v0, 0x9B0($s1)
    ctx->pc = 0x406c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2480)));
label_406c4c:
    // 0x406c4c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_406c50:
    if (ctx->pc == 0x406C50u) {
        ctx->pc = 0x406C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406C4Cu;
        // 0x406c50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406C54u;
        goto label_406c54;
    }
    ctx->pc = 0x406C4Cu;
    {
        const bool branch_taken_0x406c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x406C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406C4Cu;
        // 0x406c50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406c4c) {
            ctx->pc = 0x406C68u;
            goto label_406c68;
        }
    }
    ctx->pc = 0x406C54u;
label_406c54:
    // 0x406c54: 0x8e2609ac  lw          $a2, 0x9AC($s1)
    ctx->pc = 0x406c54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2476)));
label_406c58:
    // 0x406c58: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x406c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_406c5c:
    // 0x406c5c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x406c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_406c60:
    // 0x406c60: 0x40f809  jalr        $v0
label_406c64:
    if (ctx->pc == 0x406C64u) {
        ctx->pc = 0x406C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406C60u;
        // 0x406c64: 0xafb20034  sw          $s2, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406C68u;
        goto label_406c68;
    }
    ctx->pc = 0x406C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x406C68u);
        ctx->pc = 0x406C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406C60u;
        // 0x406c64: 0xafb20034  sw          $s2, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406C60u, 0x406C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x406C68u;
label_406c68:
    // 0x406c68: 0x8e4200e4  lw          $v0, 0xE4($s2)
    ctx->pc = 0x406c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
label_406c6c:
    // 0x406c6c: 0xae4000e8  sw          $zero, 0xE8($s2)
    ctx->pc = 0x406c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 232), GPR_U32(ctx, 0));
label_406c70:
    // 0x406c70: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x406c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_406c74:
    // 0x406c74: 0x10000007  b           . + 4 + (0x7 << 2)
label_406c78:
    if (ctx->pc == 0x406C78u) {
        ctx->pc = 0x406C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406C74u;
        // 0x406c78: 0xae4200e4  sw          $v0, 0xE4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406C7Cu;
        goto label_406c7c;
    }
    ctx->pc = 0x406C74u;
    {
        const bool branch_taken_0x406c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x406C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406C74u;
        // 0x406c78: 0xae4200e4  sw          $v0, 0xE4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406c74) {
            ctx->pc = 0x406C94u;
            goto label_406c94;
        }
    }
    ctx->pc = 0x406C7Cu;
label_406c7c:
    // 0x406c7c: 0x8e24095c  lw          $a0, 0x95C($s1)
    ctx->pc = 0x406c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
label_406c80:
    // 0x406c80: 0xc0f6ae6  jal         func_3DAB98
label_406c84:
    if (ctx->pc == 0x406C84u) {
        ctx->pc = 0x406C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406C80u;
        // 0x406c84: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406C88u;
        goto label_406c88;
    }
    ctx->pc = 0x406C80u;
    SET_GPR_U32(ctx, 31, 0x406C88u);
    ctx->pc = 0x406C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406C80u;
    // 0x406c84: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x406C80u, 0x406C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406C88u;
label_406c88:
    // 0x406c88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x406c88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_406c8c:
    // 0x406c8c: 0x5640ff7c  bnel        $s2, $zero, . + 4 + (-0x84 << 2)
label_406c90:
    if (ctx->pc == 0x406C90u) {
        ctx->pc = 0x406C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406C8Cu;
        // 0x406c90: 0x8e4300e4  lw          $v1, 0xE4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406C94u;
        goto label_406c94;
    }
    ctx->pc = 0x406C8Cu;
    {
        const bool branch_taken_0x406c8c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x406c8c) {
            ctx->pc = 0x406C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406C8Cu;
            // 0x406c90: 0x8e4300e4  lw          $v1, 0xE4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406A80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_406a80;
        }
    }
    ctx->pc = 0x406C94u;
label_406c94:
    // 0x406c94: 0x8e24095c  lw          $a0, 0x95C($s1)
    ctx->pc = 0x406c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
label_406c98:
    // 0x406c98: 0xc0f6b0e  jal         func_3DAC38
label_406c9c:
    if (ctx->pc == 0x406C9Cu) {
        ctx->pc = 0x406C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406C98u;
        // 0x406c9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406CA0u;
        goto label_406ca0;
    }
    ctx->pc = 0x406C98u;
    SET_GPR_U32(ctx, 31, 0x406CA0u);
    ctx->pc = 0x406C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406C98u;
    // 0x406c9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAC38u, 0x406C98u, 0x406CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406CA0u;
label_406ca0:
    // 0x406ca0: 0x3c025041  lui         $v0, 0x5041
    ctx->pc = 0x406ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20545 << 16));
label_406ca4:
    // 0x406ca4: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406ca8:
    // 0x406ca8: 0x34424444  ori         $v0, $v0, 0x4444
    ctx->pc = 0x406ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17476);
label_406cac:
    // 0x406cac: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_406cb0:
    if (ctx->pc == 0x406CB0u) {
        ctx->pc = 0x406CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406CACu;
        // 0x406cb0: 0x3c025044  lui         $v0, 0x5044 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20548 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406CB4u;
        goto label_406cb4;
    }
    ctx->pc = 0x406CACu;
    {
        const bool branch_taken_0x406cac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406CACu;
        // 0x406cb0: 0x3c025044  lui         $v0, 0x5044 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20548 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406cac) {
            ctx->pc = 0x406CDCu;
            goto label_406cdc;
        }
    }
    ctx->pc = 0x406CB4u;
label_406cb4:
    // 0x406cb4: 0x8e2209b0  lw          $v0, 0x9B0($s1)
    ctx->pc = 0x406cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2480)));
label_406cb8:
    // 0x406cb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_406cbc:
    if (ctx->pc == 0x406CBCu) {
        ctx->pc = 0x406CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406CB8u;
        // 0x406cbc: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406CC0u;
        goto label_406cc0;
    }
    ctx->pc = 0x406CB8u;
    {
        const bool branch_taken_0x406cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x406CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406CB8u;
        // 0x406cbc: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406cb8) {
            ctx->pc = 0x406CD8u;
            goto label_406cd8;
        }
    }
    ctx->pc = 0x406CC0u;
label_406cc0:
    // 0x406cc0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_406cc4:
    if (ctx->pc == 0x406CC4u) {
        ctx->pc = 0x406CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406CC0u;
        // 0x406cc4: 0xae2009a8  sw          $zero, 0x9A8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2472), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406CC8u;
        goto label_406cc8;
    }
    ctx->pc = 0x406CC0u;
    {
        const bool branch_taken_0x406cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x406cc0) {
            ctx->pc = 0x406CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406CC0u;
            // 0x406cc4: 0xae2009a8  sw          $zero, 0x9A8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 2472), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406CD8u;
            goto label_406cd8;
        }
    }
    ctx->pc = 0x406CC8u;
label_406cc8:
    // 0x406cc8: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x406cc8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_406ccc:
    // 0x406ccc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_406cd0:
    if (ctx->pc == 0x406CD0u) {
        ctx->pc = 0x406CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406CCCu;
        // 0x406cd0: 0x3c025044  lui         $v0, 0x5044 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20548 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406CD4u;
        goto label_406cd4;
    }
    ctx->pc = 0x406CCCu;
    {
        const bool branch_taken_0x406ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x406CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406CCCu;
        // 0x406cd0: 0x3c025044  lui         $v0, 0x5044 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20548 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406ccc) {
            ctx->pc = 0x406CDCu;
            goto label_406cdc;
        }
    }
    ctx->pc = 0x406CD4u;
label_406cd4:
    // 0x406cd4: 0xae2009a8  sw          $zero, 0x9A8($s1)
    ctx->pc = 0x406cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2472), GPR_U32(ctx, 0));
label_406cd8:
    // 0x406cd8: 0x3c025044  lui         $v0, 0x5044
    ctx->pc = 0x406cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20548 << 16));
label_406cdc:
    // 0x406cdc: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406ce0:
    // 0x406ce0: 0x3442454c  ori         $v0, $v0, 0x454C
    ctx->pc = 0x406ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17740);
label_406ce4:
    // 0x406ce4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_406ce8:
    if (ctx->pc == 0x406CE8u) {
        ctx->pc = 0x406CECu;
        goto label_406cec;
    }
    ctx->pc = 0x406CE4u;
    {
        const bool branch_taken_0x406ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x406ce4) {
            ctx->pc = 0x406D14u;
            goto label_406d14;
        }
    }
    ctx->pc = 0x406CECu;
label_406cec:
    // 0x406cec: 0x8e2209c4  lw          $v0, 0x9C4($s1)
    ctx->pc = 0x406cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2500)));
label_406cf0:
    // 0x406cf0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_406cf4:
    if (ctx->pc == 0x406CF4u) {
        ctx->pc = 0x406CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406CF0u;
        // 0x406cf4: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406CF8u;
        goto label_406cf8;
    }
    ctx->pc = 0x406CF0u;
    {
        const bool branch_taken_0x406cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x406CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406CF0u;
        // 0x406cf4: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406cf0) {
            ctx->pc = 0x406D14u;
            goto label_406d14;
        }
    }
    ctx->pc = 0x406CF8u;
label_406cf8:
    // 0x406cf8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_406cfc:
    if (ctx->pc == 0x406CFCu) {
        ctx->pc = 0x406CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406CF8u;
        // 0x406cfc: 0xae2009bc  sw          $zero, 0x9BC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2492), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406D00u;
        goto label_406d00;
    }
    ctx->pc = 0x406CF8u;
    {
        const bool branch_taken_0x406cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x406cf8) {
            ctx->pc = 0x406CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406CF8u;
            // 0x406cfc: 0xae2009bc  sw          $zero, 0x9BC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 2492), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406D10u;
            goto label_406d10;
        }
    }
    ctx->pc = 0x406D00u;
label_406d00:
    // 0x406d00: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x406d00u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_406d04:
    // 0x406d04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_406d08:
    if (ctx->pc == 0x406D08u) {
        ctx->pc = 0x406D0Cu;
        goto label_406d0c;
    }
    ctx->pc = 0x406D04u;
    {
        const bool branch_taken_0x406d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x406d04) {
            ctx->pc = 0x406D14u;
            goto label_406d14;
        }
    }
    ctx->pc = 0x406D0Cu;
label_406d0c:
    // 0x406d0c: 0xae2009bc  sw          $zero, 0x9BC($s1)
    ctx->pc = 0x406d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2492), GPR_U32(ctx, 0));
label_406d10:
    // 0x406d10: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406d14:
    // 0x406d14: 0x3c02adbb  lui         $v0, 0xADBB
    ctx->pc = 0x406d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44475 << 16));
label_406d18:
    // 0x406d18: 0x3442bab4  ori         $v0, $v0, 0xBAB4
    ctx->pc = 0x406d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47796);
label_406d1c:
    // 0x406d1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x406d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_406d20:
    // 0x406d20: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x406d20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_406d24:
    // 0x406d24: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_406d28:
    if (ctx->pc == 0x406D28u) {
        ctx->pc = 0x406D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406D24u;
        // 0x406d28: 0x3c026465  lui         $v0, 0x6465 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25701 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406D2Cu;
        goto label_406d2c;
    }
    ctx->pc = 0x406D24u;
    {
        const bool branch_taken_0x406d24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x406D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406D24u;
        // 0x406d28: 0x3c026465  lui         $v0, 0x6465 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25701 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406d24) {
            ctx->pc = 0x406D44u;
            goto label_406d44;
        }
    }
    ctx->pc = 0x406D2Cu;
label_406d2c:
    // 0x406d2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x406d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406d30:
    // 0x406d30: 0x34426c75  ori         $v0, $v0, 0x6C75
    ctx->pc = 0x406d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27765);
label_406d34:
    // 0x406d34: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x406d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_406d38:
    // 0x406d38: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x406d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_406d3c:
    // 0x406d3c: 0xc1010a4  jal         func_404290
label_406d40:
    if (ctx->pc == 0x406D40u) {
        ctx->pc = 0x406D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406D3Cu;
        // 0x406d40: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406D44u;
        goto label_406d44;
    }
    ctx->pc = 0x406D3Cu;
    SET_GPR_U32(ctx, 31, 0x406D44u);
    ctx->pc = 0x406D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406D3Cu;
    // 0x406d40: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404290u, 0x406D3Cu, 0x406D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406D44u;
label_406d44:
    // 0x406d44: 0x3c025252  lui         $v0, 0x5252
    ctx->pc = 0x406d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21074 << 16));
label_406d48:
    // 0x406d48: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406d4c:
    // 0x406d4c: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x406d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
label_406d50:
    // 0x406d50: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_406d54:
    if (ctx->pc == 0x406D54u) {
        ctx->pc = 0x406D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406D50u;
        // 0x406d54: 0x3c024752  lui         $v0, 0x4752 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18258 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406D58u;
        goto label_406d58;
    }
    ctx->pc = 0x406D50u;
    {
        const bool branch_taken_0x406d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406D50u;
        // 0x406d54: 0x3c024752  lui         $v0, 0x4752 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18258 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406d50) {
            ctx->pc = 0x406D7Cu;
            goto label_406d7c;
        }
    }
    ctx->pc = 0x406D58u;
label_406d58:
    // 0x406d58: 0x3c02696e  lui         $v0, 0x696E
    ctx->pc = 0x406d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
label_406d5c:
    // 0x406d5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x406d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406d60:
    // 0x406d60: 0x34427674  ori         $v0, $v0, 0x7674
    ctx->pc = 0x406d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30324);
label_406d64:
    // 0x406d64: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x406d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_406d68:
    // 0x406d68: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x406d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_406d6c:
    // 0x406d6c: 0xc1010a4  jal         func_404290
label_406d70:
    if (ctx->pc == 0x406D70u) {
        ctx->pc = 0x406D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406D6Cu;
        // 0x406d70: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406D74u;
        goto label_406d74;
    }
    ctx->pc = 0x406D6Cu;
    SET_GPR_U32(ctx, 31, 0x406D74u);
    ctx->pc = 0x406D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406D6Cu;
    // 0x406d70: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404290u, 0x406D6Cu, 0x406D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406D74u;
label_406d74:
    // 0x406d74: 0x3c024752  lui         $v0, 0x4752
    ctx->pc = 0x406d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18258 << 16));
label_406d78:
    // 0x406d78: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406d7c:
    // 0x406d7c: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x406d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
label_406d80:
    // 0x406d80: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_406d84:
    if (ctx->pc == 0x406D84u) {
        ctx->pc = 0x406D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406D80u;
        // 0x406d84: 0x3c024752  lui         $v0, 0x4752 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18258 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406D88u;
        goto label_406d88;
    }
    ctx->pc = 0x406D80u;
    {
        const bool branch_taken_0x406d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x406D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406D80u;
        // 0x406d84: 0x3c024752  lui         $v0, 0x4752 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18258 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406d80) {
            ctx->pc = 0x406D94u;
            goto label_406d94;
        }
    }
    ctx->pc = 0x406D88u;
label_406d88:
    // 0x406d88: 0x3442564b  ori         $v0, $v0, 0x564B
    ctx->pc = 0x406d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22091);
label_406d8c:
    // 0x406d8c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_406d90:
    if (ctx->pc == 0x406D90u) {
        ctx->pc = 0x406D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406D8Cu;
        // 0x406d90: 0x3c024749  lui         $v0, 0x4749 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18249 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406D94u;
        goto label_406d94;
    }
    ctx->pc = 0x406D8Cu;
    {
        const bool branch_taken_0x406d8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406D8Cu;
        // 0x406d90: 0x3c024749  lui         $v0, 0x4749 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18249 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406d8c) {
            ctx->pc = 0x406DB4u;
            goto label_406db4;
        }
    }
    ctx->pc = 0x406D94u;
label_406d94:
    // 0x406d94: 0x3c026769  lui         $v0, 0x6769
    ctx->pc = 0x406d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26473 << 16));
label_406d98:
    // 0x406d98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x406d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406d9c:
    // 0x406d9c: 0x34426e76  ori         $v0, $v0, 0x6E76
    ctx->pc = 0x406d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28278);
label_406da0:
    // 0x406da0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x406da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_406da4:
    // 0x406da4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x406da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_406da8:
    // 0x406da8: 0xc1010a4  jal         func_404290
label_406dac:
    if (ctx->pc == 0x406DACu) {
        ctx->pc = 0x406DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406DA8u;
        // 0x406dac: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406DB0u;
        goto label_406db0;
    }
    ctx->pc = 0x406DA8u;
    SET_GPR_U32(ctx, 31, 0x406DB0u);
    ctx->pc = 0x406DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406DA8u;
    // 0x406dac: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404290u, 0x406DA8u, 0x406DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406DB0u;
label_406db0:
    // 0x406db0: 0x3c024749  lui         $v0, 0x4749
    ctx->pc = 0x406db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18249 << 16));
label_406db4:
    // 0x406db4: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406db8:
    // 0x406db8: 0x34424e56  ori         $v0, $v0, 0x4E56
    ctx->pc = 0x406db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20054);
label_406dbc:
    // 0x406dbc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_406dc0:
    if (ctx->pc == 0x406DC0u) {
        ctx->pc = 0x406DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406DBCu;
        // 0x406dc0: 0x3c02474e  lui         $v0, 0x474E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18254 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406DC4u;
        goto label_406dc4;
    }
    ctx->pc = 0x406DBCu;
    {
        const bool branch_taken_0x406dbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406DBCu;
        // 0x406dc0: 0x3c02474e  lui         $v0, 0x474E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18254 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406dbc) {
            ctx->pc = 0x406DE8u;
            goto label_406de8;
        }
    }
    ctx->pc = 0x406DC4u;
label_406dc4:
    // 0x406dc4: 0x3c026769  lui         $v0, 0x6769
    ctx->pc = 0x406dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26473 << 16));
label_406dc8:
    // 0x406dc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x406dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406dcc:
    // 0x406dcc: 0x34426e76  ori         $v0, $v0, 0x6E76
    ctx->pc = 0x406dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28278);
label_406dd0:
    // 0x406dd0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x406dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_406dd4:
    // 0x406dd4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x406dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_406dd8:
    // 0x406dd8: 0xc1010a4  jal         func_404290
label_406ddc:
    if (ctx->pc == 0x406DDCu) {
        ctx->pc = 0x406DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406DD8u;
        // 0x406ddc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406DE0u;
        goto label_406de0;
    }
    ctx->pc = 0x406DD8u;
    SET_GPR_U32(ctx, 31, 0x406DE0u);
    ctx->pc = 0x406DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406DD8u;
    // 0x406ddc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404290u, 0x406DD8u, 0x406DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406DE0u;
label_406de0:
    // 0x406de0: 0x3c02474e  lui         $v0, 0x474E
    ctx->pc = 0x406de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18254 << 16));
label_406de4:
    // 0x406de4: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406de8:
    // 0x406de8: 0x34424f54  ori         $v0, $v0, 0x4F54
    ctx->pc = 0x406de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20308);
label_406dec:
    // 0x406dec: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
label_406df0:
    if (ctx->pc == 0x406DF0u) {
        ctx->pc = 0x406DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406DECu;
        // 0x406df0: 0x3c024550  lui         $v0, 0x4550 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17744 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406DF4u;
        goto label_406df4;
    }
    ctx->pc = 0x406DECu;
    {
        const bool branch_taken_0x406dec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406DECu;
        // 0x406df0: 0x3c024550  lui         $v0, 0x4550 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17744 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406dec) {
            ctx->pc = 0x406E20u;
            goto label_406e20;
        }
    }
    ctx->pc = 0x406DF4u;
label_406df4:
    // 0x406df4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x406df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406df8:
    // 0x406df8: 0xc101228  jal         func_4048A0
label_406dfc:
    if (ctx->pc == 0x406DFCu) {
        ctx->pc = 0x406DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406DF8u;
        // 0x406dfc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406E00u;
        goto label_406e00;
    }
    ctx->pc = 0x406DF8u;
    SET_GPR_U32(ctx, 31, 0x406E00u);
    ctx->pc = 0x406DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406DF8u;
    // 0x406dfc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4048A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4048A0u, 0x406DF8u, 0x406E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406E00u;
label_406e00:
    // 0x406e00: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_406e04:
    if (ctx->pc == 0x406E04u) {
        ctx->pc = 0x406E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E00u;
        // 0x406e04: 0x3c024550  lui         $v0, 0x4550 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17744 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406E08u;
        goto label_406e08;
    }
    ctx->pc = 0x406E00u;
    {
        const bool branch_taken_0x406e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x406E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E00u;
        // 0x406e04: 0x3c024550  lui         $v0, 0x4550 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17744 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406e00) {
            ctx->pc = 0x406E20u;
            goto label_406e20;
        }
    }
    ctx->pc = 0x406E08u;
label_406e08:
    // 0x406e08: 0x8e24095c  lw          $a0, 0x95C($s1)
    ctx->pc = 0x406e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
label_406e0c:
    // 0x406e0c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_406e10:
    if (ctx->pc == 0x406E10u) {
        ctx->pc = 0x406E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E0Cu;
        // 0x406e10: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406E14u;
        goto label_406e14;
    }
    ctx->pc = 0x406E0Cu;
    {
        const bool branch_taken_0x406e0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x406E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E0Cu;
        // 0x406e10: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406e0c) {
            ctx->pc = 0x406E24u;
            goto label_406e24;
        }
    }
    ctx->pc = 0x406E14u;
label_406e14:
    // 0x406e14: 0xc0f6b0e  jal         func_3DAC38
label_406e18:
    if (ctx->pc == 0x406E18u) {
        ctx->pc = 0x406E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E14u;
        // 0x406e18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406E1Cu;
        goto label_406e1c;
    }
    ctx->pc = 0x406E14u;
    SET_GPR_U32(ctx, 31, 0x406E1Cu);
    ctx->pc = 0x406E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406E14u;
    // 0x406e18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAC38u, 0x406E14u, 0x406E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406E1Cu;
label_406e1c:
    // 0x406e1c: 0x3c024550  lui         $v0, 0x4550
    ctx->pc = 0x406e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17744 << 16));
label_406e20:
    // 0x406e20: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406e24:
    // 0x406e24: 0x34425354  ori         $v0, $v0, 0x5354
    ctx->pc = 0x406e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21332);
label_406e28:
    // 0x406e28: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_406e2c:
    if (ctx->pc == 0x406E2Cu) {
        ctx->pc = 0x406E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E28u;
        // 0x406e2c: 0x3c024550  lui         $v0, 0x4550 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17744 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406E30u;
        goto label_406e30;
    }
    ctx->pc = 0x406E28u;
    {
        const bool branch_taken_0x406e28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E28u;
        // 0x406e2c: 0x3c024550  lui         $v0, 0x4550 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17744 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406e28) {
            ctx->pc = 0x406E50u;
            goto label_406e50;
        }
    }
    ctx->pc = 0x406E30u;
label_406e30:
    // 0x406e30: 0x3c026570  lui         $v0, 0x6570
    ctx->pc = 0x406e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25968 << 16));
label_406e34:
    // 0x406e34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x406e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406e38:
    // 0x406e38: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x406e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
label_406e3c:
    // 0x406e3c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x406e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_406e40:
    // 0x406e40: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x406e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_406e44:
    // 0x406e44: 0xc1010a4  jal         func_404290
label_406e48:
    if (ctx->pc == 0x406E48u) {
        ctx->pc = 0x406E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E44u;
        // 0x406e48: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406E4Cu;
        goto label_406e4c;
    }
    ctx->pc = 0x406E44u;
    SET_GPR_U32(ctx, 31, 0x406E4Cu);
    ctx->pc = 0x406E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406E44u;
    // 0x406e48: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404290u, 0x406E44u, 0x406E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406E4Cu;
label_406e4c:
    // 0x406e4c: 0x3c024550  lui         $v0, 0x4550
    ctx->pc = 0x406e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17744 << 16));
label_406e50:
    // 0x406e50: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406e54:
    // 0x406e54: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x406e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
label_406e58:
    // 0x406e58: 0x14620031  bne         $v1, $v0, . + 4 + (0x31 << 2)
label_406e5c:
    if (ctx->pc == 0x406E5Cu) {
        ctx->pc = 0x406E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E58u;
        // 0x406e5c: 0x3c025553  lui         $v0, 0x5553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406E60u;
        goto label_406e60;
    }
    ctx->pc = 0x406E58u;
    {
        const bool branch_taken_0x406e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E58u;
        // 0x406e5c: 0x3c025553  lui         $v0, 0x5553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406e58) {
            ctx->pc = 0x406F20u;
            goto label_406f20;
        }
    }
    ctx->pc = 0x406E60u;
label_406e60:
    // 0x406e60: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x406e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_406e64:
    // 0x406e64: 0xc0f7284  jal         func_3DCA10
label_406e68:
    if (ctx->pc == 0x406E68u) {
        ctx->pc = 0x406E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E64u;
        // 0x406e68: 0x27c532d0  addiu       $a1, $fp, 0x32D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 13008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406E6Cu;
        goto label_406e6c;
    }
    ctx->pc = 0x406E64u;
    SET_GPR_U32(ctx, 31, 0x406E6Cu);
    ctx->pc = 0x406E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406E64u;
    // 0x406e68: 0x27c532d0  addiu       $a1, $fp, 0x32D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 13008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x406E64u, 0x406E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406E6Cu;
label_406e6c:
    // 0x406e6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x406e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_406e70:
    // 0x406e70: 0xc0f73f0  jal         func_3DCFC0
label_406e74:
    if (ctx->pc == 0x406E74u) {
        ctx->pc = 0x406E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E70u;
        // 0x406e74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406E78u;
        goto label_406e78;
    }
    ctx->pc = 0x406E70u;
    SET_GPR_U32(ctx, 31, 0x406E78u);
    ctx->pc = 0x406E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406E70u;
    // 0x406e74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x406E70u, 0x406E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406E78u;
label_406e78:
    // 0x406e78: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x406e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_406e7c:
    // 0x406e7c: 0x14430027  bne         $v0, $v1, . + 4 + (0x27 << 2)
label_406e80:
    if (ctx->pc == 0x406E80u) {
        ctx->pc = 0x406E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E7Cu;
        // 0x406e80: 0x3c025553  lui         $v0, 0x5553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406E84u;
        goto label_406e84;
    }
    ctx->pc = 0x406E7Cu;
    {
        const bool branch_taken_0x406e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x406E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E7Cu;
        // 0x406e80: 0x3c025553  lui         $v0, 0x5553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406e7c) {
            ctx->pc = 0x406F1Cu;
            goto label_406f1c;
        }
    }
    ctx->pc = 0x406E84u;
label_406e84:
    // 0x406e84: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x406e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_406e88:
    // 0x406e88: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
label_406e8c:
    if (ctx->pc == 0x406E8Cu) {
        ctx->pc = 0x406E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E88u;
        // 0x406e8c: 0x3c025553  lui         $v0, 0x5553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406E90u;
        goto label_406e90;
    }
    ctx->pc = 0x406E88u;
    {
        const bool branch_taken_0x406e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x406E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406E88u;
        // 0x406e8c: 0x3c025553  lui         $v0, 0x5553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406e88) {
            ctx->pc = 0x406F1Cu;
            goto label_406f1c;
        }
    }
    ctx->pc = 0x406E90u;
label_406e90:
    // 0x406e90: 0x8e230954  lw          $v1, 0x954($s1)
    ctx->pc = 0x406e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2388)));
label_406e94:
    // 0x406e94: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x406e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_406e98:
    // 0x406e98: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x406e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
label_406e9c:
    // 0x406e9c: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x406e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_406ea0:
    // 0x406ea0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x406ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_406ea4:
    // 0x406ea4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x406ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_406ea8:
    // 0x406ea8: 0xae230954  sw          $v1, 0x954($s1)
    ctx->pc = 0x406ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2388), GPR_U32(ctx, 3));
label_406eac:
    // 0x406eac: 0xc0f7284  jal         func_3DCA10
label_406eb0:
    if (ctx->pc == 0x406EB0u) {
        ctx->pc = 0x406EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406EACu;
        // 0x406eb0: 0x24a53360  addiu       $a1, $a1, 0x3360 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406EB4u;
        goto label_406eb4;
    }
    ctx->pc = 0x406EACu;
    SET_GPR_U32(ctx, 31, 0x406EB4u);
    ctx->pc = 0x406EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406EACu;
    // 0x406eb0: 0x24a53360  addiu       $a1, $a1, 0x3360 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x406EACu, 0x406EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406EB4u;
label_406eb4:
    // 0x406eb4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x406eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_406eb8:
    // 0x406eb8: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x406eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_406ebc:
    // 0x406ebc: 0x24e73190  addiu       $a3, $a3, 0x3190
    ctx->pc = 0x406ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12688));
label_406ec0:
    // 0x406ec0: 0x26250754  addiu       $a1, $s1, 0x754
    ctx->pc = 0x406ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1876));
label_406ec4:
    // 0x406ec4: 0xc0f75f4  jal         func_3DD7D0
label_406ec8:
    if (ctx->pc == 0x406EC8u) {
        ctx->pc = 0x406EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406EC4u;
        // 0x406ec8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406ECCu;
        goto label_406ecc;
    }
    ctx->pc = 0x406EC4u;
    SET_GPR_U32(ctx, 31, 0x406ECCu);
    ctx->pc = 0x406EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406EC4u;
    // 0x406ec8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x406EC4u, 0x406ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406ECCu;
label_406ecc:
    // 0x406ecc: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x406eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_406ed0:
    // 0x406ed0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x406ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_406ed4:
    // 0x406ed4: 0xc0f7284  jal         func_3DCA10
label_406ed8:
    if (ctx->pc == 0x406ED8u) {
        ctx->pc = 0x406ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406ED4u;
        // 0x406ed8: 0x24a53368  addiu       $a1, $a1, 0x3368 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406EDCu;
        goto label_406edc;
    }
    ctx->pc = 0x406ED4u;
    SET_GPR_U32(ctx, 31, 0x406EDCu);
    ctx->pc = 0x406ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406ED4u;
    // 0x406ed8: 0x24a53368  addiu       $a1, $a1, 0x3368 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x406ED4u, 0x406EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406EDCu;
label_406edc:
    // 0x406edc: 0x8fa500bc  lw          $a1, 0xBC($sp)
    ctx->pc = 0x406edcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_406ee0:
    // 0x406ee0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x406ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_406ee4:
    // 0x406ee4: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x406ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_406ee8:
    // 0x406ee8: 0x24e73190  addiu       $a3, $a3, 0x3190
    ctx->pc = 0x406ee8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12688));
label_406eec:
    // 0x406eec: 0xc0f75f4  jal         func_3DD7D0
label_406ef0:
    if (ctx->pc == 0x406EF0u) {
        ctx->pc = 0x406EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406EECu;
        // 0x406ef0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406EF4u;
        goto label_406ef4;
    }
    ctx->pc = 0x406EECu;
    SET_GPR_U32(ctx, 31, 0x406EF4u);
    ctx->pc = 0x406EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406EECu;
    // 0x406ef0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x406EECu, 0x406EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406EF4u;
label_406ef4:
    // 0x406ef4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x406ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_406ef8:
    // 0x406ef8: 0x8fa400bc  lw          $a0, 0xBC($sp)
    ctx->pc = 0x406ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_406efc:
    // 0x406efc: 0xc0f805c  jal         func_3E0170
label_406f00:
    if (ctx->pc == 0x406F00u) {
        ctx->pc = 0x406F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406EFCu;
        // 0x406f00: 0x24a53370  addiu       $a1, $a1, 0x3370 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406F04u;
        goto label_406f04;
    }
    ctx->pc = 0x406EFCu;
    SET_GPR_U32(ctx, 31, 0x406F04u);
    ctx->pc = 0x406F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406EFCu;
    // 0x406f00: 0x24a53370  addiu       $a1, $a1, 0x3370 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x406EFCu, 0x406F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406F04u;
label_406f04:
    // 0x406f04: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_406f08:
    if (ctx->pc == 0x406F08u) {
        ctx->pc = 0x406F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F04u;
        // 0x406f08: 0x3c025553  lui         $v0, 0x5553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406F0Cu;
        goto label_406f0c;
    }
    ctx->pc = 0x406F04u;
    {
        const bool branch_taken_0x406f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x406F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F04u;
        // 0x406f08: 0x3c025553  lui         $v0, 0x5553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406f04) {
            ctx->pc = 0x406F1Cu;
            goto label_406f1c;
        }
    }
    ctx->pc = 0x406F0Cu;
label_406f0c:
    // 0x406f0c: 0x8e220954  lw          $v0, 0x954($s1)
    ctx->pc = 0x406f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2388)));
label_406f10:
    // 0x406f10: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x406f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_406f14:
    // 0x406f14: 0xae220954  sw          $v0, 0x954($s1)
    ctx->pc = 0x406f14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2388), GPR_U32(ctx, 2));
label_406f18:
    // 0x406f18: 0x3c025553  lui         $v0, 0x5553
    ctx->pc = 0x406f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
label_406f1c:
    // 0x406f1c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406f20:
    // 0x406f20: 0x34424348  ori         $v0, $v0, 0x4348
    ctx->pc = 0x406f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17224);
label_406f24:
    // 0x406f24: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
label_406f28:
    if (ctx->pc == 0x406F28u) {
        ctx->pc = 0x406F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F24u;
        // 0x406f28: 0x3c025553  lui         $v0, 0x5553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406F2Cu;
        goto label_406f2c;
    }
    ctx->pc = 0x406F24u;
    {
        const bool branch_taken_0x406f24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F24u;
        // 0x406f28: 0x3c025553  lui         $v0, 0x5553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406f24) {
            ctx->pc = 0x406FBCu;
            goto label_406fbc;
        }
    }
    ctx->pc = 0x406F2Cu;
label_406f2c:
    // 0x406f2c: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x406f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_406f30:
    // 0x406f30: 0xc0f7284  jal         func_3DCA10
label_406f34:
    if (ctx->pc == 0x406F34u) {
        ctx->pc = 0x406F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F30u;
        // 0x406f34: 0x27c532d0  addiu       $a1, $fp, 0x32D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 13008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406F38u;
        goto label_406f38;
    }
    ctx->pc = 0x406F30u;
    SET_GPR_U32(ctx, 31, 0x406F38u);
    ctx->pc = 0x406F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406F30u;
    // 0x406f34: 0x27c532d0  addiu       $a1, $fp, 0x32D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 13008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x406F30u, 0x406F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406F38u;
label_406f38:
    // 0x406f38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x406f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_406f3c:
    // 0x406f3c: 0xc0f73f0  jal         func_3DCFC0
label_406f40:
    if (ctx->pc == 0x406F40u) {
        ctx->pc = 0x406F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F3Cu;
        // 0x406f40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406F44u;
        goto label_406f44;
    }
    ctx->pc = 0x406F3Cu;
    SET_GPR_U32(ctx, 31, 0x406F44u);
    ctx->pc = 0x406F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406F3Cu;
    // 0x406f40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x406F3Cu, 0x406F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406F44u;
label_406f44:
    // 0x406f44: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x406f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_406f48:
    // 0x406f48: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
label_406f4c:
    if (ctx->pc == 0x406F4Cu) {
        ctx->pc = 0x406F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F48u;
        // 0x406f4c: 0x3c025553  lui         $v0, 0x5553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406F50u;
        goto label_406f50;
    }
    ctx->pc = 0x406F48u;
    {
        const bool branch_taken_0x406f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x406F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F48u;
        // 0x406f4c: 0x3c025553  lui         $v0, 0x5553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406f48) {
            ctx->pc = 0x406FBCu;
            goto label_406fbc;
        }
    }
    ctx->pc = 0x406F50u;
label_406f50:
    // 0x406f50: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x406f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_406f54:
    // 0x406f54: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_406f58:
    if (ctx->pc == 0x406F58u) {
        ctx->pc = 0x406F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F54u;
        // 0x406f58: 0x3c027375  lui         $v0, 0x7375 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29557 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406F5Cu;
        goto label_406f5c;
    }
    ctx->pc = 0x406F54u;
    {
        const bool branch_taken_0x406f54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x406F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F54u;
        // 0x406f58: 0x3c027375  lui         $v0, 0x7375 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29557 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406f54) {
            ctx->pc = 0x406F98u;
            goto label_406f98;
        }
    }
    ctx->pc = 0x406F5Cu;
label_406f5c:
    // 0x406f5c: 0x34427372  ori         $v0, $v0, 0x7372
    ctx->pc = 0x406f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29554);
label_406f60:
    // 0x406f60: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_406f64:
    if (ctx->pc == 0x406F64u) {
        ctx->pc = 0x406F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F60u;
        // 0x406f64: 0x3c027573  lui         $v0, 0x7573 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30067 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406F68u;
        goto label_406f68;
    }
    ctx->pc = 0x406F60u;
    {
        const bool branch_taken_0x406f60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x406F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F60u;
        // 0x406f64: 0x3c027573  lui         $v0, 0x7573 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30067 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406f60) {
            ctx->pc = 0x406F70u;
            goto label_406f70;
        }
    }
    ctx->pc = 0x406F68u;
label_406f68:
    // 0x406f68: 0x10000013  b           . + 4 + (0x13 << 2)
label_406f6c:
    if (ctx->pc == 0x406F6Cu) {
        ctx->pc = 0x406F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F68u;
        // 0x406f6c: 0xae200a5c  sw          $zero, 0xA5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2652), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406F70u;
        goto label_406f70;
    }
    ctx->pc = 0x406F68u;
    {
        const bool branch_taken_0x406f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x406F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F68u;
        // 0x406f6c: 0xae200a5c  sw          $zero, 0xA5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2652), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406f68) {
            ctx->pc = 0x406FB8u;
            goto label_406fb8;
        }
    }
    ctx->pc = 0x406F70u;
label_406f70:
    // 0x406f70: 0x8e2309ec  lw          $v1, 0x9EC($s1)
    ctx->pc = 0x406f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2540)));
label_406f74:
    // 0x406f74: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x406f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_406f78:
    // 0x406f78: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_406f7c:
    if (ctx->pc == 0x406F7Cu) {
        ctx->pc = 0x406F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F78u;
        // 0x406f7c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406F80u;
        goto label_406f80;
    }
    ctx->pc = 0x406F78u;
    {
        const bool branch_taken_0x406f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x406F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F78u;
        // 0x406f7c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406f78) {
            ctx->pc = 0x406F90u;
            goto label_406f90;
        }
    }
    ctx->pc = 0x406F80u;
label_406f80:
    // 0x406f80: 0x8e2609e8  lw          $a2, 0x9E8($s1)
    ctx->pc = 0x406f80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2536)));
label_406f84:
    // 0x406f84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x406f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406f88:
    // 0x406f88: 0x60f809  jalr        $v1
label_406f8c:
    if (ctx->pc == 0x406F8Cu) {
        ctx->pc = 0x406F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F88u;
        // 0x406f8c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406F90u;
        goto label_406f90;
    }
    ctx->pc = 0x406F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x406F90u);
        ctx->pc = 0x406F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F88u;
        // 0x406f8c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406F88u, 0x406F90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x406F90u;
label_406f90:
    // 0x406f90: 0x10000009  b           . + 4 + (0x9 << 2)
label_406f94:
    if (ctx->pc == 0x406F94u) {
        ctx->pc = 0x406F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F90u;
        // 0x406f94: 0xae2009ec  sw          $zero, 0x9EC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2540), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406F98u;
        goto label_406f98;
    }
    ctx->pc = 0x406F90u;
    {
        const bool branch_taken_0x406f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x406F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406F90u;
        // 0x406f94: 0xae2009ec  sw          $zero, 0x9EC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2540), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406f90) {
            ctx->pc = 0x406FB8u;
            goto label_406fb8;
        }
    }
    ctx->pc = 0x406F98u;
label_406f98:
    // 0x406f98: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x406f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_406f9c:
    // 0x406f9c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x406f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_406fa0:
    // 0x406fa0: 0xc0f7284  jal         func_3DCA10
label_406fa4:
    if (ctx->pc == 0x406FA4u) {
        ctx->pc = 0x406FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406FA0u;
        // 0x406fa4: 0x24c53390  addiu       $a1, $a2, 0x3390 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 13200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406FA8u;
        goto label_406fa8;
    }
    ctx->pc = 0x406FA0u;
    SET_GPR_U32(ctx, 31, 0x406FA8u);
    ctx->pc = 0x406FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406FA0u;
    // 0x406fa4: 0x24c53390  addiu       $a1, $a2, 0x3390 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 13200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x406FA0u, 0x406FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406FA8u;
label_406fa8:
    // 0x406fa8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x406fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_406fac:
    // 0x406fac: 0xc0f73f0  jal         func_3DCFC0
label_406fb0:
    if (ctx->pc == 0x406FB0u) {
        ctx->pc = 0x406FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406FACu;
        // 0x406fb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406FB4u;
        goto label_406fb4;
    }
    ctx->pc = 0x406FACu;
    SET_GPR_U32(ctx, 31, 0x406FB4u);
    ctx->pc = 0x406FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406FACu;
    // 0x406fb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x406FACu, 0x406FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406FB4u;
label_406fb4:
    // 0x406fb4: 0xae220a5c  sw          $v0, 0xA5C($s1)
    ctx->pc = 0x406fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2652), GPR_U32(ctx, 2));
label_406fb8:
    // 0x406fb8: 0x3c025553  lui         $v0, 0x5553
    ctx->pc = 0x406fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
label_406fbc:
    // 0x406fbc: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x406fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_406fc0:
    // 0x406fc0: 0x34424552  ori         $v0, $v0, 0x4552
    ctx->pc = 0x406fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17746);
label_406fc4:
    // 0x406fc4: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
label_406fc8:
    if (ctx->pc == 0x406FC8u) {
        ctx->pc = 0x406FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406FC4u;
        // 0x406fc8: 0x8e220a5c  lw          $v0, 0xA5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2652)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406FCCu;
        goto label_406fcc;
    }
    ctx->pc = 0x406FC4u;
    {
        const bool branch_taken_0x406fc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x406fc4) {
            ctx->pc = 0x406FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406FC4u;
            // 0x406fc8: 0x8e220a5c  lw          $v0, 0xA5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2652)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406FECu;
            goto label_406fec;
        }
    }
    ctx->pc = 0x406FCCu;
label_406fcc:
    // 0x406fcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x406fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_406fd0:
    // 0x406fd0: 0xc10133c  jal         func_404CF0
label_406fd4:
    if (ctx->pc == 0x406FD4u) {
        ctx->pc = 0x406FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406FD0u;
        // 0x406fd4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406FD8u;
        goto label_406fd8;
    }
    ctx->pc = 0x406FD0u;
    SET_GPR_U32(ctx, 31, 0x406FD8u);
    ctx->pc = 0x406FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406FD0u;
    // 0x406fd4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404CF0u, 0x406FD0u, 0x406FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406FD8u;
label_406fd8:
    // 0x406fd8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_406fdc:
    if (ctx->pc == 0x406FDCu) {
        ctx->pc = 0x406FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406FD8u;
        // 0x406fdc: 0x8e220a5c  lw          $v0, 0xA5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2652)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406FE0u;
        goto label_406fe0;
    }
    ctx->pc = 0x406FD8u;
    {
        const bool branch_taken_0x406fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x406FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406FD8u;
        // 0x406fdc: 0x8e220a5c  lw          $v0, 0xA5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2652)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406fd8) {
            ctx->pc = 0x406FECu;
            goto label_406fec;
        }
    }
    ctx->pc = 0x406FE0u;
label_406fe0:
    // 0x406fe0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x406fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_406fe4:
    // 0x406fe4: 0xae220a5c  sw          $v0, 0xA5C($s1)
    ctx->pc = 0x406fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2652), GPR_U32(ctx, 2));
label_406fe8:
    // 0x406fe8: 0x8e220a5c  lw          $v0, 0xA5C($s1)
    ctx->pc = 0x406fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2652)));
label_406fec:
    // 0x406fec: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_406ff0:
    if (ctx->pc == 0x406FF0u) {
        ctx->pc = 0x406FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406FECu;
        // 0x406ff0: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x406FF4u;
        goto label_406ff4;
    }
    ctx->pc = 0x406FECu;
    {
        const bool branch_taken_0x406fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x406fec) {
            ctx->pc = 0x406FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406FECu;
            // 0x406ff0: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40702Cu;
            goto label_40702c;
        }
    }
    ctx->pc = 0x406FF4u;
label_406ff4:
    // 0x406ff4: 0x8e2309ec  lw          $v1, 0x9EC($s1)
    ctx->pc = 0x406ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2540)));
label_406ff8:
    // 0x406ff8: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_406ffc:
    if (ctx->pc == 0x406FFCu) {
        ctx->pc = 0x406FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406FF8u;
        // 0x406ffc: 0x3c027573  lui         $v0, 0x7573 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30067 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x407000u;
        goto label_407000;
    }
    ctx->pc = 0x406FF8u;
    {
        const bool branch_taken_0x406ff8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x406FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406FF8u;
        // 0x406ffc: 0x3c027573  lui         $v0, 0x7573 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30067 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406ff8) {
            ctx->pc = 0x407028u;
            goto label_407028;
        }
    }
    ctx->pc = 0x407000u;
label_407000:
    // 0x407000: 0x8e2609e8  lw          $a2, 0x9E8($s1)
    ctx->pc = 0x407000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2536)));
label_407004:
    // 0x407004: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x407004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_407008:
    // 0x407008: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x407008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
label_40700c:
    // 0x40700c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x40700cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_407010:
    // 0x407010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_407014:
    // 0x407014: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x407014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_407018:
    // 0x407018: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x407018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_40701c:
    // 0x40701c: 0x60f809  jalr        $v1
label_407020:
    if (ctx->pc == 0x407020u) {
        ctx->pc = 0x407020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40701Cu;
        // 0x407020: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x407024u;
        goto label_407024;
    }
    ctx->pc = 0x40701Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x407024u);
        ctx->pc = 0x407020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40701Cu;
        // 0x407020: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40701Cu, 0x407024u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x407024u;
label_407024:
    // 0x407024: 0xae2009ec  sw          $zero, 0x9EC($s1)
    ctx->pc = 0x407024u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2540), GPR_U32(ctx, 0));
label_407028:
    // 0x407028: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x407028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_40702c:
    // 0x40702c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40702cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_407030:
    // 0x407030: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x407030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_407034:
    // 0x407034: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x407034u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_407038:
    // 0x407038: 0xc0f7de2  jal         func_3DF788
label_40703c:
    if (ctx->pc == 0x40703Cu) {
        ctx->pc = 0x40703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407038u;
        // 0x40703c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x407040u;
        goto label_407040;
    }
    ctx->pc = 0x407038u;
    SET_GPR_U32(ctx, 31, 0x407040u);
    ctx->pc = 0x40703Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407038u;
    // 0x40703c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF788u, 0x407038u, 0x407040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407040u;
label_407040:
    // 0x407040: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x407040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_407044:
    // 0x407044: 0x8fa500c4  lw          $a1, 0xC4($sp)
    ctx->pc = 0x407044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_407048:
    // 0x407048: 0x8fa600c8  lw          $a2, 0xC8($sp)
    ctx->pc = 0x407048u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_40704c:
    // 0x40704c: 0xc0f7d70  jal         func_3DF5C0
label_407050:
    if (ctx->pc == 0x407050u) {
        ctx->pc = 0x407050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40704Cu;
        // 0x407050: 0x8fa700c0  lw          $a3, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x407054u;
        goto label_407054;
    }
    ctx->pc = 0x40704Cu;
    SET_GPR_U32(ctx, 31, 0x407054u);
    ctx->pc = 0x407050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40704Cu;
    // 0x407050: 0x8fa700c0  lw          $a3, 0xC0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF5C0u, 0x40704Cu, 0x407054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407054u;
label_407054:
    // 0x407054: 0x441fd7e  bgez        $v0, . + 4 + (-0x282 << 2)
label_407058:
    if (ctx->pc == 0x407058u) {
        ctx->pc = 0x407058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407054u;
        // 0x407058: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40705Cu;
        goto label_40705c;
    }
    ctx->pc = 0x407054u;
    {
        const bool branch_taken_0x407054 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x407058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407054u;
        // 0x407058: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407054) {
            ctx->pc = 0x406650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_406650;
        }
    }
    ctx->pc = 0x40705Cu;
label_40705c:
    // 0x40705c: 0x8e220d94  lw          $v0, 0xD94($s1)
    ctx->pc = 0x40705cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3476)));
label_407060:
    // 0x407060: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_407064:
    if (ctx->pc == 0x407064u) {
        ctx->pc = 0x407064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407060u;
        // 0x407064: 0x8fa200b8  lw          $v0, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x407068u;
        goto label_407068;
    }
    ctx->pc = 0x407060u;
    {
        const bool branch_taken_0x407060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x407064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407060u;
        // 0x407064: 0x8fa200b8  lw          $v0, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407060) {
            ctx->pc = 0x4070BCu;
            goto label_4070bc;
        }
    }
    ctx->pc = 0x407068u;
label_407068:
    // 0x407068: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_40706c:
    if (ctx->pc == 0x40706Cu) {
        ctx->pc = 0x40706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407068u;
        // 0x40706c: 0x8e22096c  lw          $v0, 0x96C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2412)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x407070u;
        goto label_407070;
    }
    ctx->pc = 0x407068u;
    {
        const bool branch_taken_0x407068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x407068) {
            ctx->pc = 0x40706Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x407068u;
            // 0x40706c: 0x8e22096c  lw          $v0, 0x96C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2412)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4070C0u;
            goto label_4070c0;
        }
    }
    ctx->pc = 0x407070u;
label_407070:
    // 0x407070: 0x8e22095c  lw          $v0, 0x95C($s1)
    ctx->pc = 0x407070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
label_407074:
    // 0x407074: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_407078:
    if (ctx->pc == 0x407078u) {
        ctx->pc = 0x407078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407074u;
        // 0x407078: 0x8e22096c  lw          $v0, 0x96C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2412)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40707Cu;
        goto label_40707c;
    }
    ctx->pc = 0x407074u;
    {
        const bool branch_taken_0x407074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x407078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407074u;
        // 0x407078: 0x8e22096c  lw          $v0, 0x96C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407074) {
            ctx->pc = 0x4070C0u;
            goto label_4070c0;
        }
    }
    ctx->pc = 0x40707Cu;
label_40707c:
    // 0x40707c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_407080:
    if (ctx->pc == 0x407080u) {
        ctx->pc = 0x407080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40707Cu;
        // 0x407080: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x407084u;
        goto label_407084;
    }
    ctx->pc = 0x40707Cu;
    {
        const bool branch_taken_0x40707c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x407080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40707Cu;
        // 0x407080: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40707c) {
            ctx->pc = 0x4070B0u;
            goto label_4070b0;
        }
    }
    ctx->pc = 0x407084u;
label_407084:
    // 0x407084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_407088:
    // 0x407088: 0xc1eb53a  jal         func_7AD4E8
label_40708c:
    if (ctx->pc == 0x40708Cu) {
        ctx->pc = 0x40708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407088u;
        // 0x40708c: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x407090u;
        goto label_407090;
    }
    ctx->pc = 0x407088u;
    SET_GPR_U32(ctx, 31, 0x407090u);
    ctx->pc = 0x40708Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407088u;
    // 0x40708c: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x407088u, 0x407090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407090u;
label_407090:
    // 0x407090: 0x3c03656e  lui         $v1, 0x656E
    ctx->pc = 0x407090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25966 << 16));
label_407094:
    // 0x407094: 0x8e22096c  lw          $v0, 0x96C($s1)
    ctx->pc = 0x407094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2412)));
label_407098:
    // 0x407098: 0x34636472  ori         $v1, $v1, 0x6472
    ctx->pc = 0x407098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25714);
label_40709c:
    // 0x40709c: 0x8e260968  lw          $a2, 0x968($s1)
    ctx->pc = 0x40709cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2408)));
label_4070a0:
    // 0x4070a0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4070a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_4070a4:
    // 0x4070a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4070a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4070a8:
    // 0x4070a8: 0x40f809  jalr        $v0
label_4070ac:
    if (ctx->pc == 0x4070ACu) {
        ctx->pc = 0x4070ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4070A8u;
        // 0x4070ac: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4070B0u;
        goto label_4070b0;
    }
    ctx->pc = 0x4070A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4070B0u);
        ctx->pc = 0x4070ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4070A8u;
        // 0x4070ac: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4070A8u, 0x4070B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4070B0u;
label_4070b0:
    // 0x4070b0: 0x8e24095c  lw          $a0, 0x95C($s1)
    ctx->pc = 0x4070b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
label_4070b4:
    // 0x4070b4: 0xc0f6b0e  jal         func_3DAC38
label_4070b8:
    if (ctx->pc == 0x4070B8u) {
        ctx->pc = 0x4070B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4070B4u;
        // 0x4070b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4070BCu;
        goto label_4070bc;
    }
    ctx->pc = 0x4070B4u;
    SET_GPR_U32(ctx, 31, 0x4070BCu);
    ctx->pc = 0x4070B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4070B4u;
    // 0x4070b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAC38u, 0x4070B4u, 0x4070BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4070BCu;
label_4070bc:
    // 0x4070bc: 0x8e22096c  lw          $v0, 0x96C($s1)
    ctx->pc = 0x4070bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2412)));
label_4070c0:
    // 0x4070c0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_4070c4:
    if (ctx->pc == 0x4070C4u) {
        ctx->pc = 0x4070C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4070C0u;
        // 0x4070c4: 0x8fa200b4  lw          $v0, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4070C8u;
        goto label_4070c8;
    }
    ctx->pc = 0x4070C0u;
    {
        const bool branch_taken_0x4070c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4070C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4070C0u;
        // 0x4070c4: 0x8fa200b4  lw          $v0, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4070c0) {
            ctx->pc = 0x407108u;
            goto label_407108;
        }
    }
    ctx->pc = 0x4070C8u;
label_4070c8:
    // 0x4070c8: 0xc0f6b16  jal         func_3DAC58
label_4070cc:
    if (ctx->pc == 0x4070CCu) {
        ctx->pc = 0x4070CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4070C8u;
        // 0x4070cc: 0x8e24095c  lw          $a0, 0x95C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4070D0u;
        goto label_4070d0;
    }
    ctx->pc = 0x4070C8u;
    SET_GPR_U32(ctx, 31, 0x4070D0u);
    ctx->pc = 0x4070CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4070C8u;
    // 0x4070cc: 0x8e24095c  lw          $a0, 0x95C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAC58u, 0x4070C8u, 0x4070D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4070D0u;
label_4070d0:
    // 0x4070d0: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_4070d4:
    if (ctx->pc == 0x4070D4u) {
        ctx->pc = 0x4070D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4070D0u;
        // 0x4070d4: 0x3c02726f  lui         $v0, 0x726F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29295 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4070D8u;
        goto label_4070d8;
    }
    ctx->pc = 0x4070D0u;
    {
        const bool branch_taken_0x4070d0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x4070D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4070D0u;
        // 0x4070d4: 0x3c02726f  lui         $v0, 0x726F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29295 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4070d0) {
            ctx->pc = 0x407104u;
            goto label_407104;
        }
    }
    ctx->pc = 0x4070D8u;
label_4070d8:
    // 0x4070d8: 0x8e23095c  lw          $v1, 0x95C($s1)
    ctx->pc = 0x4070d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
label_4070dc:
    // 0x4070dc: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x4070dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
label_4070e0:
    // 0x4070e0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x4070e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
label_4070e4:
    // 0x4070e4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x4070e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_4070e8:
    // 0x4070e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4070e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4070ec:
    // 0x4070ec: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x4070ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
label_4070f0:
    // 0x4070f0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4070f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_4070f4:
    // 0x4070f4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x4070f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_4070f8:
    // 0x4070f8: 0x8e22096c  lw          $v0, 0x96C($s1)
    ctx->pc = 0x4070f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2412)));
label_4070fc:
    // 0x4070fc: 0x40f809  jalr        $v0
label_407100:
    if (ctx->pc == 0x407100u) {
        ctx->pc = 0x407100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4070FCu;
        // 0x407100: 0x8c860968  lw          $a2, 0x968($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x407104u;
        goto label_407104;
    }
    ctx->pc = 0x4070FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x407104u);
        ctx->pc = 0x407100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4070FCu;
        // 0x407100: 0x8c860968  lw          $a2, 0x968($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2408)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4070FCu, 0x407104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x407104u;
label_407104:
    // 0x407104: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x407104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_407108:
    // 0x407108: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x407108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_40710c:
    // 0x40710c: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x40710cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_407110:
    // 0x407110: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x407110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_407114:
    // 0x407114: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x407114u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_407118:
    // 0x407118: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x407118u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_40711c:
    // 0x40711c: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x40711cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_407120:
    // 0x407120: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x407120u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_407124:
    // 0x407124: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x407124u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_407128:
    // 0x407128: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x407128u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_40712c:
    // 0x40712c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x40712cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_407130:
    // 0x407130: 0x3e00008  jr          $ra
label_407134:
    if (ctx->pc == 0x407134u) {
        ctx->pc = 0x407134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407130u;
        // 0x407134: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x407138u;
        goto label_fallthrough_0x407130;
    }
    ctx->pc = 0x407130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x407134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407130u;
        // 0x407134: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x407130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x407130:
    ctx->pc = 0x407138u;
}
