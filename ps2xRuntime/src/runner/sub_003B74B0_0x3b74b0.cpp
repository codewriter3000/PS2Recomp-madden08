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

// Function: sub_003B74B0
// Address: 0x3b74b0 - 0x3b7b78
void sub_003B74B0_0x3b74b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B74B0_0x3b74b0");
#endif

    switch (ctx->pc) {
        case 0x3b74b0u: goto label_3b74b0;
        case 0x3b74b4u: goto label_3b74b4;
        case 0x3b74b8u: goto label_3b74b8;
        case 0x3b74bcu: goto label_3b74bc;
        case 0x3b74c0u: goto label_3b74c0;
        case 0x3b74c4u: goto label_3b74c4;
        case 0x3b74c8u: goto label_3b74c8;
        case 0x3b74ccu: goto label_3b74cc;
        case 0x3b74d0u: goto label_3b74d0;
        case 0x3b74d4u: goto label_3b74d4;
        case 0x3b74d8u: goto label_3b74d8;
        case 0x3b74dcu: goto label_3b74dc;
        case 0x3b74e0u: goto label_3b74e0;
        case 0x3b74e4u: goto label_3b74e4;
        case 0x3b74e8u: goto label_3b74e8;
        case 0x3b74ecu: goto label_3b74ec;
        case 0x3b74f0u: goto label_3b74f0;
        case 0x3b74f4u: goto label_3b74f4;
        case 0x3b74f8u: goto label_3b74f8;
        case 0x3b74fcu: goto label_3b74fc;
        case 0x3b7500u: goto label_3b7500;
        case 0x3b7504u: goto label_3b7504;
        case 0x3b7508u: goto label_3b7508;
        case 0x3b750cu: goto label_3b750c;
        case 0x3b7510u: goto label_3b7510;
        case 0x3b7514u: goto label_3b7514;
        case 0x3b7518u: goto label_3b7518;
        case 0x3b751cu: goto label_3b751c;
        case 0x3b7520u: goto label_3b7520;
        case 0x3b7524u: goto label_3b7524;
        case 0x3b7528u: goto label_3b7528;
        case 0x3b752cu: goto label_3b752c;
        case 0x3b7530u: goto label_3b7530;
        case 0x3b7534u: goto label_3b7534;
        case 0x3b7538u: goto label_3b7538;
        case 0x3b753cu: goto label_3b753c;
        case 0x3b7540u: goto label_3b7540;
        case 0x3b7544u: goto label_3b7544;
        case 0x3b7548u: goto label_3b7548;
        case 0x3b754cu: goto label_3b754c;
        case 0x3b7550u: goto label_3b7550;
        case 0x3b7554u: goto label_3b7554;
        case 0x3b7558u: goto label_3b7558;
        case 0x3b755cu: goto label_3b755c;
        case 0x3b7560u: goto label_3b7560;
        case 0x3b7564u: goto label_3b7564;
        case 0x3b7568u: goto label_3b7568;
        case 0x3b756cu: goto label_3b756c;
        case 0x3b7570u: goto label_3b7570;
        case 0x3b7574u: goto label_3b7574;
        case 0x3b7578u: goto label_3b7578;
        case 0x3b757cu: goto label_3b757c;
        case 0x3b7580u: goto label_3b7580;
        case 0x3b7584u: goto label_3b7584;
        case 0x3b7588u: goto label_3b7588;
        case 0x3b758cu: goto label_3b758c;
        case 0x3b7590u: goto label_3b7590;
        case 0x3b7594u: goto label_3b7594;
        case 0x3b7598u: goto label_3b7598;
        case 0x3b759cu: goto label_3b759c;
        case 0x3b75a0u: goto label_3b75a0;
        case 0x3b75a4u: goto label_3b75a4;
        case 0x3b75a8u: goto label_3b75a8;
        case 0x3b75acu: goto label_3b75ac;
        case 0x3b75b0u: goto label_3b75b0;
        case 0x3b75b4u: goto label_3b75b4;
        case 0x3b75b8u: goto label_3b75b8;
        case 0x3b75bcu: goto label_3b75bc;
        case 0x3b75c0u: goto label_3b75c0;
        case 0x3b75c4u: goto label_3b75c4;
        case 0x3b75c8u: goto label_3b75c8;
        case 0x3b75ccu: goto label_3b75cc;
        case 0x3b75d0u: goto label_3b75d0;
        case 0x3b75d4u: goto label_3b75d4;
        case 0x3b75d8u: goto label_3b75d8;
        case 0x3b75dcu: goto label_3b75dc;
        case 0x3b75e0u: goto label_3b75e0;
        case 0x3b75e4u: goto label_3b75e4;
        case 0x3b75e8u: goto label_3b75e8;
        case 0x3b75ecu: goto label_3b75ec;
        case 0x3b75f0u: goto label_3b75f0;
        case 0x3b75f4u: goto label_3b75f4;
        case 0x3b75f8u: goto label_3b75f8;
        case 0x3b75fcu: goto label_3b75fc;
        case 0x3b7600u: goto label_3b7600;
        case 0x3b7604u: goto label_3b7604;
        case 0x3b7608u: goto label_3b7608;
        case 0x3b760cu: goto label_3b760c;
        case 0x3b7610u: goto label_3b7610;
        case 0x3b7614u: goto label_3b7614;
        case 0x3b7618u: goto label_3b7618;
        case 0x3b761cu: goto label_3b761c;
        case 0x3b7620u: goto label_3b7620;
        case 0x3b7624u: goto label_3b7624;
        case 0x3b7628u: goto label_3b7628;
        case 0x3b762cu: goto label_3b762c;
        case 0x3b7630u: goto label_3b7630;
        case 0x3b7634u: goto label_3b7634;
        case 0x3b7638u: goto label_3b7638;
        case 0x3b763cu: goto label_3b763c;
        case 0x3b7640u: goto label_3b7640;
        case 0x3b7644u: goto label_3b7644;
        case 0x3b7648u: goto label_3b7648;
        case 0x3b764cu: goto label_3b764c;
        case 0x3b7650u: goto label_3b7650;
        case 0x3b7654u: goto label_3b7654;
        case 0x3b7658u: goto label_3b7658;
        case 0x3b765cu: goto label_3b765c;
        case 0x3b7660u: goto label_3b7660;
        case 0x3b7664u: goto label_3b7664;
        case 0x3b7668u: goto label_3b7668;
        case 0x3b766cu: goto label_3b766c;
        case 0x3b7670u: goto label_3b7670;
        case 0x3b7674u: goto label_3b7674;
        case 0x3b7678u: goto label_3b7678;
        case 0x3b767cu: goto label_3b767c;
        case 0x3b7680u: goto label_3b7680;
        case 0x3b7684u: goto label_3b7684;
        case 0x3b7688u: goto label_3b7688;
        case 0x3b768cu: goto label_3b768c;
        case 0x3b7690u: goto label_3b7690;
        case 0x3b7694u: goto label_3b7694;
        case 0x3b7698u: goto label_3b7698;
        case 0x3b769cu: goto label_3b769c;
        case 0x3b76a0u: goto label_3b76a0;
        case 0x3b76a4u: goto label_3b76a4;
        case 0x3b76a8u: goto label_3b76a8;
        case 0x3b76acu: goto label_3b76ac;
        case 0x3b76b0u: goto label_3b76b0;
        case 0x3b76b4u: goto label_3b76b4;
        case 0x3b76b8u: goto label_3b76b8;
        case 0x3b76bcu: goto label_3b76bc;
        case 0x3b76c0u: goto label_3b76c0;
        case 0x3b76c4u: goto label_3b76c4;
        case 0x3b76c8u: goto label_3b76c8;
        case 0x3b76ccu: goto label_3b76cc;
        case 0x3b76d0u: goto label_3b76d0;
        case 0x3b76d4u: goto label_3b76d4;
        case 0x3b76d8u: goto label_3b76d8;
        case 0x3b76dcu: goto label_3b76dc;
        case 0x3b76e0u: goto label_3b76e0;
        case 0x3b76e4u: goto label_3b76e4;
        case 0x3b76e8u: goto label_3b76e8;
        case 0x3b76ecu: goto label_3b76ec;
        case 0x3b76f0u: goto label_3b76f0;
        case 0x3b76f4u: goto label_3b76f4;
        case 0x3b76f8u: goto label_3b76f8;
        case 0x3b76fcu: goto label_3b76fc;
        case 0x3b7700u: goto label_3b7700;
        case 0x3b7704u: goto label_3b7704;
        case 0x3b7708u: goto label_3b7708;
        case 0x3b770cu: goto label_3b770c;
        case 0x3b7710u: goto label_3b7710;
        case 0x3b7714u: goto label_3b7714;
        case 0x3b7718u: goto label_3b7718;
        case 0x3b771cu: goto label_3b771c;
        case 0x3b7720u: goto label_3b7720;
        case 0x3b7724u: goto label_3b7724;
        case 0x3b7728u: goto label_3b7728;
        case 0x3b772cu: goto label_3b772c;
        case 0x3b7730u: goto label_3b7730;
        case 0x3b7734u: goto label_3b7734;
        case 0x3b7738u: goto label_3b7738;
        case 0x3b773cu: goto label_3b773c;
        case 0x3b7740u: goto label_3b7740;
        case 0x3b7744u: goto label_3b7744;
        case 0x3b7748u: goto label_3b7748;
        case 0x3b774cu: goto label_3b774c;
        case 0x3b7750u: goto label_3b7750;
        case 0x3b7754u: goto label_3b7754;
        case 0x3b7758u: goto label_3b7758;
        case 0x3b775cu: goto label_3b775c;
        case 0x3b7760u: goto label_3b7760;
        case 0x3b7764u: goto label_3b7764;
        case 0x3b7768u: goto label_3b7768;
        case 0x3b776cu: goto label_3b776c;
        case 0x3b7770u: goto label_3b7770;
        case 0x3b7774u: goto label_3b7774;
        case 0x3b7778u: goto label_3b7778;
        case 0x3b777cu: goto label_3b777c;
        case 0x3b7780u: goto label_3b7780;
        case 0x3b7784u: goto label_3b7784;
        case 0x3b7788u: goto label_3b7788;
        case 0x3b778cu: goto label_3b778c;
        case 0x3b7790u: goto label_3b7790;
        case 0x3b7794u: goto label_3b7794;
        case 0x3b7798u: goto label_3b7798;
        case 0x3b779cu: goto label_3b779c;
        case 0x3b77a0u: goto label_3b77a0;
        case 0x3b77a4u: goto label_3b77a4;
        case 0x3b77a8u: goto label_3b77a8;
        case 0x3b77acu: goto label_3b77ac;
        case 0x3b77b0u: goto label_3b77b0;
        case 0x3b77b4u: goto label_3b77b4;
        case 0x3b77b8u: goto label_3b77b8;
        case 0x3b77bcu: goto label_3b77bc;
        case 0x3b77c0u: goto label_3b77c0;
        case 0x3b77c4u: goto label_3b77c4;
        case 0x3b77c8u: goto label_3b77c8;
        case 0x3b77ccu: goto label_3b77cc;
        case 0x3b77d0u: goto label_3b77d0;
        case 0x3b77d4u: goto label_3b77d4;
        case 0x3b77d8u: goto label_3b77d8;
        case 0x3b77dcu: goto label_3b77dc;
        case 0x3b77e0u: goto label_3b77e0;
        case 0x3b77e4u: goto label_3b77e4;
        case 0x3b77e8u: goto label_3b77e8;
        case 0x3b77ecu: goto label_3b77ec;
        case 0x3b77f0u: goto label_3b77f0;
        case 0x3b77f4u: goto label_3b77f4;
        case 0x3b77f8u: goto label_3b77f8;
        case 0x3b77fcu: goto label_3b77fc;
        case 0x3b7800u: goto label_3b7800;
        case 0x3b7804u: goto label_3b7804;
        case 0x3b7808u: goto label_3b7808;
        case 0x3b780cu: goto label_3b780c;
        case 0x3b7810u: goto label_3b7810;
        case 0x3b7814u: goto label_3b7814;
        case 0x3b7818u: goto label_3b7818;
        case 0x3b781cu: goto label_3b781c;
        case 0x3b7820u: goto label_3b7820;
        case 0x3b7824u: goto label_3b7824;
        case 0x3b7828u: goto label_3b7828;
        case 0x3b782cu: goto label_3b782c;
        case 0x3b7830u: goto label_3b7830;
        case 0x3b7834u: goto label_3b7834;
        case 0x3b7838u: goto label_3b7838;
        case 0x3b783cu: goto label_3b783c;
        case 0x3b7840u: goto label_3b7840;
        case 0x3b7844u: goto label_3b7844;
        case 0x3b7848u: goto label_3b7848;
        case 0x3b784cu: goto label_3b784c;
        case 0x3b7850u: goto label_3b7850;
        case 0x3b7854u: goto label_3b7854;
        case 0x3b7858u: goto label_3b7858;
        case 0x3b785cu: goto label_3b785c;
        case 0x3b7860u: goto label_3b7860;
        case 0x3b7864u: goto label_3b7864;
        case 0x3b7868u: goto label_3b7868;
        case 0x3b786cu: goto label_3b786c;
        case 0x3b7870u: goto label_3b7870;
        case 0x3b7874u: goto label_3b7874;
        case 0x3b7878u: goto label_3b7878;
        case 0x3b787cu: goto label_3b787c;
        case 0x3b7880u: goto label_3b7880;
        case 0x3b7884u: goto label_3b7884;
        case 0x3b7888u: goto label_3b7888;
        case 0x3b788cu: goto label_3b788c;
        case 0x3b7890u: goto label_3b7890;
        case 0x3b7894u: goto label_3b7894;
        case 0x3b7898u: goto label_3b7898;
        case 0x3b789cu: goto label_3b789c;
        case 0x3b78a0u: goto label_3b78a0;
        case 0x3b78a4u: goto label_3b78a4;
        case 0x3b78a8u: goto label_3b78a8;
        case 0x3b78acu: goto label_3b78ac;
        case 0x3b78b0u: goto label_3b78b0;
        case 0x3b78b4u: goto label_3b78b4;
        case 0x3b78b8u: goto label_3b78b8;
        case 0x3b78bcu: goto label_3b78bc;
        case 0x3b78c0u: goto label_3b78c0;
        case 0x3b78c4u: goto label_3b78c4;
        case 0x3b78c8u: goto label_3b78c8;
        case 0x3b78ccu: goto label_3b78cc;
        case 0x3b78d0u: goto label_3b78d0;
        case 0x3b78d4u: goto label_3b78d4;
        case 0x3b78d8u: goto label_3b78d8;
        case 0x3b78dcu: goto label_3b78dc;
        case 0x3b78e0u: goto label_3b78e0;
        case 0x3b78e4u: goto label_3b78e4;
        case 0x3b78e8u: goto label_3b78e8;
        case 0x3b78ecu: goto label_3b78ec;
        case 0x3b78f0u: goto label_3b78f0;
        case 0x3b78f4u: goto label_3b78f4;
        case 0x3b78f8u: goto label_3b78f8;
        case 0x3b78fcu: goto label_3b78fc;
        case 0x3b7900u: goto label_3b7900;
        case 0x3b7904u: goto label_3b7904;
        case 0x3b7908u: goto label_3b7908;
        case 0x3b790cu: goto label_3b790c;
        case 0x3b7910u: goto label_3b7910;
        case 0x3b7914u: goto label_3b7914;
        case 0x3b7918u: goto label_3b7918;
        case 0x3b791cu: goto label_3b791c;
        case 0x3b7920u: goto label_3b7920;
        case 0x3b7924u: goto label_3b7924;
        case 0x3b7928u: goto label_3b7928;
        case 0x3b792cu: goto label_3b792c;
        case 0x3b7930u: goto label_3b7930;
        case 0x3b7934u: goto label_3b7934;
        case 0x3b7938u: goto label_3b7938;
        case 0x3b793cu: goto label_3b793c;
        case 0x3b7940u: goto label_3b7940;
        case 0x3b7944u: goto label_3b7944;
        case 0x3b7948u: goto label_3b7948;
        case 0x3b794cu: goto label_3b794c;
        case 0x3b7950u: goto label_3b7950;
        case 0x3b7954u: goto label_3b7954;
        case 0x3b7958u: goto label_3b7958;
        case 0x3b795cu: goto label_3b795c;
        case 0x3b7960u: goto label_3b7960;
        case 0x3b7964u: goto label_3b7964;
        case 0x3b7968u: goto label_3b7968;
        case 0x3b796cu: goto label_3b796c;
        case 0x3b7970u: goto label_3b7970;
        case 0x3b7974u: goto label_3b7974;
        case 0x3b7978u: goto label_3b7978;
        case 0x3b797cu: goto label_3b797c;
        case 0x3b7980u: goto label_3b7980;
        case 0x3b7984u: goto label_3b7984;
        case 0x3b7988u: goto label_3b7988;
        case 0x3b798cu: goto label_3b798c;
        case 0x3b7990u: goto label_3b7990;
        case 0x3b7994u: goto label_3b7994;
        case 0x3b7998u: goto label_3b7998;
        case 0x3b799cu: goto label_3b799c;
        case 0x3b79a0u: goto label_3b79a0;
        case 0x3b79a4u: goto label_3b79a4;
        case 0x3b79a8u: goto label_3b79a8;
        case 0x3b79acu: goto label_3b79ac;
        case 0x3b79b0u: goto label_3b79b0;
        case 0x3b79b4u: goto label_3b79b4;
        case 0x3b79b8u: goto label_3b79b8;
        case 0x3b79bcu: goto label_3b79bc;
        case 0x3b79c0u: goto label_3b79c0;
        case 0x3b79c4u: goto label_3b79c4;
        case 0x3b79c8u: goto label_3b79c8;
        case 0x3b79ccu: goto label_3b79cc;
        case 0x3b79d0u: goto label_3b79d0;
        case 0x3b79d4u: goto label_3b79d4;
        case 0x3b79d8u: goto label_3b79d8;
        case 0x3b79dcu: goto label_3b79dc;
        case 0x3b79e0u: goto label_3b79e0;
        case 0x3b79e4u: goto label_3b79e4;
        case 0x3b79e8u: goto label_3b79e8;
        case 0x3b79ecu: goto label_3b79ec;
        case 0x3b79f0u: goto label_3b79f0;
        case 0x3b79f4u: goto label_3b79f4;
        case 0x3b79f8u: goto label_3b79f8;
        case 0x3b79fcu: goto label_3b79fc;
        case 0x3b7a00u: goto label_3b7a00;
        case 0x3b7a04u: goto label_3b7a04;
        case 0x3b7a08u: goto label_3b7a08;
        case 0x3b7a0cu: goto label_3b7a0c;
        case 0x3b7a10u: goto label_3b7a10;
        case 0x3b7a14u: goto label_3b7a14;
        case 0x3b7a18u: goto label_3b7a18;
        case 0x3b7a1cu: goto label_3b7a1c;
        case 0x3b7a20u: goto label_3b7a20;
        case 0x3b7a24u: goto label_3b7a24;
        case 0x3b7a28u: goto label_3b7a28;
        case 0x3b7a2cu: goto label_3b7a2c;
        case 0x3b7a30u: goto label_3b7a30;
        case 0x3b7a34u: goto label_3b7a34;
        case 0x3b7a38u: goto label_3b7a38;
        case 0x3b7a3cu: goto label_3b7a3c;
        case 0x3b7a40u: goto label_3b7a40;
        case 0x3b7a44u: goto label_3b7a44;
        case 0x3b7a48u: goto label_3b7a48;
        case 0x3b7a4cu: goto label_3b7a4c;
        case 0x3b7a50u: goto label_3b7a50;
        case 0x3b7a54u: goto label_3b7a54;
        case 0x3b7a58u: goto label_3b7a58;
        case 0x3b7a5cu: goto label_3b7a5c;
        case 0x3b7a60u: goto label_3b7a60;
        case 0x3b7a64u: goto label_3b7a64;
        case 0x3b7a68u: goto label_3b7a68;
        case 0x3b7a6cu: goto label_3b7a6c;
        case 0x3b7a70u: goto label_3b7a70;
        case 0x3b7a74u: goto label_3b7a74;
        case 0x3b7a78u: goto label_3b7a78;
        case 0x3b7a7cu: goto label_3b7a7c;
        case 0x3b7a80u: goto label_3b7a80;
        case 0x3b7a84u: goto label_3b7a84;
        case 0x3b7a88u: goto label_3b7a88;
        case 0x3b7a8cu: goto label_3b7a8c;
        case 0x3b7a90u: goto label_3b7a90;
        case 0x3b7a94u: goto label_3b7a94;
        case 0x3b7a98u: goto label_3b7a98;
        case 0x3b7a9cu: goto label_3b7a9c;
        case 0x3b7aa0u: goto label_3b7aa0;
        case 0x3b7aa4u: goto label_3b7aa4;
        case 0x3b7aa8u: goto label_3b7aa8;
        case 0x3b7aacu: goto label_3b7aac;
        case 0x3b7ab0u: goto label_3b7ab0;
        case 0x3b7ab4u: goto label_3b7ab4;
        case 0x3b7ab8u: goto label_3b7ab8;
        case 0x3b7abcu: goto label_3b7abc;
        case 0x3b7ac0u: goto label_3b7ac0;
        case 0x3b7ac4u: goto label_3b7ac4;
        case 0x3b7ac8u: goto label_3b7ac8;
        case 0x3b7accu: goto label_3b7acc;
        case 0x3b7ad0u: goto label_3b7ad0;
        case 0x3b7ad4u: goto label_3b7ad4;
        case 0x3b7ad8u: goto label_3b7ad8;
        case 0x3b7adcu: goto label_3b7adc;
        case 0x3b7ae0u: goto label_3b7ae0;
        case 0x3b7ae4u: goto label_3b7ae4;
        case 0x3b7ae8u: goto label_3b7ae8;
        case 0x3b7aecu: goto label_3b7aec;
        case 0x3b7af0u: goto label_3b7af0;
        case 0x3b7af4u: goto label_3b7af4;
        case 0x3b7af8u: goto label_3b7af8;
        case 0x3b7afcu: goto label_3b7afc;
        case 0x3b7b00u: goto label_3b7b00;
        case 0x3b7b04u: goto label_3b7b04;
        case 0x3b7b08u: goto label_3b7b08;
        case 0x3b7b0cu: goto label_3b7b0c;
        case 0x3b7b10u: goto label_3b7b10;
        case 0x3b7b14u: goto label_3b7b14;
        case 0x3b7b18u: goto label_3b7b18;
        case 0x3b7b1cu: goto label_3b7b1c;
        case 0x3b7b20u: goto label_3b7b20;
        case 0x3b7b24u: goto label_3b7b24;
        case 0x3b7b28u: goto label_3b7b28;
        case 0x3b7b2cu: goto label_3b7b2c;
        case 0x3b7b30u: goto label_3b7b30;
        case 0x3b7b34u: goto label_3b7b34;
        case 0x3b7b38u: goto label_3b7b38;
        case 0x3b7b3cu: goto label_3b7b3c;
        case 0x3b7b40u: goto label_3b7b40;
        case 0x3b7b44u: goto label_3b7b44;
        case 0x3b7b48u: goto label_3b7b48;
        case 0x3b7b4cu: goto label_3b7b4c;
        case 0x3b7b50u: goto label_3b7b50;
        case 0x3b7b54u: goto label_3b7b54;
        case 0x3b7b58u: goto label_3b7b58;
        case 0x3b7b5cu: goto label_3b7b5c;
        case 0x3b7b60u: goto label_3b7b60;
        case 0x3b7b64u: goto label_3b7b64;
        case 0x3b7b68u: goto label_3b7b68;
        case 0x3b7b6cu: goto label_3b7b6c;
        case 0x3b7b70u: goto label_3b7b70;
        case 0x3b7b74u: goto label_3b7b74;
        default: break;
    }

    ctx->pc = 0x3b74b0u;

label_3b74b0:
    // 0x3b74b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3b74b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_3b74b4:
    // 0x3b74b4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3b74b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_3b74b8:
    // 0x3b74b8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3b74b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_3b74bc:
    // 0x3b74bc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3b74bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_3b74c0:
    // 0x3b74c0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3b74c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_3b74c4:
    // 0x3b74c4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3b74c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_3b74c8:
    // 0x3b74c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3b74c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_3b74cc:
    // 0x3b74cc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3b74ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_3b74d0:
    // 0x3b74d0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3b74d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_3b74d4:
    // 0x3b74d4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3b74d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_3b74d8:
    // 0x3b74d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3b74d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3b74dc:
    // 0x3b74dc: 0xc0df54c  jal         func_37D530
label_3b74e0:
    if (ctx->pc == 0x3B74E0u) {
        ctx->pc = 0x3B74E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B74DCu;
        // 0x3b74e0: 0x3c110018  lui         $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B74E4u;
        goto label_3b74e4;
    }
    ctx->pc = 0x3B74DCu;
    SET_GPR_U32(ctx, 31, 0x3B74E4u);
    ctx->pc = 0x3B74E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B74DCu;
    // 0x3b74e0: 0x3c110018  lui         $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3B74DCu, 0x3B74E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B74E4u;
label_3b74e4:
    // 0x3b74e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b74e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b74e8:
    // 0x3b74e8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3b74e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3b74ec:
    // 0x3b74ec: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3b74ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3b74f0:
    // 0x3b74f0: 0xa0f809  jalr        $a1
label_3b74f4:
    if (ctx->pc == 0x3B74F4u) {
        ctx->pc = 0x3B74F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B74F0u;
        // 0x3b74f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B74F8u;
        goto label_3b74f8;
    }
    ctx->pc = 0x3B74F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B74F8u);
        ctx->pc = 0x3B74F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B74F0u;
        // 0x3b74f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B74F0u, 0x3B74F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B74F8u;
label_3b74f8:
    // 0x3b74f8: 0x8f8645cc  lw          $a2, 0x45CC($gp)
    ctx->pc = 0x3b74f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17868)));
label_3b74fc:
    // 0x3b74fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b74fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b7500:
    // 0x3b7500: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3b7500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b7504:
    // 0x3b7504: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b7504u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b7508:
    // 0x3b7508: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b7508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b750c:
    // 0x3b750c: 0x40f809  jalr        $v0
label_3b7510:
    if (ctx->pc == 0x3B7510u) {
        ctx->pc = 0x3B7510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B750Cu;
        // 0x3b7510: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7514u;
        goto label_3b7514;
    }
    ctx->pc = 0x3B750Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B7514u);
        ctx->pc = 0x3B7510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B750Cu;
        // 0x3b7510: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B750Cu, 0x3B7514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7514u;
label_3b7514:
    // 0x3b7514: 0x8f844720  lw          $a0, 0x4720($gp)
    ctx->pc = 0x3b7514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18208)));
label_3b7518:
    // 0x3b7518: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x3b7518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_3b751c:
    // 0x3b751c: 0x24631e98  addiu       $v1, $v1, 0x1E98
    ctx->pc = 0x3b751cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7832));
label_3b7520:
    // 0x3b7520: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3b7520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_3b7524:
    // 0x3b7524: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x3b7524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_3b7528:
    // 0x3b7528: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x3b7528u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b752c:
    // 0x3b752c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x3b752cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_3b7530:
    // 0x3b7530: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x3b7530u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_3b7534:
    // 0x3b7534: 0x27b30008  addiu       $s3, $sp, 0x8
    ctx->pc = 0x3b7534u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_3b7538:
    // 0x3b7538: 0x8f85471c  lw          $a1, 0x471C($gp)
    ctx->pc = 0x3b7538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18204)));
label_3b753c:
    // 0x3b753c: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x3b753cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_3b7540:
    // 0x3b7540: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3b7540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b7544:
    // 0x3b7544: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3b7544u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b7548:
    // 0x3b7548: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3b7548u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b754c:
    // 0x3b754c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3b754cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3b7550:
    // 0x3b7550: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b7550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b7554:
    // 0x3b7554: 0x40f809  jalr        $v0
label_3b7558:
    if (ctx->pc == 0x3B7558u) {
        ctx->pc = 0x3B7558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7554u;
        // 0x3b7558: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B755Cu;
        goto label_3b755c;
    }
    ctx->pc = 0x3B7554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B755Cu);
        ctx->pc = 0x3B7558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7554u;
        // 0x3b7558: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7554u, 0x3B755Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B755Cu;
label_3b755c:
    // 0x3b755c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b755cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7560:
    // 0x3b7560: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x3b7560u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3b7564:
    // 0x3b7564: 0x2631fe98  addiu       $s1, $s1, -0x168
    ctx->pc = 0x3b7564u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966936));
label_3b7568:
    // 0x3b7568: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3b7568u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3b756c:
    // 0x3b756c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x3b756cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b7570:
    // 0x3b7570: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x3b7570u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3b7574:
    // 0x3b7574: 0x27874600  addiu       $a3, $gp, 0x4600
    ctx->pc = 0x3b7574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 17920));
label_3b7578:
    // 0x3b7578: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x3b7578u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3b757c:
    // 0x3b757c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b757cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b7580:
    // 0x3b7580: 0x8f864550  lw          $a2, 0x4550($gp)
    ctx->pc = 0x3b7580u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b7584:
    // 0x3b7584: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3b7584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3b7588:
    // 0x3b7588: 0x40f809  jalr        $v0
label_3b758c:
    if (ctx->pc == 0x3B758Cu) {
        ctx->pc = 0x3B758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7588u;
        // 0x3b758c: 0x8f85471c  lw          $a1, 0x471C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18204)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7590u;
        goto label_3b7590;
    }
    ctx->pc = 0x3B7588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B7590u);
        ctx->pc = 0x3B758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7588u;
        // 0x3b758c: 0x8f85471c  lw          $a1, 0x471C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18204)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7588u, 0x3B7590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7590u;
label_3b7590:
    // 0x3b7590: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b7590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7594:
    // 0x3b7594: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b7594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b7598:
    // 0x3b7598: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3b7598u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3b759c:
    // 0x3b759c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3b759cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3b75a0:
    // 0x3b75a0: 0x40f809  jalr        $v0
label_3b75a4:
    if (ctx->pc == 0x3B75A4u) {
        ctx->pc = 0x3B75A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B75A0u;
        // 0x3b75a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B75A8u;
        goto label_3b75a8;
    }
    ctx->pc = 0x3B75A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B75A8u);
        ctx->pc = 0x3B75A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B75A0u;
        // 0x3b75a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B75A0u, 0x3B75A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B75A8u;
label_3b75a8:
    // 0x3b75a8: 0x8f834734  lw          $v1, 0x4734($gp)
    ctx->pc = 0x3b75a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18228)));
label_3b75ac:
    // 0x3b75ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3b75acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3b75b0:
    // 0x3b75b0: 0x24421ea8  addiu       $v0, $v0, 0x1EA8
    ctx->pc = 0x3b75b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7848));
label_3b75b4:
    // 0x3b75b4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3b75b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_3b75b8:
    // 0x3b75b8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3b75b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_3b75bc:
    // 0x3b75bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3b75bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b75c0:
    // 0x3b75c0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x3b75c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_3b75c4:
    // 0x3b75c4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3b75c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b75c8:
    // 0x3b75c8: 0x8f854730  lw          $a1, 0x4730($gp)
    ctx->pc = 0x3b75c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18224)));
label_3b75cc:
    // 0x3b75cc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3b75ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b75d0:
    // 0x3b75d0: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x3b75d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_3b75d4:
    // 0x3b75d4: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3b75d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3b75d8:
    // 0x3b75d8: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3b75d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3b75dc:
    // 0x3b75dc: 0x60f809  jalr        $v1
label_3b75e0:
    if (ctx->pc == 0x3B75E0u) {
        ctx->pc = 0x3B75E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B75DCu;
        // 0x3b75e0: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B75E4u;
        goto label_3b75e4;
    }
    ctx->pc = 0x3B75DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B75E4u);
        ctx->pc = 0x3B75E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B75DCu;
        // 0x3b75e0: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B75DCu, 0x3B75E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B75E4u;
label_3b75e4:
    // 0x3b75e4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x3b75e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b75e8:
    // 0x3b75e8: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x3b75e8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b75ec:
    // 0x3b75ec: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x3b75ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3b75f0:
    // 0x3b75f0: 0x27874600  addiu       $a3, $gp, 0x4600
    ctx->pc = 0x3b75f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 17920));
label_3b75f4:
    // 0x3b75f4: 0x84a40038  lh          $a0, 0x38($a1)
    ctx->pc = 0x3b75f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 56)));
label_3b75f8:
    // 0x3b75f8: 0x8ca2003c  lw          $v0, 0x3C($a1)
    ctx->pc = 0x3b75f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_3b75fc:
    // 0x3b75fc: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x3b75fcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3b7600:
    // 0x3b7600: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b7600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b7604:
    // 0x3b7604: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x3b7604u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3b7608:
    // 0x3b7608: 0x8f864554  lw          $a2, 0x4554($gp)
    ctx->pc = 0x3b7608u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b760c:
    // 0x3b760c: 0x40f809  jalr        $v0
label_3b7610:
    if (ctx->pc == 0x3B7610u) {
        ctx->pc = 0x3B7610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B760Cu;
        // 0x3b7610: 0x8f854730  lw          $a1, 0x4730($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7614u;
        goto label_3b7614;
    }
    ctx->pc = 0x3B760Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B7614u);
        ctx->pc = 0x3B7610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B760Cu;
        // 0x3b7610: 0x8f854730  lw          $a1, 0x4730($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18224)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B760Cu, 0x3B7614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7614u;
label_3b7614:
    // 0x3b7614: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b7614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7618:
    // 0x3b7618: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b7618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b761c:
    // 0x3b761c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3b761cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3b7620:
    // 0x3b7620: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3b7620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3b7624:
    // 0x3b7624: 0x40f809  jalr        $v0
label_3b7628:
    if (ctx->pc == 0x3B7628u) {
        ctx->pc = 0x3B7628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7624u;
        // 0x3b7628: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B762Cu;
        goto label_3b762c;
    }
    ctx->pc = 0x3B7624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B762Cu);
        ctx->pc = 0x3B7628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7624u;
        // 0x3b7628: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7624u, 0x3B762Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B762Cu;
label_3b762c:
    // 0x3b762c: 0x8f834744  lw          $v1, 0x4744($gp)
    ctx->pc = 0x3b762cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18244)));
label_3b7630:
    // 0x3b7630: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3b7630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3b7634:
    // 0x3b7634: 0x24421eb8  addiu       $v0, $v0, 0x1EB8
    ctx->pc = 0x3b7634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7864));
label_3b7638:
    // 0x3b7638: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3b7638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_3b763c:
    // 0x3b763c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3b763cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_3b7640:
    // 0x3b7640: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3b7640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b7644:
    // 0x3b7644: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x3b7644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_3b7648:
    // 0x3b7648: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3b7648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b764c:
    // 0x3b764c: 0x8f854740  lw          $a1, 0x4740($gp)
    ctx->pc = 0x3b764cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18240)));
label_3b7650:
    // 0x3b7650: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3b7650u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b7654:
    // 0x3b7654: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x3b7654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_3b7658:
    // 0x3b7658: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3b7658u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3b765c:
    // 0x3b765c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3b765cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3b7660:
    // 0x3b7660: 0x60f809  jalr        $v1
label_3b7664:
    if (ctx->pc == 0x3B7664u) {
        ctx->pc = 0x3B7664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7660u;
        // 0x3b7664: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7668u;
        goto label_3b7668;
    }
    ctx->pc = 0x3B7660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7668u);
        ctx->pc = 0x3B7664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7660u;
        // 0x3b7664: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7660u, 0x3B7668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7668u;
label_3b7668:
    // 0x3b7668: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x3b7668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b766c:
    // 0x3b766c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x3b766cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b7670:
    // 0x3b7670: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x3b7670u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3b7674:
    // 0x3b7674: 0x27874600  addiu       $a3, $gp, 0x4600
    ctx->pc = 0x3b7674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 17920));
label_3b7678:
    // 0x3b7678: 0x84a40038  lh          $a0, 0x38($a1)
    ctx->pc = 0x3b7678u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 56)));
label_3b767c:
    // 0x3b767c: 0x8ca2003c  lw          $v0, 0x3C($a1)
    ctx->pc = 0x3b767cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_3b7680:
    // 0x3b7680: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x3b7680u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3b7684:
    // 0x3b7684: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b7684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b7688:
    // 0x3b7688: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x3b7688u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3b768c:
    // 0x3b768c: 0x8f864558  lw          $a2, 0x4558($gp)
    ctx->pc = 0x3b768cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b7690:
    // 0x3b7690: 0x40f809  jalr        $v0
label_3b7694:
    if (ctx->pc == 0x3B7694u) {
        ctx->pc = 0x3B7694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7690u;
        // 0x3b7694: 0x8f854740  lw          $a1, 0x4740($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7698u;
        goto label_3b7698;
    }
    ctx->pc = 0x3B7690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B7698u);
        ctx->pc = 0x3B7694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7690u;
        // 0x3b7694: 0x8f854740  lw          $a1, 0x4740($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18240)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7690u, 0x3B7698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7698u;
label_3b7698:
    // 0x3b7698: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b7698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b769c:
    // 0x3b769c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b769cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b76a0:
    // 0x3b76a0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3b76a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3b76a4:
    // 0x3b76a4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3b76a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3b76a8:
    // 0x3b76a8: 0x40f809  jalr        $v0
label_3b76ac:
    if (ctx->pc == 0x3B76ACu) {
        ctx->pc = 0x3B76ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B76A8u;
        // 0x3b76ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B76B0u;
        goto label_3b76b0;
    }
    ctx->pc = 0x3B76A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B76B0u);
        ctx->pc = 0x3B76ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B76A8u;
        // 0x3b76ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B76A8u, 0x3B76B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B76B0u;
label_3b76b0:
    // 0x3b76b0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b76b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b76b4:
    // 0x3b76b4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3b76b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3b76b8:
    // 0x3b76b8: 0x8f85455c  lw          $a1, 0x455C($gp)
    ctx->pc = 0x3b76b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17756)));
label_3b76bc:
    // 0x3b76bc: 0x27864610  addiu       $a2, $gp, 0x4610
    ctx->pc = 0x3b76bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 17936));
label_3b76c0:
    // 0x3b76c0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3b76c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3b76c4:
    // 0x3b76c4: 0x24e71d88  addiu       $a3, $a3, 0x1D88
    ctx->pc = 0x3b76c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7560));
label_3b76c8:
    // 0x3b76c8: 0x8c6a0024  lw          $t2, 0x24($v1)
    ctx->pc = 0x3b76c8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b76cc:
    // 0x3b76cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3b76ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b76d0:
    // 0x3b76d0: 0x8f8932b8  lw          $t1, 0x32B8($gp)
    ctx->pc = 0x3b76d0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12984)));
label_3b76d4:
    // 0x3b76d4: 0x140f809  jalr        $t2
label_3b76d8:
    if (ctx->pc == 0x3B76D8u) {
        ctx->pc = 0x3B76D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B76D4u;
        // 0x3b76d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B76DCu;
        goto label_3b76dc;
    }
    ctx->pc = 0x3B76D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 10);
        SET_GPR_U32(ctx, 31, 0x3B76DCu);
        ctx->pc = 0x3B76D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B76D4u;
        // 0x3b76d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B76D4u, 0x3B76DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B76DCu;
label_3b76dc:
    // 0x3b76dc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b76dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b76e0:
    // 0x3b76e0: 0x27874600  addiu       $a3, $gp, 0x4600
    ctx->pc = 0x3b76e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 17920));
label_3b76e4:
    // 0x3b76e4: 0x8f854560  lw          $a1, 0x4560($gp)
    ctx->pc = 0x3b76e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17760)));
label_3b76e8:
    // 0x3b76e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b76e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3b76ec:
    // 0x3b76ec: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3b76ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3b76f0:
    // 0x3b76f0: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x3b76f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3b76f4:
    // 0x3b76f4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3b76f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3b76f8:
    // 0x3b76f8: 0x24c61d90  addiu       $a2, $a2, 0x1D90
    ctx->pc = 0x3b76f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7568));
label_3b76fc:
    // 0x3b76fc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b76fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b7700:
    // 0x3b7700: 0x60f809  jalr        $v1
label_3b7704:
    if (ctx->pc == 0x3B7704u) {
        ctx->pc = 0x3B7704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7700u;
        // 0x3b7704: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7708u;
        goto label_3b7708;
    }
    ctx->pc = 0x3B7700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7708u);
        ctx->pc = 0x3B7704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7700u;
        // 0x3b7704: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7700u, 0x3B7708u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7708u;
label_3b7708:
    // 0x3b7708: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b770c:
    // 0x3b770c: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3b770cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3b7710:
    // 0x3b7710: 0x8f854564  lw          $a1, 0x4564($gp)
    ctx->pc = 0x3b7710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17764)));
label_3b7714:
    // 0x3b7714: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3b7714u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3b7718:
    // 0x3b7718: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b7718u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b771c:
    // 0x3b771c: 0x3c090019  lui         $t1, 0x19
    ctx->pc = 0x3b771cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)25 << 16));
label_3b7720:
    // 0x3b7720: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b7720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b7724:
    // 0x3b7724: 0x3c0a0019  lui         $t2, 0x19
    ctx->pc = 0x3b7724u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25 << 16));
label_3b7728:
    // 0x3b7728: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b7728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b772c:
    // 0x3b772c: 0x24e71d98  addiu       $a3, $a3, 0x1D98
    ctx->pc = 0x3b772cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7576));
label_3b7730:
    // 0x3b7730: 0x24c683e8  addiu       $a2, $a2, -0x7C18
    ctx->pc = 0x3b7730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935528));
label_3b7734:
    // 0x3b7734: 0x25298268  addiu       $t1, $t1, -0x7D98
    ctx->pc = 0x3b7734u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294935144));
label_3b7738:
    // 0x3b7738: 0x254a84b8  addiu       $t2, $t2, -0x7B48
    ctx->pc = 0x3b7738u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294935736));
label_3b773c:
    // 0x3b773c: 0x60f809  jalr        $v1
label_3b7740:
    if (ctx->pc == 0x3B7740u) {
        ctx->pc = 0x3B7740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B773Cu;
        // 0x3b7740: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7744u;
        goto label_3b7744;
    }
    ctx->pc = 0x3B773Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7744u);
        ctx->pc = 0x3B7740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B773Cu;
        // 0x3b7740: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B773Cu, 0x3B7744u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7744u;
label_3b7744:
    // 0x3b7744: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7748:
    // 0x3b7748: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3b7748u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3b774c:
    // 0x3b774c: 0x8f854568  lw          $a1, 0x4568($gp)
    ctx->pc = 0x3b774cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17768)));
label_3b7750:
    // 0x3b7750: 0x24e71da8  addiu       $a3, $a3, 0x1DA8
    ctx->pc = 0x3b7750u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7592));
label_3b7754:
    // 0x3b7754: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b7754u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b7758:
    // 0x3b7758: 0x27864630  addiu       $a2, $gp, 0x4630
    ctx->pc = 0x3b7758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 17968));
label_3b775c:
    // 0x3b775c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b775cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b7760:
    // 0x3b7760: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x3b7760u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3b7764:
    // 0x3b7764: 0x3c090019  lui         $t1, 0x19
    ctx->pc = 0x3b7764u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)25 << 16));
label_3b7768:
    // 0x3b7768: 0x252982e8  addiu       $t1, $t1, -0x7D18
    ctx->pc = 0x3b7768u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294935272));
label_3b776c:
    // 0x3b776c: 0x3c0a0019  lui         $t2, 0x19
    ctx->pc = 0x3b776cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25 << 16));
label_3b7770:
    // 0x3b7770: 0x254a8508  addiu       $t2, $t2, -0x7AF8
    ctx->pc = 0x3b7770u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294935816));
label_3b7774:
    // 0x3b7774: 0x60f809  jalr        $v1
label_3b7778:
    if (ctx->pc == 0x3B7778u) {
        ctx->pc = 0x3B7778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7774u;
        // 0x3b7778: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B777Cu;
        goto label_3b777c;
    }
    ctx->pc = 0x3B7774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B777Cu);
        ctx->pc = 0x3B7778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7774u;
        // 0x3b7778: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7774u, 0x3B777Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B777Cu;
label_3b777c:
    // 0x3b777c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b777cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7780:
    // 0x3b7780: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3b7780u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3b7784:
    // 0x3b7784: 0x8f85456c  lw          $a1, 0x456C($gp)
    ctx->pc = 0x3b7784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
label_3b7788:
    // 0x3b7788: 0x24e71db8  addiu       $a3, $a3, 0x1DB8
    ctx->pc = 0x3b7788u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7608));
label_3b778c:
    // 0x3b778c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b778cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b7790:
    // 0x3b7790: 0x27864640  addiu       $a2, $gp, 0x4640
    ctx->pc = 0x3b7790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 17984));
label_3b7794:
    // 0x3b7794: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b7794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b7798:
    // 0x3b7798: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x3b7798u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b779c:
    // 0x3b779c: 0x3c090019  lui         $t1, 0x19
    ctx->pc = 0x3b779cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)25 << 16));
label_3b77a0:
    // 0x3b77a0: 0x25298300  addiu       $t1, $t1, -0x7D00
    ctx->pc = 0x3b77a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294935296));
label_3b77a4:
    // 0x3b77a4: 0x3c0a0019  lui         $t2, 0x19
    ctx->pc = 0x3b77a4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25 << 16));
label_3b77a8:
    // 0x3b77a8: 0x254a8550  addiu       $t2, $t2, -0x7AB0
    ctx->pc = 0x3b77a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294935888));
label_3b77ac:
    // 0x3b77ac: 0x60f809  jalr        $v1
label_3b77b0:
    if (ctx->pc == 0x3B77B0u) {
        ctx->pc = 0x3B77B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B77ACu;
        // 0x3b77b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B77B4u;
        goto label_3b77b4;
    }
    ctx->pc = 0x3B77ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B77B4u);
        ctx->pc = 0x3B77B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B77ACu;
        // 0x3b77b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B77ACu, 0x3B77B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B77B4u;
label_3b77b4:
    // 0x3b77b4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b77b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b77b8:
    // 0x3b77b8: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3b77b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3b77bc:
    // 0x3b77bc: 0x8f854570  lw          $a1, 0x4570($gp)
    ctx->pc = 0x3b77bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17776)));
label_3b77c0:
    // 0x3b77c0: 0x3c070019  lui         $a3, 0x19
    ctx->pc = 0x3b77c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
label_3b77c4:
    // 0x3b77c4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b77c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b77c8:
    // 0x3b77c8: 0x24e78408  addiu       $a3, $a3, -0x7BF8
    ctx->pc = 0x3b77c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935560));
label_3b77cc:
    // 0x3b77cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b77ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b77d0:
    // 0x3b77d0: 0x24c683f8  addiu       $a2, $a2, -0x7C08
    ctx->pc = 0x3b77d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935544));
label_3b77d4:
    // 0x3b77d4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b77d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b77d8:
    // 0x3b77d8: 0x278929e8  addiu       $t1, $gp, 0x29E8
    ctx->pc = 0x3b77d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3b77dc:
    // 0x3b77dc: 0x278a3130  addiu       $t2, $gp, 0x3130
    ctx->pc = 0x3b77dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 12592));
label_3b77e0:
    // 0x3b77e0: 0x60f809  jalr        $v1
label_3b77e4:
    if (ctx->pc == 0x3B77E4u) {
        ctx->pc = 0x3B77E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B77E0u;
        // 0x3b77e4: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B77E8u;
        goto label_3b77e8;
    }
    ctx->pc = 0x3B77E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B77E8u);
        ctx->pc = 0x3B77E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B77E0u;
        // 0x3b77e4: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B77E0u, 0x3B77E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B77E8u;
label_3b77e8:
    // 0x3b77e8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b77e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b77ec:
    // 0x3b77ec: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3b77ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3b77f0:
    // 0x3b77f0: 0x8f854574  lw          $a1, 0x4574($gp)
    ctx->pc = 0x3b77f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
label_3b77f4:
    // 0x3b77f4: 0x24e71dc0  addiu       $a3, $a3, 0x1DC0
    ctx->pc = 0x3b77f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7616));
label_3b77f8:
    // 0x3b77f8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b77f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b77fc:
    // 0x3b77fc: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3b77fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3b7800:
    // 0x3b7800: 0x24c68418  addiu       $a2, $a2, -0x7BE8
    ctx->pc = 0x3b7800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935576));
label_3b7804:
    // 0x3b7804: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b7804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b7808:
    // 0x3b7808: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x3b7808u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3b780c:
    // 0x3b780c: 0x3c090019  lui         $t1, 0x19
    ctx->pc = 0x3b780cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)25 << 16));
label_3b7810:
    // 0x3b7810: 0x252982b0  addiu       $t1, $t1, -0x7D50
    ctx->pc = 0x3b7810u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294935216));
label_3b7814:
    // 0x3b7814: 0x3c0a0019  lui         $t2, 0x19
    ctx->pc = 0x3b7814u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25 << 16));
label_3b7818:
    // 0x3b7818: 0x254a84e0  addiu       $t2, $t2, -0x7B20
    ctx->pc = 0x3b7818u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294935776));
label_3b781c:
    // 0x3b781c: 0x60f809  jalr        $v1
label_3b7820:
    if (ctx->pc == 0x3B7820u) {
        ctx->pc = 0x3B7820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B781Cu;
        // 0x3b7820: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7824u;
        goto label_3b7824;
    }
    ctx->pc = 0x3B781Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7824u);
        ctx->pc = 0x3B7820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B781Cu;
        // 0x3b7820: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B781Cu, 0x3B7824u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7824u;
label_3b7824:
    // 0x3b7824: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7828:
    // 0x3b7828: 0x3c070019  lui         $a3, 0x19
    ctx->pc = 0x3b7828u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
label_3b782c:
    // 0x3b782c: 0x8f854578  lw          $a1, 0x4578($gp)
    ctx->pc = 0x3b782cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
label_3b7830:
    // 0x3b7830: 0x24e78438  addiu       $a3, $a3, -0x7BC8
    ctx->pc = 0x3b7830u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935608));
label_3b7834:
    // 0x3b7834: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b7834u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b7838:
    // 0x3b7838: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3b7838u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3b783c:
    // 0x3b783c: 0x24c68428  addiu       $a2, $a2, -0x7BD8
    ctx->pc = 0x3b783cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935592));
label_3b7840:
    // 0x3b7840: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b7840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b7844:
    // 0x3b7844: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x3b7844u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b7848:
    // 0x3b7848: 0x3c090019  lui         $t1, 0x19
    ctx->pc = 0x3b7848u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)25 << 16));
label_3b784c:
    // 0x3b784c: 0x25298310  addiu       $t1, $t1, -0x7CF0
    ctx->pc = 0x3b784cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294935312));
label_3b7850:
    // 0x3b7850: 0x3c0a0019  lui         $t2, 0x19
    ctx->pc = 0x3b7850u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25 << 16));
label_3b7854:
    // 0x3b7854: 0x254a8540  addiu       $t2, $t2, -0x7AC0
    ctx->pc = 0x3b7854u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294935872));
label_3b7858:
    // 0x3b7858: 0x60f809  jalr        $v1
label_3b785c:
    if (ctx->pc == 0x3B785Cu) {
        ctx->pc = 0x3B785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7858u;
        // 0x3b785c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7860u;
        goto label_3b7860;
    }
    ctx->pc = 0x3B7858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7860u);
        ctx->pc = 0x3B785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7858u;
        // 0x3b785c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7858u, 0x3B7860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7860u;
label_3b7860:
    // 0x3b7860: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7864:
    // 0x3b7864: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3b7864u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3b7868:
    // 0x3b7868: 0x8f85457c  lw          $a1, 0x457C($gp)
    ctx->pc = 0x3b7868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
label_3b786c:
    // 0x3b786c: 0x24e71dd0  addiu       $a3, $a3, 0x1DD0
    ctx->pc = 0x3b786cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7632));
label_3b7870:
    // 0x3b7870: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b7870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b7874:
    // 0x3b7874: 0x3c0a0019  lui         $t2, 0x19
    ctx->pc = 0x3b7874u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25 << 16));
label_3b7878:
    // 0x3b7878: 0x254a8550  addiu       $t2, $t2, -0x7AB0
    ctx->pc = 0x3b7878u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294935888));
label_3b787c:
    // 0x3b787c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b787cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b7880:
    // 0x3b7880: 0x27864658  addiu       $a2, $gp, 0x4658
    ctx->pc = 0x3b7880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 18008));
label_3b7884:
    // 0x3b7884: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b7884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b7888:
    // 0x3b7888: 0x3c090019  lui         $t1, 0x19
    ctx->pc = 0x3b7888u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)25 << 16));
label_3b788c:
    // 0x3b788c: 0x25298300  addiu       $t1, $t1, -0x7D00
    ctx->pc = 0x3b788cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294935296));
label_3b7890:
    // 0x3b7890: 0x60f809  jalr        $v1
label_3b7894:
    if (ctx->pc == 0x3B7894u) {
        ctx->pc = 0x3B7894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7890u;
        // 0x3b7894: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7898u;
        goto label_3b7898;
    }
    ctx->pc = 0x3B7890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7898u);
        ctx->pc = 0x3B7894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7890u;
        // 0x3b7894: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7890u, 0x3B7898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7898u;
label_3b7898:
    // 0x3b7898: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b789c:
    // 0x3b789c: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3b789cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3b78a0:
    // 0x3b78a0: 0x8f854580  lw          $a1, 0x4580($gp)
    ctx->pc = 0x3b78a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17792)));
label_3b78a4:
    // 0x3b78a4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3b78a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3b78a8:
    // 0x3b78a8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3b78a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3b78ac:
    // 0x3b78ac: 0x24e71dd8  addiu       $a3, $a3, 0x1DD8
    ctx->pc = 0x3b78acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7640));
label_3b78b0:
    // 0x3b78b0: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3b78b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3b78b4:
    // 0x3b78b4: 0x24c68448  addiu       $a2, $a2, -0x7BB8
    ctx->pc = 0x3b78b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935624));
label_3b78b8:
    // 0x3b78b8: 0x8f8932b8  lw          $t1, 0x32B8($gp)
    ctx->pc = 0x3b78b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12984)));
label_3b78bc:
    // 0x3b78bc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b78bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b78c0:
    // 0x3b78c0: 0x60f809  jalr        $v1
label_3b78c4:
    if (ctx->pc == 0x3B78C4u) {
        ctx->pc = 0x3B78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B78C0u;
        // 0x3b78c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B78C8u;
        goto label_3b78c8;
    }
    ctx->pc = 0x3B78C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B78C8u);
        ctx->pc = 0x3B78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B78C0u;
        // 0x3b78c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B78C0u, 0x3B78C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B78C8u;
label_3b78c8:
    // 0x3b78c8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b78c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b78cc:
    // 0x3b78cc: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x3b78ccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
label_3b78d0:
    // 0x3b78d0: 0x3c150018  lui         $s5, 0x18
    ctx->pc = 0x3b78d0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)24 << 16));
label_3b78d4:
    // 0x3b78d4: 0x3c160018  lui         $s6, 0x18
    ctx->pc = 0x3b78d4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)24 << 16));
label_3b78d8:
    // 0x3b78d8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b78d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b78dc:
    // 0x3b78dc: 0x26941de0  addiu       $s4, $s4, 0x1DE0
    ctx->pc = 0x3b78dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 7648));
label_3b78e0:
    // 0x3b78e0: 0x26b5ebe8  addiu       $s5, $s5, -0x1418
    ctx->pc = 0x3b78e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962152));
label_3b78e4:
    // 0x3b78e4: 0x26d6fe48  addiu       $s6, $s6, -0x1B8
    ctx->pc = 0x3b78e4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294966856));
label_3b78e8:
    // 0x3b78e8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b78e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b78ec:
    // 0x3b78ec: 0x3c070019  lui         $a3, 0x19
    ctx->pc = 0x3b78ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
label_3b78f0:
    // 0x3b78f0: 0x8f854590  lw          $a1, 0x4590($gp)
    ctx->pc = 0x3b78f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
label_3b78f4:
    // 0x3b78f4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b78f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b78f8:
    // 0x3b78f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3b78f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b78fc:
    // 0x3b78fc: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x3b78fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3b7900:
    // 0x3b7900: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x3b7900u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3b7904:
    // 0x3b7904: 0x24e78458  addiu       $a3, $a3, -0x7BA8
    ctx->pc = 0x3b7904u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935640));
label_3b7908:
    // 0x3b7908: 0x60f809  jalr        $v1
label_3b790c:
    if (ctx->pc == 0x3B790Cu) {
        ctx->pc = 0x3B790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7908u;
        // 0x3b790c: 0x24080014  addiu       $t0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7910u;
        goto label_3b7910;
    }
    ctx->pc = 0x3B7908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7910u);
        ctx->pc = 0x3B790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7908u;
        // 0x3b790c: 0x24080014  addiu       $t0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7908u, 0x3B7910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7910u;
label_3b7910:
    // 0x3b7910: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7914:
    // 0x3b7914: 0x3c110019  lui         $s1, 0x19
    ctx->pc = 0x3b7914u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
label_3b7918:
    // 0x3b7918: 0x3c170019  lui         $s7, 0x19
    ctx->pc = 0x3b7918u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)25 << 16));
label_3b791c:
    // 0x3b791c: 0x3c120018  lui         $s2, 0x18
    ctx->pc = 0x3b791cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24 << 16));
label_3b7920:
    // 0x3b7920: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b7920u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b7924:
    // 0x3b7924: 0x3c130018  lui         $s3, 0x18
    ctx->pc = 0x3b7924u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24 << 16));
label_3b7928:
    // 0x3b7928: 0x26318468  addiu       $s1, $s1, -0x7B98
    ctx->pc = 0x3b7928u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935656));
label_3b792c:
    // 0x3b792c: 0x26f78478  addiu       $s7, $s7, -0x7B88
    ctx->pc = 0x3b792cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294935672));
label_3b7930:
    // 0x3b7930: 0x2652eaf8  addiu       $s2, $s2, -0x1508
    ctx->pc = 0x3b7930u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961912));
label_3b7934:
    // 0x3b7934: 0x2673fbd0  addiu       $s3, $s3, -0x430
    ctx->pc = 0x3b7934u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966224));
label_3b7938:
    // 0x3b7938: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b7938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b793c:
    // 0x3b793c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b793cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b7940:
    // 0x3b7940: 0x8f854594  lw          $a1, 0x4594($gp)
    ctx->pc = 0x3b7940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17812)));
label_3b7944:
    // 0x3b7944: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x3b7944u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b7948:
    // 0x3b7948: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x3b7948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b794c:
    // 0x3b794c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3b794cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b7950:
    // 0x3b7950: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3b7950u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b7954:
    // 0x3b7954: 0x60f809  jalr        $v1
label_3b7958:
    if (ctx->pc == 0x3B7958u) {
        ctx->pc = 0x3B7958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7954u;
        // 0x3b7958: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B795Cu;
        goto label_3b795c;
    }
    ctx->pc = 0x3B7954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B795Cu);
        ctx->pc = 0x3B7958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7954u;
        // 0x3b7958: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7954u, 0x3B795Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B795Cu;
label_3b795c:
    // 0x3b795c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b795cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7960:
    // 0x3b7960: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3b7960u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3b7964:
    // 0x3b7964: 0x8f854598  lw          $a1, 0x4598($gp)
    ctx->pc = 0x3b7964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17816)));
label_3b7968:
    // 0x3b7968: 0x24e71de8  addiu       $a3, $a3, 0x1DE8
    ctx->pc = 0x3b7968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7656));
label_3b796c:
    // 0x3b796c: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3b796cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3b7970:
    // 0x3b7970: 0x27864610  addiu       $a2, $gp, 0x4610
    ctx->pc = 0x3b7970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 17936));
label_3b7974:
    // 0x3b7974: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3b7974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3b7978:
    // 0x3b7978: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3b7978u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b797c:
    // 0x3b797c: 0x8f8932b8  lw          $t1, 0x32B8($gp)
    ctx->pc = 0x3b797cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12984)));
label_3b7980:
    // 0x3b7980: 0x60f809  jalr        $v1
label_3b7984:
    if (ctx->pc == 0x3B7984u) {
        ctx->pc = 0x3B7984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7980u;
        // 0x3b7984: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7988u;
        goto label_3b7988;
    }
    ctx->pc = 0x3B7980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7988u);
        ctx->pc = 0x3B7984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7980u;
        // 0x3b7984: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7980u, 0x3B7988u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7988u;
label_3b7988:
    // 0x3b7988: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b798c:
    // 0x3b798c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3b798cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3b7990:
    // 0x3b7990: 0x8f85459c  lw          $a1, 0x459C($gp)
    ctx->pc = 0x3b7990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17820)));
label_3b7994:
    // 0x3b7994: 0x24e71df0  addiu       $a3, $a3, 0x1DF0
    ctx->pc = 0x3b7994u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7664));
label_3b7998:
    // 0x3b7998: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b7998u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b799c:
    // 0x3b799c: 0x27864630  addiu       $a2, $gp, 0x4630
    ctx->pc = 0x3b799cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 17968));
label_3b79a0:
    // 0x3b79a0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b79a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b79a4:
    // 0x3b79a4: 0x3c090019  lui         $t1, 0x19
    ctx->pc = 0x3b79a4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)25 << 16));
label_3b79a8:
    // 0x3b79a8: 0x252982e8  addiu       $t1, $t1, -0x7D18
    ctx->pc = 0x3b79a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294935272));
label_3b79ac:
    // 0x3b79ac: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b79acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b79b0:
    // 0x3b79b0: 0x3c0a0019  lui         $t2, 0x19
    ctx->pc = 0x3b79b0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25 << 16));
label_3b79b4:
    // 0x3b79b4: 0x254a8508  addiu       $t2, $t2, -0x7AF8
    ctx->pc = 0x3b79b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294935816));
label_3b79b8:
    // 0x3b79b8: 0x60f809  jalr        $v1
label_3b79bc:
    if (ctx->pc == 0x3B79BCu) {
        ctx->pc = 0x3B79BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B79B8u;
        // 0x3b79bc: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B79C0u;
        goto label_3b79c0;
    }
    ctx->pc = 0x3B79B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B79C0u);
        ctx->pc = 0x3B79BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B79B8u;
        // 0x3b79bc: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B79B8u, 0x3B79C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B79C0u;
label_3b79c0:
    // 0x3b79c0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b79c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b79c4:
    // 0x3b79c4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3b79c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3b79c8:
    // 0x3b79c8: 0x8f8545a0  lw          $a1, 0x45A0($gp)
    ctx->pc = 0x3b79c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17824)));
label_3b79cc:
    // 0x3b79cc: 0x24e71df8  addiu       $a3, $a3, 0x1DF8
    ctx->pc = 0x3b79ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7672));
label_3b79d0:
    // 0x3b79d0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b79d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b79d4:
    // 0x3b79d4: 0x27864640  addiu       $a2, $gp, 0x4640
    ctx->pc = 0x3b79d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 17984));
label_3b79d8:
    // 0x3b79d8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b79d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b79dc:
    // 0x3b79dc: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x3b79dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b79e0:
    // 0x3b79e0: 0x3c090019  lui         $t1, 0x19
    ctx->pc = 0x3b79e0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)25 << 16));
label_3b79e4:
    // 0x3b79e4: 0x25298300  addiu       $t1, $t1, -0x7D00
    ctx->pc = 0x3b79e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294935296));
label_3b79e8:
    // 0x3b79e8: 0x3c0a0019  lui         $t2, 0x19
    ctx->pc = 0x3b79e8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25 << 16));
label_3b79ec:
    // 0x3b79ec: 0x254a8550  addiu       $t2, $t2, -0x7AB0
    ctx->pc = 0x3b79ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294935888));
label_3b79f0:
    // 0x3b79f0: 0x60f809  jalr        $v1
label_3b79f4:
    if (ctx->pc == 0x3B79F4u) {
        ctx->pc = 0x3B79F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B79F0u;
        // 0x3b79f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B79F8u;
        goto label_3b79f8;
    }
    ctx->pc = 0x3B79F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B79F8u);
        ctx->pc = 0x3B79F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B79F0u;
        // 0x3b79f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B79F0u, 0x3B79F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B79F8u;
label_3b79f8:
    // 0x3b79f8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b79f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b79fc:
    // 0x3b79fc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3b79fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3b7a00:
    // 0x3b7a00: 0x8f8545a4  lw          $a1, 0x45A4($gp)
    ctx->pc = 0x3b7a00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17828)));
label_3b7a04:
    // 0x3b7a04: 0x24e71e00  addiu       $a3, $a3, 0x1E00
    ctx->pc = 0x3b7a04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7680));
label_3b7a08:
    // 0x3b7a08: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b7a08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b7a0c:
    // 0x3b7a0c: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3b7a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3b7a10:
    // 0x3b7a10: 0x24c68418  addiu       $a2, $a2, -0x7BE8
    ctx->pc = 0x3b7a10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935576));
label_3b7a14:
    // 0x3b7a14: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b7a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b7a18:
    // 0x3b7a18: 0x3c090019  lui         $t1, 0x19
    ctx->pc = 0x3b7a18u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)25 << 16));
label_3b7a1c:
    // 0x3b7a1c: 0x252982b0  addiu       $t1, $t1, -0x7D50
    ctx->pc = 0x3b7a1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294935216));
label_3b7a20:
    // 0x3b7a20: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b7a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b7a24:
    // 0x3b7a24: 0x3c0a0019  lui         $t2, 0x19
    ctx->pc = 0x3b7a24u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25 << 16));
label_3b7a28:
    // 0x3b7a28: 0x254a84e0  addiu       $t2, $t2, -0x7B20
    ctx->pc = 0x3b7a28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294935776));
label_3b7a2c:
    // 0x3b7a2c: 0x60f809  jalr        $v1
label_3b7a30:
    if (ctx->pc == 0x3B7A30u) {
        ctx->pc = 0x3B7A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7A2Cu;
        // 0x3b7a30: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7A34u;
        goto label_3b7a34;
    }
    ctx->pc = 0x3B7A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7A34u);
        ctx->pc = 0x3B7A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7A2Cu;
        // 0x3b7a30: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7A2Cu, 0x3B7A34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7A34u;
label_3b7a34:
    // 0x3b7a34: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7a38:
    // 0x3b7a38: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3b7a38u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3b7a3c:
    // 0x3b7a3c: 0x8f8545a8  lw          $a1, 0x45A8($gp)
    ctx->pc = 0x3b7a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17832)));
label_3b7a40:
    // 0x3b7a40: 0x24e71e08  addiu       $a3, $a3, 0x1E08
    ctx->pc = 0x3b7a40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7688));
label_3b7a44:
    // 0x3b7a44: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b7a44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b7a48:
    // 0x3b7a48: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3b7a48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3b7a4c:
    // 0x3b7a4c: 0x24c68428  addiu       $a2, $a2, -0x7BD8
    ctx->pc = 0x3b7a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935592));
label_3b7a50:
    // 0x3b7a50: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b7a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b7a54:
    // 0x3b7a54: 0x3c090019  lui         $t1, 0x19
    ctx->pc = 0x3b7a54u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)25 << 16));
label_3b7a58:
    // 0x3b7a58: 0x25298310  addiu       $t1, $t1, -0x7CF0
    ctx->pc = 0x3b7a58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294935312));
label_3b7a5c:
    // 0x3b7a5c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b7a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b7a60:
    // 0x3b7a60: 0x3c0a0019  lui         $t2, 0x19
    ctx->pc = 0x3b7a60u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25 << 16));
label_3b7a64:
    // 0x3b7a64: 0x254a8540  addiu       $t2, $t2, -0x7AC0
    ctx->pc = 0x3b7a64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294935872));
label_3b7a68:
    // 0x3b7a68: 0x60f809  jalr        $v1
label_3b7a6c:
    if (ctx->pc == 0x3B7A6Cu) {
        ctx->pc = 0x3B7A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7A68u;
        // 0x3b7a6c: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7A70u;
        goto label_3b7a70;
    }
    ctx->pc = 0x3B7A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7A70u);
        ctx->pc = 0x3B7A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7A68u;
        // 0x3b7a6c: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7A68u, 0x3B7A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7A70u;
label_3b7a70:
    // 0x3b7a70: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7a74:
    // 0x3b7a74: 0x3c070019  lui         $a3, 0x19
    ctx->pc = 0x3b7a74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
label_3b7a78:
    // 0x3b7a78: 0x8f8545ac  lw          $a1, 0x45AC($gp)
    ctx->pc = 0x3b7a78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17836)));
label_3b7a7c:
    // 0x3b7a7c: 0x24e78488  addiu       $a3, $a3, -0x7B78
    ctx->pc = 0x3b7a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935688));
label_3b7a80:
    // 0x3b7a80: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b7a80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b7a84:
    // 0x3b7a84: 0x27864658  addiu       $a2, $gp, 0x4658
    ctx->pc = 0x3b7a84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 18008));
label_3b7a88:
    // 0x3b7a88: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b7a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b7a8c:
    // 0x3b7a8c: 0x3c090019  lui         $t1, 0x19
    ctx->pc = 0x3b7a8cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)25 << 16));
label_3b7a90:
    // 0x3b7a90: 0x25298300  addiu       $t1, $t1, -0x7D00
    ctx->pc = 0x3b7a90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294935296));
label_3b7a94:
    // 0x3b7a94: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b7a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b7a98:
    // 0x3b7a98: 0x3c0a0019  lui         $t2, 0x19
    ctx->pc = 0x3b7a98u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25 << 16));
label_3b7a9c:
    // 0x3b7a9c: 0x254a8550  addiu       $t2, $t2, -0x7AB0
    ctx->pc = 0x3b7a9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294935888));
label_3b7aa0:
    // 0x3b7aa0: 0x60f809  jalr        $v1
label_3b7aa4:
    if (ctx->pc == 0x3B7AA4u) {
        ctx->pc = 0x3B7AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7AA0u;
        // 0x3b7aa4: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7AA8u;
        goto label_3b7aa8;
    }
    ctx->pc = 0x3B7AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7AA8u);
        ctx->pc = 0x3B7AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7AA0u;
        // 0x3b7aa4: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7AA0u, 0x3B7AA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7AA8u;
label_3b7aa8:
    // 0x3b7aa8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7aac:
    // 0x3b7aac: 0x3c070019  lui         $a3, 0x19
    ctx->pc = 0x3b7aacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
label_3b7ab0:
    // 0x3b7ab0: 0x8f8545b0  lw          $a1, 0x45B0($gp)
    ctx->pc = 0x3b7ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17840)));
label_3b7ab4:
    // 0x3b7ab4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3b7ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b7ab8:
    // 0x3b7ab8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b7ab8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b7abc:
    // 0x3b7abc: 0x24e78498  addiu       $a3, $a3, -0x7B68
    ctx->pc = 0x3b7abcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935704));
label_3b7ac0:
    // 0x3b7ac0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b7ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b7ac4:
    // 0x3b7ac4: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x3b7ac4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3b7ac8:
    // 0x3b7ac8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b7ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b7acc:
    // 0x3b7acc: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x3b7accu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3b7ad0:
    // 0x3b7ad0: 0x60f809  jalr        $v1
label_3b7ad4:
    if (ctx->pc == 0x3B7AD4u) {
        ctx->pc = 0x3B7AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7AD0u;
        // 0x3b7ad4: 0x24080014  addiu       $t0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7AD8u;
        goto label_3b7ad8;
    }
    ctx->pc = 0x3B7AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7AD8u);
        ctx->pc = 0x3B7AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7AD0u;
        // 0x3b7ad4: 0x24080014  addiu       $t0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7AD0u, 0x3B7AD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7AD8u;
label_3b7ad8:
    // 0x3b7ad8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7adc:
    // 0x3b7adc: 0x3c070019  lui         $a3, 0x19
    ctx->pc = 0x3b7adcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
label_3b7ae0:
    // 0x3b7ae0: 0x8f8545b4  lw          $a1, 0x45B4($gp)
    ctx->pc = 0x3b7ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17844)));
label_3b7ae4:
    // 0x3b7ae4: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x3b7ae4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b7ae8:
    // 0x3b7ae8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b7ae8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b7aec:
    // 0x3b7aec: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3b7aecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b7af0:
    // 0x3b7af0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b7af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b7af4:
    // 0x3b7af4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3b7af4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b7af8:
    // 0x3b7af8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3b7af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3b7afc:
    // 0x3b7afc: 0x24e784a8  addiu       $a3, $a3, -0x7B58
    ctx->pc = 0x3b7afcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935720));
label_3b7b00:
    // 0x3b7b00: 0x60f809  jalr        $v1
label_3b7b04:
    if (ctx->pc == 0x3B7B04u) {
        ctx->pc = 0x3B7B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7B00u;
        // 0x3b7b04: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7B08u;
        goto label_3b7b08;
    }
    ctx->pc = 0x3B7B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7B08u);
        ctx->pc = 0x3B7B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7B00u;
        // 0x3b7b04: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7B00u, 0x3B7B08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7B08u;
label_3b7b08:
    // 0x3b7b08: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7b0c:
    // 0x3b7b0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3b7b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b7b10:
    // 0x3b7b10: 0x8f8545b8  lw          $a1, 0x45B8($gp)
    ctx->pc = 0x3b7b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17848)));
label_3b7b14:
    // 0x3b7b14: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x3b7b14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b7b18:
    // 0x3b7b18: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3b7b18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3b7b1c:
    // 0x3b7b1c: 0x27894600  addiu       $t1, $gp, 0x4600
    ctx->pc = 0x3b7b1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 17920));
label_3b7b20:
    // 0x3b7b20: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3b7b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3b7b24:
    // 0x3b7b24: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3b7b24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b7b28:
    // 0x3b7b28: 0x60f809  jalr        $v1
label_3b7b2c:
    if (ctx->pc == 0x3B7B2Cu) {
        ctx->pc = 0x3B7B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7B28u;
        // 0x3b7b2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7B30u;
        goto label_3b7b30;
    }
    ctx->pc = 0x3B7B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7B30u);
        ctx->pc = 0x3B7B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7B28u;
        // 0x3b7b2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7B28u, 0x3B7B30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7B30u;
label_3b7b30:
    // 0x3b7b30: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x3b7b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_3b7b34:
    // 0x3b7b34: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b7b34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b7b38:
    // 0x3b7b38: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b7b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b7b3c:
    // 0x3b7b3c: 0x60f809  jalr        $v1
label_3b7b40:
    if (ctx->pc == 0x3B7B40u) {
        ctx->pc = 0x3B7B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7B3Cu;
        // 0x3b7b40: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7B44u;
        goto label_3b7b44;
    }
    ctx->pc = 0x3B7B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7B44u);
        ctx->pc = 0x3B7B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7B3Cu;
        // 0x3b7b40: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7B3Cu, 0x3B7B44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7B44u;
label_3b7b44:
    // 0x3b7b44: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3b7b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3b7b48:
    // 0x3b7b48: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3b7b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3b7b4c:
    // 0x3b7b4c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3b7b4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3b7b50:
    // 0x3b7b50: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3b7b50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3b7b54:
    // 0x3b7b54: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3b7b54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3b7b58:
    // 0x3b7b58: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3b7b58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3b7b5c:
    // 0x3b7b5c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3b7b5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b7b60:
    // 0x3b7b60: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3b7b60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b7b64:
    // 0x3b7b64: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3b7b64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b7b68:
    // 0x3b7b68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3b7b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3b7b6c:
    // 0x3b7b6c: 0x3e00008  jr          $ra
label_3b7b70:
    if (ctx->pc == 0x3B7B70u) {
        ctx->pc = 0x3B7B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7B6Cu;
        // 0x3b7b70: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7B74u;
        goto label_3b7b74;
    }
    ctx->pc = 0x3B7B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B7B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7B6Cu;
        // 0x3b7b70: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B7B74u;
label_3b7b74:
    // 0x3b7b74: 0x0  nop
    ctx->pc = 0x3b7b74u;
    // NOP
}
