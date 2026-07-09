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

// Function: sub_004D7470
// Address: 0x4d7470 - 0x4d8078
void sub_004D7470_0x4d7470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D7470_0x4d7470");
#endif

    switch (ctx->pc) {
        case 0x4d7470u: goto label_4d7470;
        case 0x4d7474u: goto label_4d7474;
        case 0x4d7478u: goto label_4d7478;
        case 0x4d747cu: goto label_4d747c;
        case 0x4d7480u: goto label_4d7480;
        case 0x4d7484u: goto label_4d7484;
        case 0x4d7488u: goto label_4d7488;
        case 0x4d748cu: goto label_4d748c;
        case 0x4d7490u: goto label_4d7490;
        case 0x4d7494u: goto label_4d7494;
        case 0x4d7498u: goto label_4d7498;
        case 0x4d749cu: goto label_4d749c;
        case 0x4d74a0u: goto label_4d74a0;
        case 0x4d74a4u: goto label_4d74a4;
        case 0x4d74a8u: goto label_4d74a8;
        case 0x4d74acu: goto label_4d74ac;
        case 0x4d74b0u: goto label_4d74b0;
        case 0x4d74b4u: goto label_4d74b4;
        case 0x4d74b8u: goto label_4d74b8;
        case 0x4d74bcu: goto label_4d74bc;
        case 0x4d74c0u: goto label_4d74c0;
        case 0x4d74c4u: goto label_4d74c4;
        case 0x4d74c8u: goto label_4d74c8;
        case 0x4d74ccu: goto label_4d74cc;
        case 0x4d74d0u: goto label_4d74d0;
        case 0x4d74d4u: goto label_4d74d4;
        case 0x4d74d8u: goto label_4d74d8;
        case 0x4d74dcu: goto label_4d74dc;
        case 0x4d74e0u: goto label_4d74e0;
        case 0x4d74e4u: goto label_4d74e4;
        case 0x4d74e8u: goto label_4d74e8;
        case 0x4d74ecu: goto label_4d74ec;
        case 0x4d74f0u: goto label_4d74f0;
        case 0x4d74f4u: goto label_4d74f4;
        case 0x4d74f8u: goto label_4d74f8;
        case 0x4d74fcu: goto label_4d74fc;
        case 0x4d7500u: goto label_4d7500;
        case 0x4d7504u: goto label_4d7504;
        case 0x4d7508u: goto label_4d7508;
        case 0x4d750cu: goto label_4d750c;
        case 0x4d7510u: goto label_4d7510;
        case 0x4d7514u: goto label_4d7514;
        case 0x4d7518u: goto label_4d7518;
        case 0x4d751cu: goto label_4d751c;
        case 0x4d7520u: goto label_4d7520;
        case 0x4d7524u: goto label_4d7524;
        case 0x4d7528u: goto label_4d7528;
        case 0x4d752cu: goto label_4d752c;
        case 0x4d7530u: goto label_4d7530;
        case 0x4d7534u: goto label_4d7534;
        case 0x4d7538u: goto label_4d7538;
        case 0x4d753cu: goto label_4d753c;
        case 0x4d7540u: goto label_4d7540;
        case 0x4d7544u: goto label_4d7544;
        case 0x4d7548u: goto label_4d7548;
        case 0x4d754cu: goto label_4d754c;
        case 0x4d7550u: goto label_4d7550;
        case 0x4d7554u: goto label_4d7554;
        case 0x4d7558u: goto label_4d7558;
        case 0x4d755cu: goto label_4d755c;
        case 0x4d7560u: goto label_4d7560;
        case 0x4d7564u: goto label_4d7564;
        case 0x4d7568u: goto label_4d7568;
        case 0x4d756cu: goto label_4d756c;
        case 0x4d7570u: goto label_4d7570;
        case 0x4d7574u: goto label_4d7574;
        case 0x4d7578u: goto label_4d7578;
        case 0x4d757cu: goto label_4d757c;
        case 0x4d7580u: goto label_4d7580;
        case 0x4d7584u: goto label_4d7584;
        case 0x4d7588u: goto label_4d7588;
        case 0x4d758cu: goto label_4d758c;
        case 0x4d7590u: goto label_4d7590;
        case 0x4d7594u: goto label_4d7594;
        case 0x4d7598u: goto label_4d7598;
        case 0x4d759cu: goto label_4d759c;
        case 0x4d75a0u: goto label_4d75a0;
        case 0x4d75a4u: goto label_4d75a4;
        case 0x4d75a8u: goto label_4d75a8;
        case 0x4d75acu: goto label_4d75ac;
        case 0x4d75b0u: goto label_4d75b0;
        case 0x4d75b4u: goto label_4d75b4;
        case 0x4d75b8u: goto label_4d75b8;
        case 0x4d75bcu: goto label_4d75bc;
        case 0x4d75c0u: goto label_4d75c0;
        case 0x4d75c4u: goto label_4d75c4;
        case 0x4d75c8u: goto label_4d75c8;
        case 0x4d75ccu: goto label_4d75cc;
        case 0x4d75d0u: goto label_4d75d0;
        case 0x4d75d4u: goto label_4d75d4;
        case 0x4d75d8u: goto label_4d75d8;
        case 0x4d75dcu: goto label_4d75dc;
        case 0x4d75e0u: goto label_4d75e0;
        case 0x4d75e4u: goto label_4d75e4;
        case 0x4d75e8u: goto label_4d75e8;
        case 0x4d75ecu: goto label_4d75ec;
        case 0x4d75f0u: goto label_4d75f0;
        case 0x4d75f4u: goto label_4d75f4;
        case 0x4d75f8u: goto label_4d75f8;
        case 0x4d75fcu: goto label_4d75fc;
        case 0x4d7600u: goto label_4d7600;
        case 0x4d7604u: goto label_4d7604;
        case 0x4d7608u: goto label_4d7608;
        case 0x4d760cu: goto label_4d760c;
        case 0x4d7610u: goto label_4d7610;
        case 0x4d7614u: goto label_4d7614;
        case 0x4d7618u: goto label_4d7618;
        case 0x4d761cu: goto label_4d761c;
        case 0x4d7620u: goto label_4d7620;
        case 0x4d7624u: goto label_4d7624;
        case 0x4d7628u: goto label_4d7628;
        case 0x4d762cu: goto label_4d762c;
        case 0x4d7630u: goto label_4d7630;
        case 0x4d7634u: goto label_4d7634;
        case 0x4d7638u: goto label_4d7638;
        case 0x4d763cu: goto label_4d763c;
        case 0x4d7640u: goto label_4d7640;
        case 0x4d7644u: goto label_4d7644;
        case 0x4d7648u: goto label_4d7648;
        case 0x4d764cu: goto label_4d764c;
        case 0x4d7650u: goto label_4d7650;
        case 0x4d7654u: goto label_4d7654;
        case 0x4d7658u: goto label_4d7658;
        case 0x4d765cu: goto label_4d765c;
        case 0x4d7660u: goto label_4d7660;
        case 0x4d7664u: goto label_4d7664;
        case 0x4d7668u: goto label_4d7668;
        case 0x4d766cu: goto label_4d766c;
        case 0x4d7670u: goto label_4d7670;
        case 0x4d7674u: goto label_4d7674;
        case 0x4d7678u: goto label_4d7678;
        case 0x4d767cu: goto label_4d767c;
        case 0x4d7680u: goto label_4d7680;
        case 0x4d7684u: goto label_4d7684;
        case 0x4d7688u: goto label_4d7688;
        case 0x4d768cu: goto label_4d768c;
        case 0x4d7690u: goto label_4d7690;
        case 0x4d7694u: goto label_4d7694;
        case 0x4d7698u: goto label_4d7698;
        case 0x4d769cu: goto label_4d769c;
        case 0x4d76a0u: goto label_4d76a0;
        case 0x4d76a4u: goto label_4d76a4;
        case 0x4d76a8u: goto label_4d76a8;
        case 0x4d76acu: goto label_4d76ac;
        case 0x4d76b0u: goto label_4d76b0;
        case 0x4d76b4u: goto label_4d76b4;
        case 0x4d76b8u: goto label_4d76b8;
        case 0x4d76bcu: goto label_4d76bc;
        case 0x4d76c0u: goto label_4d76c0;
        case 0x4d76c4u: goto label_4d76c4;
        case 0x4d76c8u: goto label_4d76c8;
        case 0x4d76ccu: goto label_4d76cc;
        case 0x4d76d0u: goto label_4d76d0;
        case 0x4d76d4u: goto label_4d76d4;
        case 0x4d76d8u: goto label_4d76d8;
        case 0x4d76dcu: goto label_4d76dc;
        case 0x4d76e0u: goto label_4d76e0;
        case 0x4d76e4u: goto label_4d76e4;
        case 0x4d76e8u: goto label_4d76e8;
        case 0x4d76ecu: goto label_4d76ec;
        case 0x4d76f0u: goto label_4d76f0;
        case 0x4d76f4u: goto label_4d76f4;
        case 0x4d76f8u: goto label_4d76f8;
        case 0x4d76fcu: goto label_4d76fc;
        case 0x4d7700u: goto label_4d7700;
        case 0x4d7704u: goto label_4d7704;
        case 0x4d7708u: goto label_4d7708;
        case 0x4d770cu: goto label_4d770c;
        case 0x4d7710u: goto label_4d7710;
        case 0x4d7714u: goto label_4d7714;
        case 0x4d7718u: goto label_4d7718;
        case 0x4d771cu: goto label_4d771c;
        case 0x4d7720u: goto label_4d7720;
        case 0x4d7724u: goto label_4d7724;
        case 0x4d7728u: goto label_4d7728;
        case 0x4d772cu: goto label_4d772c;
        case 0x4d7730u: goto label_4d7730;
        case 0x4d7734u: goto label_4d7734;
        case 0x4d7738u: goto label_4d7738;
        case 0x4d773cu: goto label_4d773c;
        case 0x4d7740u: goto label_4d7740;
        case 0x4d7744u: goto label_4d7744;
        case 0x4d7748u: goto label_4d7748;
        case 0x4d774cu: goto label_4d774c;
        case 0x4d7750u: goto label_4d7750;
        case 0x4d7754u: goto label_4d7754;
        case 0x4d7758u: goto label_4d7758;
        case 0x4d775cu: goto label_4d775c;
        case 0x4d7760u: goto label_4d7760;
        case 0x4d7764u: goto label_4d7764;
        case 0x4d7768u: goto label_4d7768;
        case 0x4d776cu: goto label_4d776c;
        case 0x4d7770u: goto label_4d7770;
        case 0x4d7774u: goto label_4d7774;
        case 0x4d7778u: goto label_4d7778;
        case 0x4d777cu: goto label_4d777c;
        case 0x4d7780u: goto label_4d7780;
        case 0x4d7784u: goto label_4d7784;
        case 0x4d7788u: goto label_4d7788;
        case 0x4d778cu: goto label_4d778c;
        case 0x4d7790u: goto label_4d7790;
        case 0x4d7794u: goto label_4d7794;
        case 0x4d7798u: goto label_4d7798;
        case 0x4d779cu: goto label_4d779c;
        case 0x4d77a0u: goto label_4d77a0;
        case 0x4d77a4u: goto label_4d77a4;
        case 0x4d77a8u: goto label_4d77a8;
        case 0x4d77acu: goto label_4d77ac;
        case 0x4d77b0u: goto label_4d77b0;
        case 0x4d77b4u: goto label_4d77b4;
        case 0x4d77b8u: goto label_4d77b8;
        case 0x4d77bcu: goto label_4d77bc;
        case 0x4d77c0u: goto label_4d77c0;
        case 0x4d77c4u: goto label_4d77c4;
        case 0x4d77c8u: goto label_4d77c8;
        case 0x4d77ccu: goto label_4d77cc;
        case 0x4d77d0u: goto label_4d77d0;
        case 0x4d77d4u: goto label_4d77d4;
        case 0x4d77d8u: goto label_4d77d8;
        case 0x4d77dcu: goto label_4d77dc;
        case 0x4d77e0u: goto label_4d77e0;
        case 0x4d77e4u: goto label_4d77e4;
        case 0x4d77e8u: goto label_4d77e8;
        case 0x4d77ecu: goto label_4d77ec;
        case 0x4d77f0u: goto label_4d77f0;
        case 0x4d77f4u: goto label_4d77f4;
        case 0x4d77f8u: goto label_4d77f8;
        case 0x4d77fcu: goto label_4d77fc;
        case 0x4d7800u: goto label_4d7800;
        case 0x4d7804u: goto label_4d7804;
        case 0x4d7808u: goto label_4d7808;
        case 0x4d780cu: goto label_4d780c;
        case 0x4d7810u: goto label_4d7810;
        case 0x4d7814u: goto label_4d7814;
        case 0x4d7818u: goto label_4d7818;
        case 0x4d781cu: goto label_4d781c;
        case 0x4d7820u: goto label_4d7820;
        case 0x4d7824u: goto label_4d7824;
        case 0x4d7828u: goto label_4d7828;
        case 0x4d782cu: goto label_4d782c;
        case 0x4d7830u: goto label_4d7830;
        case 0x4d7834u: goto label_4d7834;
        case 0x4d7838u: goto label_4d7838;
        case 0x4d783cu: goto label_4d783c;
        case 0x4d7840u: goto label_4d7840;
        case 0x4d7844u: goto label_4d7844;
        case 0x4d7848u: goto label_4d7848;
        case 0x4d784cu: goto label_4d784c;
        case 0x4d7850u: goto label_4d7850;
        case 0x4d7854u: goto label_4d7854;
        case 0x4d7858u: goto label_4d7858;
        case 0x4d785cu: goto label_4d785c;
        case 0x4d7860u: goto label_4d7860;
        case 0x4d7864u: goto label_4d7864;
        case 0x4d7868u: goto label_4d7868;
        case 0x4d786cu: goto label_4d786c;
        case 0x4d7870u: goto label_4d7870;
        case 0x4d7874u: goto label_4d7874;
        case 0x4d7878u: goto label_4d7878;
        case 0x4d787cu: goto label_4d787c;
        case 0x4d7880u: goto label_4d7880;
        case 0x4d7884u: goto label_4d7884;
        case 0x4d7888u: goto label_4d7888;
        case 0x4d788cu: goto label_4d788c;
        case 0x4d7890u: goto label_4d7890;
        case 0x4d7894u: goto label_4d7894;
        case 0x4d7898u: goto label_4d7898;
        case 0x4d789cu: goto label_4d789c;
        case 0x4d78a0u: goto label_4d78a0;
        case 0x4d78a4u: goto label_4d78a4;
        case 0x4d78a8u: goto label_4d78a8;
        case 0x4d78acu: goto label_4d78ac;
        case 0x4d78b0u: goto label_4d78b0;
        case 0x4d78b4u: goto label_4d78b4;
        case 0x4d78b8u: goto label_4d78b8;
        case 0x4d78bcu: goto label_4d78bc;
        case 0x4d78c0u: goto label_4d78c0;
        case 0x4d78c4u: goto label_4d78c4;
        case 0x4d78c8u: goto label_4d78c8;
        case 0x4d78ccu: goto label_4d78cc;
        case 0x4d78d0u: goto label_4d78d0;
        case 0x4d78d4u: goto label_4d78d4;
        case 0x4d78d8u: goto label_4d78d8;
        case 0x4d78dcu: goto label_4d78dc;
        case 0x4d78e0u: goto label_4d78e0;
        case 0x4d78e4u: goto label_4d78e4;
        case 0x4d78e8u: goto label_4d78e8;
        case 0x4d78ecu: goto label_4d78ec;
        case 0x4d78f0u: goto label_4d78f0;
        case 0x4d78f4u: goto label_4d78f4;
        case 0x4d78f8u: goto label_4d78f8;
        case 0x4d78fcu: goto label_4d78fc;
        case 0x4d7900u: goto label_4d7900;
        case 0x4d7904u: goto label_4d7904;
        case 0x4d7908u: goto label_4d7908;
        case 0x4d790cu: goto label_4d790c;
        case 0x4d7910u: goto label_4d7910;
        case 0x4d7914u: goto label_4d7914;
        case 0x4d7918u: goto label_4d7918;
        case 0x4d791cu: goto label_4d791c;
        case 0x4d7920u: goto label_4d7920;
        case 0x4d7924u: goto label_4d7924;
        case 0x4d7928u: goto label_4d7928;
        case 0x4d792cu: goto label_4d792c;
        case 0x4d7930u: goto label_4d7930;
        case 0x4d7934u: goto label_4d7934;
        case 0x4d7938u: goto label_4d7938;
        case 0x4d793cu: goto label_4d793c;
        case 0x4d7940u: goto label_4d7940;
        case 0x4d7944u: goto label_4d7944;
        case 0x4d7948u: goto label_4d7948;
        case 0x4d794cu: goto label_4d794c;
        case 0x4d7950u: goto label_4d7950;
        case 0x4d7954u: goto label_4d7954;
        case 0x4d7958u: goto label_4d7958;
        case 0x4d795cu: goto label_4d795c;
        case 0x4d7960u: goto label_4d7960;
        case 0x4d7964u: goto label_4d7964;
        case 0x4d7968u: goto label_4d7968;
        case 0x4d796cu: goto label_4d796c;
        case 0x4d7970u: goto label_4d7970;
        case 0x4d7974u: goto label_4d7974;
        case 0x4d7978u: goto label_4d7978;
        case 0x4d797cu: goto label_4d797c;
        case 0x4d7980u: goto label_4d7980;
        case 0x4d7984u: goto label_4d7984;
        case 0x4d7988u: goto label_4d7988;
        case 0x4d798cu: goto label_4d798c;
        case 0x4d7990u: goto label_4d7990;
        case 0x4d7994u: goto label_4d7994;
        case 0x4d7998u: goto label_4d7998;
        case 0x4d799cu: goto label_4d799c;
        case 0x4d79a0u: goto label_4d79a0;
        case 0x4d79a4u: goto label_4d79a4;
        case 0x4d79a8u: goto label_4d79a8;
        case 0x4d79acu: goto label_4d79ac;
        case 0x4d79b0u: goto label_4d79b0;
        case 0x4d79b4u: goto label_4d79b4;
        case 0x4d79b8u: goto label_4d79b8;
        case 0x4d79bcu: goto label_4d79bc;
        case 0x4d79c0u: goto label_4d79c0;
        case 0x4d79c4u: goto label_4d79c4;
        case 0x4d79c8u: goto label_4d79c8;
        case 0x4d79ccu: goto label_4d79cc;
        case 0x4d79d0u: goto label_4d79d0;
        case 0x4d79d4u: goto label_4d79d4;
        case 0x4d79d8u: goto label_4d79d8;
        case 0x4d79dcu: goto label_4d79dc;
        case 0x4d79e0u: goto label_4d79e0;
        case 0x4d79e4u: goto label_4d79e4;
        case 0x4d79e8u: goto label_4d79e8;
        case 0x4d79ecu: goto label_4d79ec;
        case 0x4d79f0u: goto label_4d79f0;
        case 0x4d79f4u: goto label_4d79f4;
        case 0x4d79f8u: goto label_4d79f8;
        case 0x4d79fcu: goto label_4d79fc;
        case 0x4d7a00u: goto label_4d7a00;
        case 0x4d7a04u: goto label_4d7a04;
        case 0x4d7a08u: goto label_4d7a08;
        case 0x4d7a0cu: goto label_4d7a0c;
        case 0x4d7a10u: goto label_4d7a10;
        case 0x4d7a14u: goto label_4d7a14;
        case 0x4d7a18u: goto label_4d7a18;
        case 0x4d7a1cu: goto label_4d7a1c;
        case 0x4d7a20u: goto label_4d7a20;
        case 0x4d7a24u: goto label_4d7a24;
        case 0x4d7a28u: goto label_4d7a28;
        case 0x4d7a2cu: goto label_4d7a2c;
        case 0x4d7a30u: goto label_4d7a30;
        case 0x4d7a34u: goto label_4d7a34;
        case 0x4d7a38u: goto label_4d7a38;
        case 0x4d7a3cu: goto label_4d7a3c;
        case 0x4d7a40u: goto label_4d7a40;
        case 0x4d7a44u: goto label_4d7a44;
        case 0x4d7a48u: goto label_4d7a48;
        case 0x4d7a4cu: goto label_4d7a4c;
        case 0x4d7a50u: goto label_4d7a50;
        case 0x4d7a54u: goto label_4d7a54;
        case 0x4d7a58u: goto label_4d7a58;
        case 0x4d7a5cu: goto label_4d7a5c;
        case 0x4d7a60u: goto label_4d7a60;
        case 0x4d7a64u: goto label_4d7a64;
        case 0x4d7a68u: goto label_4d7a68;
        case 0x4d7a6cu: goto label_4d7a6c;
        case 0x4d7a70u: goto label_4d7a70;
        case 0x4d7a74u: goto label_4d7a74;
        case 0x4d7a78u: goto label_4d7a78;
        case 0x4d7a7cu: goto label_4d7a7c;
        case 0x4d7a80u: goto label_4d7a80;
        case 0x4d7a84u: goto label_4d7a84;
        case 0x4d7a88u: goto label_4d7a88;
        case 0x4d7a8cu: goto label_4d7a8c;
        case 0x4d7a90u: goto label_4d7a90;
        case 0x4d7a94u: goto label_4d7a94;
        case 0x4d7a98u: goto label_4d7a98;
        case 0x4d7a9cu: goto label_4d7a9c;
        case 0x4d7aa0u: goto label_4d7aa0;
        case 0x4d7aa4u: goto label_4d7aa4;
        case 0x4d7aa8u: goto label_4d7aa8;
        case 0x4d7aacu: goto label_4d7aac;
        case 0x4d7ab0u: goto label_4d7ab0;
        case 0x4d7ab4u: goto label_4d7ab4;
        case 0x4d7ab8u: goto label_4d7ab8;
        case 0x4d7abcu: goto label_4d7abc;
        case 0x4d7ac0u: goto label_4d7ac0;
        case 0x4d7ac4u: goto label_4d7ac4;
        case 0x4d7ac8u: goto label_4d7ac8;
        case 0x4d7accu: goto label_4d7acc;
        case 0x4d7ad0u: goto label_4d7ad0;
        case 0x4d7ad4u: goto label_4d7ad4;
        case 0x4d7ad8u: goto label_4d7ad8;
        case 0x4d7adcu: goto label_4d7adc;
        case 0x4d7ae0u: goto label_4d7ae0;
        case 0x4d7ae4u: goto label_4d7ae4;
        case 0x4d7ae8u: goto label_4d7ae8;
        case 0x4d7aecu: goto label_4d7aec;
        case 0x4d7af0u: goto label_4d7af0;
        case 0x4d7af4u: goto label_4d7af4;
        case 0x4d7af8u: goto label_4d7af8;
        case 0x4d7afcu: goto label_4d7afc;
        case 0x4d7b00u: goto label_4d7b00;
        case 0x4d7b04u: goto label_4d7b04;
        case 0x4d7b08u: goto label_4d7b08;
        case 0x4d7b0cu: goto label_4d7b0c;
        case 0x4d7b10u: goto label_4d7b10;
        case 0x4d7b14u: goto label_4d7b14;
        case 0x4d7b18u: goto label_4d7b18;
        case 0x4d7b1cu: goto label_4d7b1c;
        case 0x4d7b20u: goto label_4d7b20;
        case 0x4d7b24u: goto label_4d7b24;
        case 0x4d7b28u: goto label_4d7b28;
        case 0x4d7b2cu: goto label_4d7b2c;
        case 0x4d7b30u: goto label_4d7b30;
        case 0x4d7b34u: goto label_4d7b34;
        case 0x4d7b38u: goto label_4d7b38;
        case 0x4d7b3cu: goto label_4d7b3c;
        case 0x4d7b40u: goto label_4d7b40;
        case 0x4d7b44u: goto label_4d7b44;
        case 0x4d7b48u: goto label_4d7b48;
        case 0x4d7b4cu: goto label_4d7b4c;
        case 0x4d7b50u: goto label_4d7b50;
        case 0x4d7b54u: goto label_4d7b54;
        case 0x4d7b58u: goto label_4d7b58;
        case 0x4d7b5cu: goto label_4d7b5c;
        case 0x4d7b60u: goto label_4d7b60;
        case 0x4d7b64u: goto label_4d7b64;
        case 0x4d7b68u: goto label_4d7b68;
        case 0x4d7b6cu: goto label_4d7b6c;
        case 0x4d7b70u: goto label_4d7b70;
        case 0x4d7b74u: goto label_4d7b74;
        case 0x4d7b78u: goto label_4d7b78;
        case 0x4d7b7cu: goto label_4d7b7c;
        case 0x4d7b80u: goto label_4d7b80;
        case 0x4d7b84u: goto label_4d7b84;
        case 0x4d7b88u: goto label_4d7b88;
        case 0x4d7b8cu: goto label_4d7b8c;
        case 0x4d7b90u: goto label_4d7b90;
        case 0x4d7b94u: goto label_4d7b94;
        case 0x4d7b98u: goto label_4d7b98;
        case 0x4d7b9cu: goto label_4d7b9c;
        case 0x4d7ba0u: goto label_4d7ba0;
        case 0x4d7ba4u: goto label_4d7ba4;
        case 0x4d7ba8u: goto label_4d7ba8;
        case 0x4d7bacu: goto label_4d7bac;
        case 0x4d7bb0u: goto label_4d7bb0;
        case 0x4d7bb4u: goto label_4d7bb4;
        case 0x4d7bb8u: goto label_4d7bb8;
        case 0x4d7bbcu: goto label_4d7bbc;
        case 0x4d7bc0u: goto label_4d7bc0;
        case 0x4d7bc4u: goto label_4d7bc4;
        case 0x4d7bc8u: goto label_4d7bc8;
        case 0x4d7bccu: goto label_4d7bcc;
        case 0x4d7bd0u: goto label_4d7bd0;
        case 0x4d7bd4u: goto label_4d7bd4;
        case 0x4d7bd8u: goto label_4d7bd8;
        case 0x4d7bdcu: goto label_4d7bdc;
        case 0x4d7be0u: goto label_4d7be0;
        case 0x4d7be4u: goto label_4d7be4;
        case 0x4d7be8u: goto label_4d7be8;
        case 0x4d7becu: goto label_4d7bec;
        case 0x4d7bf0u: goto label_4d7bf0;
        case 0x4d7bf4u: goto label_4d7bf4;
        case 0x4d7bf8u: goto label_4d7bf8;
        case 0x4d7bfcu: goto label_4d7bfc;
        case 0x4d7c00u: goto label_4d7c00;
        case 0x4d7c04u: goto label_4d7c04;
        case 0x4d7c08u: goto label_4d7c08;
        case 0x4d7c0cu: goto label_4d7c0c;
        case 0x4d7c10u: goto label_4d7c10;
        case 0x4d7c14u: goto label_4d7c14;
        case 0x4d7c18u: goto label_4d7c18;
        case 0x4d7c1cu: goto label_4d7c1c;
        case 0x4d7c20u: goto label_4d7c20;
        case 0x4d7c24u: goto label_4d7c24;
        case 0x4d7c28u: goto label_4d7c28;
        case 0x4d7c2cu: goto label_4d7c2c;
        case 0x4d7c30u: goto label_4d7c30;
        case 0x4d7c34u: goto label_4d7c34;
        case 0x4d7c38u: goto label_4d7c38;
        case 0x4d7c3cu: goto label_4d7c3c;
        case 0x4d7c40u: goto label_4d7c40;
        case 0x4d7c44u: goto label_4d7c44;
        case 0x4d7c48u: goto label_4d7c48;
        case 0x4d7c4cu: goto label_4d7c4c;
        case 0x4d7c50u: goto label_4d7c50;
        case 0x4d7c54u: goto label_4d7c54;
        case 0x4d7c58u: goto label_4d7c58;
        case 0x4d7c5cu: goto label_4d7c5c;
        case 0x4d7c60u: goto label_4d7c60;
        case 0x4d7c64u: goto label_4d7c64;
        case 0x4d7c68u: goto label_4d7c68;
        case 0x4d7c6cu: goto label_4d7c6c;
        case 0x4d7c70u: goto label_4d7c70;
        case 0x4d7c74u: goto label_4d7c74;
        case 0x4d7c78u: goto label_4d7c78;
        case 0x4d7c7cu: goto label_4d7c7c;
        case 0x4d7c80u: goto label_4d7c80;
        case 0x4d7c84u: goto label_4d7c84;
        case 0x4d7c88u: goto label_4d7c88;
        case 0x4d7c8cu: goto label_4d7c8c;
        case 0x4d7c90u: goto label_4d7c90;
        case 0x4d7c94u: goto label_4d7c94;
        case 0x4d7c98u: goto label_4d7c98;
        case 0x4d7c9cu: goto label_4d7c9c;
        case 0x4d7ca0u: goto label_4d7ca0;
        case 0x4d7ca4u: goto label_4d7ca4;
        case 0x4d7ca8u: goto label_4d7ca8;
        case 0x4d7cacu: goto label_4d7cac;
        case 0x4d7cb0u: goto label_4d7cb0;
        case 0x4d7cb4u: goto label_4d7cb4;
        case 0x4d7cb8u: goto label_4d7cb8;
        case 0x4d7cbcu: goto label_4d7cbc;
        case 0x4d7cc0u: goto label_4d7cc0;
        case 0x4d7cc4u: goto label_4d7cc4;
        case 0x4d7cc8u: goto label_4d7cc8;
        case 0x4d7cccu: goto label_4d7ccc;
        case 0x4d7cd0u: goto label_4d7cd0;
        case 0x4d7cd4u: goto label_4d7cd4;
        case 0x4d7cd8u: goto label_4d7cd8;
        case 0x4d7cdcu: goto label_4d7cdc;
        case 0x4d7ce0u: goto label_4d7ce0;
        case 0x4d7ce4u: goto label_4d7ce4;
        case 0x4d7ce8u: goto label_4d7ce8;
        case 0x4d7cecu: goto label_4d7cec;
        case 0x4d7cf0u: goto label_4d7cf0;
        case 0x4d7cf4u: goto label_4d7cf4;
        case 0x4d7cf8u: goto label_4d7cf8;
        case 0x4d7cfcu: goto label_4d7cfc;
        case 0x4d7d00u: goto label_4d7d00;
        case 0x4d7d04u: goto label_4d7d04;
        case 0x4d7d08u: goto label_4d7d08;
        case 0x4d7d0cu: goto label_4d7d0c;
        case 0x4d7d10u: goto label_4d7d10;
        case 0x4d7d14u: goto label_4d7d14;
        case 0x4d7d18u: goto label_4d7d18;
        case 0x4d7d1cu: goto label_4d7d1c;
        case 0x4d7d20u: goto label_4d7d20;
        case 0x4d7d24u: goto label_4d7d24;
        case 0x4d7d28u: goto label_4d7d28;
        case 0x4d7d2cu: goto label_4d7d2c;
        case 0x4d7d30u: goto label_4d7d30;
        case 0x4d7d34u: goto label_4d7d34;
        case 0x4d7d38u: goto label_4d7d38;
        case 0x4d7d3cu: goto label_4d7d3c;
        case 0x4d7d40u: goto label_4d7d40;
        case 0x4d7d44u: goto label_4d7d44;
        case 0x4d7d48u: goto label_4d7d48;
        case 0x4d7d4cu: goto label_4d7d4c;
        case 0x4d7d50u: goto label_4d7d50;
        case 0x4d7d54u: goto label_4d7d54;
        case 0x4d7d58u: goto label_4d7d58;
        case 0x4d7d5cu: goto label_4d7d5c;
        case 0x4d7d60u: goto label_4d7d60;
        case 0x4d7d64u: goto label_4d7d64;
        case 0x4d7d68u: goto label_4d7d68;
        case 0x4d7d6cu: goto label_4d7d6c;
        case 0x4d7d70u: goto label_4d7d70;
        case 0x4d7d74u: goto label_4d7d74;
        case 0x4d7d78u: goto label_4d7d78;
        case 0x4d7d7cu: goto label_4d7d7c;
        case 0x4d7d80u: goto label_4d7d80;
        case 0x4d7d84u: goto label_4d7d84;
        case 0x4d7d88u: goto label_4d7d88;
        case 0x4d7d8cu: goto label_4d7d8c;
        case 0x4d7d90u: goto label_4d7d90;
        case 0x4d7d94u: goto label_4d7d94;
        case 0x4d7d98u: goto label_4d7d98;
        case 0x4d7d9cu: goto label_4d7d9c;
        case 0x4d7da0u: goto label_4d7da0;
        case 0x4d7da4u: goto label_4d7da4;
        case 0x4d7da8u: goto label_4d7da8;
        case 0x4d7dacu: goto label_4d7dac;
        case 0x4d7db0u: goto label_4d7db0;
        case 0x4d7db4u: goto label_4d7db4;
        case 0x4d7db8u: goto label_4d7db8;
        case 0x4d7dbcu: goto label_4d7dbc;
        case 0x4d7dc0u: goto label_4d7dc0;
        case 0x4d7dc4u: goto label_4d7dc4;
        case 0x4d7dc8u: goto label_4d7dc8;
        case 0x4d7dccu: goto label_4d7dcc;
        case 0x4d7dd0u: goto label_4d7dd0;
        case 0x4d7dd4u: goto label_4d7dd4;
        case 0x4d7dd8u: goto label_4d7dd8;
        case 0x4d7ddcu: goto label_4d7ddc;
        case 0x4d7de0u: goto label_4d7de0;
        case 0x4d7de4u: goto label_4d7de4;
        case 0x4d7de8u: goto label_4d7de8;
        case 0x4d7decu: goto label_4d7dec;
        case 0x4d7df0u: goto label_4d7df0;
        case 0x4d7df4u: goto label_4d7df4;
        case 0x4d7df8u: goto label_4d7df8;
        case 0x4d7dfcu: goto label_4d7dfc;
        case 0x4d7e00u: goto label_4d7e00;
        case 0x4d7e04u: goto label_4d7e04;
        case 0x4d7e08u: goto label_4d7e08;
        case 0x4d7e0cu: goto label_4d7e0c;
        case 0x4d7e10u: goto label_4d7e10;
        case 0x4d7e14u: goto label_4d7e14;
        case 0x4d7e18u: goto label_4d7e18;
        case 0x4d7e1cu: goto label_4d7e1c;
        case 0x4d7e20u: goto label_4d7e20;
        case 0x4d7e24u: goto label_4d7e24;
        case 0x4d7e28u: goto label_4d7e28;
        case 0x4d7e2cu: goto label_4d7e2c;
        case 0x4d7e30u: goto label_4d7e30;
        case 0x4d7e34u: goto label_4d7e34;
        case 0x4d7e38u: goto label_4d7e38;
        case 0x4d7e3cu: goto label_4d7e3c;
        case 0x4d7e40u: goto label_4d7e40;
        case 0x4d7e44u: goto label_4d7e44;
        case 0x4d7e48u: goto label_4d7e48;
        case 0x4d7e4cu: goto label_4d7e4c;
        case 0x4d7e50u: goto label_4d7e50;
        case 0x4d7e54u: goto label_4d7e54;
        case 0x4d7e58u: goto label_4d7e58;
        case 0x4d7e5cu: goto label_4d7e5c;
        case 0x4d7e60u: goto label_4d7e60;
        case 0x4d7e64u: goto label_4d7e64;
        case 0x4d7e68u: goto label_4d7e68;
        case 0x4d7e6cu: goto label_4d7e6c;
        case 0x4d7e70u: goto label_4d7e70;
        case 0x4d7e74u: goto label_4d7e74;
        case 0x4d7e78u: goto label_4d7e78;
        case 0x4d7e7cu: goto label_4d7e7c;
        case 0x4d7e80u: goto label_4d7e80;
        case 0x4d7e84u: goto label_4d7e84;
        case 0x4d7e88u: goto label_4d7e88;
        case 0x4d7e8cu: goto label_4d7e8c;
        case 0x4d7e90u: goto label_4d7e90;
        case 0x4d7e94u: goto label_4d7e94;
        case 0x4d7e98u: goto label_4d7e98;
        case 0x4d7e9cu: goto label_4d7e9c;
        case 0x4d7ea0u: goto label_4d7ea0;
        case 0x4d7ea4u: goto label_4d7ea4;
        case 0x4d7ea8u: goto label_4d7ea8;
        case 0x4d7eacu: goto label_4d7eac;
        case 0x4d7eb0u: goto label_4d7eb0;
        case 0x4d7eb4u: goto label_4d7eb4;
        case 0x4d7eb8u: goto label_4d7eb8;
        case 0x4d7ebcu: goto label_4d7ebc;
        case 0x4d7ec0u: goto label_4d7ec0;
        case 0x4d7ec4u: goto label_4d7ec4;
        case 0x4d7ec8u: goto label_4d7ec8;
        case 0x4d7eccu: goto label_4d7ecc;
        case 0x4d7ed0u: goto label_4d7ed0;
        case 0x4d7ed4u: goto label_4d7ed4;
        case 0x4d7ed8u: goto label_4d7ed8;
        case 0x4d7edcu: goto label_4d7edc;
        case 0x4d7ee0u: goto label_4d7ee0;
        case 0x4d7ee4u: goto label_4d7ee4;
        case 0x4d7ee8u: goto label_4d7ee8;
        case 0x4d7eecu: goto label_4d7eec;
        case 0x4d7ef0u: goto label_4d7ef0;
        case 0x4d7ef4u: goto label_4d7ef4;
        case 0x4d7ef8u: goto label_4d7ef8;
        case 0x4d7efcu: goto label_4d7efc;
        case 0x4d7f00u: goto label_4d7f00;
        case 0x4d7f04u: goto label_4d7f04;
        case 0x4d7f08u: goto label_4d7f08;
        case 0x4d7f0cu: goto label_4d7f0c;
        case 0x4d7f10u: goto label_4d7f10;
        case 0x4d7f14u: goto label_4d7f14;
        case 0x4d7f18u: goto label_4d7f18;
        case 0x4d7f1cu: goto label_4d7f1c;
        case 0x4d7f20u: goto label_4d7f20;
        case 0x4d7f24u: goto label_4d7f24;
        case 0x4d7f28u: goto label_4d7f28;
        case 0x4d7f2cu: goto label_4d7f2c;
        case 0x4d7f30u: goto label_4d7f30;
        case 0x4d7f34u: goto label_4d7f34;
        case 0x4d7f38u: goto label_4d7f38;
        case 0x4d7f3cu: goto label_4d7f3c;
        case 0x4d7f40u: goto label_4d7f40;
        case 0x4d7f44u: goto label_4d7f44;
        case 0x4d7f48u: goto label_4d7f48;
        case 0x4d7f4cu: goto label_4d7f4c;
        case 0x4d7f50u: goto label_4d7f50;
        case 0x4d7f54u: goto label_4d7f54;
        case 0x4d7f58u: goto label_4d7f58;
        case 0x4d7f5cu: goto label_4d7f5c;
        case 0x4d7f60u: goto label_4d7f60;
        case 0x4d7f64u: goto label_4d7f64;
        case 0x4d7f68u: goto label_4d7f68;
        case 0x4d7f6cu: goto label_4d7f6c;
        case 0x4d7f70u: goto label_4d7f70;
        case 0x4d7f74u: goto label_4d7f74;
        case 0x4d7f78u: goto label_4d7f78;
        case 0x4d7f7cu: goto label_4d7f7c;
        case 0x4d7f80u: goto label_4d7f80;
        case 0x4d7f84u: goto label_4d7f84;
        case 0x4d7f88u: goto label_4d7f88;
        case 0x4d7f8cu: goto label_4d7f8c;
        case 0x4d7f90u: goto label_4d7f90;
        case 0x4d7f94u: goto label_4d7f94;
        case 0x4d7f98u: goto label_4d7f98;
        case 0x4d7f9cu: goto label_4d7f9c;
        case 0x4d7fa0u: goto label_4d7fa0;
        case 0x4d7fa4u: goto label_4d7fa4;
        case 0x4d7fa8u: goto label_4d7fa8;
        case 0x4d7facu: goto label_4d7fac;
        case 0x4d7fb0u: goto label_4d7fb0;
        case 0x4d7fb4u: goto label_4d7fb4;
        case 0x4d7fb8u: goto label_4d7fb8;
        case 0x4d7fbcu: goto label_4d7fbc;
        case 0x4d7fc0u: goto label_4d7fc0;
        case 0x4d7fc4u: goto label_4d7fc4;
        case 0x4d7fc8u: goto label_4d7fc8;
        case 0x4d7fccu: goto label_4d7fcc;
        case 0x4d7fd0u: goto label_4d7fd0;
        case 0x4d7fd4u: goto label_4d7fd4;
        case 0x4d7fd8u: goto label_4d7fd8;
        case 0x4d7fdcu: goto label_4d7fdc;
        case 0x4d7fe0u: goto label_4d7fe0;
        case 0x4d7fe4u: goto label_4d7fe4;
        case 0x4d7fe8u: goto label_4d7fe8;
        case 0x4d7fecu: goto label_4d7fec;
        case 0x4d7ff0u: goto label_4d7ff0;
        case 0x4d7ff4u: goto label_4d7ff4;
        case 0x4d7ff8u: goto label_4d7ff8;
        case 0x4d7ffcu: goto label_4d7ffc;
        case 0x4d8000u: goto label_4d8000;
        case 0x4d8004u: goto label_4d8004;
        case 0x4d8008u: goto label_4d8008;
        case 0x4d800cu: goto label_4d800c;
        case 0x4d8010u: goto label_4d8010;
        case 0x4d8014u: goto label_4d8014;
        case 0x4d8018u: goto label_4d8018;
        case 0x4d801cu: goto label_4d801c;
        case 0x4d8020u: goto label_4d8020;
        case 0x4d8024u: goto label_4d8024;
        case 0x4d8028u: goto label_4d8028;
        case 0x4d802cu: goto label_4d802c;
        case 0x4d8030u: goto label_4d8030;
        case 0x4d8034u: goto label_4d8034;
        case 0x4d8038u: goto label_4d8038;
        case 0x4d803cu: goto label_4d803c;
        case 0x4d8040u: goto label_4d8040;
        case 0x4d8044u: goto label_4d8044;
        case 0x4d8048u: goto label_4d8048;
        case 0x4d804cu: goto label_4d804c;
        case 0x4d8050u: goto label_4d8050;
        case 0x4d8054u: goto label_4d8054;
        case 0x4d8058u: goto label_4d8058;
        case 0x4d805cu: goto label_4d805c;
        case 0x4d8060u: goto label_4d8060;
        case 0x4d8064u: goto label_4d8064;
        case 0x4d8068u: goto label_4d8068;
        case 0x4d806cu: goto label_4d806c;
        case 0x4d8070u: goto label_4d8070;
        case 0x4d8074u: goto label_4d8074;
        default: break;
    }

    ctx->pc = 0x4d7470u;

label_4d7470:
    // 0x4d7470: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x4d7470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_4d7474:
    // 0x4d7474: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x4d7474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_4d7478:
    // 0x4d7478: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x4d7478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_4d747c:
    // 0x4d747c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4d747cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4d7480:
    // 0x4d7480: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x4d7480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_4d7484:
    // 0x4d7484: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x4d7484u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4d7488:
    // 0x4d7488: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x4d7488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_4d748c:
    // 0x4d748c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x4d748cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_4d7490:
    // 0x4d7490: 0xe7b90138  swc1        $f25, 0x138($sp)
    ctx->pc = 0x4d7490u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
label_4d7494:
    // 0x4d7494: 0xe7b80130  swc1        $f24, 0x130($sp)
    ctx->pc = 0x4d7494u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
label_4d7498:
    // 0x4d7498: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x4d7498u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
label_4d749c:
    // 0x4d749c: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x4d749cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
label_4d74a0:
    // 0x4d74a0: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x4d74a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
label_4d74a4:
    // 0x4d74a4: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x4d74a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_4d74a8:
    // 0x4d74a8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x4d74a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_4d74ac:
    // 0x4d74ac: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x4d74acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_4d74b0:
    // 0x4d74b0: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x4d74b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_4d74b4:
    // 0x4d74b4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4d74b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_4d74b8:
    // 0x4d74b8: 0xe7b70128  swc1        $f23, 0x128($sp)
    ctx->pc = 0x4d74b8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
label_4d74bc:
    // 0x4d74bc: 0xc1472da  jal         func_51CB68
label_4d74c0:
    if (ctx->pc == 0x4D74C0u) {
        ctx->pc = 0x4D74C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D74BCu;
        // 0x4d74c0: 0xe7b60120  swc1        $f22, 0x120($sp) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D74C4u;
        goto label_4d74c4;
    }
    ctx->pc = 0x4D74BCu;
    SET_GPR_U32(ctx, 31, 0x4D74C4u);
    ctx->pc = 0x4D74C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D74BCu;
    // 0x4d74c0: 0xe7b60120  swc1        $f22, 0x120($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D74BCu, 0x4D74C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D74C4u;
label_4d74c4:
    // 0x4d74c4: 0x4480c000  mtc1        $zero, $f24
    ctx->pc = 0x4d74c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_4d74c8:
    // 0x4d74c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d74c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d74cc:
    // 0x4d74cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d74ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4d74d0:
    // 0x4d74d0: 0xc147494  jal         func_51D250
label_4d74d4:
    if (ctx->pc == 0x4D74D4u) {
        ctx->pc = 0x4D74D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D74D0u;
        // 0x4d74d4: 0x4600c546  mov.s       $f21, $f24 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[24]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D74D8u;
        goto label_4d74d8;
    }
    ctx->pc = 0x4D74D0u;
    SET_GPR_U32(ctx, 31, 0x4D74D8u);
    ctx->pc = 0x4D74D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D74D0u;
    // 0x4d74d4: 0x4600c546  mov.s       $f21, $f24 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x4D74D0u, 0x4D74D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D74D8u;
label_4d74d8:
    // 0x4d74d8: 0x4600c506  mov.s       $f20, $f24
    ctx->pc = 0x4d74d8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[24]);
label_4d74dc:
    // 0x4d74dc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4d74dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d74e0:
    // 0x4d74e0: 0x4600c646  mov.s       $f25, $f24
    ctx->pc = 0x4d74e0u;
    ctx->f[25] = FPU_MOV_S(ctx->f[24]);
label_4d74e4:
    // 0x4d74e4: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x4d74e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_4d74e8:
    // 0x4d74e8: 0x12800229  beqz        $s4, . + 4 + (0x229 << 2)
label_4d74ec:
    if (ctx->pc == 0x4D74ECu) {
        ctx->pc = 0x4D74ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D74E8u;
        // 0x4d74ec: 0x9053002d  lbu         $s3, 0x2D($v0) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D74F0u;
        goto label_4d74f0;
    }
    ctx->pc = 0x4D74E8u;
    {
        const bool branch_taken_0x4d74e8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D74ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D74E8u;
        // 0x4d74ec: 0x9053002d  lbu         $s3, 0x2D($v0) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d74e8) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D74F0u;
label_4d74f0:
    // 0x4d74f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4d74f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d74f4:
    // 0x4d74f4: 0xc14750a  jal         func_51D428
label_4d74f8:
    if (ctx->pc == 0x4D74F8u) {
        ctx->pc = 0x4D74F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D74F4u;
        // 0x4d74f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D74FCu;
        goto label_4d74fc;
    }
    ctx->pc = 0x4D74F4u;
    SET_GPR_U32(ctx, 31, 0x4D74FCu);
    ctx->pc = 0x4D74F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D74F4u;
    // 0x4d74f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D74F4u, 0x4D74FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D74FCu;
label_4d74fc:
    // 0x4d74fc: 0x269201b0  addiu       $s2, $s4, 0x1B0
    ctx->pc = 0x4d74fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
label_4d7500:
    // 0x4d7500: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4d7500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_4d7504:
    // 0x4d7504: 0xc147552  jal         func_51D548
label_4d7508:
    if (ctx->pc == 0x4D7508u) {
        ctx->pc = 0x4D7508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7504u;
        // 0x4d7508: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D750Cu;
        goto label_4d750c;
    }
    ctx->pc = 0x4D7504u;
    SET_GPR_U32(ctx, 31, 0x4D750Cu);
    ctx->pc = 0x4D7508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7504u;
    // 0x4d7508: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4D7504u, 0x4D750Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D750Cu;
label_4d750c:
    // 0x4d750c: 0x27d101b0  addiu       $s1, $fp, 0x1B0
    ctx->pc = 0x4d750cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 432));
label_4d7510:
    // 0x4d7510: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4d7510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_4d7514:
    // 0x4d7514: 0xafb10064  sw          $s1, 0x64($sp)
    ctx->pc = 0x4d7514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 17));
label_4d7518:
    // 0x4d7518: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d7518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4d751c:
    // 0x4d751c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4d751cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d7520:
    // 0x4d7520: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d7520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4d7524:
    // 0x4d7524: 0xc1fcf06  jal         func_7F3C18
label_4d7528:
    if (ctx->pc == 0x4D7528u) {
        ctx->pc = 0x4D7528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7524u;
        // 0x4d7528: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D752Cu;
        goto label_4d752c;
    }
    ctx->pc = 0x4D7524u;
    SET_GPR_U32(ctx, 31, 0x4D752Cu);
    ctx->pc = 0x4D7528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7524u;
    // 0x4d7528: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D7524u, 0x4D752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D752Cu;
label_4d752c:
    // 0x4d752c: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x4d752cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4d7530:
    // 0x4d7530: 0xc1fcd6e  jal         func_7F35B8
label_4d7534:
    if (ctx->pc == 0x4D7534u) {
        ctx->pc = 0x4D7534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7530u;
        // 0x4d7534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7538u;
        goto label_4d7538;
    }
    ctx->pc = 0x4D7530u;
    SET_GPR_U32(ctx, 31, 0x4D7538u);
    ctx->pc = 0x4D7534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7530u;
    // 0x4d7534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D7530u, 0x4D7538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7538u;
label_4d7538:
    // 0x4d7538: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4d7538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4d753c:
    // 0x4d753c: 0x46000646  mov.s       $f25, $f0
    ctx->pc = 0x4d753cu;
    ctx->f[25] = FPU_MOV_S(ctx->f[0]);
label_4d7540:
    // 0x4d7540: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d7540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d7544:
    // 0x4d7544: 0xc1fcf06  jal         func_7F3C18
label_4d7548:
    if (ctx->pc == 0x4D7548u) {
        ctx->pc = 0x4D7548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7544u;
        // 0x4d7548: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D754Cu;
        goto label_4d754c;
    }
    ctx->pc = 0x4D7544u;
    SET_GPR_U32(ctx, 31, 0x4D754Cu);
    ctx->pc = 0x4D7548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7544u;
    // 0x4d7548: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D7544u, 0x4D754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D754Cu;
label_4d754c:
    // 0x4d754c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x4d754cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_4d7550:
    // 0x4d7550: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4d7550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d7554:
    // 0x4d7554: 0xc1fcf06  jal         func_7F3C18
label_4d7558:
    if (ctx->pc == 0x4D7558u) {
        ctx->pc = 0x4D7558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7554u;
        // 0x4d7558: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D755Cu;
        goto label_4d755c;
    }
    ctx->pc = 0x4D7554u;
    SET_GPR_U32(ctx, 31, 0x4D755Cu);
    ctx->pc = 0x4D7558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7554u;
    // 0x4d7558: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D7554u, 0x4D755Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D755Cu;
label_4d755c:
    // 0x4d755c: 0x8e83031c  lw          $v1, 0x31C($s4)
    ctx->pc = 0x4d755cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
label_4d7560:
    // 0x4d7560: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x4d7560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_4d7564:
    // 0x4d7564: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4d7564u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_4d7568:
    // 0x4d7568: 0x1444003e  bne         $v0, $a0, . + 4 + (0x3E << 2)
label_4d756c:
    if (ctx->pc == 0x4D756Cu) {
        ctx->pc = 0x4D756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7568u;
        // 0x4d756c: 0x26f00028  addiu       $s0, $s7, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7570u;
        goto label_4d7570;
    }
    ctx->pc = 0x4D7568u;
    {
        const bool branch_taken_0x4d7568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4D756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7568u;
        // 0x4d756c: 0x26f00028  addiu       $s0, $s7, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7568) {
            ctx->pc = 0x4D7664u;
            goto label_4d7664;
        }
    }
    ctx->pc = 0x4D7570u;
label_4d7570:
    // 0x4d7570: 0xc147480  jal         func_51D200
label_4d7574:
    if (ctx->pc == 0x4D7574u) {
        ctx->pc = 0x4D7578u;
        goto label_4d7578;
    }
    ctx->pc = 0x4D7570u;
    SET_GPR_U32(ctx, 31, 0x4D7578u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4D7570u, 0x4D7578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7578u;
label_4d7578:
    // 0x4d7578: 0x10540039  beq         $v0, $s4, . + 4 + (0x39 << 2)
label_4d757c:
    if (ctx->pc == 0x4D757Cu) {
        ctx->pc = 0x4D757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7578u;
        // 0x4d757c: 0x26900150  addiu       $s0, $s4, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7580u;
        goto label_4d7580;
    }
    ctx->pc = 0x4D7578u;
    {
        const bool branch_taken_0x4d7578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x4D757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7578u;
        // 0x4d757c: 0x26900150  addiu       $s0, $s4, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7578) {
            ctx->pc = 0x4D7660u;
            goto label_4d7660;
        }
    }
    ctx->pc = 0x4D7580u;
label_4d7580:
    // 0x4d7580: 0x96840150  lhu         $a0, 0x150($s4)
    ctx->pc = 0x4d7580u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 336)));
label_4d7584:
    // 0x4d7584: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x4d7584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4d7588:
    // 0x4d7588: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x4d7588u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_4d758c:
    // 0x4d758c: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
label_4d7590:
    if (ctx->pc == 0x4D7590u) {
        ctx->pc = 0x4D7590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D758Cu;
        // 0x4d7590: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7594u;
        goto label_4d7594;
    }
    ctx->pc = 0x4D758Cu;
    {
        const bool branch_taken_0x4d758c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D758Cu;
        // 0x4d7590: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d758c) {
            ctx->pc = 0x4D7744u;
            goto label_4d7744;
        }
    }
    ctx->pc = 0x4D7594u;
label_4d7594:
    // 0x4d7594: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_4d7598:
    if (ctx->pc == 0x4D7598u) {
        ctx->pc = 0x4D7598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7594u;
        // 0x4d7598: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D759Cu;
        goto label_4d759c;
    }
    ctx->pc = 0x4D7594u;
    {
        const bool branch_taken_0x4d7594 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4D7598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7594u;
        // 0x4d7598: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7594) {
            ctx->pc = 0x4D75B0u;
            goto label_4d75b0;
        }
    }
    ctx->pc = 0x4D759Cu;
label_4d759c:
    // 0x4d759c: 0x4482c000  mtc1        $v0, $f24
    ctx->pc = 0x4d759cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_4d75a0:
    // 0x4d75a0: 0x0  nop
    ctx->pc = 0x4d75a0u;
    // NOP
label_4d75a4:
    // 0x4d75a4: 0x4680c620  cvt.s.w     $f24, $f24
    ctx->pc = 0x4d75a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[24], sizeof(tmp)); ctx->f[24] = FPU_CVT_S_W(tmp); }
label_4d75a8:
    // 0x4d75a8: 0x10000008  b           . + 4 + (0x8 << 2)
label_4d75ac:
    if (ctx->pc == 0x4D75ACu) {
        ctx->pc = 0x4D75ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D75A8u;
        // 0x4d75ac: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D75B0u;
        goto label_4d75b0;
    }
    ctx->pc = 0x4D75A8u;
    {
        const bool branch_taken_0x4d75a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D75ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D75A8u;
        // 0x4d75ac: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d75a8) {
            ctx->pc = 0x4D75CCu;
            goto label_4d75cc;
        }
    }
    ctx->pc = 0x4D75B0u;
label_4d75b0:
    // 0x4d75b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4d75b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_4d75b4:
    // 0x4d75b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4d75b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_4d75b8:
    // 0x4d75b8: 0x4482c000  mtc1        $v0, $f24
    ctx->pc = 0x4d75b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_4d75bc:
    // 0x4d75bc: 0x0  nop
    ctx->pc = 0x4d75bcu;
    // NOP
label_4d75c0:
    // 0x4d75c0: 0x4680c620  cvt.s.w     $f24, $f24
    ctx->pc = 0x4d75c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[24], sizeof(tmp)); ctx->f[24] = FPU_CVT_S_W(tmp); }
label_4d75c4:
    // 0x4d75c4: 0x4618c600  add.s       $f24, $f24, $f24
    ctx->pc = 0x4d75c4u;
    ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[24]);
label_4d75c8:
    // 0x4d75c8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x4d75c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_4d75cc:
    // 0x4d75cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4d75ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d75d0:
    // 0x4d75d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d75d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4d75d4:
    // 0x4d75d4: 0xc1fcf06  jal         func_7F3C18
label_4d75d8:
    if (ctx->pc == 0x4D75D8u) {
        ctx->pc = 0x4D75D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D75D4u;
        // 0x4d75d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D75DCu;
        goto label_4d75dc;
    }
    ctx->pc = 0x4D75D4u;
    SET_GPR_U32(ctx, 31, 0x4D75DCu);
    ctx->pc = 0x4D75D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D75D4u;
    // 0x4d75d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D75D4u, 0x4D75DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D75DCu;
label_4d75dc:
    // 0x4d75dc: 0xc1fcd6e  jal         func_7F35B8
label_4d75e0:
    if (ctx->pc == 0x4D75E0u) {
        ctx->pc = 0x4D75E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D75DCu;
        // 0x4d75e0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D75E4u;
        goto label_4d75e4;
    }
    ctx->pc = 0x4D75DCu;
    SET_GPR_U32(ctx, 31, 0x4D75E4u);
    ctx->pc = 0x4D75E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D75DCu;
    // 0x4d75e0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D75DCu, 0x4D75E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D75E4u;
label_4d75e4:
    // 0x4d75e4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4d75e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_4d75e8:
    // 0x4d75e8: 0xc1fcd6e  jal         func_7F35B8
label_4d75ec:
    if (ctx->pc == 0x4D75ECu) {
        ctx->pc = 0x4D75ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D75E8u;
        // 0x4d75ec: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D75F0u;
        goto label_4d75f0;
    }
    ctx->pc = 0x4D75E8u;
    SET_GPR_U32(ctx, 31, 0x4D75F0u);
    ctx->pc = 0x4D75ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D75E8u;
    // 0x4d75ec: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D75E8u, 0x4D75F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D75F0u;
label_4d75f0:
    // 0x4d75f0: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x4d75f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_4d75f4:
    // 0x4d75f4: 0x0  nop
    ctx->pc = 0x4d75f4u;
    // NOP
label_4d75f8:
    // 0x4d75f8: 0x0  nop
    ctx->pc = 0x4d75f8u;
    // NOP
label_4d75fc:
    // 0x4d75fc: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x4d75fcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
label_4d7600:
    // 0x4d7600: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d7600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4d7604:
    // 0x4d7604: 0xc1fcf06  jal         func_7F3C18
label_4d7608:
    if (ctx->pc == 0x4D7608u) {
        ctx->pc = 0x4D7608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7604u;
        // 0x4d7608: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D760Cu;
        goto label_4d760c;
    }
    ctx->pc = 0x4D7604u;
    SET_GPR_U32(ctx, 31, 0x4D760Cu);
    ctx->pc = 0x4D7608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7604u;
    // 0x4d7608: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D7604u, 0x4D760Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D760Cu;
label_4d760c:
    // 0x4d760c: 0xc1fcd6e  jal         func_7F35B8
label_4d7610:
    if (ctx->pc == 0x4D7610u) {
        ctx->pc = 0x4D7610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D760Cu;
        // 0x4d7610: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7614u;
        goto label_4d7614;
    }
    ctx->pc = 0x4D760Cu;
    SET_GPR_U32(ctx, 31, 0x4D7614u);
    ctx->pc = 0x4D7610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D760Cu;
    // 0x4d7610: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D760Cu, 0x4D7614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7614u;
label_4d7614:
    // 0x4d7614: 0x87c20b9c  lh          $v0, 0xB9C($fp)
    ctx->pc = 0x4d7614u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 2972)));
label_4d7618:
    // 0x4d7618: 0x3c013b33  lui         $at, 0x3B33
    ctx->pc = 0x4d7618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15155 << 16));
label_4d761c:
    // 0x4d761c: 0x3421e71b  ori         $at, $at, 0xE71B
    ctx->pc = 0x4d761cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59163);
label_4d7620:
    // 0x4d7620: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4d7620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_4d7624:
    // 0x4d7624: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d7624u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d7628:
    // 0x4d7628: 0x0  nop
    ctx->pc = 0x4d7628u;
    // NOP
label_4d762c:
    // 0x4d762c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d762cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_4d7630:
    // 0x4d7630: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4d7630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
label_4d7634:
    // 0x4d7634: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4d7634u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
label_4d7638:
    // 0x4d7638: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d7638u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_4d763c:
    // 0x4d763c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d763cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
label_4d7640:
    // 0x4d7640: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d7640u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
label_4d7644:
    // 0x4d7644: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4d7644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_4d7648:
    // 0x4d7648: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d7648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_4d764c:
    // 0x4d764c: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x4d764cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4d7650:
    // 0x4d7650: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x4d7650u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
label_4d7654:
    // 0x4d7654: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x4d7654u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
label_4d7658:
    // 0x4d7658: 0x10000037  b           . + 4 + (0x37 << 2)
label_4d765c:
    if (ctx->pc == 0x4D765Cu) {
        ctx->pc = 0x4D765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7658u;
        // 0x4d765c: 0x46040842  mul.s       $f1, $f1, $f4 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7660u;
        goto label_4d7660;
    }
    ctx->pc = 0x4D7658u;
    {
        const bool branch_taken_0x4d7658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7658u;
        // 0x4d765c: 0x46040842  mul.s       $f1, $f1, $f4 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7658) {
            ctx->pc = 0x4D7738u;
            goto label_4d7738;
        }
    }
    ctx->pc = 0x4D7660u;
label_4d7660:
    // 0x4d7660: 0x26f00028  addiu       $s0, $s7, 0x28
    ctx->pc = 0x4d7660u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 40));
label_4d7664:
    // 0x4d7664: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4d7664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4d7668:
    // 0x4d7668: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d7668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4d766c:
    // 0x4d766c: 0xc1fcf06  jal         func_7F3C18
label_4d7670:
    if (ctx->pc == 0x4D7670u) {
        ctx->pc = 0x4D7670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D766Cu;
        // 0x4d7670: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7674u;
        goto label_4d7674;
    }
    ctx->pc = 0x4D766Cu;
    SET_GPR_U32(ctx, 31, 0x4D7674u);
    ctx->pc = 0x4D7670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D766Cu;
    // 0x4d7670: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D766Cu, 0x4D7674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7674u;
label_4d7674:
    // 0x4d7674: 0x3c013b33  lui         $at, 0x3B33
    ctx->pc = 0x4d7674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15155 << 16));
label_4d7678:
    // 0x4d7678: 0x3421e71b  ori         $at, $at, 0xE71B
    ctx->pc = 0x4d7678u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59163);
label_4d767c:
    // 0x4d767c: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4d767cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_4d7680:
    // 0x4d7680: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4d7680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
label_4d7684:
    // 0x4d7684: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4d7684u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
label_4d7688:
    // 0x4d7688: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4d7688u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_4d768c:
    // 0x4d768c: 0xc1fcd6e  jal         func_7F35B8
label_4d7690:
    if (ctx->pc == 0x4D7690u) {
        ctx->pc = 0x4D7690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D768Cu;
        // 0x4d7690: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7694u;
        goto label_4d7694;
    }
    ctx->pc = 0x4D768Cu;
    SET_GPR_U32(ctx, 31, 0x4D7694u);
    ctx->pc = 0x4D7690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D768Cu;
    // 0x4d7690: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D768Cu, 0x4D7694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7694u;
label_4d7694:
    // 0x4d7694: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d7694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
label_4d7698:
    // 0x4d7698: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d7698u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
label_4d769c:
    // 0x4d769c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4d769cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_4d76a0:
    // 0x4d76a0: 0x86820b9c  lh          $v0, 0xB9C($s4)
    ctx->pc = 0x4d76a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2972)));
label_4d76a4:
    // 0x4d76a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4d76a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d76a8:
    // 0x4d76a8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d76a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_4d76ac:
    // 0x4d76ac: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x4d76acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4d76b0:
    // 0x4d76b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d76b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4d76b4:
    // 0x4d76b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d76b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d76b8:
    // 0x4d76b8: 0x0  nop
    ctx->pc = 0x4d76b8u;
    // NOP
label_4d76bc:
    // 0x4d76bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d76bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_4d76c0:
    // 0x4d76c0: 0x46170842  mul.s       $f1, $f1, $f23
    ctx->pc = 0x4d76c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
label_4d76c4:
    // 0x4d76c4: 0x46160840  add.s       $f1, $f1, $f22
    ctx->pc = 0x4d76c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[22]);
label_4d76c8:
    // 0x4d76c8: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x4d76c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
label_4d76cc:
    // 0x4d76cc: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x4d76ccu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_4d76d0:
    // 0x4d76d0: 0x46020603  div.s       $f24, $f0, $f2
    ctx->pc = 0x4d76d0u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[24] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[24] = ctx->f[0] / ctx->f[2];
label_4d76d4:
    // 0x4d76d4: 0xc1fcf06  jal         func_7F3C18
label_4d76d8:
    if (ctx->pc == 0x4D76D8u) {
        ctx->pc = 0x4D76D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D76D4u;
        // 0x4d76d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D76DCu;
        goto label_4d76dc;
    }
    ctx->pc = 0x4D76D4u;
    SET_GPR_U32(ctx, 31, 0x4D76DCu);
    ctx->pc = 0x4D76D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D76D4u;
    // 0x4d76d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D76D4u, 0x4D76DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D76DCu;
label_4d76dc:
    // 0x4d76dc: 0xc1fcd6e  jal         func_7F35B8
label_4d76e0:
    if (ctx->pc == 0x4D76E0u) {
        ctx->pc = 0x4D76E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D76DCu;
        // 0x4d76e0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D76E4u;
        goto label_4d76e4;
    }
    ctx->pc = 0x4D76DCu;
    SET_GPR_U32(ctx, 31, 0x4D76E4u);
    ctx->pc = 0x4D76E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D76DCu;
    // 0x4d76e0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D76DCu, 0x4D76E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D76E4u;
label_4d76e4:
    // 0x4d76e4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4d76e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_4d76e8:
    // 0x4d76e8: 0xc1fcd6e  jal         func_7F35B8
label_4d76ec:
    if (ctx->pc == 0x4D76ECu) {
        ctx->pc = 0x4D76ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D76E8u;
        // 0x4d76ec: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D76F0u;
        goto label_4d76f0;
    }
    ctx->pc = 0x4D76E8u;
    SET_GPR_U32(ctx, 31, 0x4D76F0u);
    ctx->pc = 0x4D76ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D76E8u;
    // 0x4d76ec: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D76E8u, 0x4D76F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D76F0u;
label_4d76f0:
    // 0x4d76f0: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x4d76f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_4d76f4:
    // 0x4d76f4: 0x0  nop
    ctx->pc = 0x4d76f4u;
    // NOP
label_4d76f8:
    // 0x4d76f8: 0x0  nop
    ctx->pc = 0x4d76f8u;
    // NOP
label_4d76fc:
    // 0x4d76fc: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x4d76fcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
label_4d7700:
    // 0x4d7700: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d7700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4d7704:
    // 0x4d7704: 0xc1fcf06  jal         func_7F3C18
label_4d7708:
    if (ctx->pc == 0x4D7708u) {
        ctx->pc = 0x4D7708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7704u;
        // 0x4d7708: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D770Cu;
        goto label_4d770c;
    }
    ctx->pc = 0x4D7704u;
    SET_GPR_U32(ctx, 31, 0x4D770Cu);
    ctx->pc = 0x4D7708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7704u;
    // 0x4d7708: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D7704u, 0x4D770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D770Cu;
label_4d770c:
    // 0x4d770c: 0xc1fcd6e  jal         func_7F35B8
label_4d7710:
    if (ctx->pc == 0x4D7710u) {
        ctx->pc = 0x4D7710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D770Cu;
        // 0x4d7710: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7714u;
        goto label_4d7714;
    }
    ctx->pc = 0x4D770Cu;
    SET_GPR_U32(ctx, 31, 0x4D7714u);
    ctx->pc = 0x4D7710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D770Cu;
    // 0x4d7710: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D770Cu, 0x4D7714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7714u;
label_4d7714:
    // 0x4d7714: 0x87c20b9c  lh          $v0, 0xB9C($fp)
    ctx->pc = 0x4d7714u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 2972)));
label_4d7718:
    // 0x4d7718: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d7718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_4d771c:
    // 0x4d771c: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x4d771cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4d7720:
    // 0x4d7720: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d7720u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d7724:
    // 0x4d7724: 0x0  nop
    ctx->pc = 0x4d7724u;
    // NOP
label_4d7728:
    // 0x4d7728: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d7728u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_4d772c:
    // 0x4d772c: 0x46170842  mul.s       $f1, $f1, $f23
    ctx->pc = 0x4d772cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
label_4d7730:
    // 0x4d7730: 0x46160840  add.s       $f1, $f1, $f22
    ctx->pc = 0x4d7730u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[22]);
label_4d7734:
    // 0x4d7734: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x4d7734u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
label_4d7738:
    // 0x4d7738: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x4d7738u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_4d773c:
    // 0x4d773c: 0x0  nop
    ctx->pc = 0x4d773cu;
    // NOP
label_4d7740:
    // 0x4d7740: 0x46020543  div.s       $f21, $f0, $f2
    ctx->pc = 0x4d7740u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[21] = ctx->f[0] / ctx->f[2];
label_4d7744:
    // 0x4d7744: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x4d7744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_4d7748:
    // 0x4d7748: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x4d7748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_4d774c:
    // 0x4d774c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4d774cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d7750:
    // 0x4d7750: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x4d7750u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_4d7754:
    // 0x4d7754: 0x1040018e  beqz        $v0, . + 4 + (0x18E << 2)
label_4d7758:
    if (ctx->pc == 0x4D7758u) {
        ctx->pc = 0x4D7758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7754u;
        // 0x4d7758: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D775Cu;
        goto label_4d775c;
    }
    ctx->pc = 0x4D7754u;
    {
        const bool branch_taken_0x4d7754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7754u;
        // 0x4d7758: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7754) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D775Cu;
label_4d775c:
    // 0x4d775c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x4d775cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_4d7760:
    // 0x4d7760: 0x24420fb0  addiu       $v0, $v0, 0xFB0
    ctx->pc = 0x4d7760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4016));
label_4d7764:
    // 0x4d7764: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d7764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4d7768:
    // 0x4d7768: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4d7768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4d776c:
    // 0x4d776c: 0x800008  jr          $a0
label_4d7770:
    if (ctx->pc == 0x4D7770u) {
        ctx->pc = 0x4D7774u;
        goto label_4d7774;
    }
    ctx->pc = 0x4D776Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D776Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4D7774u;
label_4d7774:
    // 0x4d7774: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d7774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_4d7778:
    // 0x4d7778: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7778u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d777c:
    // 0x4d777c: 0x0  nop
    ctx->pc = 0x4d777cu;
    // NOP
label_4d7780:
    // 0x4d7780: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x4d7780u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_4d7784:
    // 0x4d7784: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d7784u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7788:
    // 0x4d7788: 0x0  nop
    ctx->pc = 0x4d7788u;
    // NOP
label_4d778c:
    // 0x4d778c: 0x4500007b  bc1f        . + 4 + (0x7B << 2)
label_4d7790:
    if (ctx->pc == 0x4D7790u) {
        ctx->pc = 0x4D7790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D778Cu;
        // 0x4d7790: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7794u;
        goto label_4d7794;
    }
    ctx->pc = 0x4D778Cu;
    {
        const bool branch_taken_0x4d778c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D778Cu;
        // 0x4d7790: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d778c) {
            ctx->pc = 0x4D797Cu;
            goto label_4d797c;
        }
    }
    ctx->pc = 0x4D7794u;
label_4d7794:
    // 0x4d7794: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x4d7794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_4d7798:
    // 0x4d7798: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x4d7798u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_4d779c:
    // 0x4d779c: 0x1040017c  beqz        $v0, . + 4 + (0x17C << 2)
label_4d77a0:
    if (ctx->pc == 0x4D77A0u) {
        ctx->pc = 0x4D77A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D779Cu;
        // 0x4d77a0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D77A4u;
        goto label_4d77a4;
    }
    ctx->pc = 0x4D779Cu;
    {
        const bool branch_taken_0x4d779c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D77A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D779Cu;
        // 0x4d77a0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d779c) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D77A4u;
label_4d77a4:
    // 0x4d77a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4d77a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_4d77a8:
    // 0x4d77a8: 0x24420fd0  addiu       $v0, $v0, 0xFD0
    ctx->pc = 0x4d77a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4048));
label_4d77ac:
    // 0x4d77ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d77acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4d77b0:
    // 0x4d77b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4d77b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4d77b4:
    // 0x4d77b4: 0x800008  jr          $a0
label_4d77b8:
    if (ctx->pc == 0x4D77B8u) {
        ctx->pc = 0x4D77BCu;
        goto label_4d77bc;
    }
    ctx->pc = 0x4D77B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4D77BCu: goto label_4d77bc;
            case 0x4D7924u: goto label_4d7924;
            case 0x4D7940u: goto label_4d7940;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D77B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4D77BCu;
label_4d77bc:
    // 0x4d77bc: 0x4618a834  c.lt.s      $f21, $f24
    ctx->pc = 0x4d77bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d77c0:
    // 0x4d77c0: 0x0  nop
    ctx->pc = 0x4d77c0u;
    // NOP
label_4d77c4:
    // 0x4d77c4: 0x45020042  bc1fl       . + 4 + (0x42 << 2)
label_4d77c8:
    if (ctx->pc == 0x4D77C8u) {
        ctx->pc = 0x4D77C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D77C4u;
        // 0x4d77c8: 0xc68201b4  lwc1        $f2, 0x1B4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D77CCu;
        goto label_4d77cc;
    }
    ctx->pc = 0x4D77C4u;
    {
        const bool branch_taken_0x4d77c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d77c4) {
            ctx->pc = 0x4D77C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D77C4u;
            // 0x4d77c8: 0xc68201b4  lwc1        $f2, 0x1B4($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D78D0u;
            goto label_4d78d0;
        }
    }
    ctx->pc = 0x4D77CCu;
label_4d77cc:
    // 0x4d77cc: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x4d77ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
label_4d77d0:
    // 0x4d77d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d77d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d77d4:
    // 0x4d77d4: 0x0  nop
    ctx->pc = 0x4d77d4u;
    // NOP
label_4d77d8:
    // 0x4d77d8: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4d77d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d77dc:
    // 0x4d77dc: 0x0  nop
    ctx->pc = 0x4d77dcu;
    // NOP
label_4d77e0:
    // 0x4d77e0: 0x4500000f  bc1f        . + 4 + (0xF << 2)
label_4d77e4:
    if (ctx->pc == 0x4D77E4u) {
        ctx->pc = 0x4D77E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D77E0u;
        // 0x4d77e4: 0xc7ac0044  lwc1        $f12, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D77E8u;
        goto label_4d77e8;
    }
    ctx->pc = 0x4D77E0u;
    {
        const bool branch_taken_0x4d77e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D77E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D77E0u;
        // 0x4d77e4: 0xc7ac0044  lwc1        $f12, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d77e0) {
            ctx->pc = 0x4D7820u;
            goto label_4d7820;
        }
    }
    ctx->pc = 0x4D77E8u;
label_4d77e8:
    // 0x4d77e8: 0xc1f0ee4  jal         func_7C3B90
label_4d77ec:
    if (ctx->pc == 0x4D77ECu) {
        ctx->pc = 0x4D77ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D77E8u;
        // 0x4d77ec: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D77F0u;
        goto label_4d77f0;
    }
    ctx->pc = 0x4D77E8u;
    SET_GPR_U32(ctx, 31, 0x4D77F0u);
    ctx->pc = 0x4D77ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D77E8u;
    // 0x4d77ec: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D77E8u, 0x4D77F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D77F0u;
label_4d77f0:
    // 0x4d77f0: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4d77f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4d77f4:
    // 0x4d77f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d77f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d77f8:
    // 0x4d77f8: 0xc1f0ee4  jal         func_7C3B90
label_4d77fc:
    if (ctx->pc == 0x4D77FCu) {
        ctx->pc = 0x4D77FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D77F8u;
        // 0x4d77fc: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7800u;
        goto label_4d7800;
    }
    ctx->pc = 0x4D77F8u;
    SET_GPR_U32(ctx, 31, 0x4D7800u);
    ctx->pc = 0x4D77FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D77F8u;
    // 0x4d77fc: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D77F8u, 0x4D7800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7800u;
label_4d7800:
    // 0x4d7800: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d7800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4d7804:
    // 0x4d7804: 0xc1f0f3e  jal         func_7C3CF8
label_4d7808:
    if (ctx->pc == 0x4D7808u) {
        ctx->pc = 0x4D7808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7804u;
        // 0x4d7808: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D780Cu;
        goto label_4d780c;
    }
    ctx->pc = 0x4D7804u;
    SET_GPR_U32(ctx, 31, 0x4D780Cu);
    ctx->pc = 0x4D7808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7804u;
    // 0x4d7808: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D7804u, 0x4D780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D780Cu;
label_4d780c:
    // 0x4d780c: 0x3c030071  lui         $v1, 0x71
    ctx->pc = 0x4d780cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)113 << 16));
label_4d7810:
    // 0x4d7810: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4d7810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
label_4d7814:
    // 0x4d7814: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d7814u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4d7818:
    // 0x4d7818: 0x1060015d  beqz        $v1, . + 4 + (0x15D << 2)
label_4d781c:
    if (ctx->pc == 0x4D781Cu) {
        ctx->pc = 0x4D781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7818u;
        // 0x4d781c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7820u;
        goto label_4d7820;
    }
    ctx->pc = 0x4D7818u;
    {
        const bool branch_taken_0x4d7818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7818u;
        // 0x4d781c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7818) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7820u;
label_4d7820:
    // 0x4d7820: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x4d7820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
label_4d7824:
    // 0x4d7824: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d7824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d7828:
    // 0x4d7828: 0xc1f0f3e  jal         func_7C3CF8
label_4d782c:
    if (ctx->pc == 0x4D782Cu) {
        ctx->pc = 0x4D782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7828u;
        // 0x4d782c: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7830u;
        goto label_4d7830;
    }
    ctx->pc = 0x4D7828u;
    SET_GPR_U32(ctx, 31, 0x4D7830u);
    ctx->pc = 0x4D782Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7828u;
    // 0x4d782c: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D7828u, 0x4D7830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7830u;
label_4d7830:
    // 0x4d7830: 0x3610c71b  ori         $s0, $s0, 0xC71B
    ctx->pc = 0x4d7830u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)50971);
label_4d7834:
    // 0x4d7834: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d7834u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4d7838:
    // 0x4d7838: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_4d783c:
    if (ctx->pc == 0x4D783Cu) {
        ctx->pc = 0x4D783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7838u;
        // 0x4d783c: 0x8e8401d0  lw          $a0, 0x1D0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7840u;
        goto label_4d7840;
    }
    ctx->pc = 0x4D7838u;
    {
        const bool branch_taken_0x4d7838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d7838) {
            ctx->pc = 0x4D783Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D7838u;
            // 0x4d783c: 0x8e8401d0  lw          $a0, 0x1D0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D785Cu;
            goto label_4d785c;
        }
    }
    ctx->pc = 0x4D7840u;
label_4d7840:
    // 0x4d7840: 0xc7c101b0  lwc1        $f1, 0x1B0($fp)
    ctx->pc = 0x4d7840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7844:
    // 0x4d7844: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4d7844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d7848:
    // 0x4d7848: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d7848u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d784c:
    // 0x4d784c: 0x0  nop
    ctx->pc = 0x4d784cu;
    // NOP
label_4d7850:
    // 0x4d7850: 0x4501014f  bc1t        . + 4 + (0x14F << 2)
label_4d7854:
    if (ctx->pc == 0x4D7854u) {
        ctx->pc = 0x4D7854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7850u;
        // 0x4d7854: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7858u;
        goto label_4d7858;
    }
    ctx->pc = 0x4D7850u;
    {
        const bool branch_taken_0x4d7850 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7850u;
        // 0x4d7854: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7850) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7858u;
label_4d7858:
    // 0x4d7858: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x4d7858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
label_4d785c:
    // 0x4d785c: 0xc1f0f3e  jal         func_7C3CF8
label_4d7860:
    if (ctx->pc == 0x4D7860u) {
        ctx->pc = 0x4D7860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D785Cu;
        // 0x4d7860: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7864u;
        goto label_4d7864;
    }
    ctx->pc = 0x4D785Cu;
    SET_GPR_U32(ctx, 31, 0x4D7864u);
    ctx->pc = 0x4D7860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D785Cu;
    // 0x4d7860: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D785Cu, 0x4D7864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7864u;
label_4d7864:
    // 0x4d7864: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d7864u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4d7868:
    // 0x4d7868: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_4d786c:
    if (ctx->pc == 0x4D786Cu) {
        ctx->pc = 0x4D786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7868u;
        // 0x4d786c: 0xc68201b4  lwc1        $f2, 0x1B4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7870u;
        goto label_4d7870;
    }
    ctx->pc = 0x4D7868u;
    {
        const bool branch_taken_0x4d7868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d7868) {
            ctx->pc = 0x4D786Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D7868u;
            // 0x4d786c: 0xc68201b4  lwc1        $f2, 0x1B4($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D788Cu;
            goto label_4d788c;
        }
    }
    ctx->pc = 0x4D7870u;
label_4d7870:
    // 0x4d7870: 0xc7c101b0  lwc1        $f1, 0x1B0($fp)
    ctx->pc = 0x4d7870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7874:
    // 0x4d7874: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4d7874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d7878:
    // 0x4d7878: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d7878u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d787c:
    // 0x4d787c: 0x0  nop
    ctx->pc = 0x4d787cu;
    // NOP
label_4d7880:
    // 0x4d7880: 0x45010143  bc1t        . + 4 + (0x143 << 2)
label_4d7884:
    if (ctx->pc == 0x4D7884u) {
        ctx->pc = 0x4D7884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7880u;
        // 0x4d7884: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7888u;
        goto label_4d7888;
    }
    ctx->pc = 0x4D7880u;
    {
        const bool branch_taken_0x4d7880 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7880u;
        // 0x4d7884: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7880) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7888u;
label_4d7888:
    // 0x4d7888: 0xc68201b4  lwc1        $f2, 0x1B4($s4)
    ctx->pc = 0x4d7888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4d788c:
    // 0x4d788c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4d788cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
label_4d7890:
    // 0x4d7890: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7890u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7894:
    // 0x4d7894: 0xc7c101b4  lwc1        $f1, 0x1B4($fp)
    ctx->pc = 0x4d7894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7898:
    // 0x4d7898: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4d7898u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_4d789c:
    // 0x4d789c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d789cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d78a0:
    // 0x4d78a0: 0x0  nop
    ctx->pc = 0x4d78a0u;
    // NOP
label_4d78a4:
    // 0x4d78a4: 0x4501013a  bc1t        . + 4 + (0x13A << 2)
label_4d78a8:
    if (ctx->pc == 0x4D78A8u) {
        ctx->pc = 0x4D78A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D78A4u;
        // 0x4d78a8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D78ACu;
        goto label_4d78ac;
    }
    ctx->pc = 0x4D78A4u;
    {
        const bool branch_taken_0x4d78a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D78A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D78A4u;
        // 0x4d78a8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d78a4) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D78ACu;
label_4d78ac:
    // 0x4d78ac: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d78acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
label_4d78b0:
    // 0x4d78b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d78b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d78b4:
    // 0x4d78b4: 0x0  nop
    ctx->pc = 0x4d78b4u;
    // NOP
label_4d78b8:
    // 0x4d78b8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d78b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d78bc:
    // 0x4d78bc: 0x0  nop
    ctx->pc = 0x4d78bcu;
    // NOP
label_4d78c0:
    // 0x4d78c0: 0x45010134  bc1t        . + 4 + (0x134 << 2)
label_4d78c4:
    if (ctx->pc == 0x4D78C4u) {
        ctx->pc = 0x4D78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D78C0u;
        // 0x4d78c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D78C8u;
        goto label_4d78c8;
    }
    ctx->pc = 0x4D78C0u;
    {
        const bool branch_taken_0x4d78c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D78C0u;
        // 0x4d78c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d78c0) {
            ctx->pc = 0x4D7D94u;
            goto label_4d7d94;
        }
    }
    ctx->pc = 0x4D78C8u;
label_4d78c8:
    // 0x4d78c8: 0x10000132  b           . + 4 + (0x132 << 2)
label_4d78cc:
    if (ctx->pc == 0x4D78CCu) {
        ctx->pc = 0x4D78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D78C8u;
        // 0x4d78cc: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D78D0u;
        goto label_4d78d0;
    }
    ctx->pc = 0x4D78C8u;
    {
        const bool branch_taken_0x4d78c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D78C8u;
        // 0x4d78cc: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d78c8) {
            ctx->pc = 0x4D7D94u;
            goto label_4d7d94;
        }
    }
    ctx->pc = 0x4D78D0u;
label_4d78d0:
    // 0x4d78d0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4d78d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
label_4d78d4:
    // 0x4d78d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d78d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d78d8:
    // 0x4d78d8: 0xc7c101b4  lwc1        $f1, 0x1B4($fp)
    ctx->pc = 0x4d78d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d78dc:
    // 0x4d78dc: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4d78dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_4d78e0:
    // 0x4d78e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d78e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d78e4:
    // 0x4d78e4: 0x0  nop
    ctx->pc = 0x4d78e4u;
    // NOP
label_4d78e8:
    // 0x4d78e8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_4d78ec:
    if (ctx->pc == 0x4D78ECu) {
        ctx->pc = 0x4D78ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D78E8u;
        // 0x4d78ec: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D78F0u;
        goto label_4d78f0;
    }
    ctx->pc = 0x4D78E8u;
    {
        const bool branch_taken_0x4d78e8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D78ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D78E8u;
        // 0x4d78ec: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d78e8) {
            ctx->pc = 0x4D7900u;
            goto label_4d7900;
        }
    }
    ctx->pc = 0x4D78F0u;
label_4d78f0:
    // 0x4d78f0: 0x9043002d  lbu         $v1, 0x2D($v0)
    ctx->pc = 0x4d78f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
label_4d78f4:
    // 0x4d78f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4d78f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4d78f8:
    // 0x4d78f8: 0x14620126  bne         $v1, $v0, . + 4 + (0x126 << 2)
label_4d78fc:
    if (ctx->pc == 0x4D78FCu) {
        ctx->pc = 0x4D78FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D78F8u;
        // 0x4d78fc: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7900u;
        goto label_4d7900;
    }
    ctx->pc = 0x4D78F8u;
    {
        const bool branch_taken_0x4d78f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D78FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D78F8u;
        // 0x4d78fc: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d78f8) {
            ctx->pc = 0x4D7D94u;
            goto label_4d7d94;
        }
    }
    ctx->pc = 0x4D7900u;
label_4d7900:
    // 0x4d7900: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d7900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
label_4d7904:
    // 0x4d7904: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7904u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7908:
    // 0x4d7908: 0x0  nop
    ctx->pc = 0x4d7908u;
    // NOP
label_4d790c:
    // 0x4d790c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d790cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7910:
    // 0x4d7910: 0x0  nop
    ctx->pc = 0x4d7910u;
    // NOP
label_4d7914:
    // 0x4d7914: 0x4501011e  bc1t        . + 4 + (0x11E << 2)
label_4d7918:
    if (ctx->pc == 0x4D7918u) {
        ctx->pc = 0x4D7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7914u;
        // 0x4d7918: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D791Cu;
        goto label_4d791c;
    }
    ctx->pc = 0x4D7914u;
    {
        const bool branch_taken_0x4d7914 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7914u;
        // 0x4d7918: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7914) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D791Cu;
label_4d791c:
    // 0x4d791c: 0x1000011c  b           . + 4 + (0x11C << 2)
label_4d7920:
    if (ctx->pc == 0x4D7920u) {
        ctx->pc = 0x4D7920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D791Cu;
        // 0x4d7920: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7924u;
        goto label_4d7924;
    }
    ctx->pc = 0x4D791Cu;
    {
        const bool branch_taken_0x4d791c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D791Cu;
        // 0x4d7920: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d791c) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7924u;
label_4d7924:
    // 0x4d7924: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x4d7924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_4d7928:
    // 0x4d7928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d7928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d792c:
    // 0x4d792c: 0x90830032  lbu         $v1, 0x32($a0)
    ctx->pc = 0x4d792cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 50)));
label_4d7930:
    // 0x4d7930: 0x14620117  bne         $v1, $v0, . + 4 + (0x117 << 2)
label_4d7934:
    if (ctx->pc == 0x4D7934u) {
        ctx->pc = 0x4D7934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7930u;
        // 0x4d7934: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7938u;
        goto label_4d7938;
    }
    ctx->pc = 0x4D7930u;
    {
        const bool branch_taken_0x4d7930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D7934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7930u;
        // 0x4d7934: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7930) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7938u;
label_4d7938:
    // 0x4d7938: 0x1000007d  b           . + 4 + (0x7D << 2)
label_4d793c:
    if (ctx->pc == 0x4D793Cu) {
        ctx->pc = 0x4D793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7938u;
        // 0x4d793c: 0xc68101b4  lwc1        $f1, 0x1B4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7940u;
        goto label_4d7940;
    }
    ctx->pc = 0x4D7938u;
    {
        const bool branch_taken_0x4d7938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7938u;
        // 0x4d793c: 0xc68101b4  lwc1        $f1, 0x1B4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7938) {
            ctx->pc = 0x4D7B30u;
            goto label_4d7b30;
        }
    }
    ctx->pc = 0x4D7940u;
label_4d7940:
    // 0x4d7940: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x4d7940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_4d7944:
    // 0x4d7944: 0x90620034  lbu         $v0, 0x34($v1)
    ctx->pc = 0x4d7944u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 52)));
label_4d7948:
    // 0x4d7948: 0x2c420050  sltiu       $v0, $v0, 0x50
    ctx->pc = 0x4d7948u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
label_4d794c:
    // 0x4d794c: 0x14400110  bnez        $v0, . + 4 + (0x110 << 2)
label_4d7950:
    if (ctx->pc == 0x4D7950u) {
        ctx->pc = 0x4D7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D794Cu;
        // 0x4d7950: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7954u;
        goto label_4d7954;
    }
    ctx->pc = 0x4D794Cu;
    {
        const bool branch_taken_0x4d794c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D794Cu;
        // 0x4d7950: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d794c) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7954u;
label_4d7954:
    // 0x4d7954: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4d7954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7958:
    // 0x4d7958: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d7958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
label_4d795c:
    // 0x4d795c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d795cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7960:
    // 0x4d7960: 0x0  nop
    ctx->pc = 0x4d7960u;
    // NOP
label_4d7964:
    // 0x4d7964: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d7964u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7968:
    // 0x4d7968: 0x0  nop
    ctx->pc = 0x4d7968u;
    // NOP
label_4d796c:
    // 0x4d796c: 0x45030109  bc1tl       . + 4 + (0x109 << 2)
label_4d7970:
    if (ctx->pc == 0x4D7970u) {
        ctx->pc = 0x4D7970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D796Cu;
        // 0x4d7970: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7974u;
        goto label_4d7974;
    }
    ctx->pc = 0x4D796Cu;
    {
        const bool branch_taken_0x4d796c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d796c) {
            ctx->pc = 0x4D7970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D796Cu;
            // 0x4d7970: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D7D94u;
            goto label_4d7d94;
        }
    }
    ctx->pc = 0x4D7974u;
label_4d7974:
    // 0x4d7974: 0x10000106  b           . + 4 + (0x106 << 2)
label_4d7978:
    if (ctx->pc == 0x4D7978u) {
        ctx->pc = 0x4D7978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7974u;
        // 0x4d7978: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D797Cu;
        goto label_4d797c;
    }
    ctx->pc = 0x4D7974u;
    {
        const bool branch_taken_0x4d7974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7974u;
        // 0x4d7978: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7974) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D797Cu;
label_4d797c:
    // 0x4d797c: 0x4618a834  c.lt.s      $f21, $f24
    ctx->pc = 0x4d797cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7980:
    // 0x4d7980: 0x0  nop
    ctx->pc = 0x4d7980u;
    // NOP
label_4d7984:
    // 0x4d7984: 0x4500000a  bc1f        . + 4 + (0xA << 2)
label_4d7988:
    if (ctx->pc == 0x4D7988u) {
        ctx->pc = 0x4D7988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7984u;
        // 0x4d7988: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D798Cu;
        goto label_4d798c;
    }
    ctx->pc = 0x4D7984u;
    {
        const bool branch_taken_0x4d7984 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7984u;
        // 0x4d7988: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7984) {
            ctx->pc = 0x4D79B0u;
            goto label_4d79b0;
        }
    }
    ctx->pc = 0x4D798Cu;
label_4d798c:
    // 0x4d798c: 0x9083002f  lbu         $v1, 0x2F($a0)
    ctx->pc = 0x4d798cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 47)));
label_4d7990:
    // 0x4d7990: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_4d7994:
    if (ctx->pc == 0x4D7994u) {
        ctx->pc = 0x4D7994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7990u;
        // 0x4d7994: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7998u;
        goto label_4d7998;
    }
    ctx->pc = 0x4D7990u;
    {
        const bool branch_taken_0x4d7990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D7994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7990u;
        // 0x4d7994: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7990) {
            ctx->pc = 0x4D79B0u;
            goto label_4d79b0;
        }
    }
    ctx->pc = 0x4D7998u;
label_4d7998:
    // 0x4d7998: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x4d7998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
label_4d799c:
    // 0x4d799c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d799cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_4d79a0:
    // 0x4d79a0: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
label_4d79a4:
    if (ctx->pc == 0x4D79A4u) {
        ctx->pc = 0x4D79A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D79A0u;
        // 0x4d79a4: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D79A8u;
        goto label_4d79a8;
    }
    ctx->pc = 0x4D79A0u;
    {
        const bool branch_taken_0x4d79a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4D79A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D79A0u;
        // 0x4d79a4: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d79a0) {
            ctx->pc = 0x4D79C8u;
            goto label_4d79c8;
        }
    }
    ctx->pc = 0x4D79A8u;
label_4d79a8:
    // 0x4d79a8: 0x100000f9  b           . + 4 + (0xF9 << 2)
label_4d79ac:
    if (ctx->pc == 0x4D79ACu) {
        ctx->pc = 0x4D79ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D79A8u;
        // 0x4d79ac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D79B0u;
        goto label_4d79b0;
    }
    ctx->pc = 0x4D79A8u;
    {
        const bool branch_taken_0x4d79a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D79ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D79A8u;
        // 0x4d79ac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d79a8) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D79B0u;
label_4d79b0:
    // 0x4d79b0: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x4d79b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
label_4d79b4:
    // 0x4d79b4: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x4d79b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_4d79b8:
    // 0x4d79b8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d79b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_4d79bc:
    // 0x4d79bc: 0x5464000a  bnel        $v1, $a0, . + 4 + (0xA << 2)
label_4d79c0:
    if (ctx->pc == 0x4D79C0u) {
        ctx->pc = 0x4D79C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D79BCu;
        // 0x4d79c0: 0xc68201b4  lwc1        $f2, 0x1B4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D79C4u;
        goto label_4d79c4;
    }
    ctx->pc = 0x4D79BCu;
    {
        const bool branch_taken_0x4d79bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4d79bc) {
            ctx->pc = 0x4D79C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D79BCu;
            // 0x4d79c0: 0xc68201b4  lwc1        $f2, 0x1B4($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D79E8u;
            goto label_4d79e8;
        }
    }
    ctx->pc = 0x4D79C4u;
label_4d79c4:
    // 0x4d79c4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x4d79c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_4d79c8:
    // 0x4d79c8: 0x9062002e  lbu         $v0, 0x2E($v1)
    ctx->pc = 0x4d79c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 46)));
label_4d79cc:
    // 0x4d79cc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4d79ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4d79d0:
    // 0x4d79d0: 0x104300c8  beq         $v0, $v1, . + 4 + (0xC8 << 2)
label_4d79d4:
    if (ctx->pc == 0x4D79D4u) {
        ctx->pc = 0x4D79D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D79D0u;
        // 0x4d79d4: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D79D8u;
        goto label_4d79d8;
    }
    ctx->pc = 0x4D79D0u;
    {
        const bool branch_taken_0x4d79d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D79D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D79D0u;
        // 0x4d79d4: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d79d0) {
            ctx->pc = 0x4D7CF4u;
            goto label_4d7cf4;
        }
    }
    ctx->pc = 0x4D79D8u;
label_4d79d8:
    // 0x4d79d8: 0x9082002d  lbu         $v0, 0x2D($a0)
    ctx->pc = 0x4d79d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 45)));
label_4d79dc:
    // 0x4d79dc: 0x504300c6  beql        $v0, $v1, . + 4 + (0xC6 << 2)
label_4d79e0:
    if (ctx->pc == 0x4D79E0u) {
        ctx->pc = 0x4D79E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D79DCu;
        // 0x4d79e0: 0xc68101b4  lwc1        $f1, 0x1B4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D79E4u;
        goto label_4d79e4;
    }
    ctx->pc = 0x4D79DCu;
    {
        const bool branch_taken_0x4d79dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4d79dc) {
            ctx->pc = 0x4D79E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D79DCu;
            // 0x4d79e0: 0xc68101b4  lwc1        $f1, 0x1B4($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D7CF8u;
            goto label_4d7cf8;
        }
    }
    ctx->pc = 0x4D79E4u;
label_4d79e4:
    // 0x4d79e4: 0xc68201b4  lwc1        $f2, 0x1B4($s4)
    ctx->pc = 0x4d79e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4d79e8:
    // 0x4d79e8: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4d79e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
label_4d79ec:
    // 0x4d79ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d79ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d79f0:
    // 0x4d79f0: 0xc7c101b4  lwc1        $f1, 0x1B4($fp)
    ctx->pc = 0x4d79f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d79f4:
    // 0x4d79f4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4d79f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_4d79f8:
    // 0x4d79f8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d79f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d79fc:
    // 0x4d79fc: 0x0  nop
    ctx->pc = 0x4d79fcu;
    // NOP
label_4d7a00:
    // 0x4d7a00: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_4d7a04:
    if (ctx->pc == 0x4D7A04u) {
        ctx->pc = 0x4D7A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A00u;
        // 0x4d7a04: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7A08u;
        goto label_4d7a08;
    }
    ctx->pc = 0x4D7A00u;
    {
        const bool branch_taken_0x4d7a00 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A00u;
        // 0x4d7a04: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7a00) {
            ctx->pc = 0x4D7A18u;
            goto label_4d7a18;
        }
    }
    ctx->pc = 0x4D7A08u;
label_4d7a08:
    // 0x4d7a08: 0x9043002d  lbu         $v1, 0x2D($v0)
    ctx->pc = 0x4d7a08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
label_4d7a0c:
    // 0x4d7a0c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4d7a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4d7a10:
    // 0x4d7a10: 0x146200e0  bne         $v1, $v0, . + 4 + (0xE0 << 2)
label_4d7a14:
    if (ctx->pc == 0x4D7A14u) {
        ctx->pc = 0x4D7A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A10u;
        // 0x4d7a14: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7A18u;
        goto label_4d7a18;
    }
    ctx->pc = 0x4D7A10u;
    {
        const bool branch_taken_0x4d7a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D7A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A10u;
        // 0x4d7a14: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7a10) {
            ctx->pc = 0x4D7D94u;
            goto label_4d7d94;
        }
    }
    ctx->pc = 0x4D7A18u;
label_4d7a18:
    // 0x4d7a18: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d7a18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
label_4d7a1c:
    // 0x4d7a1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7a1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7a20:
    // 0x4d7a20: 0x0  nop
    ctx->pc = 0x4d7a20u;
    // NOP
label_4d7a24:
    // 0x4d7a24: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d7a24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7a28:
    // 0x4d7a28: 0x100000b8  b           . + 4 + (0xB8 << 2)
label_4d7a2c:
    if (ctx->pc == 0x4D7A2Cu) {
        ctx->pc = 0x4D7A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A28u;
        // 0x4d7a2c: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7A30u;
        goto label_4d7a30;
    }
    ctx->pc = 0x4D7A28u;
    {
        const bool branch_taken_0x4d7a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A28u;
        // 0x4d7a2c: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7a28) {
            ctx->pc = 0x4D7D0Cu;
            goto label_4d7d0c;
        }
    }
    ctx->pc = 0x4D7A30u;
label_4d7a30:
    // 0x4d7a30: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x4d7a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_4d7a34:
    // 0x4d7a34: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x4d7a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_4d7a38:
    // 0x4d7a38: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x4d7a38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_4d7a3c:
    // 0x4d7a3c: 0x104000d4  beqz        $v0, . + 4 + (0xD4 << 2)
label_4d7a40:
    if (ctx->pc == 0x4D7A40u) {
        ctx->pc = 0x4D7A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A3Cu;
        // 0x4d7a40: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7A44u;
        goto label_4d7a44;
    }
    ctx->pc = 0x4D7A3Cu;
    {
        const bool branch_taken_0x4d7a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A3Cu;
        // 0x4d7a40: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7a3c) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7A44u;
label_4d7a44:
    // 0x4d7a44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4d7a44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_4d7a48:
    // 0x4d7a48: 0x24420ff0  addiu       $v0, $v0, 0xFF0
    ctx->pc = 0x4d7a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4080));
label_4d7a4c:
    // 0x4d7a4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d7a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4d7a50:
    // 0x4d7a50: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4d7a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4d7a54:
    // 0x4d7a54: 0x800008  jr          $a0
label_4d7a58:
    if (ctx->pc == 0x4D7A58u) {
        ctx->pc = 0x4D7A5Cu;
        goto label_4d7a5c;
    }
    ctx->pc = 0x4D7A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4D7A5Cu: goto label_4d7a5c;
            case 0x4D7AA0u: goto label_4d7aa0;
            case 0x4D7B4Cu: goto label_4d7b4c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D7A54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4D7A5Cu;
label_4d7a5c:
    // 0x4d7a5c: 0x4618a834  c.lt.s      $f21, $f24
    ctx->pc = 0x4d7a5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7a60:
    // 0x4d7a60: 0x0  nop
    ctx->pc = 0x4d7a60u;
    // NOP
label_4d7a64:
    // 0x4d7a64: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_4d7a68:
    if (ctx->pc == 0x4D7A68u) {
        ctx->pc = 0x4D7A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A64u;
        // 0x4d7a68: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7A6Cu;
        goto label_4d7a6c;
    }
    ctx->pc = 0x4D7A64u;
    {
        const bool branch_taken_0x4d7a64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A64u;
        // 0x4d7a68: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7a64) {
            ctx->pc = 0x4D7A78u;
            goto label_4d7a78;
        }
    }
    ctx->pc = 0x4D7A6Cu;
label_4d7a6c:
    // 0x4d7a6c: 0x90620032  lbu         $v0, 0x32($v1)
    ctx->pc = 0x4d7a6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 50)));
label_4d7a70:
    // 0x4d7a70: 0x104000c7  beqz        $v0, . + 4 + (0xC7 << 2)
label_4d7a74:
    if (ctx->pc == 0x4D7A74u) {
        ctx->pc = 0x4D7A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A70u;
        // 0x4d7a74: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7A78u;
        goto label_4d7a78;
    }
    ctx->pc = 0x4D7A70u;
    {
        const bool branch_taken_0x4d7a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A70u;
        // 0x4d7a74: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7a70) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7A78u;
label_4d7a78:
    // 0x4d7a78: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4d7a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7a7c:
    // 0x4d7a7c: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d7a7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
label_4d7a80:
    // 0x4d7a80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7a80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7a84:
    // 0x4d7a84: 0x0  nop
    ctx->pc = 0x4d7a84u;
    // NOP
label_4d7a88:
    // 0x4d7a88: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d7a88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7a8c:
    // 0x4d7a8c: 0x0  nop
    ctx->pc = 0x4d7a8cu;
    // NOP
label_4d7a90:
    // 0x4d7a90: 0x450100bf  bc1t        . + 4 + (0xBF << 2)
label_4d7a94:
    if (ctx->pc == 0x4D7A94u) {
        ctx->pc = 0x4D7A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A90u;
        // 0x4d7a94: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7A98u;
        goto label_4d7a98;
    }
    ctx->pc = 0x4D7A90u;
    {
        const bool branch_taken_0x4d7a90 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A90u;
        // 0x4d7a94: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7a90) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7A98u;
label_4d7a98:
    // 0x4d7a98: 0x100000bd  b           . + 4 + (0xBD << 2)
label_4d7a9c:
    if (ctx->pc == 0x4D7A9Cu) {
        ctx->pc = 0x4D7A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A98u;
        // 0x4d7a9c: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7AA0u;
        goto label_4d7aa0;
    }
    ctx->pc = 0x4D7A98u;
    {
        const bool branch_taken_0x4d7a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7A98u;
        // 0x4d7a9c: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7a98) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7AA0u;
label_4d7aa0:
    // 0x4d7aa0: 0x4618a834  c.lt.s      $f21, $f24
    ctx->pc = 0x4d7aa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7aa4:
    // 0x4d7aa4: 0x0  nop
    ctx->pc = 0x4d7aa4u;
    // NOP
label_4d7aa8:
    // 0x4d7aa8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_4d7aac:
    if (ctx->pc == 0x4D7AACu) {
        ctx->pc = 0x4D7AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7AA8u;
        // 0x4d7aac: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7AB0u;
        goto label_4d7ab0;
    }
    ctx->pc = 0x4D7AA8u;
    {
        const bool branch_taken_0x4d7aa8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7AA8u;
        // 0x4d7aac: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7aa8) {
            ctx->pc = 0x4D7ABCu;
            goto label_4d7abc;
        }
    }
    ctx->pc = 0x4D7AB0u;
label_4d7ab0:
    // 0x4d7ab0: 0x90820032  lbu         $v0, 0x32($a0)
    ctx->pc = 0x4d7ab0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 50)));
label_4d7ab4:
    // 0x4d7ab4: 0x104000b6  beqz        $v0, . + 4 + (0xB6 << 2)
label_4d7ab8:
    if (ctx->pc == 0x4D7AB8u) {
        ctx->pc = 0x4D7AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7AB4u;
        // 0x4d7ab8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7ABCu;
        goto label_4d7abc;
    }
    ctx->pc = 0x4D7AB4u;
    {
        const bool branch_taken_0x4d7ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7AB4u;
        // 0x4d7ab8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7ab4) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7ABCu;
label_4d7abc:
    // 0x4d7abc: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4d7abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7ac0:
    // 0x4d7ac0: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d7ac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
label_4d7ac4:
    // 0x4d7ac4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7ac4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7ac8:
    // 0x4d7ac8: 0x0  nop
    ctx->pc = 0x4d7ac8u;
    // NOP
label_4d7acc:
    // 0x4d7acc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d7accu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7ad0:
    // 0x4d7ad0: 0x0  nop
    ctx->pc = 0x4d7ad0u;
    // NOP
label_4d7ad4:
    // 0x4d7ad4: 0x450100ae  bc1t        . + 4 + (0xAE << 2)
label_4d7ad8:
    if (ctx->pc == 0x4D7AD8u) {
        ctx->pc = 0x4D7AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7AD4u;
        // 0x4d7ad8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7ADCu;
        goto label_4d7adc;
    }
    ctx->pc = 0x4D7AD4u;
    {
        const bool branch_taken_0x4d7ad4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7AD4u;
        // 0x4d7ad8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7ad4) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7ADCu;
label_4d7adc:
    // 0x4d7adc: 0x100000ac  b           . + 4 + (0xAC << 2)
label_4d7ae0:
    if (ctx->pc == 0x4D7AE0u) {
        ctx->pc = 0x4D7AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7ADCu;
        // 0x4d7ae0: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7AE4u;
        goto label_4d7ae4;
    }
    ctx->pc = 0x4D7ADCu;
    {
        const bool branch_taken_0x4d7adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7ADCu;
        // 0x4d7ae0: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7adc) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7AE4u;
label_4d7ae4:
    // 0x4d7ae4: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x4d7ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_4d7ae8:
    // 0x4d7ae8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x4d7ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_4d7aec:
    // 0x4d7aec: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x4d7aecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_4d7af0:
    // 0x4d7af0: 0x104000a7  beqz        $v0, . + 4 + (0xA7 << 2)
label_4d7af4:
    if (ctx->pc == 0x4D7AF4u) {
        ctx->pc = 0x4D7AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7AF0u;
        // 0x4d7af4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7AF8u;
        goto label_4d7af8;
    }
    ctx->pc = 0x4D7AF0u;
    {
        const bool branch_taken_0x4d7af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7AF0u;
        // 0x4d7af4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7af0) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7AF8u;
label_4d7af8:
    // 0x4d7af8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4d7af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_4d7afc:
    // 0x4d7afc: 0x24421010  addiu       $v0, $v0, 0x1010
    ctx->pc = 0x4d7afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4112));
label_4d7b00:
    // 0x4d7b00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d7b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4d7b04:
    // 0x4d7b04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4d7b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4d7b08:
    // 0x4d7b08: 0x800008  jr          $a0
label_4d7b0c:
    if (ctx->pc == 0x4D7B0Cu) {
        ctx->pc = 0x4D7B10u;
        goto label_4d7b10;
    }
    ctx->pc = 0x4D7B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4D79A8u: goto label_4d79a8;
            case 0x4D7B10u: goto label_4d7b10;
            case 0x4D7B1Cu: goto label_4d7b1c;
            case 0x4D7D8Cu: goto label_4d7d8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D7B08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4D7B10u;
label_4d7b10:
    // 0x4d7b10: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4d7b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7b14:
    // 0x4d7b14: 0x10000096  b           . + 4 + (0x96 << 2)
label_4d7b18:
    if (ctx->pc == 0x4D7B18u) {
        ctx->pc = 0x4D7B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7B14u;
        // 0x4d7b18: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7B1Cu;
        goto label_4d7b1c;
    }
    ctx->pc = 0x4D7B14u;
    {
        const bool branch_taken_0x4d7b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7B14u;
        // 0x4d7b18: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7b14) {
            ctx->pc = 0x4D7D70u;
            goto label_4d7d70;
        }
    }
    ctx->pc = 0x4D7B1Cu;
label_4d7b1c:
    // 0x4d7b1c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x4d7b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_4d7b20:
    // 0x4d7b20: 0x90620032  lbu         $v0, 0x32($v1)
    ctx->pc = 0x4d7b20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 50)));
label_4d7b24:
    // 0x4d7b24: 0x1040009a  beqz        $v0, . + 4 + (0x9A << 2)
label_4d7b28:
    if (ctx->pc == 0x4D7B28u) {
        ctx->pc = 0x4D7B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7B24u;
        // 0x4d7b28: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7B2Cu;
        goto label_4d7b2c;
    }
    ctx->pc = 0x4D7B24u;
    {
        const bool branch_taken_0x4d7b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7B24u;
        // 0x4d7b28: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7b24) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7B2Cu;
label_4d7b2c:
    // 0x4d7b2c: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4d7b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7b30:
    // 0x4d7b30: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d7b30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
label_4d7b34:
    // 0x4d7b34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7b34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7b38:
    // 0x4d7b38: 0x0  nop
    ctx->pc = 0x4d7b38u;
    // NOP
label_4d7b3c:
    // 0x4d7b3c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d7b3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7b40:
    // 0x4d7b40: 0x0  nop
    ctx->pc = 0x4d7b40u;
    // NOP
label_4d7b44:
    // 0x4d7b44: 0x45000093  bc1f        . + 4 + (0x93 << 2)
label_4d7b48:
    if (ctx->pc == 0x4D7B48u) {
        ctx->pc = 0x4D7B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7B44u;
        // 0x4d7b48: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7B4Cu;
        goto label_4d7b4c;
    }
    ctx->pc = 0x4D7B44u;
    {
        const bool branch_taken_0x4d7b44 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7B44u;
        // 0x4d7b48: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7b44) {
            ctx->pc = 0x4D7D94u;
            goto label_4d7d94;
        }
    }
    ctx->pc = 0x4D7B4Cu;
label_4d7b4c:
    // 0x4d7b4c: 0x10000090  b           . + 4 + (0x90 << 2)
label_4d7b50:
    if (ctx->pc == 0x4D7B50u) {
        ctx->pc = 0x4D7B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7B4Cu;
        // 0x4d7b50: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7B54u;
        goto label_4d7b54;
    }
    ctx->pc = 0x4D7B4Cu;
    {
        const bool branch_taken_0x4d7b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7B4Cu;
        // 0x4d7b50: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7b4c) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7B54u;
label_4d7b54:
    // 0x4d7b54: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x4d7b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_4d7b58:
    // 0x4d7b58: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4d7b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_4d7b5c:
    // 0x4d7b5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4d7b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d7b60:
    // 0x4d7b60: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x4d7b60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_4d7b64:
    // 0x4d7b64: 0x1040008a  beqz        $v0, . + 4 + (0x8A << 2)
label_4d7b68:
    if (ctx->pc == 0x4D7B68u) {
        ctx->pc = 0x4D7B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7B64u;
        // 0x4d7b68: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7B6Cu;
        goto label_4d7b6c;
    }
    ctx->pc = 0x4D7B64u;
    {
        const bool branch_taken_0x4d7b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7B64u;
        // 0x4d7b68: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7b64) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7B6Cu;
label_4d7b6c:
    // 0x4d7b6c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4d7b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_4d7b70:
    // 0x4d7b70: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x4d7b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
label_4d7b74:
    // 0x4d7b74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d7b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4d7b78:
    // 0x4d7b78: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4d7b78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4d7b7c:
    // 0x4d7b7c: 0x800008  jr          $a0
label_4d7b80:
    if (ctx->pc == 0x4D7B80u) {
        ctx->pc = 0x4D7B84u;
        goto label_4d7b84;
    }
    ctx->pc = 0x4D7B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D7B7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4D7B84u;
label_4d7b84:
    // 0x4d7b84: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4d7b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4d7b88:
    // 0x4d7b88: 0xc1f0ee4  jal         func_7C3B90
label_4d7b8c:
    if (ctx->pc == 0x4D7B8Cu) {
        ctx->pc = 0x4D7B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7B88u;
        // 0x4d7b8c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7B90u;
        goto label_4d7b90;
    }
    ctx->pc = 0x4D7B88u;
    SET_GPR_U32(ctx, 31, 0x4D7B90u);
    ctx->pc = 0x4D7B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7B88u;
    // 0x4d7b8c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D7B88u, 0x4D7B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7B90u;
label_4d7b90:
    // 0x4d7b90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d7b90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d7b94:
    // 0x4d7b94: 0x8e8501d0  lw          $a1, 0x1D0($s4)
    ctx->pc = 0x4d7b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
label_4d7b98:
    // 0x4d7b98: 0xc1f0f3e  jal         func_7C3CF8
label_4d7b9c:
    if (ctx->pc == 0x4D7B9Cu) {
        ctx->pc = 0x4D7B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7B98u;
        // 0x4d7b9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7BA0u;
        goto label_4d7ba0;
    }
    ctx->pc = 0x4D7B98u;
    SET_GPR_U32(ctx, 31, 0x4D7BA0u);
    ctx->pc = 0x4D7B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7B98u;
    // 0x4d7b9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D7B98u, 0x4D7BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7BA0u;
label_4d7ba0:
    // 0x4d7ba0: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4d7ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
label_4d7ba4:
    // 0x4d7ba4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d7ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_4d7ba8:
    // 0x4d7ba8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d7ba8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4d7bac:
    // 0x4d7bac: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
label_4d7bb0:
    if (ctx->pc == 0x4D7BB0u) {
        ctx->pc = 0x4D7BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7BACu;
        // 0x4d7bb0: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7BB4u;
        goto label_4d7bb4;
    }
    ctx->pc = 0x4D7BACu;
    {
        const bool branch_taken_0x4d7bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D7BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7BACu;
        // 0x4d7bb0: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7bac) {
            ctx->pc = 0x4D7BF0u;
            goto label_4d7bf0;
        }
    }
    ctx->pc = 0x4D7BB4u;
label_4d7bb4:
    // 0x4d7bb4: 0x8fc501d0  lw          $a1, 0x1D0($fp)
    ctx->pc = 0x4d7bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 464)));
label_4d7bb8:
    // 0x4d7bb8: 0xc1f0f3e  jal         func_7C3CF8
label_4d7bbc:
    if (ctx->pc == 0x4D7BBCu) {
        ctx->pc = 0x4D7BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7BB8u;
        // 0x4d7bbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7BC0u;
        goto label_4d7bc0;
    }
    ctx->pc = 0x4D7BB8u;
    SET_GPR_U32(ctx, 31, 0x4D7BC0u);
    ctx->pc = 0x4D7BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7BB8u;
    // 0x4d7bbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D7BB8u, 0x4D7BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7BC0u;
label_4d7bc0:
    // 0x4d7bc0: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4d7bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
label_4d7bc4:
    // 0x4d7bc4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d7bc4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4d7bc8:
    // 0x4d7bc8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_4d7bcc:
    if (ctx->pc == 0x4D7BCCu) {
        ctx->pc = 0x4D7BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7BC8u;
        // 0x4d7bcc: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7BD0u;
        goto label_4d7bd0;
    }
    ctx->pc = 0x4D7BC8u;
    {
        const bool branch_taken_0x4d7bc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7BC8u;
        // 0x4d7bcc: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7bc8) {
            ctx->pc = 0x4D7BF0u;
            goto label_4d7bf0;
        }
    }
    ctx->pc = 0x4D7BD0u;
label_4d7bd0:
    // 0x4d7bd0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d7bd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
label_4d7bd4:
    // 0x4d7bd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7bd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7bd8:
    // 0x4d7bd8: 0x0  nop
    ctx->pc = 0x4d7bd8u;
    // NOP
label_4d7bdc:
    // 0x4d7bdc: 0x46190034  c.lt.s      $f0, $f25
    ctx->pc = 0x4d7bdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7be0:
    // 0x4d7be0: 0x0  nop
    ctx->pc = 0x4d7be0u;
    // NOP
label_4d7be4:
    // 0x4d7be4: 0x4503000c  bc1tl       . + 4 + (0xC << 2)
label_4d7be8:
    if (ctx->pc == 0x4D7BE8u) {
        ctx->pc = 0x4D7BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7BE4u;
        // 0x4d7be8: 0xc68101b4  lwc1        $f1, 0x1B4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7BECu;
        goto label_4d7bec;
    }
    ctx->pc = 0x4D7BE4u;
    {
        const bool branch_taken_0x4d7be4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d7be4) {
            ctx->pc = 0x4D7BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D7BE4u;
            // 0x4d7be8: 0xc68101b4  lwc1        $f1, 0x1B4($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D7C18u;
            goto label_4d7c18;
        }
    }
    ctx->pc = 0x4D7BECu;
label_4d7bec:
    // 0x4d7bec: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x4d7becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_4d7bf0:
    // 0x4d7bf0: 0x9062002d  lbu         $v0, 0x2D($v1)
    ctx->pc = 0x4d7bf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 45)));
label_4d7bf4:
    // 0x4d7bf4: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_4d7bf8:
    if (ctx->pc == 0x4D7BF8u) {
        ctx->pc = 0x4D7BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7BF4u;
        // 0x4d7bf8: 0xc68101b4  lwc1        $f1, 0x1B4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7BFCu;
        goto label_4d7bfc;
    }
    ctx->pc = 0x4D7BF4u;
    {
        const bool branch_taken_0x4d7bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d7bf4) {
            ctx->pc = 0x4D7BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D7BF4u;
            // 0x4d7bf8: 0xc68101b4  lwc1        $f1, 0x1B4($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D7C28u;
            goto label_4d7c28;
        }
    }
    ctx->pc = 0x4D7BFCu;
label_4d7bfc:
    // 0x4d7bfc: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x4d7bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7c00:
    // 0x4d7c00: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d7c00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7c04:
    // 0x4d7c04: 0x0  nop
    ctx->pc = 0x4d7c04u;
    // NOP
label_4d7c08:
    // 0x4d7c08: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d7c08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7c0c:
    // 0x4d7c0c: 0x0  nop
    ctx->pc = 0x4d7c0cu;
    // NOP
label_4d7c10:
    // 0x4d7c10: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_4d7c14:
    if (ctx->pc == 0x4D7C14u) {
        ctx->pc = 0x4D7C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7C10u;
        // 0x4d7c14: 0xc68101b4  lwc1        $f1, 0x1B4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7C18u;
        goto label_4d7c18;
    }
    ctx->pc = 0x4D7C10u;
    {
        const bool branch_taken_0x4d7c10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7C10u;
        // 0x4d7c14: 0xc68101b4  lwc1        $f1, 0x1B4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7c10) {
            ctx->pc = 0x4D7C28u;
            goto label_4d7c28;
        }
    }
    ctx->pc = 0x4D7C18u;
label_4d7c18:
    // 0x4d7c18: 0xc7c001b4  lwc1        $f0, 0x1B4($fp)
    ctx->pc = 0x4d7c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d7c1c:
    // 0x4d7c1c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d7c1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7c20:
    // 0x4d7c20: 0x1000003a  b           . + 4 + (0x3A << 2)
label_4d7c24:
    if (ctx->pc == 0x4D7C24u) {
        ctx->pc = 0x4D7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7C20u;
        // 0x4d7c24: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7C28u;
        goto label_4d7c28;
    }
    ctx->pc = 0x4D7C20u;
    {
        const bool branch_taken_0x4d7c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7C20u;
        // 0x4d7c24: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7c20) {
            ctx->pc = 0x4D7D0Cu;
            goto label_4d7d0c;
        }
    }
    ctx->pc = 0x4D7C28u;
label_4d7c28:
    // 0x4d7c28: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d7c28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
label_4d7c2c:
    // 0x4d7c2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7c2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7c30:
    // 0x4d7c30: 0x0  nop
    ctx->pc = 0x4d7c30u;
    // NOP
label_4d7c34:
    // 0x4d7c34: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d7c34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7c38:
    // 0x4d7c38: 0x0  nop
    ctx->pc = 0x4d7c38u;
    // NOP
label_4d7c3c:
    // 0x4d7c3c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_4d7c40:
    if (ctx->pc == 0x4D7C40u) {
        ctx->pc = 0x4D7C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7C3Cu;
        // 0x4d7c40: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7C44u;
        goto label_4d7c44;
    }
    ctx->pc = 0x4D7C3Cu;
    {
        const bool branch_taken_0x4d7c3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7C3Cu;
        // 0x4d7c40: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7c3c) {
            ctx->pc = 0x4D7C48u;
            goto label_4d7c48;
        }
    }
    ctx->pc = 0x4D7C44u;
label_4d7c44:
    // 0x4d7c44: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x4d7c44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d7c48:
    // 0x4d7c48: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4d7c48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7c4c:
    // 0x4d7c4c: 0x0  nop
    ctx->pc = 0x4d7c4cu;
    // NOP
label_4d7c50:
    // 0x4d7c50: 0x4500004f  bc1f        . + 4 + (0x4F << 2)
label_4d7c54:
    if (ctx->pc == 0x4D7C54u) {
        ctx->pc = 0x4D7C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7C50u;
        // 0x4d7c54: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7C58u;
        goto label_4d7c58;
    }
    ctx->pc = 0x4D7C50u;
    {
        const bool branch_taken_0x4d7c50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7C50u;
        // 0x4d7c54: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7c50) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7C58u;
label_4d7c58:
    // 0x4d7c58: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x4d7c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_4d7c5c:
    // 0x4d7c5c: 0x90820034  lbu         $v0, 0x34($a0)
    ctx->pc = 0x4d7c5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 52)));
label_4d7c60:
    // 0x4d7c60: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4d7c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d7c64:
    // 0x4d7c64: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4d7c64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4d7c68:
    // 0x4d7c68: 0x10000049  b           . + 4 + (0x49 << 2)
label_4d7c6c:
    if (ctx->pc == 0x4D7C6Cu) {
        ctx->pc = 0x4D7C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7C68u;
        // 0x4d7c6c: 0x83980a  movz        $s3, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7C70u;
        goto label_4d7c70;
    }
    ctx->pc = 0x4D7C68u;
    {
        const bool branch_taken_0x4d7c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7C68u;
        // 0x4d7c6c: 0x83980a  movz        $s3, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7c68) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7C70u;
label_4d7c70:
    // 0x4d7c70: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d7c70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_4d7c74:
    // 0x4d7c74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d7c74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d7c78:
    // 0x4d7c78: 0x0  nop
    ctx->pc = 0x4d7c78u;
    // NOP
label_4d7c7c:
    // 0x4d7c7c: 0x4601a801  sub.s       $f0, $f21, $f1
    ctx->pc = 0x4d7c7cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
label_4d7c80:
    // 0x4d7c80: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d7c80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7c84:
    // 0x4d7c84: 0x0  nop
    ctx->pc = 0x4d7c84u;
    // NOP
label_4d7c88:
    // 0x4d7c88: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_4d7c8c:
    if (ctx->pc == 0x4D7C8Cu) {
        ctx->pc = 0x4D7C90u;
        goto label_4d7c90;
    }
    ctx->pc = 0x4D7C88u;
    {
        const bool branch_taken_0x4d7c88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d7c88) {
            ctx->pc = 0x4D7CA0u;
            goto label_4d7ca0;
        }
    }
    ctx->pc = 0x4D7C90u;
label_4d7c90:
    // 0x4d7c90: 0x4601c834  c.lt.s      $f25, $f1
    ctx->pc = 0x4d7c90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[25], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7c94:
    // 0x4d7c94: 0x0  nop
    ctx->pc = 0x4d7c94u;
    // NOP
label_4d7c98:
    // 0x4d7c98: 0x4500003d  bc1f        . + 4 + (0x3D << 2)
label_4d7c9c:
    if (ctx->pc == 0x4D7C9Cu) {
        ctx->pc = 0x4D7C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7C98u;
        // 0x4d7c9c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7CA0u;
        goto label_4d7ca0;
    }
    ctx->pc = 0x4D7C98u;
    {
        const bool branch_taken_0x4d7c98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7C98u;
        // 0x4d7c9c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7c98) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7CA0u;
label_4d7ca0:
    // 0x4d7ca0: 0x14a60006  bne         $a1, $a2, . + 4 + (0x6 << 2)
label_4d7ca4:
    if (ctx->pc == 0x4D7CA4u) {
        ctx->pc = 0x4D7CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7CA0u;
        // 0x4d7ca4: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7CA8u;
        goto label_4d7ca8;
    }
    ctx->pc = 0x4D7CA0u;
    {
        const bool branch_taken_0x4d7ca0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x4D7CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7CA0u;
        // 0x4d7ca4: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7ca0) {
            ctx->pc = 0x4D7CBCu;
            goto label_4d7cbc;
        }
    }
    ctx->pc = 0x4D7CA8u;
label_4d7ca8:
    // 0x4d7ca8: 0x90620032  lbu         $v0, 0x32($v1)
    ctx->pc = 0x4d7ca8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 50)));
label_4d7cac:
    // 0x4d7cac: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_4d7cb0:
    if (ctx->pc == 0x4D7CB0u) {
        ctx->pc = 0x4D7CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7CACu;
        // 0x4d7cb0: 0xc68101b4  lwc1        $f1, 0x1B4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7CB4u;
        goto label_4d7cb4;
    }
    ctx->pc = 0x4D7CACu;
    {
        const bool branch_taken_0x4d7cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d7cac) {
            ctx->pc = 0x4D7CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D7CACu;
            // 0x4d7cb0: 0xc68101b4  lwc1        $f1, 0x1B4($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D7CF8u;
            goto label_4d7cf8;
        }
    }
    ctx->pc = 0x4D7CB4u;
label_4d7cb4:
    // 0x4d7cb4: 0x10000036  b           . + 4 + (0x36 << 2)
label_4d7cb8:
    if (ctx->pc == 0x4D7CB8u) {
        ctx->pc = 0x4D7CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7CB4u;
        // 0x4d7cb8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7CBCu;
        goto label_4d7cbc;
    }
    ctx->pc = 0x4D7CB4u;
    {
        const bool branch_taken_0x4d7cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7CB4u;
        // 0x4d7cb8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7cb4) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7CBCu;
label_4d7cbc:
    // 0x4d7cbc: 0x4618a834  c.lt.s      $f21, $f24
    ctx->pc = 0x4d7cbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7cc0:
    // 0x4d7cc0: 0x0  nop
    ctx->pc = 0x4d7cc0u;
    // NOP
label_4d7cc4:
    // 0x4d7cc4: 0x45010032  bc1t        . + 4 + (0x32 << 2)
label_4d7cc8:
    if (ctx->pc == 0x4D7CC8u) {
        ctx->pc = 0x4D7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7CC4u;
        // 0x4d7cc8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7CCCu;
        goto label_4d7ccc;
    }
    ctx->pc = 0x4D7CC4u;
    {
        const bool branch_taken_0x4d7cc4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7CC4u;
        // 0x4d7cc8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7cc4) {
            ctx->pc = 0x4D7D90u;
            goto label_4d7d90;
        }
    }
    ctx->pc = 0x4D7CCCu;
label_4d7ccc:
    // 0x4d7ccc: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4d7cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7cd0:
    // 0x4d7cd0: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d7cd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
label_4d7cd4:
    // 0x4d7cd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7cd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7cd8:
    // 0x4d7cd8: 0x0  nop
    ctx->pc = 0x4d7cd8u;
    // NOP
label_4d7cdc:
    // 0x4d7cdc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d7cdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7ce0:
    // 0x4d7ce0: 0x0  nop
    ctx->pc = 0x4d7ce0u;
    // NOP
label_4d7ce4:
    // 0x4d7ce4: 0x4501002b  bc1t        . + 4 + (0x2B << 2)
label_4d7ce8:
    if (ctx->pc == 0x4D7CE8u) {
        ctx->pc = 0x4D7CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7CE4u;
        // 0x4d7ce8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7CECu;
        goto label_4d7cec;
    }
    ctx->pc = 0x4D7CE4u;
    {
        const bool branch_taken_0x4d7ce4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7CE4u;
        // 0x4d7ce8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7ce4) {
            ctx->pc = 0x4D7D94u;
            goto label_4d7d94;
        }
    }
    ctx->pc = 0x4D7CECu;
label_4d7cec:
    // 0x4d7cec: 0x10000029  b           . + 4 + (0x29 << 2)
label_4d7cf0:
    if (ctx->pc == 0x4D7CF0u) {
        ctx->pc = 0x4D7CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7CECu;
        // 0x4d7cf0: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7CF4u;
        goto label_4d7cf4;
    }
    ctx->pc = 0x4D7CECu;
    {
        const bool branch_taken_0x4d7cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7CECu;
        // 0x4d7cf0: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7cec) {
            ctx->pc = 0x4D7D94u;
            goto label_4d7d94;
        }
    }
    ctx->pc = 0x4D7CF4u;
label_4d7cf4:
    // 0x4d7cf4: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4d7cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7cf8:
    // 0x4d7cf8: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x4d7cf8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4d7cfc:
    // 0x4d7cfc: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d7cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
label_4d7d00:
    // 0x4d7d00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7d00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7d04:
    // 0x4d7d04: 0x0  nop
    ctx->pc = 0x4d7d04u;
    // NOP
label_4d7d08:
    // 0x4d7d08: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d7d08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7d0c:
    // 0x4d7d0c: 0x0  nop
    ctx->pc = 0x4d7d0cu;
    // NOP
label_4d7d10:
    // 0x4d7d10: 0x45000020  bc1f        . + 4 + (0x20 << 2)
label_4d7d14:
    if (ctx->pc == 0x4D7D14u) {
        ctx->pc = 0x4D7D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D10u;
        // 0x4d7d14: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7D18u;
        goto label_4d7d18;
    }
    ctx->pc = 0x4D7D10u;
    {
        const bool branch_taken_0x4d7d10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D10u;
        // 0x4d7d14: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7d10) {
            ctx->pc = 0x4D7D94u;
            goto label_4d7d94;
        }
    }
    ctx->pc = 0x4D7D18u;
label_4d7d18:
    // 0x4d7d18: 0x1000001e  b           . + 4 + (0x1E << 2)
label_4d7d1c:
    if (ctx->pc == 0x4D7D1Cu) {
        ctx->pc = 0x4D7D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D18u;
        // 0x4d7d1c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7D20u;
        goto label_4d7d20;
    }
    ctx->pc = 0x4D7D18u;
    {
        const bool branch_taken_0x4d7d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D18u;
        // 0x4d7d1c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7d18) {
            ctx->pc = 0x4D7D94u;
            goto label_4d7d94;
        }
    }
    ctx->pc = 0x4D7D20u;
label_4d7d20:
    // 0x4d7d20: 0x4618a834  c.lt.s      $f21, $f24
    ctx->pc = 0x4d7d20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7d24:
    // 0x4d7d24: 0x0  nop
    ctx->pc = 0x4d7d24u;
    // NOP
label_4d7d28:
    // 0x4d7d28: 0x45000010  bc1f        . + 4 + (0x10 << 2)
label_4d7d2c:
    if (ctx->pc == 0x4D7D2Cu) {
        ctx->pc = 0x4D7D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D28u;
        // 0x4d7d2c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7D30u;
        goto label_4d7d30;
    }
    ctx->pc = 0x4D7D28u;
    {
        const bool branch_taken_0x4d7d28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D28u;
        // 0x4d7d2c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7d28) {
            ctx->pc = 0x4D7D6Cu;
            goto label_4d7d6c;
        }
    }
    ctx->pc = 0x4D7D30u;
label_4d7d30:
    // 0x4d7d30: 0x10000018  b           . + 4 + (0x18 << 2)
label_4d7d34:
    if (ctx->pc == 0x4D7D34u) {
        ctx->pc = 0x4D7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D30u;
        // 0x4d7d34: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7D38u;
        goto label_4d7d38;
    }
    ctx->pc = 0x4D7D30u;
    {
        const bool branch_taken_0x4d7d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D30u;
        // 0x4d7d34: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7d30) {
            ctx->pc = 0x4D7D94u;
            goto label_4d7d94;
        }
    }
    ctx->pc = 0x4D7D38u;
label_4d7d38:
    // 0x4d7d38: 0x10000041  b           . + 4 + (0x41 << 2)
label_4d7d3c:
    if (ctx->pc == 0x4D7D3Cu) {
        ctx->pc = 0x4D7D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D38u;
        // 0x4d7d3c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7D40u;
        goto label_4d7d40;
    }
    ctx->pc = 0x4D7D38u;
    {
        const bool branch_taken_0x4d7d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D38u;
        // 0x4d7d3c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7d38) {
            ctx->pc = 0x4D7E40u;
            goto label_4d7e40;
        }
    }
    ctx->pc = 0x4D7D40u;
label_4d7d40:
    // 0x4d7d40: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4d7d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4d7d44:
    // 0x4d7d44: 0x90820034  lbu         $v0, 0x34($a0)
    ctx->pc = 0x4d7d44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 52)));
label_4d7d48:
    // 0x4d7d48: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x4d7d48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4d7d4c:
    // 0x4d7d4c: 0x1000008b  b           . + 4 + (0x8B << 2)
label_4d7d50:
    if (ctx->pc == 0x4D7D50u) {
        ctx->pc = 0x4D7D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D4Cu;
        // 0x4d7d50: 0x62980a  movz        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7D54u;
        goto label_4d7d54;
    }
    ctx->pc = 0x4D7D4Cu;
    {
        const bool branch_taken_0x4d7d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D4Cu;
        // 0x4d7d50: 0x62980a  movz        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7d4c) {
            ctx->pc = 0x4D7F7Cu;
            goto label_4d7f7c;
        }
    }
    ctx->pc = 0x4D7D54u;
label_4d7d54:
    // 0x4d7d54: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4d7d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4d7d58:
    // 0x4d7d58: 0x90620034  lbu         $v0, 0x34($v1)
    ctx->pc = 0x4d7d58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 52)));
label_4d7d5c:
    // 0x4d7d5c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4d7d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4d7d60:
    // 0x4d7d60: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4d7d60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4d7d64:
    // 0x4d7d64: 0x10000085  b           . + 4 + (0x85 << 2)
label_4d7d68:
    if (ctx->pc == 0x4D7D68u) {
        ctx->pc = 0x4D7D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D64u;
        // 0x4d7d68: 0x83980a  movz        $s3, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7D6Cu;
        goto label_4d7d6c;
    }
    ctx->pc = 0x4D7D64u;
    {
        const bool branch_taken_0x4d7d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D64u;
        // 0x4d7d68: 0x83980a  movz        $s3, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7d64) {
            ctx->pc = 0x4D7F7Cu;
            goto label_4d7f7c;
        }
    }
    ctx->pc = 0x4D7D6Cu;
label_4d7d6c:
    // 0x4d7d6c: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4d7d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7d70:
    // 0x4d7d70: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d7d70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
label_4d7d74:
    // 0x4d7d74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7d74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7d78:
    // 0x4d7d78: 0x0  nop
    ctx->pc = 0x4d7d78u;
    // NOP
label_4d7d7c:
    // 0x4d7d7c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d7d7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7d80:
    // 0x4d7d80: 0x0  nop
    ctx->pc = 0x4d7d80u;
    // NOP
label_4d7d84:
    // 0x4d7d84: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_4d7d88:
    if (ctx->pc == 0x4D7D88u) {
        ctx->pc = 0x4D7D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D84u;
        // 0x4d7d88: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7D8Cu;
        goto label_4d7d8c;
    }
    ctx->pc = 0x4D7D84u;
    {
        const bool branch_taken_0x4d7d84 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D84u;
        // 0x4d7d88: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7d84) {
            ctx->pc = 0x4D7D94u;
            goto label_4d7d94;
        }
    }
    ctx->pc = 0x4D7D8Cu;
label_4d7d8c:
    // 0x4d7d8c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x4d7d8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d7d90:
    // 0x4d7d90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4d7d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4d7d94:
    // 0x4d7d94: 0x1662002b  bne         $s3, $v0, . + 4 + (0x2B << 2)
label_4d7d98:
    if (ctx->pc == 0x4D7D98u) {
        ctx->pc = 0x4D7D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D94u;
        // 0x4d7d98: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7D9Cu;
        goto label_4d7d9c;
    }
    ctx->pc = 0x4D7D94u;
    {
        const bool branch_taken_0x4d7d94 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D7D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7D94u;
        // 0x4d7d98: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7d94) {
            ctx->pc = 0x4D7E44u;
            goto label_4d7e44;
        }
    }
    ctx->pc = 0x4D7D9Cu;
label_4d7d9c:
    // 0x4d7d9c: 0x3c0141a2  lui         $at, 0x41A2
    ctx->pc = 0x4d7d9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16802 << 16));
label_4d7da0:
    // 0x4d7da0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d7da0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4d7da4:
    // 0x4d7da4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4d7da4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d7da8:
    // 0x4d7da8: 0x24160018  addiu       $s6, $zero, 0x18
    ctx->pc = 0x4d7da8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4d7dac:
    // 0x4d7dac: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x4d7dacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4d7db0:
    // 0x4d7db0: 0x93c40001  lbu         $a0, 0x1($fp)
    ctx->pc = 0x4d7db0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
label_4d7db4:
    // 0x4d7db4: 0x0  nop
    ctx->pc = 0x4d7db4u;
    // NOP
label_4d7db8:
    // 0x4d7db8: 0xc14fc3c  jal         func_53F0F0
label_4d7dbc:
    if (ctx->pc == 0x4D7DBCu) {
        ctx->pc = 0x4D7DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7DB8u;
        // 0x4d7dbc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7DC0u;
        goto label_4d7dc0;
    }
    ctx->pc = 0x4D7DB8u;
    SET_GPR_U32(ctx, 31, 0x4D7DC0u);
    ctx->pc = 0x4D7DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7DB8u;
    // 0x4d7dbc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D7DB8u, 0x4D7DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7DC0u;
label_4d7dc0:
    // 0x4d7dc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d7dc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d7dc4:
    // 0x4d7dc4: 0x121e001a  beq         $s0, $fp, . + 4 + (0x1A << 2)
label_4d7dc8:
    if (ctx->pc == 0x4D7DC8u) {
        ctx->pc = 0x4D7DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7DC4u;
        // 0x4d7dc8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7DCCu;
        goto label_4d7dcc;
    }
    ctx->pc = 0x4D7DC4u;
    {
        const bool branch_taken_0x4d7dc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        ctx->pc = 0x4D7DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7DC4u;
        // 0x4d7dc8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7dc4) {
            ctx->pc = 0x4D7E30u;
            goto label_4d7e30;
        }
    }
    ctx->pc = 0x4D7DCCu;
label_4d7dcc:
    // 0x4d7dcc: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d7dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_4d7dd0:
    // 0x4d7dd0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d7dd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_4d7dd4:
    // 0x4d7dd4: 0x14760016  bne         $v1, $s6, . + 4 + (0x16 << 2)
label_4d7dd8:
    if (ctx->pc == 0x4D7DD8u) {
        ctx->pc = 0x4D7DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7DD4u;
        // 0x4d7dd8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7DDCu;
        goto label_4d7ddc;
    }
    ctx->pc = 0x4D7DD4u;
    {
        const bool branch_taken_0x4d7dd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x4D7DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7DD4u;
        // 0x4d7dd8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7dd4) {
            ctx->pc = 0x4D7E30u;
            goto label_4d7e30;
        }
    }
    ctx->pc = 0x4D7DDCu;
label_4d7ddc:
    // 0x4d7ddc: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x4d7ddcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_4d7de0:
    // 0x4d7de0: 0x268501b0  addiu       $a1, $s4, 0x1B0
    ctx->pc = 0x4d7de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
label_4d7de4:
    // 0x4d7de4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d7de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d7de8:
    // 0x4d7de8: 0xc1fcf06  jal         func_7F3C18
label_4d7dec:
    if (ctx->pc == 0x4D7DECu) {
        ctx->pc = 0x4D7DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7DE8u;
        // 0x4d7dec: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7DF0u;
        goto label_4d7df0;
    }
    ctx->pc = 0x4D7DE8u;
    SET_GPR_U32(ctx, 31, 0x4D7DF0u);
    ctx->pc = 0x4D7DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7DE8u;
    // 0x4d7dec: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D7DE8u, 0x4D7DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7DF0u;
label_4d7df0:
    // 0x4d7df0: 0x26020150  addiu       $v0, $s0, 0x150
    ctx->pc = 0x4d7df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
label_4d7df4:
    // 0x4d7df4: 0x9043002d  lbu         $v1, 0x2D($v0)
    ctx->pc = 0x4d7df4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
label_4d7df8:
    // 0x4d7df8: 0x1475000d  bne         $v1, $s5, . + 4 + (0xD << 2)
label_4d7dfc:
    if (ctx->pc == 0x4D7DFCu) {
        ctx->pc = 0x4D7DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7DF8u;
        // 0x4d7dfc: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7E00u;
        goto label_4d7e00;
    }
    ctx->pc = 0x4D7DF8u;
    {
        const bool branch_taken_0x4d7df8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x4D7DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7DF8u;
        // 0x4d7dfc: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7df8) {
            ctx->pc = 0x4D7E30u;
            goto label_4d7e30;
        }
    }
    ctx->pc = 0x4D7E00u;
label_4d7e00:
    // 0x4d7e00: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4d7e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7e04:
    // 0x4d7e04: 0xc7c001b4  lwc1        $f0, 0x1B4($fp)
    ctx->pc = 0x4d7e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d7e08:
    // 0x4d7e08: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d7e08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7e0c:
    // 0x4d7e0c: 0x0  nop
    ctx->pc = 0x4d7e0cu;
    // NOP
label_4d7e10:
    // 0x4d7e10: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
label_4d7e14:
    if (ctx->pc == 0x4D7E14u) {
        ctx->pc = 0x4D7E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7E10u;
        // 0x4d7e14: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7E18u;
        goto label_4d7e18;
    }
    ctx->pc = 0x4D7E10u;
    {
        const bool branch_taken_0x4d7e10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d7e10) {
            ctx->pc = 0x4D7E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D7E10u;
            // 0x4d7e14: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D7E34u;
            goto label_4d7e34;
        }
    }
    ctx->pc = 0x4D7E18u;
label_4d7e18:
    // 0x4d7e18: 0xc1fcd82  jal         func_7F3608
label_4d7e1c:
    if (ctx->pc == 0x4D7E1Cu) {
        ctx->pc = 0x4D7E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7E18u;
        // 0x4d7e1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7E20u;
        goto label_4d7e20;
    }
    ctx->pc = 0x4D7E18u;
    SET_GPR_U32(ctx, 31, 0x4D7E20u);
    ctx->pc = 0x4D7E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7E18u;
    // 0x4d7e1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D7E18u, 0x4D7E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7E20u;
label_4d7e20:
    // 0x4d7e20: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d7e20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7e24:
    // 0x4d7e24: 0x0  nop
    ctx->pc = 0x4d7e24u;
    // NOP
label_4d7e28:
    // 0x4d7e28: 0x4501ffc3  bc1t        . + 4 + (-0x3D << 2)
label_4d7e2c:
    if (ctx->pc == 0x4D7E2Cu) {
        ctx->pc = 0x4D7E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7E28u;
        // 0x4d7e2c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7E30u;
        goto label_4d7e30;
    }
    ctx->pc = 0x4D7E28u;
    {
        const bool branch_taken_0x4d7e28 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7E28u;
        // 0x4d7e2c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7e28) {
            ctx->pc = 0x4D7D38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d7d38;
        }
    }
    ctx->pc = 0x4D7E30u;
label_4d7e30:
    // 0x4d7e30: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4d7e30u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4d7e34:
    // 0x4d7e34: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x4d7e34u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_4d7e38:
    // 0x4d7e38: 0x5460ffdf  bnel        $v1, $zero, . + 4 + (-0x21 << 2)
label_4d7e3c:
    if (ctx->pc == 0x4D7E3Cu) {
        ctx->pc = 0x4D7E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7E38u;
        // 0x4d7e3c: 0x93c40001  lbu         $a0, 0x1($fp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7E40u;
        goto label_4d7e40;
    }
    ctx->pc = 0x4D7E38u;
    {
        const bool branch_taken_0x4d7e38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d7e38) {
            ctx->pc = 0x4D7E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D7E38u;
            // 0x4d7e3c: 0x93c40001  lbu         $a0, 0x1($fp) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D7DB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d7db8;
        }
    }
    ctx->pc = 0x4D7E40u;
label_4d7e40:
    // 0x4d7e40: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4d7e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d7e44:
    // 0x4d7e44: 0x1662004d  bne         $s3, $v0, . + 4 + (0x4D << 2)
label_4d7e48:
    if (ctx->pc == 0x4D7E48u) {
        ctx->pc = 0x4D7E4Cu;
        goto label_4d7e4c;
    }
    ctx->pc = 0x4D7E44u;
    {
        const bool branch_taken_0x4d7e44 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d7e44) {
            ctx->pc = 0x4D7F7Cu;
            goto label_4d7f7c;
        }
    }
    ctx->pc = 0x4D7E4Cu;
label_4d7e4c:
    // 0x4d7e4c: 0xc7c101b4  lwc1        $f1, 0x1B4($fp)
    ctx->pc = 0x4d7e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7e50:
    // 0x4d7e50: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4d7e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d7e54:
    // 0x4d7e54: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d7e54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7e58:
    // 0x4d7e58: 0x0  nop
    ctx->pc = 0x4d7e58u;
    // NOP
label_4d7e5c:
    // 0x4d7e5c: 0x45000047  bc1f        . + 4 + (0x47 << 2)
label_4d7e60:
    if (ctx->pc == 0x4D7E60u) {
        ctx->pc = 0x4D7E64u;
        goto label_4d7e64;
    }
    ctx->pc = 0x4D7E5Cu;
    {
        const bool branch_taken_0x4d7e5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d7e5c) {
            ctx->pc = 0x4D7F7Cu;
            goto label_4d7f7c;
        }
    }
    ctx->pc = 0x4D7E64u;
label_4d7e64:
    // 0x4d7e64: 0x3c014144  lui         $at, 0x4144
    ctx->pc = 0x4d7e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16708 << 16));
label_4d7e68:
    // 0x4d7e68: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4d7e68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_4d7e6c:
    // 0x4d7e6c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4d7e6cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d7e70:
    // 0x4d7e70: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d7e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
label_4d7e74:
    // 0x4d7e74: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d7e74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4d7e78:
    // 0x4d7e78: 0x93c40001  lbu         $a0, 0x1($fp)
    ctx->pc = 0x4d7e78u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
label_4d7e7c:
    // 0x4d7e7c: 0x0  nop
    ctx->pc = 0x4d7e7cu;
    // NOP
label_4d7e80:
    // 0x4d7e80: 0xc14fc3c  jal         func_53F0F0
label_4d7e84:
    if (ctx->pc == 0x4D7E84u) {
        ctx->pc = 0x4D7E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7E80u;
        // 0x4d7e84: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7E88u;
        goto label_4d7e88;
    }
    ctx->pc = 0x4D7E80u;
    SET_GPR_U32(ctx, 31, 0x4D7E88u);
    ctx->pc = 0x4D7E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7E80u;
    // 0x4d7e84: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D7E80u, 0x4D7E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7E88u;
label_4d7e88:
    // 0x4d7e88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4d7e88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d7e8c:
    // 0x4d7e8c: 0xc1897b6  jal         func_625ED8
label_4d7e90:
    if (ctx->pc == 0x4D7E90u) {
        ctx->pc = 0x4D7E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7E8Cu;
        // 0x4d7e90: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7E94u;
        goto label_4d7e94;
    }
    ctx->pc = 0x4D7E8Cu;
    SET_GPR_U32(ctx, 31, 0x4D7E94u);
    ctx->pc = 0x4D7E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7E8Cu;
    // 0x4d7e90: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x4D7E8Cu, 0x4D7E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7E94u;
label_4d7e94:
    // 0x4d7e94: 0x123e0034  beq         $s1, $fp, . + 4 + (0x34 << 2)
label_4d7e98:
    if (ctx->pc == 0x4D7E98u) {
        ctx->pc = 0x4D7E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7E94u;
        // 0x4d7e98: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7E9Cu;
        goto label_4d7e9c;
    }
    ctx->pc = 0x4D7E94u;
    {
        const bool branch_taken_0x4d7e94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 30));
        ctx->pc = 0x4D7E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7E94u;
        // 0x4d7e98: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7e94) {
            ctx->pc = 0x4D7F68u;
            goto label_4d7f68;
        }
    }
    ctx->pc = 0x4D7E9Cu;
label_4d7e9c:
    // 0x4d7e9c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4d7e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d7ea0:
    // 0x4d7ea0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x4d7ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4d7ea4:
    // 0x4d7ea4: 0x90520000  lbu         $s2, 0x0($v0)
    ctx->pc = 0x4d7ea4u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_4d7ea8:
    // 0x4d7ea8: 0x16440030  bne         $s2, $a0, . + 4 + (0x30 << 2)
label_4d7eac:
    if (ctx->pc == 0x4D7EACu) {
        ctx->pc = 0x4D7EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7EA8u;
        // 0x4d7eac: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7EB0u;
        goto label_4d7eb0;
    }
    ctx->pc = 0x4D7EA8u;
    {
        const bool branch_taken_0x4d7ea8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x4D7EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7EA8u;
        // 0x4d7eac: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7ea8) {
            ctx->pc = 0x4D7F6Cu;
            goto label_4d7f6c;
        }
    }
    ctx->pc = 0x4D7EB0u;
label_4d7eb0:
    // 0x4d7eb0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x4d7eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_4d7eb4:
    // 0x4d7eb4: 0x268501b0  addiu       $a1, $s4, 0x1B0
    ctx->pc = 0x4d7eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
label_4d7eb8:
    // 0x4d7eb8: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x4d7eb8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4d7ebc:
    // 0x4d7ebc: 0xc1fcf06  jal         func_7F3C18
label_4d7ec0:
    if (ctx->pc == 0x4D7EC0u) {
        ctx->pc = 0x4D7EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7EBCu;
        // 0x4d7ec0: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7EC4u;
        goto label_4d7ec4;
    }
    ctx->pc = 0x4D7EBCu;
    SET_GPR_U32(ctx, 31, 0x4D7EC4u);
    ctx->pc = 0x4D7EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7EBCu;
    // 0x4d7ec0: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D7EBCu, 0x4D7EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7EC4u;
label_4d7ec4:
    // 0x4d7ec4: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4d7ec4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
label_4d7ec8:
    // 0x4d7ec8: 0x9202002d  lbu         $v0, 0x2D($s0)
    ctx->pc = 0x4d7ec8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
label_4d7ecc:
    // 0x4d7ecc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d7eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d7ed0:
    // 0x4d7ed0: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
label_4d7ed4:
    if (ctx->pc == 0x4D7ED4u) {
        ctx->pc = 0x4D7ED8u;
        goto label_4d7ed8;
    }
    ctx->pc = 0x4D7ED0u;
    {
        const bool branch_taken_0x4d7ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d7ed0) {
            ctx->pc = 0x4D7F1Cu;
            goto label_4d7f1c;
        }
    }
    ctx->pc = 0x4D7ED8u;
label_4d7ed8:
    // 0x4d7ed8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4d7ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7edc:
    // 0x4d7edc: 0xc7c001b4  lwc1        $f0, 0x1B4($fp)
    ctx->pc = 0x4d7edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d7ee0:
    // 0x4d7ee0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d7ee0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7ee4:
    // 0x4d7ee4: 0x0  nop
    ctx->pc = 0x4d7ee4u;
    // NOP
label_4d7ee8:
    // 0x4d7ee8: 0x4500000c  bc1f        . + 4 + (0xC << 2)
label_4d7eec:
    if (ctx->pc == 0x4D7EECu) {
        ctx->pc = 0x4D7EF0u;
        goto label_4d7ef0;
    }
    ctx->pc = 0x4D7EE8u;
    {
        const bool branch_taken_0x4d7ee8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d7ee8) {
            ctx->pc = 0x4D7F1Cu;
            goto label_4d7f1c;
        }
    }
    ctx->pc = 0x4D7EF0u;
label_4d7ef0:
    // 0x4d7ef0: 0xc1fcd82  jal         func_7F3608
label_4d7ef4:
    if (ctx->pc == 0x4D7EF4u) {
        ctx->pc = 0x4D7EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7EF0u;
        // 0x4d7ef4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7EF8u;
        goto label_4d7ef8;
    }
    ctx->pc = 0x4D7EF0u;
    SET_GPR_U32(ctx, 31, 0x4D7EF8u);
    ctx->pc = 0x4D7EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7EF0u;
    // 0x4d7ef4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D7EF0u, 0x4D7EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7EF8u;
label_4d7ef8:
    // 0x4d7ef8: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4d7ef8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7efc:
    // 0x4d7efc: 0x0  nop
    ctx->pc = 0x4d7efcu;
    // NOP
label_4d7f00:
    // 0x4d7f00: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_4d7f04:
    if (ctx->pc == 0x4D7F04u) {
        ctx->pc = 0x4D7F08u;
        goto label_4d7f08;
    }
    ctx->pc = 0x4D7F00u;
    {
        const bool branch_taken_0x4d7f00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d7f00) {
            ctx->pc = 0x4D7F1Cu;
            goto label_4d7f1c;
        }
    }
    ctx->pc = 0x4D7F08u;
label_4d7f08:
    // 0x4d7f08: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4d7f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d7f0c:
    // 0x4d7f0c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d7f0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7f10:
    // 0x4d7f10: 0x0  nop
    ctx->pc = 0x4d7f10u;
    // NOP
label_4d7f14:
    // 0x4d7f14: 0x4503ff8a  bc1tl       . + 4 + (-0x76 << 2)
label_4d7f18:
    if (ctx->pc == 0x4D7F18u) {
        ctx->pc = 0x4D7F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7F14u;
        // 0x4d7f18: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7F1Cu;
        goto label_4d7f1c;
    }
    ctx->pc = 0x4D7F14u;
    {
        const bool branch_taken_0x4d7f14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d7f14) {
            ctx->pc = 0x4D7F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D7F14u;
            // 0x4d7f18: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D7D40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d7d40;
        }
    }
    ctx->pc = 0x4D7F1Cu;
label_4d7f1c:
    // 0x4d7f1c: 0x16b10013  bne         $s5, $s1, . + 4 + (0x13 << 2)
label_4d7f20:
    if (ctx->pc == 0x4D7F20u) {
        ctx->pc = 0x4D7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7F1Cu;
        // 0x4d7f20: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7F24u;
        goto label_4d7f24;
    }
    ctx->pc = 0x4D7F1Cu;
    {
        const bool branch_taken_0x4d7f1c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 17));
        ctx->pc = 0x4D7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7F1Cu;
        // 0x4d7f20: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7f1c) {
            ctx->pc = 0x4D7F6Cu;
            goto label_4d7f6c;
        }
    }
    ctx->pc = 0x4D7F24u;
label_4d7f24:
    // 0x4d7f24: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4d7f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7f28:
    // 0x4d7f28: 0xc7c001b4  lwc1        $f0, 0x1B4($fp)
    ctx->pc = 0x4d7f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d7f2c:
    // 0x4d7f2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d7f2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7f30:
    // 0x4d7f30: 0x0  nop
    ctx->pc = 0x4d7f30u;
    // NOP
label_4d7f34:
    // 0x4d7f34: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
label_4d7f38:
    if (ctx->pc == 0x4D7F38u) {
        ctx->pc = 0x4D7F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7F34u;
        // 0x4d7f38: 0x305600ff  andi        $s6, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7F3Cu;
        goto label_4d7f3c;
    }
    ctx->pc = 0x4D7F34u;
    {
        const bool branch_taken_0x4d7f34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d7f34) {
            ctx->pc = 0x4D7F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D7F34u;
            // 0x4d7f38: 0x305600ff  andi        $s6, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D7F70u;
            goto label_4d7f70;
        }
    }
    ctx->pc = 0x4D7F3Cu;
label_4d7f3c:
    // 0x4d7f3c: 0xc1fcd82  jal         func_7F3608
label_4d7f40:
    if (ctx->pc == 0x4D7F40u) {
        ctx->pc = 0x4D7F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7F3Cu;
        // 0x4d7f40: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7F44u;
        goto label_4d7f44;
    }
    ctx->pc = 0x4D7F3Cu;
    SET_GPR_U32(ctx, 31, 0x4D7F44u);
    ctx->pc = 0x4D7F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D7F3Cu;
    // 0x4d7f40: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D7F3Cu, 0x4D7F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7F44u;
label_4d7f44:
    // 0x4d7f44: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4d7f44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7f48:
    // 0x4d7f48: 0x0  nop
    ctx->pc = 0x4d7f48u;
    // NOP
label_4d7f4c:
    // 0x4d7f4c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
label_4d7f50:
    if (ctx->pc == 0x4D7F50u) {
        ctx->pc = 0x4D7F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7F4Cu;
        // 0x4d7f50: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7F54u;
        goto label_4d7f54;
    }
    ctx->pc = 0x4D7F4Cu;
    {
        const bool branch_taken_0x4d7f4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7F4Cu;
        // 0x4d7f50: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7f4c) {
            ctx->pc = 0x4D7F6Cu;
            goto label_4d7f6c;
        }
    }
    ctx->pc = 0x4D7F54u;
label_4d7f54:
    // 0x4d7f54: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4d7f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d7f58:
    // 0x4d7f58: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d7f58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7f5c:
    // 0x4d7f5c: 0x0  nop
    ctx->pc = 0x4d7f5cu;
    // NOP
label_4d7f60:
    // 0x4d7f60: 0x4501ff7c  bc1t        . + 4 + (-0x84 << 2)
label_4d7f64:
    if (ctx->pc == 0x4D7F64u) {
        ctx->pc = 0x4D7F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7F60u;
        // 0x4d7f64: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7F68u;
        goto label_4d7f68;
    }
    ctx->pc = 0x4D7F60u;
    {
        const bool branch_taken_0x4d7f60 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7F60u;
        // 0x4d7f64: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7f60) {
            ctx->pc = 0x4D7D54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d7d54;
        }
    }
    ctx->pc = 0x4D7F68u;
label_4d7f68:
    // 0x4d7f68: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x4d7f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_4d7f6c:
    // 0x4d7f6c: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x4d7f6cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4d7f70:
    // 0x4d7f70: 0x2ec3000b  sltiu       $v1, $s6, 0xB
    ctx->pc = 0x4d7f70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_4d7f74:
    // 0x4d7f74: 0x5460ffc2  bnel        $v1, $zero, . + 4 + (-0x3E << 2)
label_4d7f78:
    if (ctx->pc == 0x4D7F78u) {
        ctx->pc = 0x4D7F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7F74u;
        // 0x4d7f78: 0x93c40001  lbu         $a0, 0x1($fp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7F7Cu;
        goto label_4d7f7c;
    }
    ctx->pc = 0x4D7F74u;
    {
        const bool branch_taken_0x4d7f74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d7f74) {
            ctx->pc = 0x4D7F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D7F74u;
            // 0x4d7f78: 0x93c40001  lbu         $a0, 0x1($fp) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D7E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d7e80;
        }
    }
    ctx->pc = 0x4D7F7Cu;
label_4d7f7c:
    // 0x4d7f7c: 0x12800026  beqz        $s4, . + 4 + (0x26 << 2)
label_4d7f80:
    if (ctx->pc == 0x4D7F80u) {
        ctx->pc = 0x4D7F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7F7Cu;
        // 0x4d7f80: 0x268201b0  addiu       $v0, $s4, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7F84u;
        goto label_4d7f84;
    }
    ctx->pc = 0x4D7F7Cu;
    {
        const bool branch_taken_0x4d7f7c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7F7Cu;
        // 0x4d7f80: 0x268201b0  addiu       $v0, $s4, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7f7c) {
            ctx->pc = 0x4D8018u;
            goto label_4d8018;
        }
    }
    ctx->pc = 0x4D7F84u;
label_4d7f84:
    // 0x4d7f84: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d7f84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
label_4d7f88:
    // 0x4d7f88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7f88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7f8c:
    // 0x4d7f8c: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x4d7f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4d7f90:
    // 0x4d7f90: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x4d7f90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7f94:
    // 0x4d7f94: 0x0  nop
    ctx->pc = 0x4d7f94u;
    // NOP
label_4d7f98:
    // 0x4d7f98: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
label_4d7f9c:
    if (ctx->pc == 0x4D7F9Cu) {
        ctx->pc = 0x4D7F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7F98u;
        // 0x4d7f9c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7FA0u;
        goto label_4d7fa0;
    }
    ctx->pc = 0x4D7F98u;
    {
        const bool branch_taken_0x4d7f98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7F98u;
        // 0x4d7f9c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7f98) {
            ctx->pc = 0x4D8018u;
            goto label_4d8018;
        }
    }
    ctx->pc = 0x4D7FA0u;
label_4d7fa0:
    // 0x4d7fa0: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4d7fa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
label_4d7fa4:
    // 0x4d7fa4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7fa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7fa8:
    // 0x4d7fa8: 0x0  nop
    ctx->pc = 0x4d7fa8u;
    // NOP
label_4d7fac:
    // 0x4d7fac: 0x4600c834  c.lt.s      $f25, $f0
    ctx->pc = 0x4d7facu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[25], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7fb0:
    // 0x4d7fb0: 0x0  nop
    ctx->pc = 0x4d7fb0u;
    // NOP
label_4d7fb4:
    // 0x4d7fb4: 0x45000018  bc1f        . + 4 + (0x18 << 2)
label_4d7fb8:
    if (ctx->pc == 0x4D7FB8u) {
        ctx->pc = 0x4D7FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7FB4u;
        // 0x4d7fb8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7FBCu;
        goto label_4d7fbc;
    }
    ctx->pc = 0x4D7FB4u;
    {
        const bool branch_taken_0x4d7fb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7FB4u;
        // 0x4d7fb8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7fb4) {
            ctx->pc = 0x4D8018u;
            goto label_4d8018;
        }
    }
    ctx->pc = 0x4D7FBCu;
label_4d7fbc:
    // 0x4d7fbc: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
label_4d7fc0:
    if (ctx->pc == 0x4D7FC0u) {
        ctx->pc = 0x4D7FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7FBCu;
        // 0x4d7fc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7FC4u;
        goto label_4d7fc4;
    }
    ctx->pc = 0x4D7FBCu;
    {
        const bool branch_taken_0x4d7fbc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D7FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7FBCu;
        // 0x4d7fc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7fbc) {
            ctx->pc = 0x4D7FE8u;
            goto label_4d7fe8;
        }
    }
    ctx->pc = 0x4D7FC4u;
label_4d7fc4:
    // 0x4d7fc4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d7fc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
label_4d7fc8:
    // 0x4d7fc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d7fc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d7fcc:
    // 0x4d7fcc: 0xc7c101b4  lwc1        $f1, 0x1B4($fp)
    ctx->pc = 0x4d7fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d7fd0:
    // 0x4d7fd0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4d7fd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_4d7fd4:
    // 0x4d7fd4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d7fd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d7fd8:
    // 0x4d7fd8: 0x0  nop
    ctx->pc = 0x4d7fd8u;
    // NOP
label_4d7fdc:
    // 0x4d7fdc: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
label_4d7fe0:
    if (ctx->pc == 0x4D7FE0u) {
        ctx->pc = 0x4D7FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7FDCu;
        // 0x4d7fe0: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7FE4u;
        goto label_4d7fe4;
    }
    ctx->pc = 0x4D7FDCu;
    {
        const bool branch_taken_0x4d7fdc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d7fdc) {
            ctx->pc = 0x4D7FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D7FDCu;
            // 0x4d7fe0: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D7FE8u;
            goto label_4d7fe8;
        }
    }
    ctx->pc = 0x4D7FE4u;
label_4d7fe4:
    // 0x4d7fe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d7fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d7fe8:
    // 0x4d7fe8: 0x1662000c  bne         $s3, $v0, . + 4 + (0xC << 2)
label_4d7fec:
    if (ctx->pc == 0x4D7FECu) {
        ctx->pc = 0x4D7FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7FE8u;
        // 0x4d7fec: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D7FF0u;
        goto label_4d7ff0;
    }
    ctx->pc = 0x4D7FE8u;
    {
        const bool branch_taken_0x4d7fe8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D7FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7FE8u;
        // 0x4d7fec: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7fe8) {
            ctx->pc = 0x4D801Cu;
            goto label_4d801c;
        }
    }
    ctx->pc = 0x4D7FF0u;
label_4d7ff0:
    // 0x4d7ff0: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x4d7ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d7ff4:
    // 0x4d7ff4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d7ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
label_4d7ff8:
    // 0x4d7ff8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d7ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d7ffc:
    // 0x4d7ffc: 0xc7c201b4  lwc1        $f2, 0x1B4($fp)
    ctx->pc = 0x4d7ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4d8000:
    // 0x4d8000: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4d8000u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_4d8004:
    // 0x4d8004: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d8004u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d8008:
    // 0x4d8008: 0x0  nop
    ctx->pc = 0x4d8008u;
    // NOP
label_4d800c:
    // 0x4d800c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_4d8010:
    if (ctx->pc == 0x4D8010u) {
        ctx->pc = 0x4D8010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D800Cu;
        // 0x4d8010: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D8014u;
        goto label_4d8014;
    }
    ctx->pc = 0x4D800Cu;
    {
        const bool branch_taken_0x4d800c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D8010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D800Cu;
        // 0x4d8010: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d800c) {
            ctx->pc = 0x4D801Cu;
            goto label_4d801c;
        }
    }
    ctx->pc = 0x4D8014u;
label_4d8014:
    // 0x4d8014: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x4d8014u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d8018:
    // 0x4d8018: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x4d8018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_4d801c:
    // 0x4d801c: 0x9082002d  lbu         $v0, 0x2D($a0)
    ctx->pc = 0x4d801cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 45)));
label_4d8020:
    // 0x4d8020: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
label_4d8024:
    if (ctx->pc == 0x4D8024u) {
        ctx->pc = 0x4D8024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8020u;
        // 0x4d8024: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D8028u;
        goto label_4d8028;
    }
    ctx->pc = 0x4D8020u;
    {
        const bool branch_taken_0x4d8020 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D8024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8020u;
        // 0x4d8024: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8020) {
            ctx->pc = 0x4D8030u;
            goto label_4d8030;
        }
    }
    ctx->pc = 0x4D8028u;
label_4d8028:
    // 0x4d8028: 0xa093002d  sb          $s3, 0x2D($a0)
    ctx->pc = 0x4d8028u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 45), (uint8_t)GPR_U32(ctx, 19));
label_4d802c:
    // 0x4d802c: 0xa082002e  sb          $v0, 0x2E($a0)
    ctx->pc = 0x4d802cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 46), (uint8_t)GPR_U32(ctx, 2));
label_4d8030:
    // 0x4d8030: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x4d8030u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_4d8034:
    // 0x4d8034: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x4d8034u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_4d8038:
    // 0x4d8038: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x4d8038u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_4d803c:
    // 0x4d803c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x4d803cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4d8040:
    // 0x4d8040: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x4d8040u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4d8044:
    // 0x4d8044: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x4d8044u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4d8048:
    // 0x4d8048: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x4d8048u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4d804c:
    // 0x4d804c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x4d804cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4d8050:
    // 0x4d8050: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4d8050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_4d8054:
    // 0x4d8054: 0xc7b90138  lwc1        $f25, 0x138($sp)
    ctx->pc = 0x4d8054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_4d8058:
    // 0x4d8058: 0xc7b80130  lwc1        $f24, 0x130($sp)
    ctx->pc = 0x4d8058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_4d805c:
    // 0x4d805c: 0xc7b70128  lwc1        $f23, 0x128($sp)
    ctx->pc = 0x4d805cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_4d8060:
    // 0x4d8060: 0xc7b60120  lwc1        $f22, 0x120($sp)
    ctx->pc = 0x4d8060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_4d8064:
    // 0x4d8064: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x4d8064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_4d8068:
    // 0x4d8068: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x4d8068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_4d806c:
    // 0x4d806c: 0x3e00008  jr          $ra
label_4d8070:
    if (ctx->pc == 0x4D8070u) {
        ctx->pc = 0x4D8070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D806Cu;
        // 0x4d8070: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D8074u;
        goto label_4d8074;
    }
    ctx->pc = 0x4D806Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D8070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D806Cu;
        // 0x4d8070: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D806Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D8074u;
label_4d8074:
    // 0x4d8074: 0x0  nop
    ctx->pc = 0x4d8074u;
    // NOP
}
