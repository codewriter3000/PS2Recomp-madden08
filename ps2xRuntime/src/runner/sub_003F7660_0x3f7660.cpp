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

// Function: sub_003F7660
// Address: 0x3f7660 - 0x3f8108
void sub_003F7660_0x3f7660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F7660_0x3f7660");
#endif

    switch (ctx->pc) {
        case 0x3f7660u: goto label_3f7660;
        case 0x3f7664u: goto label_3f7664;
        case 0x3f7668u: goto label_3f7668;
        case 0x3f766cu: goto label_3f766c;
        case 0x3f7670u: goto label_3f7670;
        case 0x3f7674u: goto label_3f7674;
        case 0x3f7678u: goto label_3f7678;
        case 0x3f767cu: goto label_3f767c;
        case 0x3f7680u: goto label_3f7680;
        case 0x3f7684u: goto label_3f7684;
        case 0x3f7688u: goto label_3f7688;
        case 0x3f768cu: goto label_3f768c;
        case 0x3f7690u: goto label_3f7690;
        case 0x3f7694u: goto label_3f7694;
        case 0x3f7698u: goto label_3f7698;
        case 0x3f769cu: goto label_3f769c;
        case 0x3f76a0u: goto label_3f76a0;
        case 0x3f76a4u: goto label_3f76a4;
        case 0x3f76a8u: goto label_3f76a8;
        case 0x3f76acu: goto label_3f76ac;
        case 0x3f76b0u: goto label_3f76b0;
        case 0x3f76b4u: goto label_3f76b4;
        case 0x3f76b8u: goto label_3f76b8;
        case 0x3f76bcu: goto label_3f76bc;
        case 0x3f76c0u: goto label_3f76c0;
        case 0x3f76c4u: goto label_3f76c4;
        case 0x3f76c8u: goto label_3f76c8;
        case 0x3f76ccu: goto label_3f76cc;
        case 0x3f76d0u: goto label_3f76d0;
        case 0x3f76d4u: goto label_3f76d4;
        case 0x3f76d8u: goto label_3f76d8;
        case 0x3f76dcu: goto label_3f76dc;
        case 0x3f76e0u: goto label_3f76e0;
        case 0x3f76e4u: goto label_3f76e4;
        case 0x3f76e8u: goto label_3f76e8;
        case 0x3f76ecu: goto label_3f76ec;
        case 0x3f76f0u: goto label_3f76f0;
        case 0x3f76f4u: goto label_3f76f4;
        case 0x3f76f8u: goto label_3f76f8;
        case 0x3f76fcu: goto label_3f76fc;
        case 0x3f7700u: goto label_3f7700;
        case 0x3f7704u: goto label_3f7704;
        case 0x3f7708u: goto label_3f7708;
        case 0x3f770cu: goto label_3f770c;
        case 0x3f7710u: goto label_3f7710;
        case 0x3f7714u: goto label_3f7714;
        case 0x3f7718u: goto label_3f7718;
        case 0x3f771cu: goto label_3f771c;
        case 0x3f7720u: goto label_3f7720;
        case 0x3f7724u: goto label_3f7724;
        case 0x3f7728u: goto label_3f7728;
        case 0x3f772cu: goto label_3f772c;
        case 0x3f7730u: goto label_3f7730;
        case 0x3f7734u: goto label_3f7734;
        case 0x3f7738u: goto label_3f7738;
        case 0x3f773cu: goto label_3f773c;
        case 0x3f7740u: goto label_3f7740;
        case 0x3f7744u: goto label_3f7744;
        case 0x3f7748u: goto label_3f7748;
        case 0x3f774cu: goto label_3f774c;
        case 0x3f7750u: goto label_3f7750;
        case 0x3f7754u: goto label_3f7754;
        case 0x3f7758u: goto label_3f7758;
        case 0x3f775cu: goto label_3f775c;
        case 0x3f7760u: goto label_3f7760;
        case 0x3f7764u: goto label_3f7764;
        case 0x3f7768u: goto label_3f7768;
        case 0x3f776cu: goto label_3f776c;
        case 0x3f7770u: goto label_3f7770;
        case 0x3f7774u: goto label_3f7774;
        case 0x3f7778u: goto label_3f7778;
        case 0x3f777cu: goto label_3f777c;
        case 0x3f7780u: goto label_3f7780;
        case 0x3f7784u: goto label_3f7784;
        case 0x3f7788u: goto label_3f7788;
        case 0x3f778cu: goto label_3f778c;
        case 0x3f7790u: goto label_3f7790;
        case 0x3f7794u: goto label_3f7794;
        case 0x3f7798u: goto label_3f7798;
        case 0x3f779cu: goto label_3f779c;
        case 0x3f77a0u: goto label_3f77a0;
        case 0x3f77a4u: goto label_3f77a4;
        case 0x3f77a8u: goto label_3f77a8;
        case 0x3f77acu: goto label_3f77ac;
        case 0x3f77b0u: goto label_3f77b0;
        case 0x3f77b4u: goto label_3f77b4;
        case 0x3f77b8u: goto label_3f77b8;
        case 0x3f77bcu: goto label_3f77bc;
        case 0x3f77c0u: goto label_3f77c0;
        case 0x3f77c4u: goto label_3f77c4;
        case 0x3f77c8u: goto label_3f77c8;
        case 0x3f77ccu: goto label_3f77cc;
        case 0x3f77d0u: goto label_3f77d0;
        case 0x3f77d4u: goto label_3f77d4;
        case 0x3f77d8u: goto label_3f77d8;
        case 0x3f77dcu: goto label_3f77dc;
        case 0x3f77e0u: goto label_3f77e0;
        case 0x3f77e4u: goto label_3f77e4;
        case 0x3f77e8u: goto label_3f77e8;
        case 0x3f77ecu: goto label_3f77ec;
        case 0x3f77f0u: goto label_3f77f0;
        case 0x3f77f4u: goto label_3f77f4;
        case 0x3f77f8u: goto label_3f77f8;
        case 0x3f77fcu: goto label_3f77fc;
        case 0x3f7800u: goto label_3f7800;
        case 0x3f7804u: goto label_3f7804;
        case 0x3f7808u: goto label_3f7808;
        case 0x3f780cu: goto label_3f780c;
        case 0x3f7810u: goto label_3f7810;
        case 0x3f7814u: goto label_3f7814;
        case 0x3f7818u: goto label_3f7818;
        case 0x3f781cu: goto label_3f781c;
        case 0x3f7820u: goto label_3f7820;
        case 0x3f7824u: goto label_3f7824;
        case 0x3f7828u: goto label_3f7828;
        case 0x3f782cu: goto label_3f782c;
        case 0x3f7830u: goto label_3f7830;
        case 0x3f7834u: goto label_3f7834;
        case 0x3f7838u: goto label_3f7838;
        case 0x3f783cu: goto label_3f783c;
        case 0x3f7840u: goto label_3f7840;
        case 0x3f7844u: goto label_3f7844;
        case 0x3f7848u: goto label_3f7848;
        case 0x3f784cu: goto label_3f784c;
        case 0x3f7850u: goto label_3f7850;
        case 0x3f7854u: goto label_3f7854;
        case 0x3f7858u: goto label_3f7858;
        case 0x3f785cu: goto label_3f785c;
        case 0x3f7860u: goto label_3f7860;
        case 0x3f7864u: goto label_3f7864;
        case 0x3f7868u: goto label_3f7868;
        case 0x3f786cu: goto label_3f786c;
        case 0x3f7870u: goto label_3f7870;
        case 0x3f7874u: goto label_3f7874;
        case 0x3f7878u: goto label_3f7878;
        case 0x3f787cu: goto label_3f787c;
        case 0x3f7880u: goto label_3f7880;
        case 0x3f7884u: goto label_3f7884;
        case 0x3f7888u: goto label_3f7888;
        case 0x3f788cu: goto label_3f788c;
        case 0x3f7890u: goto label_3f7890;
        case 0x3f7894u: goto label_3f7894;
        case 0x3f7898u: goto label_3f7898;
        case 0x3f789cu: goto label_3f789c;
        case 0x3f78a0u: goto label_3f78a0;
        case 0x3f78a4u: goto label_3f78a4;
        case 0x3f78a8u: goto label_3f78a8;
        case 0x3f78acu: goto label_3f78ac;
        case 0x3f78b0u: goto label_3f78b0;
        case 0x3f78b4u: goto label_3f78b4;
        case 0x3f78b8u: goto label_3f78b8;
        case 0x3f78bcu: goto label_3f78bc;
        case 0x3f78c0u: goto label_3f78c0;
        case 0x3f78c4u: goto label_3f78c4;
        case 0x3f78c8u: goto label_3f78c8;
        case 0x3f78ccu: goto label_3f78cc;
        case 0x3f78d0u: goto label_3f78d0;
        case 0x3f78d4u: goto label_3f78d4;
        case 0x3f78d8u: goto label_3f78d8;
        case 0x3f78dcu: goto label_3f78dc;
        case 0x3f78e0u: goto label_3f78e0;
        case 0x3f78e4u: goto label_3f78e4;
        case 0x3f78e8u: goto label_3f78e8;
        case 0x3f78ecu: goto label_3f78ec;
        case 0x3f78f0u: goto label_3f78f0;
        case 0x3f78f4u: goto label_3f78f4;
        case 0x3f78f8u: goto label_3f78f8;
        case 0x3f78fcu: goto label_3f78fc;
        case 0x3f7900u: goto label_3f7900;
        case 0x3f7904u: goto label_3f7904;
        case 0x3f7908u: goto label_3f7908;
        case 0x3f790cu: goto label_3f790c;
        case 0x3f7910u: goto label_3f7910;
        case 0x3f7914u: goto label_3f7914;
        case 0x3f7918u: goto label_3f7918;
        case 0x3f791cu: goto label_3f791c;
        case 0x3f7920u: goto label_3f7920;
        case 0x3f7924u: goto label_3f7924;
        case 0x3f7928u: goto label_3f7928;
        case 0x3f792cu: goto label_3f792c;
        case 0x3f7930u: goto label_3f7930;
        case 0x3f7934u: goto label_3f7934;
        case 0x3f7938u: goto label_3f7938;
        case 0x3f793cu: goto label_3f793c;
        case 0x3f7940u: goto label_3f7940;
        case 0x3f7944u: goto label_3f7944;
        case 0x3f7948u: goto label_3f7948;
        case 0x3f794cu: goto label_3f794c;
        case 0x3f7950u: goto label_3f7950;
        case 0x3f7954u: goto label_3f7954;
        case 0x3f7958u: goto label_3f7958;
        case 0x3f795cu: goto label_3f795c;
        case 0x3f7960u: goto label_3f7960;
        case 0x3f7964u: goto label_3f7964;
        case 0x3f7968u: goto label_3f7968;
        case 0x3f796cu: goto label_3f796c;
        case 0x3f7970u: goto label_3f7970;
        case 0x3f7974u: goto label_3f7974;
        case 0x3f7978u: goto label_3f7978;
        case 0x3f797cu: goto label_3f797c;
        case 0x3f7980u: goto label_3f7980;
        case 0x3f7984u: goto label_3f7984;
        case 0x3f7988u: goto label_3f7988;
        case 0x3f798cu: goto label_3f798c;
        case 0x3f7990u: goto label_3f7990;
        case 0x3f7994u: goto label_3f7994;
        case 0x3f7998u: goto label_3f7998;
        case 0x3f799cu: goto label_3f799c;
        case 0x3f79a0u: goto label_3f79a0;
        case 0x3f79a4u: goto label_3f79a4;
        case 0x3f79a8u: goto label_3f79a8;
        case 0x3f79acu: goto label_3f79ac;
        case 0x3f79b0u: goto label_3f79b0;
        case 0x3f79b4u: goto label_3f79b4;
        case 0x3f79b8u: goto label_3f79b8;
        case 0x3f79bcu: goto label_3f79bc;
        case 0x3f79c0u: goto label_3f79c0;
        case 0x3f79c4u: goto label_3f79c4;
        case 0x3f79c8u: goto label_3f79c8;
        case 0x3f79ccu: goto label_3f79cc;
        case 0x3f79d0u: goto label_3f79d0;
        case 0x3f79d4u: goto label_3f79d4;
        case 0x3f79d8u: goto label_3f79d8;
        case 0x3f79dcu: goto label_3f79dc;
        case 0x3f79e0u: goto label_3f79e0;
        case 0x3f79e4u: goto label_3f79e4;
        case 0x3f79e8u: goto label_3f79e8;
        case 0x3f79ecu: goto label_3f79ec;
        case 0x3f79f0u: goto label_3f79f0;
        case 0x3f79f4u: goto label_3f79f4;
        case 0x3f79f8u: goto label_3f79f8;
        case 0x3f79fcu: goto label_3f79fc;
        case 0x3f7a00u: goto label_3f7a00;
        case 0x3f7a04u: goto label_3f7a04;
        case 0x3f7a08u: goto label_3f7a08;
        case 0x3f7a0cu: goto label_3f7a0c;
        case 0x3f7a10u: goto label_3f7a10;
        case 0x3f7a14u: goto label_3f7a14;
        case 0x3f7a18u: goto label_3f7a18;
        case 0x3f7a1cu: goto label_3f7a1c;
        case 0x3f7a20u: goto label_3f7a20;
        case 0x3f7a24u: goto label_3f7a24;
        case 0x3f7a28u: goto label_3f7a28;
        case 0x3f7a2cu: goto label_3f7a2c;
        case 0x3f7a30u: goto label_3f7a30;
        case 0x3f7a34u: goto label_3f7a34;
        case 0x3f7a38u: goto label_3f7a38;
        case 0x3f7a3cu: goto label_3f7a3c;
        case 0x3f7a40u: goto label_3f7a40;
        case 0x3f7a44u: goto label_3f7a44;
        case 0x3f7a48u: goto label_3f7a48;
        case 0x3f7a4cu: goto label_3f7a4c;
        case 0x3f7a50u: goto label_3f7a50;
        case 0x3f7a54u: goto label_3f7a54;
        case 0x3f7a58u: goto label_3f7a58;
        case 0x3f7a5cu: goto label_3f7a5c;
        case 0x3f7a60u: goto label_3f7a60;
        case 0x3f7a64u: goto label_3f7a64;
        case 0x3f7a68u: goto label_3f7a68;
        case 0x3f7a6cu: goto label_3f7a6c;
        case 0x3f7a70u: goto label_3f7a70;
        case 0x3f7a74u: goto label_3f7a74;
        case 0x3f7a78u: goto label_3f7a78;
        case 0x3f7a7cu: goto label_3f7a7c;
        case 0x3f7a80u: goto label_3f7a80;
        case 0x3f7a84u: goto label_3f7a84;
        case 0x3f7a88u: goto label_3f7a88;
        case 0x3f7a8cu: goto label_3f7a8c;
        case 0x3f7a90u: goto label_3f7a90;
        case 0x3f7a94u: goto label_3f7a94;
        case 0x3f7a98u: goto label_3f7a98;
        case 0x3f7a9cu: goto label_3f7a9c;
        case 0x3f7aa0u: goto label_3f7aa0;
        case 0x3f7aa4u: goto label_3f7aa4;
        case 0x3f7aa8u: goto label_3f7aa8;
        case 0x3f7aacu: goto label_3f7aac;
        case 0x3f7ab0u: goto label_3f7ab0;
        case 0x3f7ab4u: goto label_3f7ab4;
        case 0x3f7ab8u: goto label_3f7ab8;
        case 0x3f7abcu: goto label_3f7abc;
        case 0x3f7ac0u: goto label_3f7ac0;
        case 0x3f7ac4u: goto label_3f7ac4;
        case 0x3f7ac8u: goto label_3f7ac8;
        case 0x3f7accu: goto label_3f7acc;
        case 0x3f7ad0u: goto label_3f7ad0;
        case 0x3f7ad4u: goto label_3f7ad4;
        case 0x3f7ad8u: goto label_3f7ad8;
        case 0x3f7adcu: goto label_3f7adc;
        case 0x3f7ae0u: goto label_3f7ae0;
        case 0x3f7ae4u: goto label_3f7ae4;
        case 0x3f7ae8u: goto label_3f7ae8;
        case 0x3f7aecu: goto label_3f7aec;
        case 0x3f7af0u: goto label_3f7af0;
        case 0x3f7af4u: goto label_3f7af4;
        case 0x3f7af8u: goto label_3f7af8;
        case 0x3f7afcu: goto label_3f7afc;
        case 0x3f7b00u: goto label_3f7b00;
        case 0x3f7b04u: goto label_3f7b04;
        case 0x3f7b08u: goto label_3f7b08;
        case 0x3f7b0cu: goto label_3f7b0c;
        case 0x3f7b10u: goto label_3f7b10;
        case 0x3f7b14u: goto label_3f7b14;
        case 0x3f7b18u: goto label_3f7b18;
        case 0x3f7b1cu: goto label_3f7b1c;
        case 0x3f7b20u: goto label_3f7b20;
        case 0x3f7b24u: goto label_3f7b24;
        case 0x3f7b28u: goto label_3f7b28;
        case 0x3f7b2cu: goto label_3f7b2c;
        case 0x3f7b30u: goto label_3f7b30;
        case 0x3f7b34u: goto label_3f7b34;
        case 0x3f7b38u: goto label_3f7b38;
        case 0x3f7b3cu: goto label_3f7b3c;
        case 0x3f7b40u: goto label_3f7b40;
        case 0x3f7b44u: goto label_3f7b44;
        case 0x3f7b48u: goto label_3f7b48;
        case 0x3f7b4cu: goto label_3f7b4c;
        case 0x3f7b50u: goto label_3f7b50;
        case 0x3f7b54u: goto label_3f7b54;
        case 0x3f7b58u: goto label_3f7b58;
        case 0x3f7b5cu: goto label_3f7b5c;
        case 0x3f7b60u: goto label_3f7b60;
        case 0x3f7b64u: goto label_3f7b64;
        case 0x3f7b68u: goto label_3f7b68;
        case 0x3f7b6cu: goto label_3f7b6c;
        case 0x3f7b70u: goto label_3f7b70;
        case 0x3f7b74u: goto label_3f7b74;
        case 0x3f7b78u: goto label_3f7b78;
        case 0x3f7b7cu: goto label_3f7b7c;
        case 0x3f7b80u: goto label_3f7b80;
        case 0x3f7b84u: goto label_3f7b84;
        case 0x3f7b88u: goto label_3f7b88;
        case 0x3f7b8cu: goto label_3f7b8c;
        case 0x3f7b90u: goto label_3f7b90;
        case 0x3f7b94u: goto label_3f7b94;
        case 0x3f7b98u: goto label_3f7b98;
        case 0x3f7b9cu: goto label_3f7b9c;
        case 0x3f7ba0u: goto label_3f7ba0;
        case 0x3f7ba4u: goto label_3f7ba4;
        case 0x3f7ba8u: goto label_3f7ba8;
        case 0x3f7bacu: goto label_3f7bac;
        case 0x3f7bb0u: goto label_3f7bb0;
        case 0x3f7bb4u: goto label_3f7bb4;
        case 0x3f7bb8u: goto label_3f7bb8;
        case 0x3f7bbcu: goto label_3f7bbc;
        case 0x3f7bc0u: goto label_3f7bc0;
        case 0x3f7bc4u: goto label_3f7bc4;
        case 0x3f7bc8u: goto label_3f7bc8;
        case 0x3f7bccu: goto label_3f7bcc;
        case 0x3f7bd0u: goto label_3f7bd0;
        case 0x3f7bd4u: goto label_3f7bd4;
        case 0x3f7bd8u: goto label_3f7bd8;
        case 0x3f7bdcu: goto label_3f7bdc;
        case 0x3f7be0u: goto label_3f7be0;
        case 0x3f7be4u: goto label_3f7be4;
        case 0x3f7be8u: goto label_3f7be8;
        case 0x3f7becu: goto label_3f7bec;
        case 0x3f7bf0u: goto label_3f7bf0;
        case 0x3f7bf4u: goto label_3f7bf4;
        case 0x3f7bf8u: goto label_3f7bf8;
        case 0x3f7bfcu: goto label_3f7bfc;
        case 0x3f7c00u: goto label_3f7c00;
        case 0x3f7c04u: goto label_3f7c04;
        case 0x3f7c08u: goto label_3f7c08;
        case 0x3f7c0cu: goto label_3f7c0c;
        case 0x3f7c10u: goto label_3f7c10;
        case 0x3f7c14u: goto label_3f7c14;
        case 0x3f7c18u: goto label_3f7c18;
        case 0x3f7c1cu: goto label_3f7c1c;
        case 0x3f7c20u: goto label_3f7c20;
        case 0x3f7c24u: goto label_3f7c24;
        case 0x3f7c28u: goto label_3f7c28;
        case 0x3f7c2cu: goto label_3f7c2c;
        case 0x3f7c30u: goto label_3f7c30;
        case 0x3f7c34u: goto label_3f7c34;
        case 0x3f7c38u: goto label_3f7c38;
        case 0x3f7c3cu: goto label_3f7c3c;
        case 0x3f7c40u: goto label_3f7c40;
        case 0x3f7c44u: goto label_3f7c44;
        case 0x3f7c48u: goto label_3f7c48;
        case 0x3f7c4cu: goto label_3f7c4c;
        case 0x3f7c50u: goto label_3f7c50;
        case 0x3f7c54u: goto label_3f7c54;
        case 0x3f7c58u: goto label_3f7c58;
        case 0x3f7c5cu: goto label_3f7c5c;
        case 0x3f7c60u: goto label_3f7c60;
        case 0x3f7c64u: goto label_3f7c64;
        case 0x3f7c68u: goto label_3f7c68;
        case 0x3f7c6cu: goto label_3f7c6c;
        case 0x3f7c70u: goto label_3f7c70;
        case 0x3f7c74u: goto label_3f7c74;
        case 0x3f7c78u: goto label_3f7c78;
        case 0x3f7c7cu: goto label_3f7c7c;
        case 0x3f7c80u: goto label_3f7c80;
        case 0x3f7c84u: goto label_3f7c84;
        case 0x3f7c88u: goto label_3f7c88;
        case 0x3f7c8cu: goto label_3f7c8c;
        case 0x3f7c90u: goto label_3f7c90;
        case 0x3f7c94u: goto label_3f7c94;
        case 0x3f7c98u: goto label_3f7c98;
        case 0x3f7c9cu: goto label_3f7c9c;
        case 0x3f7ca0u: goto label_3f7ca0;
        case 0x3f7ca4u: goto label_3f7ca4;
        case 0x3f7ca8u: goto label_3f7ca8;
        case 0x3f7cacu: goto label_3f7cac;
        case 0x3f7cb0u: goto label_3f7cb0;
        case 0x3f7cb4u: goto label_3f7cb4;
        case 0x3f7cb8u: goto label_3f7cb8;
        case 0x3f7cbcu: goto label_3f7cbc;
        case 0x3f7cc0u: goto label_3f7cc0;
        case 0x3f7cc4u: goto label_3f7cc4;
        case 0x3f7cc8u: goto label_3f7cc8;
        case 0x3f7cccu: goto label_3f7ccc;
        case 0x3f7cd0u: goto label_3f7cd0;
        case 0x3f7cd4u: goto label_3f7cd4;
        case 0x3f7cd8u: goto label_3f7cd8;
        case 0x3f7cdcu: goto label_3f7cdc;
        case 0x3f7ce0u: goto label_3f7ce0;
        case 0x3f7ce4u: goto label_3f7ce4;
        case 0x3f7ce8u: goto label_3f7ce8;
        case 0x3f7cecu: goto label_3f7cec;
        case 0x3f7cf0u: goto label_3f7cf0;
        case 0x3f7cf4u: goto label_3f7cf4;
        case 0x3f7cf8u: goto label_3f7cf8;
        case 0x3f7cfcu: goto label_3f7cfc;
        case 0x3f7d00u: goto label_3f7d00;
        case 0x3f7d04u: goto label_3f7d04;
        case 0x3f7d08u: goto label_3f7d08;
        case 0x3f7d0cu: goto label_3f7d0c;
        case 0x3f7d10u: goto label_3f7d10;
        case 0x3f7d14u: goto label_3f7d14;
        case 0x3f7d18u: goto label_3f7d18;
        case 0x3f7d1cu: goto label_3f7d1c;
        case 0x3f7d20u: goto label_3f7d20;
        case 0x3f7d24u: goto label_3f7d24;
        case 0x3f7d28u: goto label_3f7d28;
        case 0x3f7d2cu: goto label_3f7d2c;
        case 0x3f7d30u: goto label_3f7d30;
        case 0x3f7d34u: goto label_3f7d34;
        case 0x3f7d38u: goto label_3f7d38;
        case 0x3f7d3cu: goto label_3f7d3c;
        case 0x3f7d40u: goto label_3f7d40;
        case 0x3f7d44u: goto label_3f7d44;
        case 0x3f7d48u: goto label_3f7d48;
        case 0x3f7d4cu: goto label_3f7d4c;
        case 0x3f7d50u: goto label_3f7d50;
        case 0x3f7d54u: goto label_3f7d54;
        case 0x3f7d58u: goto label_3f7d58;
        case 0x3f7d5cu: goto label_3f7d5c;
        case 0x3f7d60u: goto label_3f7d60;
        case 0x3f7d64u: goto label_3f7d64;
        case 0x3f7d68u: goto label_3f7d68;
        case 0x3f7d6cu: goto label_3f7d6c;
        case 0x3f7d70u: goto label_3f7d70;
        case 0x3f7d74u: goto label_3f7d74;
        case 0x3f7d78u: goto label_3f7d78;
        case 0x3f7d7cu: goto label_3f7d7c;
        case 0x3f7d80u: goto label_3f7d80;
        case 0x3f7d84u: goto label_3f7d84;
        case 0x3f7d88u: goto label_3f7d88;
        case 0x3f7d8cu: goto label_3f7d8c;
        case 0x3f7d90u: goto label_3f7d90;
        case 0x3f7d94u: goto label_3f7d94;
        case 0x3f7d98u: goto label_3f7d98;
        case 0x3f7d9cu: goto label_3f7d9c;
        case 0x3f7da0u: goto label_3f7da0;
        case 0x3f7da4u: goto label_3f7da4;
        case 0x3f7da8u: goto label_3f7da8;
        case 0x3f7dacu: goto label_3f7dac;
        case 0x3f7db0u: goto label_3f7db0;
        case 0x3f7db4u: goto label_3f7db4;
        case 0x3f7db8u: goto label_3f7db8;
        case 0x3f7dbcu: goto label_3f7dbc;
        case 0x3f7dc0u: goto label_3f7dc0;
        case 0x3f7dc4u: goto label_3f7dc4;
        case 0x3f7dc8u: goto label_3f7dc8;
        case 0x3f7dccu: goto label_3f7dcc;
        case 0x3f7dd0u: goto label_3f7dd0;
        case 0x3f7dd4u: goto label_3f7dd4;
        case 0x3f7dd8u: goto label_3f7dd8;
        case 0x3f7ddcu: goto label_3f7ddc;
        case 0x3f7de0u: goto label_3f7de0;
        case 0x3f7de4u: goto label_3f7de4;
        case 0x3f7de8u: goto label_3f7de8;
        case 0x3f7decu: goto label_3f7dec;
        case 0x3f7df0u: goto label_3f7df0;
        case 0x3f7df4u: goto label_3f7df4;
        case 0x3f7df8u: goto label_3f7df8;
        case 0x3f7dfcu: goto label_3f7dfc;
        case 0x3f7e00u: goto label_3f7e00;
        case 0x3f7e04u: goto label_3f7e04;
        case 0x3f7e08u: goto label_3f7e08;
        case 0x3f7e0cu: goto label_3f7e0c;
        case 0x3f7e10u: goto label_3f7e10;
        case 0x3f7e14u: goto label_3f7e14;
        case 0x3f7e18u: goto label_3f7e18;
        case 0x3f7e1cu: goto label_3f7e1c;
        case 0x3f7e20u: goto label_3f7e20;
        case 0x3f7e24u: goto label_3f7e24;
        case 0x3f7e28u: goto label_3f7e28;
        case 0x3f7e2cu: goto label_3f7e2c;
        case 0x3f7e30u: goto label_3f7e30;
        case 0x3f7e34u: goto label_3f7e34;
        case 0x3f7e38u: goto label_3f7e38;
        case 0x3f7e3cu: goto label_3f7e3c;
        case 0x3f7e40u: goto label_3f7e40;
        case 0x3f7e44u: goto label_3f7e44;
        case 0x3f7e48u: goto label_3f7e48;
        case 0x3f7e4cu: goto label_3f7e4c;
        case 0x3f7e50u: goto label_3f7e50;
        case 0x3f7e54u: goto label_3f7e54;
        case 0x3f7e58u: goto label_3f7e58;
        case 0x3f7e5cu: goto label_3f7e5c;
        case 0x3f7e60u: goto label_3f7e60;
        case 0x3f7e64u: goto label_3f7e64;
        case 0x3f7e68u: goto label_3f7e68;
        case 0x3f7e6cu: goto label_3f7e6c;
        case 0x3f7e70u: goto label_3f7e70;
        case 0x3f7e74u: goto label_3f7e74;
        case 0x3f7e78u: goto label_3f7e78;
        case 0x3f7e7cu: goto label_3f7e7c;
        case 0x3f7e80u: goto label_3f7e80;
        case 0x3f7e84u: goto label_3f7e84;
        case 0x3f7e88u: goto label_3f7e88;
        case 0x3f7e8cu: goto label_3f7e8c;
        case 0x3f7e90u: goto label_3f7e90;
        case 0x3f7e94u: goto label_3f7e94;
        case 0x3f7e98u: goto label_3f7e98;
        case 0x3f7e9cu: goto label_3f7e9c;
        case 0x3f7ea0u: goto label_3f7ea0;
        case 0x3f7ea4u: goto label_3f7ea4;
        case 0x3f7ea8u: goto label_3f7ea8;
        case 0x3f7eacu: goto label_3f7eac;
        case 0x3f7eb0u: goto label_3f7eb0;
        case 0x3f7eb4u: goto label_3f7eb4;
        case 0x3f7eb8u: goto label_3f7eb8;
        case 0x3f7ebcu: goto label_3f7ebc;
        case 0x3f7ec0u: goto label_3f7ec0;
        case 0x3f7ec4u: goto label_3f7ec4;
        case 0x3f7ec8u: goto label_3f7ec8;
        case 0x3f7eccu: goto label_3f7ecc;
        case 0x3f7ed0u: goto label_3f7ed0;
        case 0x3f7ed4u: goto label_3f7ed4;
        case 0x3f7ed8u: goto label_3f7ed8;
        case 0x3f7edcu: goto label_3f7edc;
        case 0x3f7ee0u: goto label_3f7ee0;
        case 0x3f7ee4u: goto label_3f7ee4;
        case 0x3f7ee8u: goto label_3f7ee8;
        case 0x3f7eecu: goto label_3f7eec;
        case 0x3f7ef0u: goto label_3f7ef0;
        case 0x3f7ef4u: goto label_3f7ef4;
        case 0x3f7ef8u: goto label_3f7ef8;
        case 0x3f7efcu: goto label_3f7efc;
        case 0x3f7f00u: goto label_3f7f00;
        case 0x3f7f04u: goto label_3f7f04;
        case 0x3f7f08u: goto label_3f7f08;
        case 0x3f7f0cu: goto label_3f7f0c;
        case 0x3f7f10u: goto label_3f7f10;
        case 0x3f7f14u: goto label_3f7f14;
        case 0x3f7f18u: goto label_3f7f18;
        case 0x3f7f1cu: goto label_3f7f1c;
        case 0x3f7f20u: goto label_3f7f20;
        case 0x3f7f24u: goto label_3f7f24;
        case 0x3f7f28u: goto label_3f7f28;
        case 0x3f7f2cu: goto label_3f7f2c;
        case 0x3f7f30u: goto label_3f7f30;
        case 0x3f7f34u: goto label_3f7f34;
        case 0x3f7f38u: goto label_3f7f38;
        case 0x3f7f3cu: goto label_3f7f3c;
        case 0x3f7f40u: goto label_3f7f40;
        case 0x3f7f44u: goto label_3f7f44;
        case 0x3f7f48u: goto label_3f7f48;
        case 0x3f7f4cu: goto label_3f7f4c;
        case 0x3f7f50u: goto label_3f7f50;
        case 0x3f7f54u: goto label_3f7f54;
        case 0x3f7f58u: goto label_3f7f58;
        case 0x3f7f5cu: goto label_3f7f5c;
        case 0x3f7f60u: goto label_3f7f60;
        case 0x3f7f64u: goto label_3f7f64;
        case 0x3f7f68u: goto label_3f7f68;
        case 0x3f7f6cu: goto label_3f7f6c;
        case 0x3f7f70u: goto label_3f7f70;
        case 0x3f7f74u: goto label_3f7f74;
        case 0x3f7f78u: goto label_3f7f78;
        case 0x3f7f7cu: goto label_3f7f7c;
        case 0x3f7f80u: goto label_3f7f80;
        case 0x3f7f84u: goto label_3f7f84;
        case 0x3f7f88u: goto label_3f7f88;
        case 0x3f7f8cu: goto label_3f7f8c;
        case 0x3f7f90u: goto label_3f7f90;
        case 0x3f7f94u: goto label_3f7f94;
        case 0x3f7f98u: goto label_3f7f98;
        case 0x3f7f9cu: goto label_3f7f9c;
        case 0x3f7fa0u: goto label_3f7fa0;
        case 0x3f7fa4u: goto label_3f7fa4;
        case 0x3f7fa8u: goto label_3f7fa8;
        case 0x3f7facu: goto label_3f7fac;
        case 0x3f7fb0u: goto label_3f7fb0;
        case 0x3f7fb4u: goto label_3f7fb4;
        case 0x3f7fb8u: goto label_3f7fb8;
        case 0x3f7fbcu: goto label_3f7fbc;
        case 0x3f7fc0u: goto label_3f7fc0;
        case 0x3f7fc4u: goto label_3f7fc4;
        case 0x3f7fc8u: goto label_3f7fc8;
        case 0x3f7fccu: goto label_3f7fcc;
        case 0x3f7fd0u: goto label_3f7fd0;
        case 0x3f7fd4u: goto label_3f7fd4;
        case 0x3f7fd8u: goto label_3f7fd8;
        case 0x3f7fdcu: goto label_3f7fdc;
        case 0x3f7fe0u: goto label_3f7fe0;
        case 0x3f7fe4u: goto label_3f7fe4;
        case 0x3f7fe8u: goto label_3f7fe8;
        case 0x3f7fecu: goto label_3f7fec;
        case 0x3f7ff0u: goto label_3f7ff0;
        case 0x3f7ff4u: goto label_3f7ff4;
        case 0x3f7ff8u: goto label_3f7ff8;
        case 0x3f7ffcu: goto label_3f7ffc;
        case 0x3f8000u: goto label_3f8000;
        case 0x3f8004u: goto label_3f8004;
        case 0x3f8008u: goto label_3f8008;
        case 0x3f800cu: goto label_3f800c;
        case 0x3f8010u: goto label_3f8010;
        case 0x3f8014u: goto label_3f8014;
        case 0x3f8018u: goto label_3f8018;
        case 0x3f801cu: goto label_3f801c;
        case 0x3f8020u: goto label_3f8020;
        case 0x3f8024u: goto label_3f8024;
        case 0x3f8028u: goto label_3f8028;
        case 0x3f802cu: goto label_3f802c;
        case 0x3f8030u: goto label_3f8030;
        case 0x3f8034u: goto label_3f8034;
        case 0x3f8038u: goto label_3f8038;
        case 0x3f803cu: goto label_3f803c;
        case 0x3f8040u: goto label_3f8040;
        case 0x3f8044u: goto label_3f8044;
        case 0x3f8048u: goto label_3f8048;
        case 0x3f804cu: goto label_3f804c;
        case 0x3f8050u: goto label_3f8050;
        case 0x3f8054u: goto label_3f8054;
        case 0x3f8058u: goto label_3f8058;
        case 0x3f805cu: goto label_3f805c;
        case 0x3f8060u: goto label_3f8060;
        case 0x3f8064u: goto label_3f8064;
        case 0x3f8068u: goto label_3f8068;
        case 0x3f806cu: goto label_3f806c;
        case 0x3f8070u: goto label_3f8070;
        case 0x3f8074u: goto label_3f8074;
        case 0x3f8078u: goto label_3f8078;
        case 0x3f807cu: goto label_3f807c;
        case 0x3f8080u: goto label_3f8080;
        case 0x3f8084u: goto label_3f8084;
        case 0x3f8088u: goto label_3f8088;
        case 0x3f808cu: goto label_3f808c;
        case 0x3f8090u: goto label_3f8090;
        case 0x3f8094u: goto label_3f8094;
        case 0x3f8098u: goto label_3f8098;
        case 0x3f809cu: goto label_3f809c;
        case 0x3f80a0u: goto label_3f80a0;
        case 0x3f80a4u: goto label_3f80a4;
        case 0x3f80a8u: goto label_3f80a8;
        case 0x3f80acu: goto label_3f80ac;
        case 0x3f80b0u: goto label_3f80b0;
        case 0x3f80b4u: goto label_3f80b4;
        case 0x3f80b8u: goto label_3f80b8;
        case 0x3f80bcu: goto label_3f80bc;
        case 0x3f80c0u: goto label_3f80c0;
        case 0x3f80c4u: goto label_3f80c4;
        case 0x3f80c8u: goto label_3f80c8;
        case 0x3f80ccu: goto label_3f80cc;
        case 0x3f80d0u: goto label_3f80d0;
        case 0x3f80d4u: goto label_3f80d4;
        case 0x3f80d8u: goto label_3f80d8;
        case 0x3f80dcu: goto label_3f80dc;
        case 0x3f80e0u: goto label_3f80e0;
        case 0x3f80e4u: goto label_3f80e4;
        case 0x3f80e8u: goto label_3f80e8;
        case 0x3f80ecu: goto label_3f80ec;
        case 0x3f80f0u: goto label_3f80f0;
        case 0x3f80f4u: goto label_3f80f4;
        case 0x3f80f8u: goto label_3f80f8;
        case 0x3f80fcu: goto label_3f80fc;
        case 0x3f8100u: goto label_3f8100;
        case 0x3f8104u: goto label_3f8104;
        default: break;
    }

    ctx->pc = 0x3f7660u;

label_3f7660:
    // 0x3f7660: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f7660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3f7664:
    // 0x3f7664: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f7664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3f7668:
    // 0x3f7668: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f7668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3f766c:
    // 0x3f766c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f766cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3f7670:
    // 0x3f7670: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3f7670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3f7674:
    // 0x3f7674: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3f7674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3f7678:
    // 0x3f7678: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3f7678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3f767c:
    // 0x3f767c: 0xc0f7d10  jal         func_3DF440
label_3f7680:
    if (ctx->pc == 0x3F7680u) {
        ctx->pc = 0x3F7680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F767Cu;
        // 0x3f7680: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7684u;
        goto label_3f7684;
    }
    ctx->pc = 0x3F767Cu;
    SET_GPR_U32(ctx, 31, 0x3F7684u);
    ctx->pc = 0x3F7680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F767Cu;
    // 0x3f7680: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF440u, 0x3F767Cu, 0x3F7684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7684u;
label_3f7684:
    // 0x3f7684: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x3f7684u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_3f7688:
    // 0x3f7688: 0x1000021d  b           . + 4 + (0x21D << 2)
label_3f768c:
    if (ctx->pc == 0x3F768Cu) {
        ctx->pc = 0x3F768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7688u;
        // 0x3f768c: 0x27b30008  addiu       $s3, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7690u;
        goto label_3f7690;
    }
    ctx->pc = 0x3F7688u;
    {
        const bool branch_taken_0x3f7688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7688u;
        // 0x3f768c: 0x27b30008  addiu       $s3, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7688) {
            ctx->pc = 0x3F7F00u;
            goto label_3f7f00;
        }
    }
    ctx->pc = 0x3F7690u;
label_3f7690:
    // 0x3f7690: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f7690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3f7694:
    // 0x3f7694: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x3f7694u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7698:
    // 0x3f7698: 0xc0fd952  jal         func_3F6548
label_3f769c:
    if (ctx->pc == 0x3F769Cu) {
        ctx->pc = 0x3F769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7698u;
        // 0x3f769c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F76A0u;
        goto label_3f76a0;
    }
    ctx->pc = 0x3F7698u;
    SET_GPR_U32(ctx, 31, 0x3F76A0u);
    ctx->pc = 0x3F769Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7698u;
    // 0x3f769c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6548u, 0x3F7698u, 0x3F76A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F76A0u;
label_3f76a0:
    // 0x3f76a0: 0x8e230100  lw          $v1, 0x100($s1)
    ctx->pc = 0x3f76a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_3f76a4:
    // 0x3f76a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f76a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f76a8:
    // 0x3f76a8: 0x1462005b  bne         $v1, $v0, . + 4 + (0x5B << 2)
label_3f76ac:
    if (ctx->pc == 0x3F76ACu) {
        ctx->pc = 0x3F76ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F76A8u;
        // 0x3f76ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F76B0u;
        goto label_3f76b0;
    }
    ctx->pc = 0x3F76A8u;
    {
        const bool branch_taken_0x3f76a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F76ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F76A8u;
        // 0x3f76ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f76a8) {
            ctx->pc = 0x3F7818u;
            goto label_3f7818;
        }
    }
    ctx->pc = 0x3F76B0u;
label_3f76b0:
    // 0x3f76b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3f76b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3f76b4:
    // 0x3f76b4: 0x8e220104  lw          $v0, 0x104($s1)
    ctx->pc = 0x3f76b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
label_3f76b8:
    // 0x3f76b8: 0x54620056  bnel        $v1, $v0, . + 4 + (0x56 << 2)
label_3f76bc:
    if (ctx->pc == 0x3F76BCu) {
        ctx->pc = 0x3F76BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F76B8u;
        // 0x3f76bc: 0x8e230100  lw          $v1, 0x100($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F76C0u;
        goto label_3f76c0;
    }
    ctx->pc = 0x3F76B8u;
    {
        const bool branch_taken_0x3f76b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f76b8) {
            ctx->pc = 0x3F76BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F76B8u;
            // 0x3f76bc: 0x8e230100  lw          $v1, 0x100($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7814u;
            goto label_3f7814;
        }
    }
    ctx->pc = 0x3F76C0u;
label_3f76c0:
    // 0x3f76c0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x3f76c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3f76c4:
    // 0x3f76c4: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
label_3f76c8:
    if (ctx->pc == 0x3F76C8u) {
        ctx->pc = 0x3F76C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F76C4u;
        // 0x3f76c8: 0xae220914  sw          $v0, 0x914($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2324), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F76CCu;
        goto label_3f76cc;
    }
    ctx->pc = 0x3F76C4u;
    {
        const bool branch_taken_0x3f76c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F76C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F76C4u;
        // 0x3f76c8: 0xae220914  sw          $v0, 0x914($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2324), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f76c4) {
            ctx->pc = 0x3F7808u;
            goto label_3f7808;
        }
    }
    ctx->pc = 0x3F76CCu;
label_3f76cc:
    // 0x3f76cc: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x3f76ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f76d0:
    // 0x3f76d0: 0x26300514  addiu       $s0, $s1, 0x514
    ctx->pc = 0x3f76d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1300));
label_3f76d4:
    // 0x3f76d4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x3f76d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_3f76d8:
    // 0x3f76d8: 0xc0f808a  jal         func_3E0228
label_3f76dc:
    if (ctx->pc == 0x3F76DCu) {
        ctx->pc = 0x3F76DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F76D8u;
        // 0x3f76dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F76E0u;
        goto label_3f76e0;
    }
    ctx->pc = 0x3F76D8u;
    SET_GPR_U32(ctx, 31, 0x3F76E0u);
    ctx->pc = 0x3F76DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F76D8u;
    // 0x3f76dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3F76D8u, 0x3F76E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F76E0u;
label_3f76e0:
    // 0x3f76e0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f76e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f76e4:
    // 0x3f76e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f76e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f76e8:
    // 0x3f76e8: 0xc0f7284  jal         func_3DCA10
label_3f76ec:
    if (ctx->pc == 0x3F76ECu) {
        ctx->pc = 0x3F76ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F76E8u;
        // 0x3f76ec: 0x24a51d90  addiu       $a1, $a1, 0x1D90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F76F0u;
        goto label_3f76f0;
    }
    ctx->pc = 0x3F76E8u;
    SET_GPR_U32(ctx, 31, 0x3F76F0u);
    ctx->pc = 0x3F76ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F76E8u;
    // 0x3f76ec: 0x24a51d90  addiu       $a1, $a1, 0x1D90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F76E8u, 0x3F76F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F76F0u;
label_3f76f0:
    // 0x3f76f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f76f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f76f4:
    // 0x3f76f4: 0xc0f73f0  jal         func_3DCFC0
label_3f76f8:
    if (ctx->pc == 0x3F76F8u) {
        ctx->pc = 0x3F76F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F76F4u;
        // 0x3f76f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F76FCu;
        goto label_3f76fc;
    }
    ctx->pc = 0x3F76F4u;
    SET_GPR_U32(ctx, 31, 0x3F76FCu);
    ctx->pc = 0x3F76F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F76F4u;
    // 0x3f76f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F76F4u, 0x3F76FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F76FCu;
label_3f76fc:
    // 0x3f76fc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f76fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7700:
    // 0x3f7700: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f7700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f7704:
    // 0x3f7704: 0x24a51d98  addiu       $a1, $a1, 0x1D98
    ctx->pc = 0x3f7704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7576));
label_3f7708:
    // 0x3f7708: 0xc0f7284  jal         func_3DCA10
label_3f770c:
    if (ctx->pc == 0x3F770Cu) {
        ctx->pc = 0x3F770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7708u;
        // 0x3f770c: 0xae220920  sw          $v0, 0x920($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7710u;
        goto label_3f7710;
    }
    ctx->pc = 0x3F7708u;
    SET_GPR_U32(ctx, 31, 0x3F7710u);
    ctx->pc = 0x3F770Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7708u;
    // 0x3f770c: 0xae220920  sw          $v0, 0x920($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2336), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7708u, 0x3F7710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7710u;
label_3f7710:
    // 0x3f7710: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f7710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7714:
    // 0x3f7714: 0xc0f73f0  jal         func_3DCFC0
label_3f7718:
    if (ctx->pc == 0x3F7718u) {
        ctx->pc = 0x3F7718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7714u;
        // 0x3f7718: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F771Cu;
        goto label_3f771c;
    }
    ctx->pc = 0x3F7714u;
    SET_GPR_U32(ctx, 31, 0x3F771Cu);
    ctx->pc = 0x3F7718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7714u;
    // 0x3f7718: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7714u, 0x3F771Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F771Cu;
label_3f771c:
    // 0x3f771c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f771cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7720:
    // 0x3f7720: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f7720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f7724:
    // 0x3f7724: 0x24a51da0  addiu       $a1, $a1, 0x1DA0
    ctx->pc = 0x3f7724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7584));
label_3f7728:
    // 0x3f7728: 0xc0f7284  jal         func_3DCA10
label_3f772c:
    if (ctx->pc == 0x3F772Cu) {
        ctx->pc = 0x3F772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7728u;
        // 0x3f772c: 0xae220924  sw          $v0, 0x924($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7730u;
        goto label_3f7730;
    }
    ctx->pc = 0x3F7728u;
    SET_GPR_U32(ctx, 31, 0x3F7730u);
    ctx->pc = 0x3F772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7728u;
    // 0x3f772c: 0xae220924  sw          $v0, 0x924($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2340), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7728u, 0x3F7730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7730u;
label_3f7730:
    // 0x3f7730: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f7730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7734:
    // 0x3f7734: 0xc0f73f0  jal         func_3DCFC0
label_3f7738:
    if (ctx->pc == 0x3F7738u) {
        ctx->pc = 0x3F7738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7734u;
        // 0x3f7738: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F773Cu;
        goto label_3f773c;
    }
    ctx->pc = 0x3F7734u;
    SET_GPR_U32(ctx, 31, 0x3F773Cu);
    ctx->pc = 0x3F7738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7734u;
    // 0x3f7738: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7734u, 0x3F773Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F773Cu;
label_3f773c:
    // 0x3f773c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f773cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7740:
    // 0x3f7740: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f7740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f7744:
    // 0x3f7744: 0x24a51da8  addiu       $a1, $a1, 0x1DA8
    ctx->pc = 0x3f7744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7592));
label_3f7748:
    // 0x3f7748: 0xc0f7284  jal         func_3DCA10
label_3f774c:
    if (ctx->pc == 0x3F774Cu) {
        ctx->pc = 0x3F774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7748u;
        // 0x3f774c: 0xae220928  sw          $v0, 0x928($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2344), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7750u;
        goto label_3f7750;
    }
    ctx->pc = 0x3F7748u;
    SET_GPR_U32(ctx, 31, 0x3F7750u);
    ctx->pc = 0x3F774Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7748u;
    // 0x3f774c: 0xae220928  sw          $v0, 0x928($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2344), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7748u, 0x3F7750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7750u;
label_3f7750:
    // 0x3f7750: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f7750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7754:
    // 0x3f7754: 0xc0f73f0  jal         func_3DCFC0
label_3f7758:
    if (ctx->pc == 0x3F7758u) {
        ctx->pc = 0x3F7758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7754u;
        // 0x3f7758: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F775Cu;
        goto label_3f775c;
    }
    ctx->pc = 0x3F7754u;
    SET_GPR_U32(ctx, 31, 0x3F775Cu);
    ctx->pc = 0x3F7758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7754u;
    // 0x3f7758: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7754u, 0x3F775Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F775Cu;
label_3f775c:
    // 0x3f775c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f775cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7760:
    // 0x3f7760: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f7760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f7764:
    // 0x3f7764: 0x24a51db0  addiu       $a1, $a1, 0x1DB0
    ctx->pc = 0x3f7764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7600));
label_3f7768:
    // 0x3f7768: 0xc0f7284  jal         func_3DCA10
label_3f776c:
    if (ctx->pc == 0x3F776Cu) {
        ctx->pc = 0x3F776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7768u;
        // 0x3f776c: 0xae22092c  sw          $v0, 0x92C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2348), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7770u;
        goto label_3f7770;
    }
    ctx->pc = 0x3F7768u;
    SET_GPR_U32(ctx, 31, 0x3F7770u);
    ctx->pc = 0x3F776Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7768u;
    // 0x3f776c: 0xae22092c  sw          $v0, 0x92C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2348), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7768u, 0x3F7770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7770u;
label_3f7770:
    // 0x3f7770: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f7770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f7774:
    // 0x3f7774: 0xc0f73f0  jal         func_3DCFC0
label_3f7778:
    if (ctx->pc == 0x3F7778u) {
        ctx->pc = 0x3F7778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7774u;
        // 0x3f7778: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F777Cu;
        goto label_3f777c;
    }
    ctx->pc = 0x3F7774u;
    SET_GPR_U32(ctx, 31, 0x3F777Cu);
    ctx->pc = 0x3F7778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7774u;
    // 0x3f7778: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7774u, 0x3F777Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F777Cu;
label_3f777c:
    // 0x3f777c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3f777cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f7780:
    // 0x3f7780: 0x8e220920  lw          $v0, 0x920($s1)
    ctx->pc = 0x3f7780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
label_3f7784:
    // 0x3f7784: 0xae260930  sw          $a2, 0x930($s1)
    ctx->pc = 0x3f7784u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2352), GPR_U32(ctx, 6));
label_3f7788:
    // 0x3f7788: 0x1840001f  blez        $v0, . + 4 + (0x1F << 2)
label_3f778c:
    if (ctx->pc == 0x3F778Cu) {
        ctx->pc = 0x3F778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7788u;
        // 0x3f778c: 0xae22091c  sw          $v0, 0x91C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2332), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7790u;
        goto label_3f7790;
    }
    ctx->pc = 0x3F7788u;
    {
        const bool branch_taken_0x3f7788 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3F778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7788u;
        // 0x3f778c: 0xae22091c  sw          $v0, 0x91C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2332), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7788) {
            ctx->pc = 0x3F7808u;
            goto label_3f7808;
        }
    }
    ctx->pc = 0x3F7790u;
label_3f7790:
    // 0x3f7790: 0x8e280928  lw          $t0, 0x928($s1)
    ctx->pc = 0x3f7790u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2344)));
label_3f7794:
    // 0x3f7794: 0x24030114  addiu       $v1, $zero, 0x114
    ctx->pc = 0x3f7794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
label_3f7798:
    // 0x3f7798: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x3f7798u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3f779c:
    // 0x3f779c: 0x8e27092c  lw          $a3, 0x92C($s1)
    ctx->pc = 0x3f779cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2348)));
label_3f77a0:
    // 0x3f77a0: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x3f77a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_3f77a4:
    // 0x3f77a4: 0x8e250924  lw          $a1, 0x924($s1)
    ctx->pc = 0x3f77a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2340)));
label_3f77a8:
    // 0x3f77a8: 0x1044018  mult        $t0, $t0, $a0
    ctx->pc = 0x3f77a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_3f77ac:
    // 0x3f77ac: 0x2402010c  addiu       $v0, $zero, 0x10C
    ctx->pc = 0x3f77acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
label_3f77b0:
    // 0x3f77b0: 0xe23818  mult        $a3, $a3, $v0
    ctx->pc = 0x3f77b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_3f77b4:
    // 0x3f77b4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x3f77b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3f77b8:
    // 0x3f77b8: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x3f77b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_3f77bc:
    // 0x3f77bc: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x3f77bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
label_3f77c0:
    // 0x3f77c0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x3f77c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_3f77c4:
    // 0x3f77c4: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3f77c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3f77c8:
    // 0x3f77c8: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x3f77c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_3f77cc:
    // 0x3f77cc: 0x3c05746f  lui         $a1, 0x746F
    ctx->pc = 0x3f77ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29807 << 16));
label_3f77d0:
    // 0x3f77d0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x3f77d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_3f77d4:
    // 0x3f77d4: 0x34a57572  ori         $a1, $a1, 0x7572
    ctx->pc = 0x3f77d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30066);
label_3f77d8:
    // 0x3f77d8: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x3f77d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3f77dc:
    // 0x3f77dc: 0xc115b48  jal         func_456D20
label_3f77e0:
    if (ctx->pc == 0x3F77E0u) {
        ctx->pc = 0x3F77E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F77DCu;
        // 0x3f77e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F77E4u;
        goto label_3f77e4;
    }
    ctx->pc = 0x3F77DCu;
    SET_GPR_U32(ctx, 31, 0x3F77E4u);
    ctx->pc = 0x3F77E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F77DCu;
    // 0x3f77e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F77DCu, 0x3F77E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F77E4u;
label_3f77e4:
    // 0x3f77e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3f77e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f77e8:
    // 0x3f77e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f77e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f77ec:
    // 0x3f77ec: 0xae220918  sw          $v0, 0x918($s1)
    ctx->pc = 0x3f77ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2328), GPR_U32(ctx, 2));
label_3f77f0:
    // 0x3f77f0: 0xc1eb53a  jal         func_7AD4E8
label_3f77f4:
    if (ctx->pc == 0x3F77F4u) {
        ctx->pc = 0x3F77F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F77F0u;
        // 0x3f77f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F77F8u;
        goto label_3f77f8;
    }
    ctx->pc = 0x3F77F0u;
    SET_GPR_U32(ctx, 31, 0x3F77F8u);
    ctx->pc = 0x3F77F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F77F0u;
    // 0x3f77f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F77F0u, 0x3F77F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F77F8u;
label_3f77f8:
    // 0x3f77f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3f77f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3f77fc:
    // 0x3f77fc: 0xae200934  sw          $zero, 0x934($s1)
    ctx->pc = 0x3f77fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2356), GPR_U32(ctx, 0));
label_3f7800:
    // 0x3f7800: 0x10000003  b           . + 4 + (0x3 << 2)
label_3f7804:
    if (ctx->pc == 0x3F7804u) {
        ctx->pc = 0x3F7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7800u;
        // 0x3f7804: 0xae230100  sw          $v1, 0x100($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7808u;
        goto label_3f7808;
    }
    ctx->pc = 0x3F7800u;
    {
        const bool branch_taken_0x3f7800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7800u;
        // 0x3f7804: 0xae230100  sw          $v1, 0x100($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7800) {
            ctx->pc = 0x3F7810u;
            goto label_3f7810;
        }
    }
    ctx->pc = 0x3F7808u;
label_3f7808:
    // 0x3f7808: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3f7808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3f780c:
    // 0x3f780c: 0xae220100  sw          $v0, 0x100($s1)
    ctx->pc = 0x3f780cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 2));
label_3f7810:
    // 0x3f7810: 0x8e230100  lw          $v1, 0x100($s1)
    ctx->pc = 0x3f7810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_3f7814:
    // 0x3f7814: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3f7814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3f7818:
    // 0x3f7818: 0x546200e2  bnel        $v1, $v0, . + 4 + (0xE2 << 2)
label_3f781c:
    if (ctx->pc == 0x3F781Cu) {
        ctx->pc = 0x3F781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7818u;
        // 0x3f781c: 0x8e220940  lw          $v0, 0x940($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7820u;
        goto label_3f7820;
    }
    ctx->pc = 0x3F7818u;
    {
        const bool branch_taken_0x3f7818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f7818) {
            ctx->pc = 0x3F781Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7818u;
            // 0x3f781c: 0x8e220940  lw          $v0, 0x940($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7BA4u;
            goto label_3f7ba4;
        }
    }
    ctx->pc = 0x3F7820u;
label_3f7820:
    // 0x3f7820: 0x3c022a72  lui         $v0, 0x2A72
    ctx->pc = 0x3f7820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10866 << 16));
label_3f7824:
    // 0x3f7824: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3f7824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3f7828:
    // 0x3f7828: 0x34426e64  ori         $v0, $v0, 0x6E64
    ctx->pc = 0x3f7828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28260);
label_3f782c:
    // 0x3f782c: 0x1062008a  beq         $v1, $v0, . + 4 + (0x8A << 2)
label_3f7830:
    if (ctx->pc == 0x3F7830u) {
        ctx->pc = 0x3F7830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F782Cu;
        // 0x3f7830: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7834u;
        goto label_3f7834;
    }
    ctx->pc = 0x3F782Cu;
    {
        const bool branch_taken_0x3f782c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F7830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F782Cu;
        // 0x3f7830: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f782c) {
            ctx->pc = 0x3F7A58u;
            goto label_3f7a58;
        }
    }
    ctx->pc = 0x3F7834u;
label_3f7834:
    // 0x3f7834: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_3f7838:
    if (ctx->pc == 0x3F7838u) {
        ctx->pc = 0x3F7838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7834u;
        // 0x3f7838: 0x3c022a74  lui         $v0, 0x2A74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10868 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F783Cu;
        goto label_3f783c;
    }
    ctx->pc = 0x3F7834u;
    {
        const bool branch_taken_0x3f7834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F7838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7834u;
        // 0x3f7838: 0x3c022a74  lui         $v0, 0x2A74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10868 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7834) {
            ctx->pc = 0x3F7860u;
            goto label_3f7860;
        }
    }
    ctx->pc = 0x3F783Cu;
label_3f783c:
    // 0x3f783c: 0x3c022a67  lui         $v0, 0x2A67
    ctx->pc = 0x3f783cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10855 << 16));
label_3f7840:
    // 0x3f7840: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x3f7840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_3f7844:
    // 0x3f7844: 0x10620069  beq         $v1, $v0, . + 4 + (0x69 << 2)
label_3f7848:
    if (ctx->pc == 0x3F7848u) {
        ctx->pc = 0x3F7848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7844u;
        // 0x3f7848: 0x3c022a6e  lui         $v0, 0x2A6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10862 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F784Cu;
        goto label_3f784c;
    }
    ctx->pc = 0x3F7844u;
    {
        const bool branch_taken_0x3f7844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F7848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7844u;
        // 0x3f7848: 0x3c022a6e  lui         $v0, 0x2A6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10862 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7844) {
            ctx->pc = 0x3F79ECu;
            goto label_3f79ec;
        }
    }
    ctx->pc = 0x3F784Cu;
label_3f784c:
    // 0x3f784c: 0x34426577  ori         $v0, $v0, 0x6577
    ctx->pc = 0x3f784cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25975);
label_3f7850:
    // 0x3f7850: 0x106200a0  beq         $v1, $v0, . + 4 + (0xA0 << 2)
label_3f7854:
    if (ctx->pc == 0x3F7854u) {
        ctx->pc = 0x3F7854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7850u;
        // 0x3f7854: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7858u;
        goto label_3f7858;
    }
    ctx->pc = 0x3F7850u;
    {
        const bool branch_taken_0x3f7850 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F7854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7850u;
        // 0x3f7854: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7850) {
            ctx->pc = 0x3F7AD4u;
            goto label_3f7ad4;
        }
    }
    ctx->pc = 0x3F7858u;
label_3f7858:
    // 0x3f7858: 0x100000c0  b           . + 4 + (0xC0 << 2)
label_3f785c:
    if (ctx->pc == 0x3F785Cu) {
        ctx->pc = 0x3F785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7858u;
        // 0x3f785c: 0x8e220920  lw          $v0, 0x920($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7860u;
        goto label_3f7860;
    }
    ctx->pc = 0x3F7858u;
    {
        const bool branch_taken_0x3f7858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7858u;
        // 0x3f785c: 0x8e220920  lw          $v0, 0x920($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7858) {
            ctx->pc = 0x3F7B5Cu;
            goto label_3f7b5c;
        }
    }
    ctx->pc = 0x3F7860u;
label_3f7860:
    // 0x3f7860: 0x3442726e  ori         $v0, $v0, 0x726E
    ctx->pc = 0x3f7860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29294);
label_3f7864:
    // 0x3f7864: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_3f7868:
    if (ctx->pc == 0x3F7868u) {
        ctx->pc = 0x3F7868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7864u;
        // 0x3f7868: 0x3c022a75  lui         $v0, 0x2A75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10869 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F786Cu;
        goto label_3f786c;
    }
    ctx->pc = 0x3F7864u;
    {
        const bool branch_taken_0x3f7864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F7868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7864u;
        // 0x3f7868: 0x3c022a75  lui         $v0, 0x2A75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10869 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7864) {
            ctx->pc = 0x3F7880u;
            goto label_3f7880;
        }
    }
    ctx->pc = 0x3F786Cu;
label_3f786c:
    // 0x3f786c: 0x34427372  ori         $v0, $v0, 0x7372
    ctx->pc = 0x3f786cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29554);
label_3f7870:
    // 0x3f7870: 0x10620047  beq         $v1, $v0, . + 4 + (0x47 << 2)
label_3f7874:
    if (ctx->pc == 0x3F7874u) {
        ctx->pc = 0x3F7874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7870u;
        // 0x3f7874: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7878u;
        goto label_3f7878;
    }
    ctx->pc = 0x3F7870u;
    {
        const bool branch_taken_0x3f7870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F7874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7870u;
        // 0x3f7874: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7870) {
            ctx->pc = 0x3F7990u;
            goto label_3f7990;
        }
    }
    ctx->pc = 0x3F7878u;
label_3f7878:
    // 0x3f7878: 0x100000b8  b           . + 4 + (0xB8 << 2)
label_3f787c:
    if (ctx->pc == 0x3F787Cu) {
        ctx->pc = 0x3F787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7878u;
        // 0x3f787c: 0x8e220920  lw          $v0, 0x920($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7880u;
        goto label_3f7880;
    }
    ctx->pc = 0x3F7878u;
    {
        const bool branch_taken_0x3f7878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7878u;
        // 0x3f787c: 0x8e220920  lw          $v0, 0x920($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7878) {
            ctx->pc = 0x3F7B5Cu;
            goto label_3f7b5c;
        }
    }
    ctx->pc = 0x3F7880u;
label_3f7880:
    // 0x3f7880: 0x8e270934  lw          $a3, 0x934($s1)
    ctx->pc = 0x3f7880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2356)));
label_3f7884:
    // 0x3f7884: 0x54e00003  bnel        $a3, $zero, . + 4 + (0x3 << 2)
label_3f7888:
    if (ctx->pc == 0x3F7888u) {
        ctx->pc = 0x3F7888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7884u;
        // 0x3f7888: 0x8ce40008  lw          $a0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F788Cu;
        goto label_3f788c;
    }
    ctx->pc = 0x3F7884u;
    {
        const bool branch_taken_0x3f7884 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f7884) {
            ctx->pc = 0x3F7888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7884u;
            // 0x3f7888: 0x8ce40008  lw          $a0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7894u;
            goto label_3f7894;
        }
    }
    ctx->pc = 0x3F788Cu;
label_3f788c:
    // 0x3f788c: 0x10000010  b           . + 4 + (0x10 << 2)
label_3f7890:
    if (ctx->pc == 0x3F7890u) {
        ctx->pc = 0x3F7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F788Cu;
        // 0x3f7890: 0x8e220918  lw          $v0, 0x918($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7894u;
        goto label_3f7894;
    }
    ctx->pc = 0x3F788Cu;
    {
        const bool branch_taken_0x3f788c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F788Cu;
        // 0x3f7890: 0x8e220918  lw          $v0, 0x918($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f788c) {
            ctx->pc = 0x3F78D0u;
            goto label_3f78d0;
        }
    }
    ctx->pc = 0x3F7894u;
label_3f7894:
    // 0x3f7894: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x3f7894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_3f7898:
    // 0x3f7898: 0x8ce60010  lw          $a2, 0x10($a3)
    ctx->pc = 0x3f7898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_3f789c:
    // 0x3f789c: 0x2403010c  addiu       $v1, $zero, 0x10C
    ctx->pc = 0x3f789cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
label_3f78a0:
    // 0x3f78a0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x3f78a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_3f78a4:
    // 0x3f78a4: 0x8ce5000c  lw          $a1, 0xC($a3)
    ctx->pc = 0x3f78a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_3f78a8:
    // 0x3f78a8: 0xc33018  mult        $a2, $a2, $v1
    ctx->pc = 0x3f78a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_3f78ac:
    // 0x3f78ac: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x3f78acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3f78b0:
    // 0x3f78b0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x3f78b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3f78b4:
    // 0x3f78b4: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x3f78b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_3f78b8:
    // 0x3f78b8: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x3f78b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_3f78bc:
    // 0x3f78bc: 0x24840114  addiu       $a0, $a0, 0x114
    ctx->pc = 0x3f78bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 276));
label_3f78c0:
    // 0x3f78c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3f78c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3f78c4:
    // 0x3f78c4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x3f78c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_3f78c8:
    // 0x3f78c8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x3f78c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_3f78cc:
    // 0x3f78cc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x3f78ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_3f78d0:
    // 0x3f78d0: 0xae220934  sw          $v0, 0x934($s1)
    ctx->pc = 0x3f78d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2356), GPR_U32(ctx, 2));
label_3f78d4:
    // 0x3f78d4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3f78d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3f78d8:
    // 0x3f78d8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f78d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f78dc:
    // 0x3f78dc: 0x8e220934  lw          $v0, 0x934($s1)
    ctx->pc = 0x3f78dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2356)));
label_3f78e0:
    // 0x3f78e0: 0x24a51db8  addiu       $a1, $a1, 0x1DB8
    ctx->pc = 0x3f78e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7608));
label_3f78e4:
    // 0x3f78e4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x3f78e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_3f78e8:
    // 0x3f78e8: 0xc0f7284  jal         func_3DCA10
label_3f78ec:
    if (ctx->pc == 0x3F78ECu) {
        ctx->pc = 0x3F78ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F78E8u;
        // 0x3f78ec: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F78F0u;
        goto label_3f78f0;
    }
    ctx->pc = 0x3F78E8u;
    SET_GPR_U32(ctx, 31, 0x3F78F0u);
    ctx->pc = 0x3F78ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F78E8u;
    // 0x3f78ec: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F78E8u, 0x3F78F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F78F0u;
label_3f78f0:
    // 0x3f78f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f78f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f78f4:
    // 0x3f78f4: 0xc0f73f0  jal         func_3DCFC0
label_3f78f8:
    if (ctx->pc == 0x3F78F8u) {
        ctx->pc = 0x3F78F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F78F4u;
        // 0x3f78f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F78FCu;
        goto label_3f78fc;
    }
    ctx->pc = 0x3F78F4u;
    SET_GPR_U32(ctx, 31, 0x3F78FCu);
    ctx->pc = 0x3F78F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F78F4u;
    // 0x3f78f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F78F4u, 0x3F78FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F78FCu;
label_3f78fc:
    // 0x3f78fc: 0x8e230934  lw          $v1, 0x934($s1)
    ctx->pc = 0x3f78fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2356)));
label_3f7900:
    // 0x3f7900: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f7900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7904:
    // 0x3f7904: 0x24a51dc0  addiu       $a1, $a1, 0x1DC0
    ctx->pc = 0x3f7904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7616));
label_3f7908:
    // 0x3f7908: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x3f7908u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_3f790c:
    // 0x3f790c: 0xc0f7284  jal         func_3DCA10
label_3f7910:
    if (ctx->pc == 0x3F7910u) {
        ctx->pc = 0x3F7910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F790Cu;
        // 0x3f7910: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7914u;
        goto label_3f7914;
    }
    ctx->pc = 0x3F790Cu;
    SET_GPR_U32(ctx, 31, 0x3F7914u);
    ctx->pc = 0x3F7910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F790Cu;
    // 0x3f7910: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F790Cu, 0x3F7914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7914u;
label_3f7914:
    // 0x3f7914: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f7914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7918:
    // 0x3f7918: 0xc0f73f0  jal         func_3DCFC0
label_3f791c:
    if (ctx->pc == 0x3F791Cu) {
        ctx->pc = 0x3F791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7918u;
        // 0x3f791c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7920u;
        goto label_3f7920;
    }
    ctx->pc = 0x3F7918u;
    SET_GPR_U32(ctx, 31, 0x3F7920u);
    ctx->pc = 0x3F791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7918u;
    // 0x3f791c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7918u, 0x3F7920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7920u;
label_3f7920:
    // 0x3f7920: 0x8e230934  lw          $v1, 0x934($s1)
    ctx->pc = 0x3f7920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2356)));
label_3f7924:
    // 0x3f7924: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f7924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7928:
    // 0x3f7928: 0x24a51dc8  addiu       $a1, $a1, 0x1DC8
    ctx->pc = 0x3f7928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7624));
label_3f792c:
    // 0x3f792c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x3f792cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_3f7930:
    // 0x3f7930: 0xc0f7284  jal         func_3DCA10
label_3f7934:
    if (ctx->pc == 0x3F7934u) {
        ctx->pc = 0x3F7934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7930u;
        // 0x3f7934: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7938u;
        goto label_3f7938;
    }
    ctx->pc = 0x3F7930u;
    SET_GPR_U32(ctx, 31, 0x3F7938u);
    ctx->pc = 0x3F7934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7930u;
    // 0x3f7934: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7930u, 0x3F7938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7938u;
label_3f7938:
    // 0x3f7938: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f7938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f793c:
    // 0x3f793c: 0xc0f73f0  jal         func_3DCFC0
label_3f7940:
    if (ctx->pc == 0x3F7940u) {
        ctx->pc = 0x3F7940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F793Cu;
        // 0x3f7940: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7944u;
        goto label_3f7944;
    }
    ctx->pc = 0x3F793Cu;
    SET_GPR_U32(ctx, 31, 0x3F7944u);
    ctx->pc = 0x3F7940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F793Cu;
    // 0x3f7940: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F793Cu, 0x3F7944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7944u;
label_3f7944:
    // 0x3f7944: 0x8e230934  lw          $v1, 0x934($s1)
    ctx->pc = 0x3f7944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2356)));
label_3f7948:
    // 0x3f7948: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f7948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f794c:
    // 0x3f794c: 0x24a51dd0  addiu       $a1, $a1, 0x1DD0
    ctx->pc = 0x3f794cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7632));
label_3f7950:
    // 0x3f7950: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x3f7950u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_3f7954:
    // 0x3f7954: 0xc0f7284  jal         func_3DCA10
label_3f7958:
    if (ctx->pc == 0x3F7958u) {
        ctx->pc = 0x3F7958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7954u;
        // 0x3f7958: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F795Cu;
        goto label_3f795c;
    }
    ctx->pc = 0x3F7954u;
    SET_GPR_U32(ctx, 31, 0x3F795Cu);
    ctx->pc = 0x3F7958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7954u;
    // 0x3f7958: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7954u, 0x3F795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F795Cu;
label_3f795c:
    // 0x3f795c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f795cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7960:
    // 0x3f7960: 0xc0f73f0  jal         func_3DCFC0
label_3f7964:
    if (ctx->pc == 0x3F7964u) {
        ctx->pc = 0x3F7964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7960u;
        // 0x3f7964: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7968u;
        goto label_3f7968;
    }
    ctx->pc = 0x3F7960u;
    SET_GPR_U32(ctx, 31, 0x3F7968u);
    ctx->pc = 0x3F7964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7960u;
    // 0x3f7964: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7960u, 0x3F7968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7968u;
label_3f7968:
    // 0x3f7968: 0x8e230934  lw          $v1, 0x934($s1)
    ctx->pc = 0x3f7968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2356)));
label_3f796c:
    // 0x3f796c: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x3f796cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_3f7970:
    // 0x3f7970: 0x8e250934  lw          $a1, 0x934($s1)
    ctx->pc = 0x3f7970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2356)));
label_3f7974:
    // 0x3f7974: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7978:
    // 0x3f7978: 0xc101dd8  jal         func_407760
label_3f797c:
    if (ctx->pc == 0x3F797Cu) {
        ctx->pc = 0x3F797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7978u;
        // 0x3f797c: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7980u;
        goto label_3f7980;
    }
    ctx->pc = 0x3F7978u;
    SET_GPR_U32(ctx, 31, 0x3F7980u);
    ctx->pc = 0x3F797Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7978u;
    // 0x3f797c: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407760u, 0x3F7978u, 0x3F7980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7980u;
label_3f7980:
    // 0x3f7980: 0x8e220920  lw          $v0, 0x920($s1)
    ctx->pc = 0x3f7980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
label_3f7984:
    // 0x3f7984: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3f7984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3f7988:
    // 0x3f7988: 0x10000073  b           . + 4 + (0x73 << 2)
label_3f798c:
    if (ctx->pc == 0x3F798Cu) {
        ctx->pc = 0x3F798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7988u;
        // 0x3f798c: 0xae220920  sw          $v0, 0x920($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7990u;
        goto label_3f7990;
    }
    ctx->pc = 0x3F7988u;
    {
        const bool branch_taken_0x3f7988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7988u;
        // 0x3f798c: 0xae220920  sw          $v0, 0x920($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7988) {
            ctx->pc = 0x3F7B58u;
            goto label_3f7b58;
        }
    }
    ctx->pc = 0x3F7990u;
label_3f7990:
    // 0x3f7990: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f7990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7994:
    // 0x3f7994: 0xc0f7284  jal         func_3DCA10
label_3f7998:
    if (ctx->pc == 0x3F7998u) {
        ctx->pc = 0x3F7998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7994u;
        // 0x3f7998: 0x24a51dd8  addiu       $a1, $a1, 0x1DD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F799Cu;
        goto label_3f799c;
    }
    ctx->pc = 0x3F7994u;
    SET_GPR_U32(ctx, 31, 0x3F799Cu);
    ctx->pc = 0x3F7998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7994u;
    // 0x3f7998: 0x24a51dd8  addiu       $a1, $a1, 0x1DD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7994u, 0x3F799Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F799Cu;
label_3f799c:
    // 0x3f799c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f799cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f79a0:
    // 0x3f79a0: 0xc0f73f0  jal         func_3DCFC0
label_3f79a4:
    if (ctx->pc == 0x3F79A4u) {
        ctx->pc = 0x3F79A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F79A0u;
        // 0x3f79a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F79A8u;
        goto label_3f79a8;
    }
    ctx->pc = 0x3F79A0u;
    SET_GPR_U32(ctx, 31, 0x3F79A8u);
    ctx->pc = 0x3F79A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F79A0u;
    // 0x3f79a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F79A0u, 0x3F79A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F79A8u;
label_3f79a8:
    // 0x3f79a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f79a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f79ac:
    // 0x3f79ac: 0x482006b  bltzl       $a0, . + 4 + (0x6B << 2)
label_3f79b0:
    if (ctx->pc == 0x3F79B0u) {
        ctx->pc = 0x3F79B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F79ACu;
        // 0x3f79b0: 0x8e220920  lw          $v0, 0x920($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F79B4u;
        goto label_3f79b4;
    }
    ctx->pc = 0x3F79ACu;
    {
        const bool branch_taken_0x3f79ac = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x3f79ac) {
            ctx->pc = 0x3F79B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F79ACu;
            // 0x3f79b0: 0x8e220920  lw          $v0, 0x920($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7B5Cu;
            goto label_3f7b5c;
        }
    }
    ctx->pc = 0x3F79B4u;
label_3f79b4:
    // 0x3f79b4: 0x8e230934  lw          $v1, 0x934($s1)
    ctx->pc = 0x3f79b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2356)));
label_3f79b8:
    // 0x3f79b8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3f79b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3f79bc:
    // 0x3f79bc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3f79bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3f79c0:
    // 0x3f79c0: 0x50400066  beql        $v0, $zero, . + 4 + (0x66 << 2)
label_3f79c4:
    if (ctx->pc == 0x3F79C4u) {
        ctx->pc = 0x3F79C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F79C0u;
        // 0x3f79c4: 0x8e220920  lw          $v0, 0x920($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F79C8u;
        goto label_3f79c8;
    }
    ctx->pc = 0x3F79C0u;
    {
        const bool branch_taken_0x3f79c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f79c0) {
            ctx->pc = 0x3F79C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F79C0u;
            // 0x3f79c4: 0x8e220920  lw          $v0, 0x920($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7B5Cu;
            goto label_3f7b5c;
        }
    }
    ctx->pc = 0x3F79C8u;
label_3f79c8:
    // 0x3f79c8: 0x42980  sll         $a1, $a0, 6
    ctx->pc = 0x3f79c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
label_3f79cc:
    // 0x3f79cc: 0x24a50114  addiu       $a1, $a1, 0x114
    ctx->pc = 0x3f79ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 276));
label_3f79d0:
    // 0x3f79d0: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f79d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f79d4:
    // 0x3f79d4: 0xc101e9c  jal         func_407A70
label_3f79d8:
    if (ctx->pc == 0x3F79D8u) {
        ctx->pc = 0x3F79D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F79D4u;
        // 0x3f79d8: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F79DCu;
        goto label_3f79dc;
    }
    ctx->pc = 0x3F79D4u;
    SET_GPR_U32(ctx, 31, 0x3F79DCu);
    ctx->pc = 0x3F79D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F79D4u;
    // 0x3f79d8: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407A70u, 0x3F79D4u, 0x3F79DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F79DCu;
label_3f79dc:
    // 0x3f79dc: 0x8e220924  lw          $v0, 0x924($s1)
    ctx->pc = 0x3f79dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2340)));
label_3f79e0:
    // 0x3f79e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3f79e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3f79e4:
    // 0x3f79e4: 0x1000005c  b           . + 4 + (0x5C << 2)
label_3f79e8:
    if (ctx->pc == 0x3F79E8u) {
        ctx->pc = 0x3F79E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F79E4u;
        // 0x3f79e8: 0xae220924  sw          $v0, 0x924($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F79ECu;
        goto label_3f79ec;
    }
    ctx->pc = 0x3F79E4u;
    {
        const bool branch_taken_0x3f79e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F79E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F79E4u;
        // 0x3f79e8: 0xae220924  sw          $v0, 0x924($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f79e4) {
            ctx->pc = 0x3F7B58u;
            goto label_3f7b58;
        }
    }
    ctx->pc = 0x3F79ECu;
label_3f79ec:
    // 0x3f79ec: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f79ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f79f0:
    // 0x3f79f0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f79f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f79f4:
    // 0x3f79f4: 0xc0f7284  jal         func_3DCA10
label_3f79f8:
    if (ctx->pc == 0x3F79F8u) {
        ctx->pc = 0x3F79F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F79F4u;
        // 0x3f79f8: 0x24a51dd8  addiu       $a1, $a1, 0x1DD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F79FCu;
        goto label_3f79fc;
    }
    ctx->pc = 0x3F79F4u;
    SET_GPR_U32(ctx, 31, 0x3F79FCu);
    ctx->pc = 0x3F79F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F79F4u;
    // 0x3f79f8: 0x24a51dd8  addiu       $a1, $a1, 0x1DD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F79F4u, 0x3F79FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F79FCu;
label_3f79fc:
    // 0x3f79fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f79fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f7a00:
    // 0x3f7a00: 0xc0f73f0  jal         func_3DCFC0
label_3f7a04:
    if (ctx->pc == 0x3F7A04u) {
        ctx->pc = 0x3F7A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7A00u;
        // 0x3f7a04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7A08u;
        goto label_3f7a08;
    }
    ctx->pc = 0x3F7A00u;
    SET_GPR_U32(ctx, 31, 0x3F7A08u);
    ctx->pc = 0x3F7A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7A00u;
    // 0x3f7a04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7A00u, 0x3F7A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7A08u;
label_3f7a08:
    // 0x3f7a08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f7a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f7a0c:
    // 0x3f7a0c: 0x4820053  bltzl       $a0, . + 4 + (0x53 << 2)
label_3f7a10:
    if (ctx->pc == 0x3F7A10u) {
        ctx->pc = 0x3F7A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7A0Cu;
        // 0x3f7a10: 0x8e220920  lw          $v0, 0x920($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7A14u;
        goto label_3f7a14;
    }
    ctx->pc = 0x3F7A0Cu;
    {
        const bool branch_taken_0x3f7a0c = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x3f7a0c) {
            ctx->pc = 0x3F7A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7A0Cu;
            // 0x3f7a10: 0x8e220920  lw          $v0, 0x920($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7B5Cu;
            goto label_3f7b5c;
        }
    }
    ctx->pc = 0x3F7A14u;
label_3f7a14:
    // 0x3f7a14: 0x8e260934  lw          $a2, 0x934($s1)
    ctx->pc = 0x3f7a14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2356)));
label_3f7a18:
    // 0x3f7a18: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x3f7a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_3f7a1c:
    // 0x3f7a1c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3f7a1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3f7a20:
    // 0x3f7a20: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
label_3f7a24:
    if (ctx->pc == 0x3F7A24u) {
        ctx->pc = 0x3F7A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7A20u;
        // 0x3f7a24: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7A28u;
        goto label_3f7a28;
    }
    ctx->pc = 0x3F7A20u;
    {
        const bool branch_taken_0x3f7a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7A20u;
        // 0x3f7a24: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7a20) {
            ctx->pc = 0x3F7B58u;
            goto label_3f7b58;
        }
    }
    ctx->pc = 0x3F7A28u;
label_3f7a28:
    // 0x3f7a28: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3f7a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3f7a2c:
    // 0x3f7a2c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x3f7a2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3f7a30:
    // 0x3f7a30: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x3f7a30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
label_3f7a34:
    // 0x3f7a34: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7a38:
    // 0x3f7a38: 0x24a50114  addiu       $a1, $a1, 0x114
    ctx->pc = 0x3f7a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 276));
label_3f7a3c:
    // 0x3f7a3c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x3f7a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_3f7a40:
    // 0x3f7a40: 0xc101edc  jal         func_407B70
label_3f7a44:
    if (ctx->pc == 0x3F7A44u) {
        ctx->pc = 0x3F7A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7A40u;
        // 0x3f7a44: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7A48u;
        goto label_3f7a48;
    }
    ctx->pc = 0x3F7A40u;
    SET_GPR_U32(ctx, 31, 0x3F7A48u);
    ctx->pc = 0x3F7A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7A40u;
    // 0x3f7a44: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407B70u, 0x3F7A40u, 0x3F7A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7A48u;
label_3f7a48:
    // 0x3f7a48: 0x8e220928  lw          $v0, 0x928($s1)
    ctx->pc = 0x3f7a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2344)));
label_3f7a4c:
    // 0x3f7a4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3f7a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3f7a50:
    // 0x3f7a50: 0x10000041  b           . + 4 + (0x41 << 2)
label_3f7a54:
    if (ctx->pc == 0x3F7A54u) {
        ctx->pc = 0x3F7A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7A50u;
        // 0x3f7a54: 0xae220928  sw          $v0, 0x928($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2344), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7A58u;
        goto label_3f7a58;
    }
    ctx->pc = 0x3F7A50u;
    {
        const bool branch_taken_0x3f7a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7A50u;
        // 0x3f7a54: 0xae220928  sw          $v0, 0x928($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2344), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7a50) {
            ctx->pc = 0x3F7B58u;
            goto label_3f7b58;
        }
    }
    ctx->pc = 0x3F7A58u;
label_3f7a58:
    // 0x3f7a58: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7a5c:
    // 0x3f7a5c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f7a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7a60:
    // 0x3f7a60: 0xc0f7284  jal         func_3DCA10
label_3f7a64:
    if (ctx->pc == 0x3F7A64u) {
        ctx->pc = 0x3F7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7A60u;
        // 0x3f7a64: 0x24a51dd8  addiu       $a1, $a1, 0x1DD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7A68u;
        goto label_3f7a68;
    }
    ctx->pc = 0x3F7A60u;
    SET_GPR_U32(ctx, 31, 0x3F7A68u);
    ctx->pc = 0x3F7A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7A60u;
    // 0x3f7a64: 0x24a51dd8  addiu       $a1, $a1, 0x1DD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7A60u, 0x3F7A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7A68u;
label_3f7a68:
    // 0x3f7a68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f7a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f7a6c:
    // 0x3f7a6c: 0xc0f73f0  jal         func_3DCFC0
label_3f7a70:
    if (ctx->pc == 0x3F7A70u) {
        ctx->pc = 0x3F7A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7A6Cu;
        // 0x3f7a70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7A74u;
        goto label_3f7a74;
    }
    ctx->pc = 0x3F7A6Cu;
    SET_GPR_U32(ctx, 31, 0x3F7A74u);
    ctx->pc = 0x3F7A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7A6Cu;
    // 0x3f7a70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7A6Cu, 0x3F7A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7A74u;
label_3f7a74:
    // 0x3f7a74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f7a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f7a78:
    // 0x3f7a78: 0x4820038  bltzl       $a0, . + 4 + (0x38 << 2)
label_3f7a7c:
    if (ctx->pc == 0x3F7A7Cu) {
        ctx->pc = 0x3F7A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7A78u;
        // 0x3f7a7c: 0x8e220920  lw          $v0, 0x920($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7A80u;
        goto label_3f7a80;
    }
    ctx->pc = 0x3F7A78u;
    {
        const bool branch_taken_0x3f7a78 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x3f7a78) {
            ctx->pc = 0x3F7A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7A78u;
            // 0x3f7a7c: 0x8e220920  lw          $v0, 0x920($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7B5Cu;
            goto label_3f7b5c;
        }
    }
    ctx->pc = 0x3F7A80u;
label_3f7a80:
    // 0x3f7a80: 0x8e280934  lw          $t0, 0x934($s1)
    ctx->pc = 0x3f7a80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2356)));
label_3f7a84:
    // 0x3f7a84: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x3f7a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_3f7a88:
    // 0x3f7a88: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3f7a88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3f7a8c:
    // 0x3f7a8c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
label_3f7a90:
    if (ctx->pc == 0x3F7A90u) {
        ctx->pc = 0x3F7A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7A8Cu;
        // 0x3f7a90: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7A94u;
        goto label_3f7a94;
    }
    ctx->pc = 0x3F7A8Cu;
    {
        const bool branch_taken_0x3f7a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7A8Cu;
        // 0x3f7a90: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7a8c) {
            ctx->pc = 0x3F7B58u;
            goto label_3f7b58;
        }
    }
    ctx->pc = 0x3F7A94u;
label_3f7a94:
    // 0x3f7a94: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x3f7a94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_3f7a98:
    // 0x3f7a98: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x3f7a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3f7a9c:
    // 0x3f7a9c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x3f7a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3f7aa0:
    // 0x3f7aa0: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x3f7aa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_3f7aa4:
    // 0x3f7aa4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x3f7aa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3f7aa8:
    // 0x3f7aa8: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x3f7aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
label_3f7aac:
    // 0x3f7aac: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7ab0:
    // 0x3f7ab0: 0x24a50114  addiu       $a1, $a1, 0x114
    ctx->pc = 0x3f7ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 276));
label_3f7ab4:
    // 0x3f7ab4: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x3f7ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_3f7ab8:
    // 0x3f7ab8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x3f7ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_3f7abc:
    // 0x3f7abc: 0xc101f48  jal         func_407D20
label_3f7ac0:
    if (ctx->pc == 0x3F7AC0u) {
        ctx->pc = 0x3F7AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7ABCu;
        // 0x3f7ac0: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7AC4u;
        goto label_3f7ac4;
    }
    ctx->pc = 0x3F7ABCu;
    SET_GPR_U32(ctx, 31, 0x3F7AC4u);
    ctx->pc = 0x3F7AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7ABCu;
    // 0x3f7ac0: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407D20u, 0x3F7ABCu, 0x3F7AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7AC4u;
label_3f7ac4:
    // 0x3f7ac4: 0x8e220930  lw          $v0, 0x930($s1)
    ctx->pc = 0x3f7ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2352)));
label_3f7ac8:
    // 0x3f7ac8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3f7ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3f7acc:
    // 0x3f7acc: 0x10000022  b           . + 4 + (0x22 << 2)
label_3f7ad0:
    if (ctx->pc == 0x3F7AD0u) {
        ctx->pc = 0x3F7AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7ACCu;
        // 0x3f7ad0: 0xae220930  sw          $v0, 0x930($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2352), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7AD4u;
        goto label_3f7ad4;
    }
    ctx->pc = 0x3F7ACCu;
    {
        const bool branch_taken_0x3f7acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7ACCu;
        // 0x3f7ad0: 0xae220930  sw          $v0, 0x930($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2352), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7acc) {
            ctx->pc = 0x3F7B58u;
            goto label_3f7b58;
        }
    }
    ctx->pc = 0x3F7AD4u;
label_3f7ad4:
    // 0x3f7ad4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f7ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7ad8:
    // 0x3f7ad8: 0xc0f7284  jal         func_3DCA10
label_3f7adc:
    if (ctx->pc == 0x3F7ADCu) {
        ctx->pc = 0x3F7ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7AD8u;
        // 0x3f7adc: 0x24a51dd8  addiu       $a1, $a1, 0x1DD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7AE0u;
        goto label_3f7ae0;
    }
    ctx->pc = 0x3F7AD8u;
    SET_GPR_U32(ctx, 31, 0x3F7AE0u);
    ctx->pc = 0x3F7ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7AD8u;
    // 0x3f7adc: 0x24a51dd8  addiu       $a1, $a1, 0x1DD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7AD8u, 0x3F7AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7AE0u;
label_3f7ae0:
    // 0x3f7ae0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f7ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f7ae4:
    // 0x3f7ae4: 0xc0f73f0  jal         func_3DCFC0
label_3f7ae8:
    if (ctx->pc == 0x3F7AE8u) {
        ctx->pc = 0x3F7AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7AE4u;
        // 0x3f7ae8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7AECu;
        goto label_3f7aec;
    }
    ctx->pc = 0x3F7AE4u;
    SET_GPR_U32(ctx, 31, 0x3F7AECu);
    ctx->pc = 0x3F7AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7AE4u;
    // 0x3f7ae8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7AE4u, 0x3F7AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7AECu;
label_3f7aec:
    // 0x3f7aec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f7aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f7af0:
    // 0x3f7af0: 0x482001a  bltzl       $a0, . + 4 + (0x1A << 2)
label_3f7af4:
    if (ctx->pc == 0x3F7AF4u) {
        ctx->pc = 0x3F7AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7AF0u;
        // 0x3f7af4: 0x8e220920  lw          $v0, 0x920($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7AF8u;
        goto label_3f7af8;
    }
    ctx->pc = 0x3F7AF0u;
    {
        const bool branch_taken_0x3f7af0 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x3f7af0) {
            ctx->pc = 0x3F7AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7AF0u;
            // 0x3f7af4: 0x8e220920  lw          $v0, 0x920($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7B5Cu;
            goto label_3f7b5c;
        }
    }
    ctx->pc = 0x3F7AF8u;
label_3f7af8:
    // 0x3f7af8: 0x8e270934  lw          $a3, 0x934($s1)
    ctx->pc = 0x3f7af8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2356)));
label_3f7afc:
    // 0x3f7afc: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x3f7afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_3f7b00:
    // 0x3f7b00: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3f7b00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3f7b04:
    // 0x3f7b04: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3f7b08:
    if (ctx->pc == 0x3F7B08u) {
        ctx->pc = 0x3F7B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7B04u;
        // 0x3f7b08: 0x24030060  addiu       $v1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7B0Cu;
        goto label_3f7b0c;
    }
    ctx->pc = 0x3F7B04u;
    {
        const bool branch_taken_0x3f7b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7B04u;
        // 0x3f7b08: 0x24030060  addiu       $v1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7b04) {
            ctx->pc = 0x3F7B58u;
            goto label_3f7b58;
        }
    }
    ctx->pc = 0x3F7B0Cu;
label_3f7b0c:
    // 0x3f7b0c: 0x8ceb0008  lw          $t3, 0x8($a3)
    ctx->pc = 0x3f7b0cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_3f7b10:
    // 0x3f7b10: 0x8cec000c  lw          $t4, 0xC($a3)
    ctx->pc = 0x3f7b10u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_3f7b14:
    // 0x3f7b14: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x3f7b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3f7b18:
    // 0x3f7b18: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x3f7b18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3f7b1c:
    // 0x3f7b1c: 0x1635818  mult        $t3, $t3, $v1
    ctx->pc = 0x3f7b1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
label_3f7b20:
    // 0x3f7b20: 0x1826018  mult        $t4, $t4, $v0
    ctx->pc = 0x3f7b20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_3f7b24:
    // 0x3f7b24: 0x2403010c  addiu       $v1, $zero, 0x10C
    ctx->pc = 0x3f7b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
label_3f7b28:
    // 0x3f7b28: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x3f7b28u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
label_3f7b2c:
    // 0x3f7b2c: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x3f7b2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3f7b30:
    // 0x3f7b30: 0x24a50114  addiu       $a1, $a1, 0x114
    ctx->pc = 0x3f7b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 276));
label_3f7b34:
    // 0x3f7b34: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7b38:
    // 0x3f7b38: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x3f7b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_3f7b3c:
    // 0x3f7b3c: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x3f7b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
label_3f7b40:
    // 0x3f7b40: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x3f7b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
label_3f7b44:
    // 0x3f7b44: 0xc101f7a  jal         func_407DE8
label_3f7b48:
    if (ctx->pc == 0x3F7B48u) {
        ctx->pc = 0x3F7B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7B44u;
        // 0x3f7b48: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7B4Cu;
        goto label_3f7b4c;
    }
    ctx->pc = 0x3F7B44u;
    SET_GPR_U32(ctx, 31, 0x3F7B4Cu);
    ctx->pc = 0x3F7B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7B44u;
    // 0x3f7b48: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407DE8u, 0x3F7B44u, 0x3F7B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7B4Cu;
label_3f7b4c:
    // 0x3f7b4c: 0x8e22092c  lw          $v0, 0x92C($s1)
    ctx->pc = 0x3f7b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2348)));
label_3f7b50:
    // 0x3f7b50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3f7b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3f7b54:
    // 0x3f7b54: 0xae22092c  sw          $v0, 0x92C($s1)
    ctx->pc = 0x3f7b54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2348), GPR_U32(ctx, 2));
label_3f7b58:
    // 0x3f7b58: 0x8e220920  lw          $v0, 0x920($s1)
    ctx->pc = 0x3f7b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2336)));
label_3f7b5c:
    // 0x3f7b5c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_3f7b60:
    if (ctx->pc == 0x3F7B60u) {
        ctx->pc = 0x3F7B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7B5Cu;
        // 0x3f7b60: 0x8e220940  lw          $v0, 0x940($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7B64u;
        goto label_3f7b64;
    }
    ctx->pc = 0x3F7B5Cu;
    {
        const bool branch_taken_0x3f7b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f7b5c) {
            ctx->pc = 0x3F7B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7B5Cu;
            // 0x3f7b60: 0x8e220940  lw          $v0, 0x940($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7BA4u;
            goto label_3f7ba4;
        }
    }
    ctx->pc = 0x3F7B64u;
label_3f7b64:
    // 0x3f7b64: 0x8e220924  lw          $v0, 0x924($s1)
    ctx->pc = 0x3f7b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2340)));
label_3f7b68:
    // 0x3f7b68: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_3f7b6c:
    if (ctx->pc == 0x3F7B6Cu) {
        ctx->pc = 0x3F7B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7B68u;
        // 0x3f7b6c: 0x8e220940  lw          $v0, 0x940($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7B70u;
        goto label_3f7b70;
    }
    ctx->pc = 0x3F7B68u;
    {
        const bool branch_taken_0x3f7b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f7b68) {
            ctx->pc = 0x3F7B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7B68u;
            // 0x3f7b6c: 0x8e220940  lw          $v0, 0x940($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7BA4u;
            goto label_3f7ba4;
        }
    }
    ctx->pc = 0x3F7B70u;
label_3f7b70:
    // 0x3f7b70: 0x8e220928  lw          $v0, 0x928($s1)
    ctx->pc = 0x3f7b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2344)));
label_3f7b74:
    // 0x3f7b74: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_3f7b78:
    if (ctx->pc == 0x3F7B78u) {
        ctx->pc = 0x3F7B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7B74u;
        // 0x3f7b78: 0x8e220940  lw          $v0, 0x940($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7B7Cu;
        goto label_3f7b7c;
    }
    ctx->pc = 0x3F7B74u;
    {
        const bool branch_taken_0x3f7b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f7b74) {
            ctx->pc = 0x3F7B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7B74u;
            // 0x3f7b78: 0x8e220940  lw          $v0, 0x940($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7BA4u;
            goto label_3f7ba4;
        }
    }
    ctx->pc = 0x3F7B7Cu;
label_3f7b7c:
    // 0x3f7b7c: 0x8e22092c  lw          $v0, 0x92C($s1)
    ctx->pc = 0x3f7b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2348)));
label_3f7b80:
    // 0x3f7b80: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_3f7b84:
    if (ctx->pc == 0x3F7B84u) {
        ctx->pc = 0x3F7B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7B80u;
        // 0x3f7b84: 0x8e220940  lw          $v0, 0x940($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7B88u;
        goto label_3f7b88;
    }
    ctx->pc = 0x3F7B80u;
    {
        const bool branch_taken_0x3f7b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f7b80) {
            ctx->pc = 0x3F7B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7B80u;
            // 0x3f7b84: 0x8e220940  lw          $v0, 0x940($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7BA4u;
            goto label_3f7ba4;
        }
    }
    ctx->pc = 0x3F7B88u;
label_3f7b88:
    // 0x3f7b88: 0x8e220930  lw          $v0, 0x930($s1)
    ctx->pc = 0x3f7b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2352)));
label_3f7b8c:
    // 0x3f7b8c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_3f7b90:
    if (ctx->pc == 0x3F7B90u) {
        ctx->pc = 0x3F7B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7B8Cu;
        // 0x3f7b90: 0x8e220940  lw          $v0, 0x940($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7B94u;
        goto label_3f7b94;
    }
    ctx->pc = 0x3F7B8Cu;
    {
        const bool branch_taken_0x3f7b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f7b8c) {
            ctx->pc = 0x3F7B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7B8Cu;
            // 0x3f7b90: 0x8e220940  lw          $v0, 0x940($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7BA4u;
            goto label_3f7ba4;
        }
    }
    ctx->pc = 0x3F7B94u;
label_3f7b94:
    // 0x3f7b94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3f7b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3f7b98:
    // 0x3f7b98: 0xae200934  sw          $zero, 0x934($s1)
    ctx->pc = 0x3f7b98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2356), GPR_U32(ctx, 0));
label_3f7b9c:
    // 0x3f7b9c: 0xae220100  sw          $v0, 0x100($s1)
    ctx->pc = 0x3f7b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 2));
label_3f7ba0:
    // 0x3f7ba0: 0x8e220940  lw          $v0, 0x940($s1)
    ctx->pc = 0x3f7ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
label_3f7ba4:
    // 0x3f7ba4: 0x104000d0  beqz        $v0, . + 4 + (0xD0 << 2)
label_3f7ba8:
    if (ctx->pc == 0x3F7BA8u) {
        ctx->pc = 0x3F7BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7BA4u;
        // 0x3f7ba8: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7BACu;
        goto label_3f7bac;
    }
    ctx->pc = 0x3F7BA4u;
    {
        const bool branch_taken_0x3f7ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7BA4u;
        // 0x3f7ba8: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7ba4) {
            ctx->pc = 0x3F7EE8u;
            goto label_3f7ee8;
        }
    }
    ctx->pc = 0x3F7BACu;
label_3f7bac:
    // 0x3f7bac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f7bacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7bb0:
    // 0x3f7bb0: 0xc0f7284  jal         func_3DCA10
label_3f7bb4:
    if (ctx->pc == 0x3F7BB4u) {
        ctx->pc = 0x3F7BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7BB0u;
        // 0x3f7bb4: 0x24a51de0  addiu       $a1, $a1, 0x1DE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7648));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7BB8u;
        goto label_3f7bb8;
    }
    ctx->pc = 0x3F7BB0u;
    SET_GPR_U32(ctx, 31, 0x3F7BB8u);
    ctx->pc = 0x3F7BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7BB0u;
    // 0x3f7bb4: 0x24a51de0  addiu       $a1, $a1, 0x1DE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7BB0u, 0x3F7BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7BB8u;
label_3f7bb8:
    // 0x3f7bb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f7bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7bbc:
    // 0x3f7bbc: 0xc0f73f0  jal         func_3DCFC0
label_3f7bc0:
    if (ctx->pc == 0x3F7BC0u) {
        ctx->pc = 0x3F7BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7BBCu;
        // 0x3f7bc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7BC4u;
        goto label_3f7bc4;
    }
    ctx->pc = 0x3F7BBCu;
    SET_GPR_U32(ctx, 31, 0x3F7BC4u);
    ctx->pc = 0x3F7BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7BBCu;
    // 0x3f7bc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7BBCu, 0x3F7BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7BC4u;
label_3f7bc4:
    // 0x3f7bc4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7bc8:
    // 0x3f7bc8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f7bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7bcc:
    // 0x3f7bcc: 0x24a51dd8  addiu       $a1, $a1, 0x1DD8
    ctx->pc = 0x3f7bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7640));
label_3f7bd0:
    // 0x3f7bd0: 0xc0f7284  jal         func_3DCA10
label_3f7bd4:
    if (ctx->pc == 0x3F7BD4u) {
        ctx->pc = 0x3F7BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7BD0u;
        // 0x3f7bd4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7BD8u;
        goto label_3f7bd8;
    }
    ctx->pc = 0x3F7BD0u;
    SET_GPR_U32(ctx, 31, 0x3F7BD8u);
    ctx->pc = 0x3F7BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7BD0u;
    // 0x3f7bd4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7BD0u, 0x3F7BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7BD8u;
label_3f7bd8:
    // 0x3f7bd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f7bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f7bdc:
    // 0x3f7bdc: 0xc0f73f0  jal         func_3DCFC0
label_3f7be0:
    if (ctx->pc == 0x3F7BE0u) {
        ctx->pc = 0x3F7BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7BDCu;
        // 0x3f7be0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7BE4u;
        goto label_3f7be4;
    }
    ctx->pc = 0x3F7BDCu;
    SET_GPR_U32(ctx, 31, 0x3F7BE4u);
    ctx->pc = 0x3F7BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7BDCu;
    // 0x3f7be0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7BDCu, 0x3F7BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7BE4u;
label_3f7be4:
    // 0x3f7be4: 0x8e23093c  lw          $v1, 0x93C($s1)
    ctx->pc = 0x3f7be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2364)));
label_3f7be8:
    // 0x3f7be8: 0x147000bf  bne         $v1, $s0, . + 4 + (0xBF << 2)
label_3f7bec:
    if (ctx->pc == 0x3F7BECu) {
        ctx->pc = 0x3F7BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7BE8u;
        // 0x3f7bec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7BF0u;
        goto label_3f7bf0;
    }
    ctx->pc = 0x3F7BE8u;
    {
        const bool branch_taken_0x3f7be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x3F7BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7BE8u;
        // 0x3f7bec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7be8) {
            ctx->pc = 0x3F7EE8u;
            goto label_3f7ee8;
        }
    }
    ctx->pc = 0x3F7BF0u;
label_3f7bf0:
    // 0x3f7bf0: 0x3c022172  lui         $v0, 0x2172
    ctx->pc = 0x3f7bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8562 << 16));
label_3f7bf4:
    // 0x3f7bf4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3f7bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3f7bf8:
    // 0x3f7bf8: 0x34426e64  ori         $v0, $v0, 0x6E64
    ctx->pc = 0x3f7bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28260);
label_3f7bfc:
    // 0x3f7bfc: 0x10620076  beq         $v1, $v0, . + 4 + (0x76 << 2)
label_3f7c00:
    if (ctx->pc == 0x3F7C00u) {
        ctx->pc = 0x3F7C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7BFCu;
        // 0x3f7c00: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7C04u;
        goto label_3f7c04;
    }
    ctx->pc = 0x3F7BFCu;
    {
        const bool branch_taken_0x3f7bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F7C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7BFCu;
        // 0x3f7c00: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7bfc) {
            ctx->pc = 0x3F7DD8u;
            goto label_3f7dd8;
        }
    }
    ctx->pc = 0x3F7C04u;
label_3f7c04:
    // 0x3f7c04: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_3f7c08:
    if (ctx->pc == 0x3F7C08u) {
        ctx->pc = 0x3F7C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C04u;
        // 0x3f7c08: 0x3c022174  lui         $v0, 0x2174 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8564 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7C0Cu;
        goto label_3f7c0c;
    }
    ctx->pc = 0x3F7C04u;
    {
        const bool branch_taken_0x3f7c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F7C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C04u;
        // 0x3f7c08: 0x3c022174  lui         $v0, 0x2174 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8564 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7c04) {
            ctx->pc = 0x3F7C30u;
            goto label_3f7c30;
        }
    }
    ctx->pc = 0x3F7C0Cu;
label_3f7c0c:
    // 0x3f7c0c: 0x3c022167  lui         $v0, 0x2167
    ctx->pc = 0x3f7c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8551 << 16));
label_3f7c10:
    // 0x3f7c10: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x3f7c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_3f7c14:
    // 0x3f7c14: 0x10620087  beq         $v1, $v0, . + 4 + (0x87 << 2)
label_3f7c18:
    if (ctx->pc == 0x3F7C18u) {
        ctx->pc = 0x3F7C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C14u;
        // 0x3f7c18: 0x3c02216e  lui         $v0, 0x216E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8558 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7C1Cu;
        goto label_3f7c1c;
    }
    ctx->pc = 0x3F7C14u;
    {
        const bool branch_taken_0x3f7c14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F7C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C14u;
        // 0x3f7c18: 0x3c02216e  lui         $v0, 0x216E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8558 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7c14) {
            ctx->pc = 0x3F7E34u;
            goto label_3f7e34;
        }
    }
    ctx->pc = 0x3F7C1Cu;
label_3f7c1c:
    // 0x3f7c1c: 0x34426577  ori         $v0, $v0, 0x6577
    ctx->pc = 0x3f7c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25975);
label_3f7c20:
    // 0x3f7c20: 0x10620097  beq         $v1, $v0, . + 4 + (0x97 << 2)
label_3f7c24:
    if (ctx->pc == 0x3F7C24u) {
        ctx->pc = 0x3F7C28u;
        goto label_3f7c28;
    }
    ctx->pc = 0x3F7C20u;
    {
        const bool branch_taken_0x3f7c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3f7c20) {
            ctx->pc = 0x3F7E80u;
            goto label_3f7e80;
        }
    }
    ctx->pc = 0x3F7C28u;
label_3f7c28:
    // 0x3f7c28: 0x100000b0  b           . + 4 + (0xB0 << 2)
label_3f7c2c:
    if (ctx->pc == 0x3F7C2Cu) {
        ctx->pc = 0x3F7C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C28u;
        // 0x3f7c2c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7C30u;
        goto label_3f7c30;
    }
    ctx->pc = 0x3F7C28u;
    {
        const bool branch_taken_0x3f7c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C28u;
        // 0x3f7c2c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7c28) {
            ctx->pc = 0x3F7EECu;
            goto label_3f7eec;
        }
    }
    ctx->pc = 0x3F7C30u;
label_3f7c30:
    // 0x3f7c30: 0x3442726e  ori         $v0, $v0, 0x726E
    ctx->pc = 0x3f7c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29294);
label_3f7c34:
    // 0x3f7c34: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_3f7c38:
    if (ctx->pc == 0x3F7C38u) {
        ctx->pc = 0x3F7C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C34u;
        // 0x3f7c38: 0x3c022175  lui         $v0, 0x2175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8565 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7C3Cu;
        goto label_3f7c3c;
    }
    ctx->pc = 0x3F7C34u;
    {
        const bool branch_taken_0x3f7c34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F7C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C34u;
        // 0x3f7c38: 0x3c022175  lui         $v0, 0x2175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8565 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7c34) {
            ctx->pc = 0x3F7C50u;
            goto label_3f7c50;
        }
    }
    ctx->pc = 0x3F7C3Cu;
label_3f7c3c:
    // 0x3f7c3c: 0x34427372  ori         $v0, $v0, 0x7372
    ctx->pc = 0x3f7c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29554);
label_3f7c40:
    // 0x3f7c40: 0x10620056  beq         $v1, $v0, . + 4 + (0x56 << 2)
label_3f7c44:
    if (ctx->pc == 0x3F7C44u) {
        ctx->pc = 0x3F7C48u;
        goto label_3f7c48;
    }
    ctx->pc = 0x3F7C40u;
    {
        const bool branch_taken_0x3f7c40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3f7c40) {
            ctx->pc = 0x3F7D9Cu;
            goto label_3f7d9c;
        }
    }
    ctx->pc = 0x3F7C48u;
label_3f7c48:
    // 0x3f7c48: 0x100000a8  b           . + 4 + (0xA8 << 2)
label_3f7c4c:
    if (ctx->pc == 0x3F7C4Cu) {
        ctx->pc = 0x3F7C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C48u;
        // 0x3f7c4c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7C50u;
        goto label_3f7c50;
    }
    ctx->pc = 0x3F7C48u;
    {
        const bool branch_taken_0x3f7c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C48u;
        // 0x3f7c4c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7c48) {
            ctx->pc = 0x3F7EECu;
            goto label_3f7eec;
        }
    }
    ctx->pc = 0x3F7C50u;
label_3f7c50:
    // 0x3f7c50: 0x8e240938  lw          $a0, 0x938($s1)
    ctx->pc = 0x3f7c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2360)));
label_3f7c54:
    // 0x3f7c54: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3f7c58:
    if (ctx->pc == 0x3F7C58u) {
        ctx->pc = 0x3F7C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C54u;
        // 0x3f7c58: 0x3c05746f  lui         $a1, 0x746F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29807 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7C5Cu;
        goto label_3f7c5c;
    }
    ctx->pc = 0x3F7C54u;
    {
        const bool branch_taken_0x3f7c54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C54u;
        // 0x3f7c58: 0x3c05746f  lui         $a1, 0x746F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29807 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7c54) {
            ctx->pc = 0x3F7C68u;
            goto label_3f7c68;
        }
    }
    ctx->pc = 0x3F7C5Cu;
label_3f7c5c:
    // 0x3f7c5c: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3f7c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3f7c60:
    // 0x3f7c60: 0xc115b8a  jal         func_456E28
label_3f7c64:
    if (ctx->pc == 0x3F7C64u) {
        ctx->pc = 0x3F7C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C60u;
        // 0x3f7c64: 0x34a57572  ori         $a1, $a1, 0x7572 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30066);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7C68u;
        goto label_3f7c68;
    }
    ctx->pc = 0x3F7C60u;
    SET_GPR_U32(ctx, 31, 0x3F7C68u);
    ctx->pc = 0x3F7C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7C60u;
    // 0x3f7c64: 0x34a57572  ori         $a1, $a1, 0x7572 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30066);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F7C60u, 0x3F7C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7C68u;
label_3f7c68:
    // 0x3f7c68: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7c6c:
    // 0x3f7c6c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f7c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7c70:
    // 0x3f7c70: 0xc0f7284  jal         func_3DCA10
label_3f7c74:
    if (ctx->pc == 0x3F7C74u) {
        ctx->pc = 0x3F7C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C70u;
        // 0x3f7c74: 0x24a51db8  addiu       $a1, $a1, 0x1DB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7C78u;
        goto label_3f7c78;
    }
    ctx->pc = 0x3F7C70u;
    SET_GPR_U32(ctx, 31, 0x3F7C78u);
    ctx->pc = 0x3F7C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7C70u;
    // 0x3f7c74: 0x24a51db8  addiu       $a1, $a1, 0x1DB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7C70u, 0x3F7C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7C78u;
label_3f7c78:
    // 0x3f7c78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f7c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7c7c:
    // 0x3f7c7c: 0xc0f73f0  jal         func_3DCFC0
label_3f7c80:
    if (ctx->pc == 0x3F7C80u) {
        ctx->pc = 0x3F7C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C7Cu;
        // 0x3f7c80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7C84u;
        goto label_3f7c84;
    }
    ctx->pc = 0x3F7C7Cu;
    SET_GPR_U32(ctx, 31, 0x3F7C84u);
    ctx->pc = 0x3F7C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7C7Cu;
    // 0x3f7c80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7C7Cu, 0x3F7C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7C84u;
label_3f7c84:
    // 0x3f7c84: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7c88:
    // 0x3f7c88: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f7c88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7c8c:
    // 0x3f7c8c: 0x24a51dc0  addiu       $a1, $a1, 0x1DC0
    ctx->pc = 0x3f7c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7616));
label_3f7c90:
    // 0x3f7c90: 0xc0f7284  jal         func_3DCA10
label_3f7c94:
    if (ctx->pc == 0x3F7C94u) {
        ctx->pc = 0x3F7C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C90u;
        // 0x3f7c94: 0xae220948  sw          $v0, 0x948($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2376), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7C98u;
        goto label_3f7c98;
    }
    ctx->pc = 0x3F7C90u;
    SET_GPR_U32(ctx, 31, 0x3F7C98u);
    ctx->pc = 0x3F7C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7C90u;
    // 0x3f7c94: 0xae220948  sw          $v0, 0x948($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2376), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7C90u, 0x3F7C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7C98u;
label_3f7c98:
    // 0x3f7c98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f7c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7c9c:
    // 0x3f7c9c: 0xc0f73f0  jal         func_3DCFC0
label_3f7ca0:
    if (ctx->pc == 0x3F7CA0u) {
        ctx->pc = 0x3F7CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7C9Cu;
        // 0x3f7ca0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7CA4u;
        goto label_3f7ca4;
    }
    ctx->pc = 0x3F7C9Cu;
    SET_GPR_U32(ctx, 31, 0x3F7CA4u);
    ctx->pc = 0x3F7CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7C9Cu;
    // 0x3f7ca0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7C9Cu, 0x3F7CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7CA4u;
label_3f7ca4:
    // 0x3f7ca4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7ca8:
    // 0x3f7ca8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f7ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7cac:
    // 0x3f7cac: 0x24a51dd0  addiu       $a1, $a1, 0x1DD0
    ctx->pc = 0x3f7cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7632));
label_3f7cb0:
    // 0x3f7cb0: 0xc0f7284  jal         func_3DCA10
label_3f7cb4:
    if (ctx->pc == 0x3F7CB4u) {
        ctx->pc = 0x3F7CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7CB0u;
        // 0x3f7cb4: 0xae22094c  sw          $v0, 0x94C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2380), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7CB8u;
        goto label_3f7cb8;
    }
    ctx->pc = 0x3F7CB0u;
    SET_GPR_U32(ctx, 31, 0x3F7CB8u);
    ctx->pc = 0x3F7CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7CB0u;
    // 0x3f7cb4: 0xae22094c  sw          $v0, 0x94C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2380), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7CB0u, 0x3F7CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7CB8u;
label_3f7cb8:
    // 0x3f7cb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f7cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7cbc:
    // 0x3f7cbc: 0xc0f73f0  jal         func_3DCFC0
label_3f7cc0:
    if (ctx->pc == 0x3F7CC0u) {
        ctx->pc = 0x3F7CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7CBCu;
        // 0x3f7cc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7CC4u;
        goto label_3f7cc4;
    }
    ctx->pc = 0x3F7CBCu;
    SET_GPR_U32(ctx, 31, 0x3F7CC4u);
    ctx->pc = 0x3F7CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7CBCu;
    // 0x3f7cc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7CBCu, 0x3F7CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7CC4u;
label_3f7cc4:
    // 0x3f7cc4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7cc8:
    // 0x3f7cc8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f7cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f7ccc:
    // 0x3f7ccc: 0x24a51dc8  addiu       $a1, $a1, 0x1DC8
    ctx->pc = 0x3f7cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7624));
label_3f7cd0:
    // 0x3f7cd0: 0xc0f7284  jal         func_3DCA10
label_3f7cd4:
    if (ctx->pc == 0x3F7CD4u) {
        ctx->pc = 0x3F7CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7CD0u;
        // 0x3f7cd4: 0xae220950  sw          $v0, 0x950($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2384), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7CD8u;
        goto label_3f7cd8;
    }
    ctx->pc = 0x3F7CD0u;
    SET_GPR_U32(ctx, 31, 0x3F7CD8u);
    ctx->pc = 0x3F7CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7CD0u;
    // 0x3f7cd4: 0xae220950  sw          $v0, 0x950($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2384), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7CD0u, 0x3F7CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7CD8u;
label_3f7cd8:
    // 0x3f7cd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f7cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f7cdc:
    // 0x3f7cdc: 0xc0f73f0  jal         func_3DCFC0
label_3f7ce0:
    if (ctx->pc == 0x3F7CE0u) {
        ctx->pc = 0x3F7CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7CDCu;
        // 0x3f7ce0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7CE4u;
        goto label_3f7ce4;
    }
    ctx->pc = 0x3F7CDCu;
    SET_GPR_U32(ctx, 31, 0x3F7CE4u);
    ctx->pc = 0x3F7CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7CDCu;
    // 0x3f7ce0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F7CDCu, 0x3F7CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7CE4u;
label_3f7ce4:
    // 0x3f7ce4: 0x8e27094c  lw          $a3, 0x94C($s1)
    ctx->pc = 0x3f7ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2380)));
label_3f7ce8:
    // 0x3f7ce8: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x3f7ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_3f7cec:
    // 0x3f7cec: 0x8e280950  lw          $t0, 0x950($s1)
    ctx->pc = 0x3f7cecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2384)));
label_3f7cf0:
    // 0x3f7cf0: 0x2404010c  addiu       $a0, $zero, 0x10C
    ctx->pc = 0x3f7cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
label_3f7cf4:
    // 0x3f7cf4: 0xe33818  mult        $a3, $a3, $v1
    ctx->pc = 0x3f7cf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_3f7cf8:
    // 0x3f7cf8: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3f7cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3f7cfc:
    // 0x3f7cfc: 0x1044018  mult        $t0, $t0, $a0
    ctx->pc = 0x3f7cfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_3f7d00:
    // 0x3f7d00: 0x8e230948  lw          $v1, 0x948($s1)
    ctx->pc = 0x3f7d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2376)));
label_3f7d04:
    // 0x3f7d04: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x3f7d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3f7d08:
    // 0x3f7d08: 0x3c05746f  lui         $a1, 0x746F
    ctx->pc = 0x3f7d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29807 << 16));
label_3f7d0c:
    // 0x3f7d0c: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x3f7d0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_3f7d10:
    // 0x3f7d10: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x3f7d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_3f7d14:
    // 0x3f7d14: 0x24e70114  addiu       $a3, $a3, 0x114
    ctx->pc = 0x3f7d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 276));
label_3f7d18:
    // 0x3f7d18: 0x34a57572  ori         $a1, $a1, 0x7572
    ctx->pc = 0x3f7d18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30066);
label_3f7d1c:
    // 0x3f7d1c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x3f7d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_3f7d20:
    // 0x3f7d20: 0xae220954  sw          $v0, 0x954($s1)
    ctx->pc = 0x3f7d20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2388), GPR_U32(ctx, 2));
label_3f7d24:
    // 0x3f7d24: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x3f7d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_3f7d28:
    // 0x3f7d28: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x3f7d28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3f7d2c:
    // 0x3f7d2c: 0xc115b48  jal         func_456D20
label_3f7d30:
    if (ctx->pc == 0x3F7D30u) {
        ctx->pc = 0x3F7D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7D2Cu;
        // 0x3f7d30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7D34u;
        goto label_3f7d34;
    }
    ctx->pc = 0x3F7D2Cu;
    SET_GPR_U32(ctx, 31, 0x3F7D34u);
    ctx->pc = 0x3F7D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7D2Cu;
    // 0x3f7d30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F7D2Cu, 0x3F7D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7D34u;
label_3f7d34:
    // 0x3f7d34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f7d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7d38:
    // 0x3f7d38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f7d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f7d3c:
    // 0x3f7d3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3f7d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f7d40:
    // 0x3f7d40: 0xc1eb53a  jal         func_7AD4E8
label_3f7d44:
    if (ctx->pc == 0x3F7D44u) {
        ctx->pc = 0x3F7D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7D40u;
        // 0x3f7d44: 0xae220938  sw          $v0, 0x938($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2360), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7D48u;
        goto label_3f7d48;
    }
    ctx->pc = 0x3F7D40u;
    SET_GPR_U32(ctx, 31, 0x3F7D48u);
    ctx->pc = 0x3F7D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7D40u;
    // 0x3f7d44: 0xae220938  sw          $v0, 0x938($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2360), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F7D40u, 0x3F7D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7D48u;
label_3f7d48:
    // 0x3f7d48: 0x8e230938  lw          $v1, 0x938($s1)
    ctx->pc = 0x3f7d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2360)));
label_3f7d4c:
    // 0x3f7d4c: 0x8e220948  lw          $v0, 0x948($s1)
    ctx->pc = 0x3f7d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2376)));
label_3f7d50:
    // 0x3f7d50: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x3f7d50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_3f7d54:
    // 0x3f7d54: 0x8e240938  lw          $a0, 0x938($s1)
    ctx->pc = 0x3f7d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2360)));
label_3f7d58:
    // 0x3f7d58: 0x8e22094c  lw          $v0, 0x94C($s1)
    ctx->pc = 0x3f7d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2380)));
label_3f7d5c:
    // 0x3f7d5c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x3f7d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_3f7d60:
    // 0x3f7d60: 0x8e230938  lw          $v1, 0x938($s1)
    ctx->pc = 0x3f7d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2360)));
label_3f7d64:
    // 0x3f7d64: 0x8e220950  lw          $v0, 0x950($s1)
    ctx->pc = 0x3f7d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2384)));
label_3f7d68:
    // 0x3f7d68: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x3f7d68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_3f7d6c:
    // 0x3f7d6c: 0x8e240938  lw          $a0, 0x938($s1)
    ctx->pc = 0x3f7d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2360)));
label_3f7d70:
    // 0x3f7d70: 0x8e220954  lw          $v0, 0x954($s1)
    ctx->pc = 0x3f7d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2388)));
label_3f7d74:
    // 0x3f7d74: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x3f7d74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_3f7d78:
    // 0x3f7d78: 0x8e230938  lw          $v1, 0x938($s1)
    ctx->pc = 0x3f7d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2360)));
label_3f7d7c:
    // 0x3f7d7c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x3f7d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3f7d80:
    // 0x3f7d80: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x3f7d80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_3f7d84:
    // 0x3f7d84: 0x8e250938  lw          $a1, 0x938($s1)
    ctx->pc = 0x3f7d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2360)));
label_3f7d88:
    // 0x3f7d88: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7d8c:
    // 0x3f7d8c: 0xc101dd8  jal         func_407760
label_3f7d90:
    if (ctx->pc == 0x3F7D90u) {
        ctx->pc = 0x3F7D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7D8Cu;
        // 0x3f7d90: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7D94u;
        goto label_3f7d94;
    }
    ctx->pc = 0x3F7D8Cu;
    SET_GPR_U32(ctx, 31, 0x3F7D94u);
    ctx->pc = 0x3F7D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7D8Cu;
    // 0x3f7d90: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407760u, 0x3F7D8Cu, 0x3F7D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7D94u;
label_3f7d94:
    // 0x3f7d94: 0x10000055  b           . + 4 + (0x55 << 2)
label_3f7d98:
    if (ctx->pc == 0x3F7D98u) {
        ctx->pc = 0x3F7D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7D94u;
        // 0x3f7d98: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7D9Cu;
        goto label_3f7d9c;
    }
    ctx->pc = 0x3F7D94u;
    {
        const bool branch_taken_0x3f7d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7D94u;
        // 0x3f7d98: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7d94) {
            ctx->pc = 0x3F7EECu;
            goto label_3f7eec;
        }
    }
    ctx->pc = 0x3F7D9Cu;
label_3f7d9c:
    // 0x3f7d9c: 0x4820053  bltzl       $a0, . + 4 + (0x53 << 2)
label_3f7da0:
    if (ctx->pc == 0x3F7DA0u) {
        ctx->pc = 0x3F7DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7D9Cu;
        // 0x3f7da0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7DA4u;
        goto label_3f7da4;
    }
    ctx->pc = 0x3F7D9Cu;
    {
        const bool branch_taken_0x3f7d9c = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x3f7d9c) {
            ctx->pc = 0x3F7DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7D9Cu;
            // 0x3f7da0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7EECu;
            goto label_3f7eec;
        }
    }
    ctx->pc = 0x3F7DA4u;
label_3f7da4:
    // 0x3f7da4: 0x8e230938  lw          $v1, 0x938($s1)
    ctx->pc = 0x3f7da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2360)));
label_3f7da8:
    // 0x3f7da8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3f7da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3f7dac:
    // 0x3f7dac: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3f7dacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3f7db0:
    // 0x3f7db0: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
label_3f7db4:
    if (ctx->pc == 0x3F7DB4u) {
        ctx->pc = 0x3F7DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7DB0u;
        // 0x3f7db4: 0x42980  sll         $a1, $a0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7DB8u;
        goto label_3f7db8;
    }
    ctx->pc = 0x3F7DB0u;
    {
        const bool branch_taken_0x3f7db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7DB0u;
        // 0x3f7db4: 0x42980  sll         $a1, $a0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7db0) {
            ctx->pc = 0x3F7EE8u;
            goto label_3f7ee8;
        }
    }
    ctx->pc = 0x3F7DB8u;
label_3f7db8:
    // 0x3f7db8: 0x24a50114  addiu       $a1, $a1, 0x114
    ctx->pc = 0x3f7db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 276));
label_3f7dbc:
    // 0x3f7dbc: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7dc0:
    // 0x3f7dc0: 0xc101e9c  jal         func_407A70
label_3f7dc4:
    if (ctx->pc == 0x3F7DC4u) {
        ctx->pc = 0x3F7DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7DC0u;
        // 0x3f7dc4: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7DC8u;
        goto label_3f7dc8;
    }
    ctx->pc = 0x3F7DC0u;
    SET_GPR_U32(ctx, 31, 0x3F7DC8u);
    ctx->pc = 0x3F7DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7DC0u;
    // 0x3f7dc4: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407A70u, 0x3F7DC0u, 0x3F7DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7DC8u;
label_3f7dc8:
    // 0x3f7dc8: 0x8e220948  lw          $v0, 0x948($s1)
    ctx->pc = 0x3f7dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2376)));
label_3f7dcc:
    // 0x3f7dcc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3f7dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3f7dd0:
    // 0x3f7dd0: 0x10000045  b           . + 4 + (0x45 << 2)
label_3f7dd4:
    if (ctx->pc == 0x3F7DD4u) {
        ctx->pc = 0x3F7DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7DD0u;
        // 0x3f7dd4: 0xae220948  sw          $v0, 0x948($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2376), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7DD8u;
        goto label_3f7dd8;
    }
    ctx->pc = 0x3F7DD0u;
    {
        const bool branch_taken_0x3f7dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7DD0u;
        // 0x3f7dd4: 0xae220948  sw          $v0, 0x948($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2376), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7dd0) {
            ctx->pc = 0x3F7EE8u;
            goto label_3f7ee8;
        }
    }
    ctx->pc = 0x3F7DD8u;
label_3f7dd8:
    // 0x3f7dd8: 0x4820044  bltzl       $a0, . + 4 + (0x44 << 2)
label_3f7ddc:
    if (ctx->pc == 0x3F7DDCu) {
        ctx->pc = 0x3F7DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7DD8u;
        // 0x3f7ddc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7DE0u;
        goto label_3f7de0;
    }
    ctx->pc = 0x3F7DD8u;
    {
        const bool branch_taken_0x3f7dd8 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x3f7dd8) {
            ctx->pc = 0x3F7DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7DD8u;
            // 0x3f7ddc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7EECu;
            goto label_3f7eec;
        }
    }
    ctx->pc = 0x3F7DE0u;
label_3f7de0:
    // 0x3f7de0: 0x8e280938  lw          $t0, 0x938($s1)
    ctx->pc = 0x3f7de0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2360)));
label_3f7de4:
    // 0x3f7de4: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x3f7de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_3f7de8:
    // 0x3f7de8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3f7de8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3f7dec:
    // 0x3f7dec: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
label_3f7df0:
    if (ctx->pc == 0x3F7DF0u) {
        ctx->pc = 0x3F7DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7DECu;
        // 0x3f7df0: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7DF4u;
        goto label_3f7df4;
    }
    ctx->pc = 0x3F7DECu;
    {
        const bool branch_taken_0x3f7dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7DECu;
        // 0x3f7df0: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7dec) {
            ctx->pc = 0x3F7EE8u;
            goto label_3f7ee8;
        }
    }
    ctx->pc = 0x3F7DF4u;
label_3f7df4:
    // 0x3f7df4: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x3f7df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_3f7df8:
    // 0x3f7df8: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x3f7df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3f7dfc:
    // 0x3f7dfc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x3f7dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3f7e00:
    // 0x3f7e00: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x3f7e00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_3f7e04:
    // 0x3f7e04: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x3f7e04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3f7e08:
    // 0x3f7e08: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x3f7e08u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
label_3f7e0c:
    // 0x3f7e0c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7e10:
    // 0x3f7e10: 0x24a50114  addiu       $a1, $a1, 0x114
    ctx->pc = 0x3f7e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 276));
label_3f7e14:
    // 0x3f7e14: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x3f7e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_3f7e18:
    // 0x3f7e18: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x3f7e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_3f7e1c:
    // 0x3f7e1c: 0xc101f48  jal         func_407D20
label_3f7e20:
    if (ctx->pc == 0x3F7E20u) {
        ctx->pc = 0x3F7E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7E1Cu;
        // 0x3f7e20: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7E24u;
        goto label_3f7e24;
    }
    ctx->pc = 0x3F7E1Cu;
    SET_GPR_U32(ctx, 31, 0x3F7E24u);
    ctx->pc = 0x3F7E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7E1Cu;
    // 0x3f7e20: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407D20u, 0x3F7E1Cu, 0x3F7E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7E24u;
label_3f7e24:
    // 0x3f7e24: 0x8e220954  lw          $v0, 0x954($s1)
    ctx->pc = 0x3f7e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2388)));
label_3f7e28:
    // 0x3f7e28: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3f7e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3f7e2c:
    // 0x3f7e2c: 0x1000002e  b           . + 4 + (0x2E << 2)
label_3f7e30:
    if (ctx->pc == 0x3F7E30u) {
        ctx->pc = 0x3F7E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7E2Cu;
        // 0x3f7e30: 0xae220954  sw          $v0, 0x954($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2388), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7E34u;
        goto label_3f7e34;
    }
    ctx->pc = 0x3F7E2Cu;
    {
        const bool branch_taken_0x3f7e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7E2Cu;
        // 0x3f7e30: 0xae220954  sw          $v0, 0x954($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2388), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7e2c) {
            ctx->pc = 0x3F7EE8u;
            goto label_3f7ee8;
        }
    }
    ctx->pc = 0x3F7E34u;
label_3f7e34:
    // 0x3f7e34: 0x482002d  bltzl       $a0, . + 4 + (0x2D << 2)
label_3f7e38:
    if (ctx->pc == 0x3F7E38u) {
        ctx->pc = 0x3F7E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7E34u;
        // 0x3f7e38: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7E3Cu;
        goto label_3f7e3c;
    }
    ctx->pc = 0x3F7E34u;
    {
        const bool branch_taken_0x3f7e34 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x3f7e34) {
            ctx->pc = 0x3F7E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7E34u;
            // 0x3f7e38: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7EECu;
            goto label_3f7eec;
        }
    }
    ctx->pc = 0x3F7E3Cu;
label_3f7e3c:
    // 0x3f7e3c: 0x8e260938  lw          $a2, 0x938($s1)
    ctx->pc = 0x3f7e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2360)));
label_3f7e40:
    // 0x3f7e40: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x3f7e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_3f7e44:
    // 0x3f7e44: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3f7e44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3f7e48:
    // 0x3f7e48: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
label_3f7e4c:
    if (ctx->pc == 0x3F7E4Cu) {
        ctx->pc = 0x3F7E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7E48u;
        // 0x3f7e4c: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7E50u;
        goto label_3f7e50;
    }
    ctx->pc = 0x3F7E48u;
    {
        const bool branch_taken_0x3f7e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7E48u;
        // 0x3f7e4c: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7e48) {
            ctx->pc = 0x3F7EE8u;
            goto label_3f7ee8;
        }
    }
    ctx->pc = 0x3F7E50u;
label_3f7e50:
    // 0x3f7e50: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3f7e50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3f7e54:
    // 0x3f7e54: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x3f7e54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3f7e58:
    // 0x3f7e58: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x3f7e58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
label_3f7e5c:
    // 0x3f7e5c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7e60:
    // 0x3f7e60: 0x24a50114  addiu       $a1, $a1, 0x114
    ctx->pc = 0x3f7e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 276));
label_3f7e64:
    // 0x3f7e64: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x3f7e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_3f7e68:
    // 0x3f7e68: 0xc101edc  jal         func_407B70
label_3f7e6c:
    if (ctx->pc == 0x3F7E6Cu) {
        ctx->pc = 0x3F7E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7E68u;
        // 0x3f7e6c: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7E70u;
        goto label_3f7e70;
    }
    ctx->pc = 0x3F7E68u;
    SET_GPR_U32(ctx, 31, 0x3F7E70u);
    ctx->pc = 0x3F7E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7E68u;
    // 0x3f7e6c: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407B70u, 0x3F7E68u, 0x3F7E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7E70u;
label_3f7e70:
    // 0x3f7e70: 0x8e22094c  lw          $v0, 0x94C($s1)
    ctx->pc = 0x3f7e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2380)));
label_3f7e74:
    // 0x3f7e74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3f7e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3f7e78:
    // 0x3f7e78: 0x1000001b  b           . + 4 + (0x1B << 2)
label_3f7e7c:
    if (ctx->pc == 0x3F7E7Cu) {
        ctx->pc = 0x3F7E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7E78u;
        // 0x3f7e7c: 0xae22094c  sw          $v0, 0x94C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2380), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7E80u;
        goto label_3f7e80;
    }
    ctx->pc = 0x3F7E78u;
    {
        const bool branch_taken_0x3f7e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7E78u;
        // 0x3f7e7c: 0xae22094c  sw          $v0, 0x94C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2380), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7e78) {
            ctx->pc = 0x3F7EE8u;
            goto label_3f7ee8;
        }
    }
    ctx->pc = 0x3F7E80u;
label_3f7e80:
    // 0x3f7e80: 0x482001a  bltzl       $a0, . + 4 + (0x1A << 2)
label_3f7e84:
    if (ctx->pc == 0x3F7E84u) {
        ctx->pc = 0x3F7E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7E80u;
        // 0x3f7e84: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7E88u;
        goto label_3f7e88;
    }
    ctx->pc = 0x3F7E80u;
    {
        const bool branch_taken_0x3f7e80 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x3f7e80) {
            ctx->pc = 0x3F7E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7E80u;
            // 0x3f7e84: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7EECu;
            goto label_3f7eec;
        }
    }
    ctx->pc = 0x3F7E88u;
label_3f7e88:
    // 0x3f7e88: 0x8e270938  lw          $a3, 0x938($s1)
    ctx->pc = 0x3f7e88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2360)));
label_3f7e8c:
    // 0x3f7e8c: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x3f7e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_3f7e90:
    // 0x3f7e90: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3f7e90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3f7e94:
    // 0x3f7e94: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3f7e98:
    if (ctx->pc == 0x3F7E98u) {
        ctx->pc = 0x3F7E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7E94u;
        // 0x3f7e98: 0x24030060  addiu       $v1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7E9Cu;
        goto label_3f7e9c;
    }
    ctx->pc = 0x3F7E94u;
    {
        const bool branch_taken_0x3f7e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7E94u;
        // 0x3f7e98: 0x24030060  addiu       $v1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7e94) {
            ctx->pc = 0x3F7EE8u;
            goto label_3f7ee8;
        }
    }
    ctx->pc = 0x3F7E9Cu;
label_3f7e9c:
    // 0x3f7e9c: 0x8ceb0008  lw          $t3, 0x8($a3)
    ctx->pc = 0x3f7e9cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_3f7ea0:
    // 0x3f7ea0: 0x8cec000c  lw          $t4, 0xC($a3)
    ctx->pc = 0x3f7ea0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_3f7ea4:
    // 0x3f7ea4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x3f7ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3f7ea8:
    // 0x3f7ea8: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x3f7ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3f7eac:
    // 0x3f7eac: 0x1635818  mult        $t3, $t3, $v1
    ctx->pc = 0x3f7eacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
label_3f7eb0:
    // 0x3f7eb0: 0x1826018  mult        $t4, $t4, $v0
    ctx->pc = 0x3f7eb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_3f7eb4:
    // 0x3f7eb4: 0x2403010c  addiu       $v1, $zero, 0x10C
    ctx->pc = 0x3f7eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
label_3f7eb8:
    // 0x3f7eb8: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x3f7eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
label_3f7ebc:
    // 0x3f7ebc: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x3f7ebcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3f7ec0:
    // 0x3f7ec0: 0x24a50114  addiu       $a1, $a1, 0x114
    ctx->pc = 0x3f7ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 276));
label_3f7ec4:
    // 0x3f7ec4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f7ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f7ec8:
    // 0x3f7ec8: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x3f7ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_3f7ecc:
    // 0x3f7ecc: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x3f7eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
label_3f7ed0:
    // 0x3f7ed0: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x3f7ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
label_3f7ed4:
    // 0x3f7ed4: 0xc101f7a  jal         func_407DE8
label_3f7ed8:
    if (ctx->pc == 0x3F7ED8u) {
        ctx->pc = 0x3F7ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7ED4u;
        // 0x3f7ed8: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7EDCu;
        goto label_3f7edc;
    }
    ctx->pc = 0x3F7ED4u;
    SET_GPR_U32(ctx, 31, 0x3F7EDCu);
    ctx->pc = 0x3F7ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7ED4u;
    // 0x3f7ed8: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407DE8u, 0x3F7ED4u, 0x3F7EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7EDCu;
label_3f7edc:
    // 0x3f7edc: 0x8e220950  lw          $v0, 0x950($s1)
    ctx->pc = 0x3f7edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2384)));
label_3f7ee0:
    // 0x3f7ee0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3f7ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3f7ee4:
    // 0x3f7ee4: 0xae220950  sw          $v0, 0x950($s1)
    ctx->pc = 0x3f7ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2384), GPR_U32(ctx, 2));
label_3f7ee8:
    // 0x3f7ee8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3f7ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3f7eec:
    // 0x3f7eec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f7eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7ef0:
    // 0x3f7ef0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3f7ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7ef4:
    // 0x3f7ef4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3f7ef4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7ef8:
    // 0x3f7ef8: 0xc0f7de2  jal         func_3DF788
label_3f7efc:
    if (ctx->pc == 0x3F7EFCu) {
        ctx->pc = 0x3F7EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7EF8u;
        // 0x3f7efc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7F00u;
        goto label_3f7f00;
    }
    ctx->pc = 0x3F7EF8u;
    SET_GPR_U32(ctx, 31, 0x3F7F00u);
    ctx->pc = 0x3F7EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7EF8u;
    // 0x3f7efc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF788u, 0x3F7EF8u, 0x3F7F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7F00u;
label_3f7f00:
    // 0x3f7f00: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3f7f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3f7f04:
    // 0x3f7f04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f7f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3f7f08:
    // 0x3f7f08: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3f7f08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f7f0c:
    // 0x3f7f0c: 0xc0f7d70  jal         func_3DF5C0
label_3f7f10:
    if (ctx->pc == 0x3F7F10u) {
        ctx->pc = 0x3F7F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F0Cu;
        // 0x3f7f10: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7F14u;
        goto label_3f7f14;
    }
    ctx->pc = 0x3F7F0Cu;
    SET_GPR_U32(ctx, 31, 0x3F7F14u);
    ctx->pc = 0x3F7F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7F0Cu;
    // 0x3f7f10: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF5C0u, 0x3F7F0Cu, 0x3F7F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7F14u;
label_3f7f14:
    // 0x3f7f14: 0x441fdde  bgez        $v0, . + 4 + (-0x222 << 2)
label_3f7f18:
    if (ctx->pc == 0x3F7F18u) {
        ctx->pc = 0x3F7F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F14u;
        // 0x3f7f18: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7F1Cu;
        goto label_3f7f1c;
    }
    ctx->pc = 0x3F7F14u;
    {
        const bool branch_taken_0x3f7f14 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3F7F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F14u;
        // 0x3f7f18: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7f14) {
            ctx->pc = 0x3F7690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f7690;
        }
    }
    ctx->pc = 0x3F7F1Cu;
label_3f7f1c:
    // 0x3f7f1c: 0x8e230100  lw          $v1, 0x100($s1)
    ctx->pc = 0x3f7f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_3f7f20:
    // 0x3f7f20: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3f7f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3f7f24:
    // 0x3f7f24: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
label_3f7f28:
    if (ctx->pc == 0x3F7F28u) {
        ctx->pc = 0x3F7F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F24u;
        // 0x3f7f28: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7F2Cu;
        goto label_3f7f2c;
    }
    ctx->pc = 0x3F7F24u;
    {
        const bool branch_taken_0x3f7f24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F7F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F24u;
        // 0x3f7f28: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7f24) {
            ctx->pc = 0x3F7F68u;
            goto label_3f7f68;
        }
    }
    ctx->pc = 0x3F7F2Cu;
label_3f7f2c:
    // 0x3f7f2c: 0x8e220918  lw          $v0, 0x918($s1)
    ctx->pc = 0x3f7f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2328)));
label_3f7f30:
    // 0x3f7f30: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3f7f34:
    if (ctx->pc == 0x3F7F34u) {
        ctx->pc = 0x3F7F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F30u;
        // 0x3f7f34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7F38u;
        goto label_3f7f38;
    }
    ctx->pc = 0x3F7F30u;
    {
        const bool branch_taken_0x3f7f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F30u;
        // 0x3f7f34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7f30) {
            ctx->pc = 0x3F7F3Cu;
            goto label_3f7f3c;
        }
    }
    ctx->pc = 0x3F7F38u;
label_3f7f38:
    // 0x3f7f38: 0x8e30091c  lw          $s0, 0x91C($s1)
    ctx->pc = 0x3f7f38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2332)));
label_3f7f3c:
    // 0x3f7f3c: 0x8e22050c  lw          $v0, 0x50C($s1)
    ctx->pc = 0x3f7f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1292)));
label_3f7f40:
    // 0x3f7f40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3f7f44:
    if (ctx->pc == 0x3F7F44u) {
        ctx->pc = 0x3F7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F40u;
        // 0x3f7f44: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7F48u;
        goto label_3f7f48;
    }
    ctx->pc = 0x3F7F40u;
    {
        const bool branch_taken_0x3f7f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F40u;
        // 0x3f7f44: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7f40) {
            ctx->pc = 0x3F7F58u;
            goto label_3f7f58;
        }
    }
    ctx->pc = 0x3F7F48u;
label_3f7f48:
    // 0x3f7f48: 0x8e250510  lw          $a1, 0x510($s1)
    ctx->pc = 0x3f7f48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1296)));
label_3f7f4c:
    // 0x3f7f4c: 0x8e260914  lw          $a2, 0x914($s1)
    ctx->pc = 0x3f7f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2324)));
label_3f7f50:
    // 0x3f7f50: 0x40f809  jalr        $v0
label_3f7f54:
    if (ctx->pc == 0x3F7F54u) {
        ctx->pc = 0x3F7F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F50u;
        // 0x3f7f54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7F58u;
        goto label_3f7f58;
    }
    ctx->pc = 0x3F7F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F7F58u);
        ctx->pc = 0x3F7F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F50u;
        // 0x3f7f54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F7F50u, 0x3F7F58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F7F58u;
label_3f7f58:
    // 0x3f7f58: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3f7f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3f7f5c:
    // 0x3f7f5c: 0xae220100  sw          $v0, 0x100($s1)
    ctx->pc = 0x3f7f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 2));
label_3f7f60:
    // 0x3f7f60: 0x8e230100  lw          $v1, 0x100($s1)
    ctx->pc = 0x3f7f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_3f7f64:
    // 0x3f7f64: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3f7f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3f7f68:
    // 0x3f7f68: 0x54620021  bnel        $v1, $v0, . + 4 + (0x21 << 2)
label_3f7f6c:
    if (ctx->pc == 0x3F7F6Cu) {
        ctx->pc = 0x3F7F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F68u;
        // 0x3f7f6c: 0x8e230100  lw          $v1, 0x100($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7F70u;
        goto label_3f7f70;
    }
    ctx->pc = 0x3F7F68u;
    {
        const bool branch_taken_0x3f7f68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f7f68) {
            ctx->pc = 0x3F7F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7F68u;
            // 0x3f7f6c: 0x8e230100  lw          $v1, 0x100($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7FF0u;
            goto label_3f7ff0;
        }
    }
    ctx->pc = 0x3F7F70u;
label_3f7f70:
    // 0x3f7f70: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x3f7f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3f7f74:
    // 0x3f7f74: 0xc0fe318  jal         func_3F8C60
label_3f7f78:
    if (ctx->pc == 0x3F7F78u) {
        ctx->pc = 0x3F7F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F74u;
        // 0x3f7f78: 0x8e250958  lw          $a1, 0x958($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7F7Cu;
        goto label_3f7f7c;
    }
    ctx->pc = 0x3F7F74u;
    SET_GPR_U32(ctx, 31, 0x3F7F7Cu);
    ctx->pc = 0x3F7F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7F74u;
    // 0x3f7f78: 0x8e250958  lw          $a1, 0x958($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8C60u, 0x3F7F74u, 0x3F7F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7F7Cu;
label_3f7f7c:
    // 0x3f7f7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3f7f7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f7f80:
    // 0x3f7f80: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f7f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3f7f84:
    // 0x3f7f84: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
label_3f7f88:
    if (ctx->pc == 0x3F7F88u) {
        ctx->pc = 0x3F7F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F84u;
        // 0x3f7f88: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7F8Cu;
        goto label_3f7f8c;
    }
    ctx->pc = 0x3F7F84u;
    {
        const bool branch_taken_0x3f7f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F7F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F84u;
        // 0x3f7f88: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7f84) {
            ctx->pc = 0x3F7FECu;
            goto label_3f7fec;
        }
    }
    ctx->pc = 0x3F7F8Cu;
label_3f7f8c:
    // 0x3f7f8c: 0x1473000b  bne         $v1, $s3, . + 4 + (0xB << 2)
label_3f7f90:
    if (ctx->pc == 0x3F7F90u) {
        ctx->pc = 0x3F7F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F8Cu;
        // 0x3f7f90: 0x26320108  addiu       $s2, $s1, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7F94u;
        goto label_3f7f94;
    }
    ctx->pc = 0x3F7F8Cu;
    {
        const bool branch_taken_0x3f7f8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x3F7F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7F8Cu;
        // 0x3f7f90: 0x26320108  addiu       $s2, $s1, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7f8c) {
            ctx->pc = 0x3F7FBCu;
            goto label_3f7fbc;
        }
    }
    ctx->pc = 0x3F7F94u;
label_3f7f94:
    // 0x3f7f94: 0x2630095c  addiu       $s0, $s1, 0x95C
    ctx->pc = 0x3f7f94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2396));
label_3f7f98:
    // 0x3f7f98: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x3f7f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3f7f9c:
    // 0x3f7f9c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3f7f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3f7fa0:
    // 0x3f7fa0: 0xc0fe348  jal         func_3F8D20
label_3f7fa4:
    if (ctx->pc == 0x3F7FA4u) {
        ctx->pc = 0x3F7FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7FA0u;
        // 0x3f7fa4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7FA8u;
        goto label_3f7fa8;
    }
    ctx->pc = 0x3F7FA0u;
    SET_GPR_U32(ctx, 31, 0x3F7FA8u);
    ctx->pc = 0x3F7FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7FA0u;
    // 0x3f7fa4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8D20u, 0x3F7FA0u, 0x3F7FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7FA8u;
label_3f7fa8:
    // 0x3f7fa8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3f7fa8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f7fac:
    // 0x3f7fac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f7facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f7fb0:
    // 0x3f7fb0: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3f7fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_3f7fb4:
    // 0x3f7fb4: 0xc0f7584  jal         func_3DD610
label_3f7fb8:
    if (ctx->pc == 0x3F7FB8u) {
        ctx->pc = 0x3F7FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7FB4u;
        // 0x3f7fb8: 0x2626099c  addiu       $a2, $s1, 0x99C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2460));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7FBCu;
        goto label_3f7fbc;
    }
    ctx->pc = 0x3F7FB4u;
    SET_GPR_U32(ctx, 31, 0x3F7FBCu);
    ctx->pc = 0x3F7FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7FB4u;
    // 0x3f7fb8: 0x2626099c  addiu       $a2, $s1, 0x99C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2460));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F7FB4u, 0x3F7FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7FBCu;
label_3f7fbc:
    // 0x3f7fbc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3f7fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3f7fc0:
    // 0x3f7fc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f7fc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7fc4:
    // 0x3f7fc4: 0x8e2600f8  lw          $a2, 0xF8($s1)
    ctx->pc = 0x3f7fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
label_3f7fc8:
    // 0x3f7fc8: 0xc0f7c32  jal         func_3DF0C8
label_3f7fcc:
    if (ctx->pc == 0x3F7FCCu) {
        ctx->pc = 0x3F7FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7FC8u;
        // 0x3f7fcc: 0x8e2700fc  lw          $a3, 0xFC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7FD0u;
        goto label_3f7fd0;
    }
    ctx->pc = 0x3F7FC8u;
    SET_GPR_U32(ctx, 31, 0x3F7FD0u);
    ctx->pc = 0x3F7FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7FC8u;
    // 0x3f7fcc: 0x8e2700fc  lw          $a3, 0xFC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF0C8u, 0x3F7FC8u, 0x3F7FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7FD0u;
label_3f7fd0:
    // 0x3f7fd0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3f7fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3f7fd4:
    // 0x3f7fd4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f7fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f7fd8:
    // 0x3f7fd8: 0x8e250104  lw          $a1, 0x104($s1)
    ctx->pc = 0x3f7fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
label_3f7fdc:
    // 0x3f7fdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3f7fdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7fe0:
    // 0x3f7fe0: 0xc0f7d12  jal         func_3DF448
label_3f7fe4:
    if (ctx->pc == 0x3F7FE4u) {
        ctx->pc = 0x3F7FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7FE0u;
        // 0x3f7fe4: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7FE8u;
        goto label_3f7fe8;
    }
    ctx->pc = 0x3F7FE0u;
    SET_GPR_U32(ctx, 31, 0x3F7FE8u);
    ctx->pc = 0x3F7FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7FE0u;
    // 0x3f7fe4: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF448u, 0x3F7FE0u, 0x3F7FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7FE8u;
label_3f7fe8:
    // 0x3f7fe8: 0xae330100  sw          $s3, 0x100($s1)
    ctx->pc = 0x3f7fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 19));
label_3f7fec:
    // 0x3f7fec: 0x8e230100  lw          $v1, 0x100($s1)
    ctx->pc = 0x3f7fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_3f7ff0:
    // 0x3f7ff0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x3f7ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_3f7ff4:
    // 0x3f7ff4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x3f7ff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_3f7ff8:
    // 0x3f7ff8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3f7ffc:
    if (ctx->pc == 0x3F7FFCu) {
        ctx->pc = 0x3F7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7FF8u;
        // 0x3f7ffc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F8000u;
        goto label_3f8000;
    }
    ctx->pc = 0x3F7FF8u;
    {
        const bool branch_taken_0x3f7ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7FF8u;
        // 0x3f7ffc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7ff8) {
            ctx->pc = 0x3F8008u;
            goto label_3f8008;
        }
    }
    ctx->pc = 0x3F8000u;
label_3f8000:
    // 0x3f8000: 0x54620012  bnel        $v1, $v0, . + 4 + (0x12 << 2)
label_3f8004:
    if (ctx->pc == 0x3F8004u) {
        ctx->pc = 0x3F8004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8000u;
        // 0x3f8004: 0x8e230100  lw          $v1, 0x100($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F8008u;
        goto label_3f8008;
    }
    ctx->pc = 0x3F8000u;
    {
        const bool branch_taken_0x3f8000 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f8000) {
            ctx->pc = 0x3F8004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8000u;
            // 0x3f8004: 0x8e230100  lw          $v1, 0x100($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F804Cu;
            goto label_3f804c;
        }
    }
    ctx->pc = 0x3F8008u;
label_3f8008:
    // 0x3f8008: 0xc0f7e7a  jal         func_3DF9E8
label_3f800c:
    if (ctx->pc == 0x3F800Cu) {
        ctx->pc = 0x3F800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8008u;
        // 0x3f800c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F8010u;
        goto label_3f8010;
    }
    ctx->pc = 0x3F8008u;
    SET_GPR_U32(ctx, 31, 0x3F8010u);
    ctx->pc = 0x3F800Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8008u;
    // 0x3f800c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF9E8u, 0x3F8008u, 0x3F8010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8010u;
label_3f8010:
    // 0x3f8010: 0x8e230508  lw          $v1, 0x508($s1)
    ctx->pc = 0x3f8010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1288)));
label_3f8014:
    // 0x3f8014: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x3f8014u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3f8018:
    // 0x3f8018: 0x5060000c  beql        $v1, $zero, . + 4 + (0xC << 2)
label_3f801c:
    if (ctx->pc == 0x3F801Cu) {
        ctx->pc = 0x3F801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8018u;
        // 0x3f801c: 0x8e230100  lw          $v1, 0x100($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F8020u;
        goto label_3f8020;
    }
    ctx->pc = 0x3F8018u;
    {
        const bool branch_taken_0x3f8018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f8018) {
            ctx->pc = 0x3F801Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8018u;
            // 0x3f801c: 0x8e230100  lw          $v1, 0x100($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F804Cu;
            goto label_3f804c;
        }
    }
    ctx->pc = 0x3F8020u;
label_3f8020:
    // 0x3f8020: 0x8e22050c  lw          $v0, 0x50C($s1)
    ctx->pc = 0x3f8020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1292)));
label_3f8024:
    // 0x3f8024: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3f8028:
    if (ctx->pc == 0x3F8028u) {
        ctx->pc = 0x3F8028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8024u;
        // 0x3f8028: 0x3c067469  lui         $a2, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F802Cu;
        goto label_3f802c;
    }
    ctx->pc = 0x3F8024u;
    {
        const bool branch_taken_0x3f8024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8024u;
        // 0x3f8028: 0x3c067469  lui         $a2, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8024) {
            ctx->pc = 0x3F8040u;
            goto label_3f8040;
        }
    }
    ctx->pc = 0x3F802Cu;
label_3f802c:
    // 0x3f802c: 0x8e250510  lw          $a1, 0x510($s1)
    ctx->pc = 0x3f802cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1296)));
label_3f8030:
    // 0x3f8030: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f8030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3f8034:
    // 0x3f8034: 0x34c66d65  ori         $a2, $a2, 0x6D65
    ctx->pc = 0x3f8034u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
label_3f8038:
    // 0x3f8038: 0x40f809  jalr        $v0
label_3f803c:
    if (ctx->pc == 0x3F803Cu) {
        ctx->pc = 0x3F803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8038u;
        // 0x3f803c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F8040u;
        goto label_3f8040;
    }
    ctx->pc = 0x3F8038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F8040u);
        ctx->pc = 0x3F803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8038u;
        // 0x3f803c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8038u, 0x3F8040u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F8040u;
label_3f8040:
    // 0x3f8040: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3f8040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3f8044:
    // 0x3f8044: 0xae220100  sw          $v0, 0x100($s1)
    ctx->pc = 0x3f8044u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 2));
label_3f8048:
    // 0x3f8048: 0x8e230100  lw          $v1, 0x100($s1)
    ctx->pc = 0x3f8048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_3f804c:
    // 0x3f804c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3f804cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3f8050:
    // 0x3f8050: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
label_3f8054:
    if (ctx->pc == 0x3F8054u) {
        ctx->pc = 0x3F8054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8050u;
        // 0x3f8054: 0x8e230940  lw          $v1, 0x940($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F8058u;
        goto label_3f8058;
    }
    ctx->pc = 0x3F8050u;
    {
        const bool branch_taken_0x3f8050 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f8050) {
            ctx->pc = 0x3F8054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8050u;
            // 0x3f8054: 0x8e230940  lw          $v1, 0x940($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F8080u;
            goto label_3f8080;
        }
    }
    ctx->pc = 0x3F8058u;
label_3f8058:
    // 0x3f8058: 0x8e240918  lw          $a0, 0x918($s1)
    ctx->pc = 0x3f8058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2328)));
label_3f805c:
    // 0x3f805c: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_3f8060:
    if (ctx->pc == 0x3F8060u) {
        ctx->pc = 0x3F8060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F805Cu;
        // 0x3f8060: 0xae200100  sw          $zero, 0x100($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F8064u;
        goto label_3f8064;
    }
    ctx->pc = 0x3F805Cu;
    {
        const bool branch_taken_0x3f805c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f805c) {
            ctx->pc = 0x3F8060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F805Cu;
            // 0x3f8060: 0xae200100  sw          $zero, 0x100($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F807Cu;
            goto label_3f807c;
        }
    }
    ctx->pc = 0x3F8064u;
label_3f8064:
    // 0x3f8064: 0x3c05746f  lui         $a1, 0x746F
    ctx->pc = 0x3f8064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29807 << 16));
label_3f8068:
    // 0x3f8068: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3f8068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3f806c:
    // 0x3f806c: 0xc115b8a  jal         func_456E28
label_3f8070:
    if (ctx->pc == 0x3F8070u) {
        ctx->pc = 0x3F8070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F806Cu;
        // 0x3f8070: 0x34a57572  ori         $a1, $a1, 0x7572 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30066);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F8074u;
        goto label_3f8074;
    }
    ctx->pc = 0x3F806Cu;
    SET_GPR_U32(ctx, 31, 0x3F8074u);
    ctx->pc = 0x3F8070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F806Cu;
    // 0x3f8070: 0x34a57572  ori         $a1, $a1, 0x7572 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30066);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F806Cu, 0x3F8074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8074u;
label_3f8074:
    // 0x3f8074: 0xae200918  sw          $zero, 0x918($s1)
    ctx->pc = 0x3f8074u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2328), GPR_U32(ctx, 0));
label_3f8078:
    // 0x3f8078: 0xae200100  sw          $zero, 0x100($s1)
    ctx->pc = 0x3f8078u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 0));
label_3f807c:
    // 0x3f807c: 0x8e230940  lw          $v1, 0x940($s1)
    ctx->pc = 0x3f807cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2368)));
label_3f8080:
    // 0x3f8080: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
label_3f8084:
    if (ctx->pc == 0x3F8084u) {
        ctx->pc = 0x3F8084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8080u;
        // 0x3f8084: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F8088u;
        goto label_3f8088;
    }
    ctx->pc = 0x3F8080u;
    {
        const bool branch_taken_0x3f8080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8080u;
        // 0x3f8084: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8080) {
            ctx->pc = 0x3F80ECu;
            goto label_3f80ec;
        }
    }
    ctx->pc = 0x3F8088u;
label_3f8088:
    // 0x3f8088: 0x8e260938  lw          $a2, 0x938($s1)
    ctx->pc = 0x3f8088u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2360)));
label_3f808c:
    // 0x3f808c: 0x50c00018  beql        $a2, $zero, . + 4 + (0x18 << 2)
label_3f8090:
    if (ctx->pc == 0x3F8090u) {
        ctx->pc = 0x3F8090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F808Cu;
        // 0x3f8090: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F8094u;
        goto label_3f8094;
    }
    ctx->pc = 0x3F808Cu;
    {
        const bool branch_taken_0x3f808c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f808c) {
            ctx->pc = 0x3F8090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F808Cu;
            // 0x3f8090: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F80F0u;
            goto label_3f80f0;
        }
    }
    ctx->pc = 0x3F8094u;
label_3f8094:
    // 0x3f8094: 0x8e220948  lw          $v0, 0x948($s1)
    ctx->pc = 0x3f8094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2376)));
label_3f8098:
    // 0x3f8098: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_3f809c:
    if (ctx->pc == 0x3F809Cu) {
        ctx->pc = 0x3F809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8098u;
        // 0x3f809c: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F80A0u;
        goto label_3f80a0;
    }
    ctx->pc = 0x3F8098u;
    {
        const bool branch_taken_0x3f8098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f8098) {
            ctx->pc = 0x3F809Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8098u;
            // 0x3f809c: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F80F0u;
            goto label_3f80f0;
        }
    }
    ctx->pc = 0x3F80A0u;
label_3f80a0:
    // 0x3f80a0: 0x8e22094c  lw          $v0, 0x94C($s1)
    ctx->pc = 0x3f80a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2380)));
label_3f80a4:
    // 0x3f80a4: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_3f80a8:
    if (ctx->pc == 0x3F80A8u) {
        ctx->pc = 0x3F80A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F80A4u;
        // 0x3f80a8: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F80ACu;
        goto label_3f80ac;
    }
    ctx->pc = 0x3F80A4u;
    {
        const bool branch_taken_0x3f80a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f80a4) {
            ctx->pc = 0x3F80A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F80A4u;
            // 0x3f80a8: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F80F0u;
            goto label_3f80f0;
        }
    }
    ctx->pc = 0x3F80ACu;
label_3f80ac:
    // 0x3f80ac: 0x8e220950  lw          $v0, 0x950($s1)
    ctx->pc = 0x3f80acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2384)));
label_3f80b0:
    // 0x3f80b0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_3f80b4:
    if (ctx->pc == 0x3F80B4u) {
        ctx->pc = 0x3F80B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F80B0u;
        // 0x3f80b4: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F80B8u;
        goto label_3f80b8;
    }
    ctx->pc = 0x3F80B0u;
    {
        const bool branch_taken_0x3f80b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f80b0) {
            ctx->pc = 0x3F80B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F80B0u;
            // 0x3f80b4: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F80F0u;
            goto label_3f80f0;
        }
    }
    ctx->pc = 0x3F80B8u;
label_3f80b8:
    // 0x3f80b8: 0x8e220954  lw          $v0, 0x954($s1)
    ctx->pc = 0x3f80b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2388)));
label_3f80bc:
    // 0x3f80bc: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_3f80c0:
    if (ctx->pc == 0x3F80C0u) {
        ctx->pc = 0x3F80C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F80BCu;
        // 0x3f80c0: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F80C4u;
        goto label_3f80c4;
    }
    ctx->pc = 0x3F80BCu;
    {
        const bool branch_taken_0x3f80bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f80bc) {
            ctx->pc = 0x3F80C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F80BCu;
            // 0x3f80c0: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F80F0u;
            goto label_3f80f0;
        }
    }
    ctx->pc = 0x3F80C4u;
label_3f80c4:
    // 0x3f80c4: 0x8e250944  lw          $a1, 0x944($s1)
    ctx->pc = 0x3f80c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2372)));
label_3f80c8:
    // 0x3f80c8: 0x60f809  jalr        $v1
label_3f80cc:
    if (ctx->pc == 0x3F80CCu) {
        ctx->pc = 0x3F80CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F80C8u;
        // 0x3f80cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F80D0u;
        goto label_3f80d0;
    }
    ctx->pc = 0x3F80C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3F80D0u);
        ctx->pc = 0x3F80CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F80C8u;
        // 0x3f80cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F80C8u, 0x3F80D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F80D0u;
label_3f80d0:
    // 0x3f80d0: 0x8e240938  lw          $a0, 0x938($s1)
    ctx->pc = 0x3f80d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2360)));
label_3f80d4:
    // 0x3f80d4: 0x3c05746f  lui         $a1, 0x746F
    ctx->pc = 0x3f80d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29807 << 16));
label_3f80d8:
    // 0x3f80d8: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3f80d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3f80dc:
    // 0x3f80dc: 0xc115b8a  jal         func_456E28
label_3f80e0:
    if (ctx->pc == 0x3F80E0u) {
        ctx->pc = 0x3F80E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F80DCu;
        // 0x3f80e0: 0x34a57572  ori         $a1, $a1, 0x7572 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30066);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F80E4u;
        goto label_3f80e4;
    }
    ctx->pc = 0x3F80DCu;
    SET_GPR_U32(ctx, 31, 0x3F80E4u);
    ctx->pc = 0x3F80E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F80DCu;
    // 0x3f80e0: 0x34a57572  ori         $a1, $a1, 0x7572 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30066);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F80DCu, 0x3F80E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F80E4u;
label_3f80e4:
    // 0x3f80e4: 0xae200938  sw          $zero, 0x938($s1)
    ctx->pc = 0x3f80e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2360), GPR_U32(ctx, 0));
label_3f80e8:
    // 0x3f80e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f80e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3f80ec:
    // 0x3f80ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f80ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3f80f0:
    // 0x3f80f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3f80f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3f80f4:
    // 0x3f80f4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3f80f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3f80f8:
    // 0x3f80f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3f80f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3f80fc:
    // 0x3f80fc: 0x3e00008  jr          $ra
label_3f8100:
    if (ctx->pc == 0x3F8100u) {
        ctx->pc = 0x3F8100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F80FCu;
        // 0x3f8100: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F8104u;
        goto label_3f8104;
    }
    ctx->pc = 0x3F80FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F80FCu;
        // 0x3f8100: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F80FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8104u;
label_3f8104:
    // 0x3f8104: 0x0  nop
    ctx->pc = 0x3f8104u;
    // NOP
}
