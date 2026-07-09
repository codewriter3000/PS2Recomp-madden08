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

// Function: FUN_006625a8
// Address: 0x6625a8 - 0x663060
void FUN_006625a8_0x6625a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006625a8_0x6625a8");
#endif

    switch (ctx->pc) {
        case 0x6625a8u: goto label_6625a8;
        case 0x6625acu: goto label_6625ac;
        case 0x6625b0u: goto label_6625b0;
        case 0x6625b4u: goto label_6625b4;
        case 0x6625b8u: goto label_6625b8;
        case 0x6625bcu: goto label_6625bc;
        case 0x6625c0u: goto label_6625c0;
        case 0x6625c4u: goto label_6625c4;
        case 0x6625c8u: goto label_6625c8;
        case 0x6625ccu: goto label_6625cc;
        case 0x6625d0u: goto label_6625d0;
        case 0x6625d4u: goto label_6625d4;
        case 0x6625d8u: goto label_6625d8;
        case 0x6625dcu: goto label_6625dc;
        case 0x6625e0u: goto label_6625e0;
        case 0x6625e4u: goto label_6625e4;
        case 0x6625e8u: goto label_6625e8;
        case 0x6625ecu: goto label_6625ec;
        case 0x6625f0u: goto label_6625f0;
        case 0x6625f4u: goto label_6625f4;
        case 0x6625f8u: goto label_6625f8;
        case 0x6625fcu: goto label_6625fc;
        case 0x662600u: goto label_662600;
        case 0x662604u: goto label_662604;
        case 0x662608u: goto label_662608;
        case 0x66260cu: goto label_66260c;
        case 0x662610u: goto label_662610;
        case 0x662614u: goto label_662614;
        case 0x662618u: goto label_662618;
        case 0x66261cu: goto label_66261c;
        case 0x662620u: goto label_662620;
        case 0x662624u: goto label_662624;
        case 0x662628u: goto label_662628;
        case 0x66262cu: goto label_66262c;
        case 0x662630u: goto label_662630;
        case 0x662634u: goto label_662634;
        case 0x662638u: goto label_662638;
        case 0x66263cu: goto label_66263c;
        case 0x662640u: goto label_662640;
        case 0x662644u: goto label_662644;
        case 0x662648u: goto label_662648;
        case 0x66264cu: goto label_66264c;
        case 0x662650u: goto label_662650;
        case 0x662654u: goto label_662654;
        case 0x662658u: goto label_662658;
        case 0x66265cu: goto label_66265c;
        case 0x662660u: goto label_662660;
        case 0x662664u: goto label_662664;
        case 0x662668u: goto label_662668;
        case 0x66266cu: goto label_66266c;
        case 0x662670u: goto label_662670;
        case 0x662674u: goto label_662674;
        case 0x662678u: goto label_662678;
        case 0x66267cu: goto label_66267c;
        case 0x662680u: goto label_662680;
        case 0x662684u: goto label_662684;
        case 0x662688u: goto label_662688;
        case 0x66268cu: goto label_66268c;
        case 0x662690u: goto label_662690;
        case 0x662694u: goto label_662694;
        case 0x662698u: goto label_662698;
        case 0x66269cu: goto label_66269c;
        case 0x6626a0u: goto label_6626a0;
        case 0x6626a4u: goto label_6626a4;
        case 0x6626a8u: goto label_6626a8;
        case 0x6626acu: goto label_6626ac;
        case 0x6626b0u: goto label_6626b0;
        case 0x6626b4u: goto label_6626b4;
        case 0x6626b8u: goto label_6626b8;
        case 0x6626bcu: goto label_6626bc;
        case 0x6626c0u: goto label_6626c0;
        case 0x6626c4u: goto label_6626c4;
        case 0x6626c8u: goto label_6626c8;
        case 0x6626ccu: goto label_6626cc;
        case 0x6626d0u: goto label_6626d0;
        case 0x6626d4u: goto label_6626d4;
        case 0x6626d8u: goto label_6626d8;
        case 0x6626dcu: goto label_6626dc;
        case 0x6626e0u: goto label_6626e0;
        case 0x6626e4u: goto label_6626e4;
        case 0x6626e8u: goto label_6626e8;
        case 0x6626ecu: goto label_6626ec;
        case 0x6626f0u: goto label_6626f0;
        case 0x6626f4u: goto label_6626f4;
        case 0x6626f8u: goto label_6626f8;
        case 0x6626fcu: goto label_6626fc;
        case 0x662700u: goto label_662700;
        case 0x662704u: goto label_662704;
        case 0x662708u: goto label_662708;
        case 0x66270cu: goto label_66270c;
        case 0x662710u: goto label_662710;
        case 0x662714u: goto label_662714;
        case 0x662718u: goto label_662718;
        case 0x66271cu: goto label_66271c;
        case 0x662720u: goto label_662720;
        case 0x662724u: goto label_662724;
        case 0x662728u: goto label_662728;
        case 0x66272cu: goto label_66272c;
        case 0x662730u: goto label_662730;
        case 0x662734u: goto label_662734;
        case 0x662738u: goto label_662738;
        case 0x66273cu: goto label_66273c;
        case 0x662740u: goto label_662740;
        case 0x662744u: goto label_662744;
        case 0x662748u: goto label_662748;
        case 0x66274cu: goto label_66274c;
        case 0x662750u: goto label_662750;
        case 0x662754u: goto label_662754;
        case 0x662758u: goto label_662758;
        case 0x66275cu: goto label_66275c;
        case 0x662760u: goto label_662760;
        case 0x662764u: goto label_662764;
        case 0x662768u: goto label_662768;
        case 0x66276cu: goto label_66276c;
        case 0x662770u: goto label_662770;
        case 0x662774u: goto label_662774;
        case 0x662778u: goto label_662778;
        case 0x66277cu: goto label_66277c;
        case 0x662780u: goto label_662780;
        case 0x662784u: goto label_662784;
        case 0x662788u: goto label_662788;
        case 0x66278cu: goto label_66278c;
        case 0x662790u: goto label_662790;
        case 0x662794u: goto label_662794;
        case 0x662798u: goto label_662798;
        case 0x66279cu: goto label_66279c;
        case 0x6627a0u: goto label_6627a0;
        case 0x6627a4u: goto label_6627a4;
        case 0x6627a8u: goto label_6627a8;
        case 0x6627acu: goto label_6627ac;
        case 0x6627b0u: goto label_6627b0;
        case 0x6627b4u: goto label_6627b4;
        case 0x6627b8u: goto label_6627b8;
        case 0x6627bcu: goto label_6627bc;
        case 0x6627c0u: goto label_6627c0;
        case 0x6627c4u: goto label_6627c4;
        case 0x6627c8u: goto label_6627c8;
        case 0x6627ccu: goto label_6627cc;
        case 0x6627d0u: goto label_6627d0;
        case 0x6627d4u: goto label_6627d4;
        case 0x6627d8u: goto label_6627d8;
        case 0x6627dcu: goto label_6627dc;
        case 0x6627e0u: goto label_6627e0;
        case 0x6627e4u: goto label_6627e4;
        case 0x6627e8u: goto label_6627e8;
        case 0x6627ecu: goto label_6627ec;
        case 0x6627f0u: goto label_6627f0;
        case 0x6627f4u: goto label_6627f4;
        case 0x6627f8u: goto label_6627f8;
        case 0x6627fcu: goto label_6627fc;
        case 0x662800u: goto label_662800;
        case 0x662804u: goto label_662804;
        case 0x662808u: goto label_662808;
        case 0x66280cu: goto label_66280c;
        case 0x662810u: goto label_662810;
        case 0x662814u: goto label_662814;
        case 0x662818u: goto label_662818;
        case 0x66281cu: goto label_66281c;
        case 0x662820u: goto label_662820;
        case 0x662824u: goto label_662824;
        case 0x662828u: goto label_662828;
        case 0x66282cu: goto label_66282c;
        case 0x662830u: goto label_662830;
        case 0x662834u: goto label_662834;
        case 0x662838u: goto label_662838;
        case 0x66283cu: goto label_66283c;
        case 0x662840u: goto label_662840;
        case 0x662844u: goto label_662844;
        case 0x662848u: goto label_662848;
        case 0x66284cu: goto label_66284c;
        case 0x662850u: goto label_662850;
        case 0x662854u: goto label_662854;
        case 0x662858u: goto label_662858;
        case 0x66285cu: goto label_66285c;
        case 0x662860u: goto label_662860;
        case 0x662864u: goto label_662864;
        case 0x662868u: goto label_662868;
        case 0x66286cu: goto label_66286c;
        case 0x662870u: goto label_662870;
        case 0x662874u: goto label_662874;
        case 0x662878u: goto label_662878;
        case 0x66287cu: goto label_66287c;
        case 0x662880u: goto label_662880;
        case 0x662884u: goto label_662884;
        case 0x662888u: goto label_662888;
        case 0x66288cu: goto label_66288c;
        case 0x662890u: goto label_662890;
        case 0x662894u: goto label_662894;
        case 0x662898u: goto label_662898;
        case 0x66289cu: goto label_66289c;
        case 0x6628a0u: goto label_6628a0;
        case 0x6628a4u: goto label_6628a4;
        case 0x6628a8u: goto label_6628a8;
        case 0x6628acu: goto label_6628ac;
        case 0x6628b0u: goto label_6628b0;
        case 0x6628b4u: goto label_6628b4;
        case 0x6628b8u: goto label_6628b8;
        case 0x6628bcu: goto label_6628bc;
        case 0x6628c0u: goto label_6628c0;
        case 0x6628c4u: goto label_6628c4;
        case 0x6628c8u: goto label_6628c8;
        case 0x6628ccu: goto label_6628cc;
        case 0x6628d0u: goto label_6628d0;
        case 0x6628d4u: goto label_6628d4;
        case 0x6628d8u: goto label_6628d8;
        case 0x6628dcu: goto label_6628dc;
        case 0x6628e0u: goto label_6628e0;
        case 0x6628e4u: goto label_6628e4;
        case 0x6628e8u: goto label_6628e8;
        case 0x6628ecu: goto label_6628ec;
        case 0x6628f0u: goto label_6628f0;
        case 0x6628f4u: goto label_6628f4;
        case 0x6628f8u: goto label_6628f8;
        case 0x6628fcu: goto label_6628fc;
        case 0x662900u: goto label_662900;
        case 0x662904u: goto label_662904;
        case 0x662908u: goto label_662908;
        case 0x66290cu: goto label_66290c;
        case 0x662910u: goto label_662910;
        case 0x662914u: goto label_662914;
        case 0x662918u: goto label_662918;
        case 0x66291cu: goto label_66291c;
        case 0x662920u: goto label_662920;
        case 0x662924u: goto label_662924;
        case 0x662928u: goto label_662928;
        case 0x66292cu: goto label_66292c;
        case 0x662930u: goto label_662930;
        case 0x662934u: goto label_662934;
        case 0x662938u: goto label_662938;
        case 0x66293cu: goto label_66293c;
        case 0x662940u: goto label_662940;
        case 0x662944u: goto label_662944;
        case 0x662948u: goto label_662948;
        case 0x66294cu: goto label_66294c;
        case 0x662950u: goto label_662950;
        case 0x662954u: goto label_662954;
        case 0x662958u: goto label_662958;
        case 0x66295cu: goto label_66295c;
        case 0x662960u: goto label_662960;
        case 0x662964u: goto label_662964;
        case 0x662968u: goto label_662968;
        case 0x66296cu: goto label_66296c;
        case 0x662970u: goto label_662970;
        case 0x662974u: goto label_662974;
        case 0x662978u: goto label_662978;
        case 0x66297cu: goto label_66297c;
        case 0x662980u: goto label_662980;
        case 0x662984u: goto label_662984;
        case 0x662988u: goto label_662988;
        case 0x66298cu: goto label_66298c;
        case 0x662990u: goto label_662990;
        case 0x662994u: goto label_662994;
        case 0x662998u: goto label_662998;
        case 0x66299cu: goto label_66299c;
        case 0x6629a0u: goto label_6629a0;
        case 0x6629a4u: goto label_6629a4;
        case 0x6629a8u: goto label_6629a8;
        case 0x6629acu: goto label_6629ac;
        case 0x6629b0u: goto label_6629b0;
        case 0x6629b4u: goto label_6629b4;
        case 0x6629b8u: goto label_6629b8;
        case 0x6629bcu: goto label_6629bc;
        case 0x6629c0u: goto label_6629c0;
        case 0x6629c4u: goto label_6629c4;
        case 0x6629c8u: goto label_6629c8;
        case 0x6629ccu: goto label_6629cc;
        case 0x6629d0u: goto label_6629d0;
        case 0x6629d4u: goto label_6629d4;
        case 0x6629d8u: goto label_6629d8;
        case 0x6629dcu: goto label_6629dc;
        case 0x6629e0u: goto label_6629e0;
        case 0x6629e4u: goto label_6629e4;
        case 0x6629e8u: goto label_6629e8;
        case 0x6629ecu: goto label_6629ec;
        case 0x6629f0u: goto label_6629f0;
        case 0x6629f4u: goto label_6629f4;
        case 0x6629f8u: goto label_6629f8;
        case 0x6629fcu: goto label_6629fc;
        case 0x662a00u: goto label_662a00;
        case 0x662a04u: goto label_662a04;
        case 0x662a08u: goto label_662a08;
        case 0x662a0cu: goto label_662a0c;
        case 0x662a10u: goto label_662a10;
        case 0x662a14u: goto label_662a14;
        case 0x662a18u: goto label_662a18;
        case 0x662a1cu: goto label_662a1c;
        case 0x662a20u: goto label_662a20;
        case 0x662a24u: goto label_662a24;
        case 0x662a28u: goto label_662a28;
        case 0x662a2cu: goto label_662a2c;
        case 0x662a30u: goto label_662a30;
        case 0x662a34u: goto label_662a34;
        case 0x662a38u: goto label_662a38;
        case 0x662a3cu: goto label_662a3c;
        case 0x662a40u: goto label_662a40;
        case 0x662a44u: goto label_662a44;
        case 0x662a48u: goto label_662a48;
        case 0x662a4cu: goto label_662a4c;
        case 0x662a50u: goto label_662a50;
        case 0x662a54u: goto label_662a54;
        case 0x662a58u: goto label_662a58;
        case 0x662a5cu: goto label_662a5c;
        case 0x662a60u: goto label_662a60;
        case 0x662a64u: goto label_662a64;
        case 0x662a68u: goto label_662a68;
        case 0x662a6cu: goto label_662a6c;
        case 0x662a70u: goto label_662a70;
        case 0x662a74u: goto label_662a74;
        case 0x662a78u: goto label_662a78;
        case 0x662a7cu: goto label_662a7c;
        case 0x662a80u: goto label_662a80;
        case 0x662a84u: goto label_662a84;
        case 0x662a88u: goto label_662a88;
        case 0x662a8cu: goto label_662a8c;
        case 0x662a90u: goto label_662a90;
        case 0x662a94u: goto label_662a94;
        case 0x662a98u: goto label_662a98;
        case 0x662a9cu: goto label_662a9c;
        case 0x662aa0u: goto label_662aa0;
        case 0x662aa4u: goto label_662aa4;
        case 0x662aa8u: goto label_662aa8;
        case 0x662aacu: goto label_662aac;
        case 0x662ab0u: goto label_662ab0;
        case 0x662ab4u: goto label_662ab4;
        case 0x662ab8u: goto label_662ab8;
        case 0x662abcu: goto label_662abc;
        case 0x662ac0u: goto label_662ac0;
        case 0x662ac4u: goto label_662ac4;
        case 0x662ac8u: goto label_662ac8;
        case 0x662accu: goto label_662acc;
        case 0x662ad0u: goto label_662ad0;
        case 0x662ad4u: goto label_662ad4;
        case 0x662ad8u: goto label_662ad8;
        case 0x662adcu: goto label_662adc;
        case 0x662ae0u: goto label_662ae0;
        case 0x662ae4u: goto label_662ae4;
        case 0x662ae8u: goto label_662ae8;
        case 0x662aecu: goto label_662aec;
        case 0x662af0u: goto label_662af0;
        case 0x662af4u: goto label_662af4;
        case 0x662af8u: goto label_662af8;
        case 0x662afcu: goto label_662afc;
        case 0x662b00u: goto label_662b00;
        case 0x662b04u: goto label_662b04;
        case 0x662b08u: goto label_662b08;
        case 0x662b0cu: goto label_662b0c;
        case 0x662b10u: goto label_662b10;
        case 0x662b14u: goto label_662b14;
        case 0x662b18u: goto label_662b18;
        case 0x662b1cu: goto label_662b1c;
        case 0x662b20u: goto label_662b20;
        case 0x662b24u: goto label_662b24;
        case 0x662b28u: goto label_662b28;
        case 0x662b2cu: goto label_662b2c;
        case 0x662b30u: goto label_662b30;
        case 0x662b34u: goto label_662b34;
        case 0x662b38u: goto label_662b38;
        case 0x662b3cu: goto label_662b3c;
        case 0x662b40u: goto label_662b40;
        case 0x662b44u: goto label_662b44;
        case 0x662b48u: goto label_662b48;
        case 0x662b4cu: goto label_662b4c;
        case 0x662b50u: goto label_662b50;
        case 0x662b54u: goto label_662b54;
        case 0x662b58u: goto label_662b58;
        case 0x662b5cu: goto label_662b5c;
        case 0x662b60u: goto label_662b60;
        case 0x662b64u: goto label_662b64;
        case 0x662b68u: goto label_662b68;
        case 0x662b6cu: goto label_662b6c;
        case 0x662b70u: goto label_662b70;
        case 0x662b74u: goto label_662b74;
        case 0x662b78u: goto label_662b78;
        case 0x662b7cu: goto label_662b7c;
        case 0x662b80u: goto label_662b80;
        case 0x662b84u: goto label_662b84;
        case 0x662b88u: goto label_662b88;
        case 0x662b8cu: goto label_662b8c;
        case 0x662b90u: goto label_662b90;
        case 0x662b94u: goto label_662b94;
        case 0x662b98u: goto label_662b98;
        case 0x662b9cu: goto label_662b9c;
        case 0x662ba0u: goto label_662ba0;
        case 0x662ba4u: goto label_662ba4;
        case 0x662ba8u: goto label_662ba8;
        case 0x662bacu: goto label_662bac;
        case 0x662bb0u: goto label_662bb0;
        case 0x662bb4u: goto label_662bb4;
        case 0x662bb8u: goto label_662bb8;
        case 0x662bbcu: goto label_662bbc;
        case 0x662bc0u: goto label_662bc0;
        case 0x662bc4u: goto label_662bc4;
        case 0x662bc8u: goto label_662bc8;
        case 0x662bccu: goto label_662bcc;
        case 0x662bd0u: goto label_662bd0;
        case 0x662bd4u: goto label_662bd4;
        case 0x662bd8u: goto label_662bd8;
        case 0x662bdcu: goto label_662bdc;
        case 0x662be0u: goto label_662be0;
        case 0x662be4u: goto label_662be4;
        case 0x662be8u: goto label_662be8;
        case 0x662becu: goto label_662bec;
        case 0x662bf0u: goto label_662bf0;
        case 0x662bf4u: goto label_662bf4;
        case 0x662bf8u: goto label_662bf8;
        case 0x662bfcu: goto label_662bfc;
        case 0x662c00u: goto label_662c00;
        case 0x662c04u: goto label_662c04;
        case 0x662c08u: goto label_662c08;
        case 0x662c0cu: goto label_662c0c;
        case 0x662c10u: goto label_662c10;
        case 0x662c14u: goto label_662c14;
        case 0x662c18u: goto label_662c18;
        case 0x662c1cu: goto label_662c1c;
        case 0x662c20u: goto label_662c20;
        case 0x662c24u: goto label_662c24;
        case 0x662c28u: goto label_662c28;
        case 0x662c2cu: goto label_662c2c;
        case 0x662c30u: goto label_662c30;
        case 0x662c34u: goto label_662c34;
        case 0x662c38u: goto label_662c38;
        case 0x662c3cu: goto label_662c3c;
        case 0x662c40u: goto label_662c40;
        case 0x662c44u: goto label_662c44;
        case 0x662c48u: goto label_662c48;
        case 0x662c4cu: goto label_662c4c;
        case 0x662c50u: goto label_662c50;
        case 0x662c54u: goto label_662c54;
        case 0x662c58u: goto label_662c58;
        case 0x662c5cu: goto label_662c5c;
        case 0x662c60u: goto label_662c60;
        case 0x662c64u: goto label_662c64;
        case 0x662c68u: goto label_662c68;
        case 0x662c6cu: goto label_662c6c;
        case 0x662c70u: goto label_662c70;
        case 0x662c74u: goto label_662c74;
        case 0x662c78u: goto label_662c78;
        case 0x662c7cu: goto label_662c7c;
        case 0x662c80u: goto label_662c80;
        case 0x662c84u: goto label_662c84;
        case 0x662c88u: goto label_662c88;
        case 0x662c8cu: goto label_662c8c;
        case 0x662c90u: goto label_662c90;
        case 0x662c94u: goto label_662c94;
        case 0x662c98u: goto label_662c98;
        case 0x662c9cu: goto label_662c9c;
        case 0x662ca0u: goto label_662ca0;
        case 0x662ca4u: goto label_662ca4;
        case 0x662ca8u: goto label_662ca8;
        case 0x662cacu: goto label_662cac;
        case 0x662cb0u: goto label_662cb0;
        case 0x662cb4u: goto label_662cb4;
        case 0x662cb8u: goto label_662cb8;
        case 0x662cbcu: goto label_662cbc;
        case 0x662cc0u: goto label_662cc0;
        case 0x662cc4u: goto label_662cc4;
        case 0x662cc8u: goto label_662cc8;
        case 0x662cccu: goto label_662ccc;
        case 0x662cd0u: goto label_662cd0;
        case 0x662cd4u: goto label_662cd4;
        case 0x662cd8u: goto label_662cd8;
        case 0x662cdcu: goto label_662cdc;
        case 0x662ce0u: goto label_662ce0;
        case 0x662ce4u: goto label_662ce4;
        case 0x662ce8u: goto label_662ce8;
        case 0x662cecu: goto label_662cec;
        case 0x662cf0u: goto label_662cf0;
        case 0x662cf4u: goto label_662cf4;
        case 0x662cf8u: goto label_662cf8;
        case 0x662cfcu: goto label_662cfc;
        case 0x662d00u: goto label_662d00;
        case 0x662d04u: goto label_662d04;
        case 0x662d08u: goto label_662d08;
        case 0x662d0cu: goto label_662d0c;
        case 0x662d10u: goto label_662d10;
        case 0x662d14u: goto label_662d14;
        case 0x662d18u: goto label_662d18;
        case 0x662d1cu: goto label_662d1c;
        case 0x662d20u: goto label_662d20;
        case 0x662d24u: goto label_662d24;
        case 0x662d28u: goto label_662d28;
        case 0x662d2cu: goto label_662d2c;
        case 0x662d30u: goto label_662d30;
        case 0x662d34u: goto label_662d34;
        case 0x662d38u: goto label_662d38;
        case 0x662d3cu: goto label_662d3c;
        case 0x662d40u: goto label_662d40;
        case 0x662d44u: goto label_662d44;
        case 0x662d48u: goto label_662d48;
        case 0x662d4cu: goto label_662d4c;
        case 0x662d50u: goto label_662d50;
        case 0x662d54u: goto label_662d54;
        case 0x662d58u: goto label_662d58;
        case 0x662d5cu: goto label_662d5c;
        case 0x662d60u: goto label_662d60;
        case 0x662d64u: goto label_662d64;
        case 0x662d68u: goto label_662d68;
        case 0x662d6cu: goto label_662d6c;
        case 0x662d70u: goto label_662d70;
        case 0x662d74u: goto label_662d74;
        case 0x662d78u: goto label_662d78;
        case 0x662d7cu: goto label_662d7c;
        case 0x662d80u: goto label_662d80;
        case 0x662d84u: goto label_662d84;
        case 0x662d88u: goto label_662d88;
        case 0x662d8cu: goto label_662d8c;
        case 0x662d90u: goto label_662d90;
        case 0x662d94u: goto label_662d94;
        case 0x662d98u: goto label_662d98;
        case 0x662d9cu: goto label_662d9c;
        case 0x662da0u: goto label_662da0;
        case 0x662da4u: goto label_662da4;
        case 0x662da8u: goto label_662da8;
        case 0x662dacu: goto label_662dac;
        case 0x662db0u: goto label_662db0;
        case 0x662db4u: goto label_662db4;
        case 0x662db8u: goto label_662db8;
        case 0x662dbcu: goto label_662dbc;
        case 0x662dc0u: goto label_662dc0;
        case 0x662dc4u: goto label_662dc4;
        case 0x662dc8u: goto label_662dc8;
        case 0x662dccu: goto label_662dcc;
        case 0x662dd0u: goto label_662dd0;
        case 0x662dd4u: goto label_662dd4;
        case 0x662dd8u: goto label_662dd8;
        case 0x662ddcu: goto label_662ddc;
        case 0x662de0u: goto label_662de0;
        case 0x662de4u: goto label_662de4;
        case 0x662de8u: goto label_662de8;
        case 0x662decu: goto label_662dec;
        case 0x662df0u: goto label_662df0;
        case 0x662df4u: goto label_662df4;
        case 0x662df8u: goto label_662df8;
        case 0x662dfcu: goto label_662dfc;
        case 0x662e00u: goto label_662e00;
        case 0x662e04u: goto label_662e04;
        case 0x662e08u: goto label_662e08;
        case 0x662e0cu: goto label_662e0c;
        case 0x662e10u: goto label_662e10;
        case 0x662e14u: goto label_662e14;
        case 0x662e18u: goto label_662e18;
        case 0x662e1cu: goto label_662e1c;
        case 0x662e20u: goto label_662e20;
        case 0x662e24u: goto label_662e24;
        case 0x662e28u: goto label_662e28;
        case 0x662e2cu: goto label_662e2c;
        case 0x662e30u: goto label_662e30;
        case 0x662e34u: goto label_662e34;
        case 0x662e38u: goto label_662e38;
        case 0x662e3cu: goto label_662e3c;
        case 0x662e40u: goto label_662e40;
        case 0x662e44u: goto label_662e44;
        case 0x662e48u: goto label_662e48;
        case 0x662e4cu: goto label_662e4c;
        case 0x662e50u: goto label_662e50;
        case 0x662e54u: goto label_662e54;
        case 0x662e58u: goto label_662e58;
        case 0x662e5cu: goto label_662e5c;
        case 0x662e60u: goto label_662e60;
        case 0x662e64u: goto label_662e64;
        case 0x662e68u: goto label_662e68;
        case 0x662e6cu: goto label_662e6c;
        case 0x662e70u: goto label_662e70;
        case 0x662e74u: goto label_662e74;
        case 0x662e78u: goto label_662e78;
        case 0x662e7cu: goto label_662e7c;
        case 0x662e80u: goto label_662e80;
        case 0x662e84u: goto label_662e84;
        case 0x662e88u: goto label_662e88;
        case 0x662e8cu: goto label_662e8c;
        case 0x662e90u: goto label_662e90;
        case 0x662e94u: goto label_662e94;
        case 0x662e98u: goto label_662e98;
        case 0x662e9cu: goto label_662e9c;
        case 0x662ea0u: goto label_662ea0;
        case 0x662ea4u: goto label_662ea4;
        case 0x662ea8u: goto label_662ea8;
        case 0x662eacu: goto label_662eac;
        case 0x662eb0u: goto label_662eb0;
        case 0x662eb4u: goto label_662eb4;
        case 0x662eb8u: goto label_662eb8;
        case 0x662ebcu: goto label_662ebc;
        case 0x662ec0u: goto label_662ec0;
        case 0x662ec4u: goto label_662ec4;
        case 0x662ec8u: goto label_662ec8;
        case 0x662eccu: goto label_662ecc;
        case 0x662ed0u: goto label_662ed0;
        case 0x662ed4u: goto label_662ed4;
        case 0x662ed8u: goto label_662ed8;
        case 0x662edcu: goto label_662edc;
        case 0x662ee0u: goto label_662ee0;
        case 0x662ee4u: goto label_662ee4;
        case 0x662ee8u: goto label_662ee8;
        case 0x662eecu: goto label_662eec;
        case 0x662ef0u: goto label_662ef0;
        case 0x662ef4u: goto label_662ef4;
        case 0x662ef8u: goto label_662ef8;
        case 0x662efcu: goto label_662efc;
        case 0x662f00u: goto label_662f00;
        case 0x662f04u: goto label_662f04;
        case 0x662f08u: goto label_662f08;
        case 0x662f0cu: goto label_662f0c;
        case 0x662f10u: goto label_662f10;
        case 0x662f14u: goto label_662f14;
        case 0x662f18u: goto label_662f18;
        case 0x662f1cu: goto label_662f1c;
        case 0x662f20u: goto label_662f20;
        case 0x662f24u: goto label_662f24;
        case 0x662f28u: goto label_662f28;
        case 0x662f2cu: goto label_662f2c;
        case 0x662f30u: goto label_662f30;
        case 0x662f34u: goto label_662f34;
        case 0x662f38u: goto label_662f38;
        case 0x662f3cu: goto label_662f3c;
        case 0x662f40u: goto label_662f40;
        case 0x662f44u: goto label_662f44;
        case 0x662f48u: goto label_662f48;
        case 0x662f4cu: goto label_662f4c;
        case 0x662f50u: goto label_662f50;
        case 0x662f54u: goto label_662f54;
        case 0x662f58u: goto label_662f58;
        case 0x662f5cu: goto label_662f5c;
        case 0x662f60u: goto label_662f60;
        case 0x662f64u: goto label_662f64;
        case 0x662f68u: goto label_662f68;
        case 0x662f6cu: goto label_662f6c;
        case 0x662f70u: goto label_662f70;
        case 0x662f74u: goto label_662f74;
        case 0x662f78u: goto label_662f78;
        case 0x662f7cu: goto label_662f7c;
        case 0x662f80u: goto label_662f80;
        case 0x662f84u: goto label_662f84;
        case 0x662f88u: goto label_662f88;
        case 0x662f8cu: goto label_662f8c;
        case 0x662f90u: goto label_662f90;
        case 0x662f94u: goto label_662f94;
        case 0x662f98u: goto label_662f98;
        case 0x662f9cu: goto label_662f9c;
        case 0x662fa0u: goto label_662fa0;
        case 0x662fa4u: goto label_662fa4;
        case 0x662fa8u: goto label_662fa8;
        case 0x662facu: goto label_662fac;
        case 0x662fb0u: goto label_662fb0;
        case 0x662fb4u: goto label_662fb4;
        case 0x662fb8u: goto label_662fb8;
        case 0x662fbcu: goto label_662fbc;
        case 0x662fc0u: goto label_662fc0;
        case 0x662fc4u: goto label_662fc4;
        case 0x662fc8u: goto label_662fc8;
        case 0x662fccu: goto label_662fcc;
        case 0x662fd0u: goto label_662fd0;
        case 0x662fd4u: goto label_662fd4;
        case 0x662fd8u: goto label_662fd8;
        case 0x662fdcu: goto label_662fdc;
        case 0x662fe0u: goto label_662fe0;
        case 0x662fe4u: goto label_662fe4;
        case 0x662fe8u: goto label_662fe8;
        case 0x662fecu: goto label_662fec;
        case 0x662ff0u: goto label_662ff0;
        case 0x662ff4u: goto label_662ff4;
        case 0x662ff8u: goto label_662ff8;
        case 0x662ffcu: goto label_662ffc;
        case 0x663000u: goto label_663000;
        case 0x663004u: goto label_663004;
        case 0x663008u: goto label_663008;
        case 0x66300cu: goto label_66300c;
        case 0x663010u: goto label_663010;
        case 0x663014u: goto label_663014;
        case 0x663018u: goto label_663018;
        case 0x66301cu: goto label_66301c;
        case 0x663020u: goto label_663020;
        case 0x663024u: goto label_663024;
        case 0x663028u: goto label_663028;
        case 0x66302cu: goto label_66302c;
        case 0x663030u: goto label_663030;
        case 0x663034u: goto label_663034;
        case 0x663038u: goto label_663038;
        case 0x66303cu: goto label_66303c;
        case 0x663040u: goto label_663040;
        case 0x663044u: goto label_663044;
        case 0x663048u: goto label_663048;
        case 0x66304cu: goto label_66304c;
        case 0x663050u: goto label_663050;
        case 0x663054u: goto label_663054;
        case 0x663058u: goto label_663058;
        case 0x66305cu: goto label_66305c;
        default: break;
    }

    ctx->pc = 0x6625a8u;

label_6625a8:
    // 0x6625a8: 0x27bdfb10  addiu       $sp, $sp, -0x4F0
    ctx->pc = 0x6625a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966032));
label_6625ac:
    // 0x6625ac: 0x7fb60480  sq          $s6, 0x480($sp)
    ctx->pc = 0x6625acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1152), GPR_VEC(ctx, 22));
label_6625b0:
    // 0x6625b0: 0x7fb70470  sq          $s7, 0x470($sp)
    ctx->pc = 0x6625b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), GPR_VEC(ctx, 23));
label_6625b4:
    // 0x6625b4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x6625b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6625b8:
    // 0x6625b8: 0x7fbe0460  sq          $fp, 0x460($sp)
    ctx->pc = 0x6625b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 30));
label_6625bc:
    // 0x6625bc: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x6625bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_6625c0:
    // 0x6625c0: 0x7fb204c0  sq          $s2, 0x4C0($sp)
    ctx->pc = 0x6625c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1216), GPR_VEC(ctx, 18));
label_6625c4:
    // 0x6625c4: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x6625c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_6625c8:
    // 0x6625c8: 0x7fb404a0  sq          $s4, 0x4A0($sp)
    ctx->pc = 0x6625c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1184), GPR_VEC(ctx, 20));
label_6625cc:
    // 0x6625cc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x6625ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_6625d0:
    // 0x6625d0: 0x7fb50490  sq          $s5, 0x490($sp)
    ctx->pc = 0x6625d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1168), GPR_VEC(ctx, 21));
label_6625d4:
    // 0x6625d4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6625d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_6625d8:
    // 0x6625d8: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x6625d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_6625dc:
    // 0x6625dc: 0x7fb004e0  sq          $s0, 0x4E0($sp)
    ctx->pc = 0x6625dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1248), GPR_VEC(ctx, 16));
label_6625e0:
    // 0x6625e0: 0x7fb104d0  sq          $s1, 0x4D0($sp)
    ctx->pc = 0x6625e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1232), GPR_VEC(ctx, 17));
label_6625e4:
    // 0x6625e4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6625e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_6625e8:
    // 0x6625e8: 0x7fb304b0  sq          $s3, 0x4B0($sp)
    ctx->pc = 0x6625e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1200), GPR_VEC(ctx, 19));
label_6625ec:
    // 0x6625ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6625ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6625f0:
    // 0x6625f0: 0xffbf0450  sd          $ra, 0x450($sp)
    ctx->pc = 0x6625f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1104), GPR_U64(ctx, 31));
label_6625f4:
    // 0x6625f4: 0xc1eb53a  jal         func_7AD4E8
label_6625f8:
    if (ctx->pc == 0x6625F8u) {
        ctx->pc = 0x6625F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6625F4u;
        // 0x6625f8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6625FCu;
        goto label_6625fc;
    }
    ctx->pc = 0x6625F4u;
    SET_GPR_U32(ctx, 31, 0x6625FCu);
    ctx->pc = 0x6625F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6625F4u;
    // 0x6625f8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6625F4u, 0x6625FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6625FCu;
label_6625fc:
    // 0x6625fc: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x6625fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_662600:
    // 0x662600: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x662600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_662604:
    // 0x662604: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x662604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_662608:
    // 0x662608: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x662608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_66260c:
    // 0x66260c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x66260cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_662610:
    // 0x662610: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x662610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_662614:
    // 0x662614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x662614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662618:
    // 0x662618: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x662618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_66261c:
    // 0x66261c: 0xc1eb53a  jal         func_7AD4E8
label_662620:
    if (ctx->pc == 0x662620u) {
        ctx->pc = 0x662620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66261Cu;
        // 0x662620: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662624u;
        goto label_662624;
    }
    ctx->pc = 0x66261Cu;
    SET_GPR_U32(ctx, 31, 0x662624u);
    ctx->pc = 0x662620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66261Cu;
    // 0x662620: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x66261Cu, 0x662624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662624u;
label_662624:
    // 0x662624: 0x27a40420  addiu       $a0, $sp, 0x420
    ctx->pc = 0x662624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
label_662628:
    // 0x662628: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x662628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66262c:
    // 0x66262c: 0xc1eb53a  jal         func_7AD4E8
label_662630:
    if (ctx->pc == 0x662630u) {
        ctx->pc = 0x662630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66262Cu;
        // 0x662630: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662634u;
        goto label_662634;
    }
    ctx->pc = 0x66262Cu;
    SET_GPR_U32(ctx, 31, 0x662634u);
    ctx->pc = 0x662630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66262Cu;
    // 0x662630: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x66262Cu, 0x662634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662634u;
label_662634:
    // 0x662634: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x662634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662638:
    // 0x662638: 0x2605bad8  addiu       $a1, $s0, -0x4528
    ctx->pc = 0x662638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949592));
label_66263c:
    // 0x66263c: 0xc1eb8e2  jal         func_7AE388
label_662640:
    if (ctx->pc == 0x662640u) {
        ctx->pc = 0x662640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66263Cu;
        // 0x662640: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662644u;
        goto label_662644;
    }
    ctx->pc = 0x66263Cu;
    SET_GPR_U32(ctx, 31, 0x662644u);
    ctx->pc = 0x662640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66263Cu;
    // 0x662640: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x66263Cu, 0x662644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662644u;
label_662644:
    // 0x662644: 0x235182b  sltu        $v1, $s1, $s5
    ctx->pc = 0x662644u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_662648:
    // 0x662648: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_66264c:
    if (ctx->pc == 0x66264Cu) {
        ctx->pc = 0x66264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662648u;
        // 0x66264c: 0x2fd00006  sltiu       $s0, $fp, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x662650u;
        goto label_662650;
    }
    ctx->pc = 0x662648u;
    {
        const bool branch_taken_0x662648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662648u;
        // 0x66264c: 0x2fd00006  sltiu       $s0, $fp, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x662648) {
            ctx->pc = 0x662684u;
            goto label_662684;
        }
    }
    ctx->pc = 0x662650u;
label_662650:
    // 0x662650: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x662650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662654:
    // 0x662654: 0x0  nop
    ctx->pc = 0x662654u;
    // NOP
label_662658:
    // 0x662658: 0xc1eb99e  jal         func_7AE678
label_66265c:
    if (ctx->pc == 0x66265Cu) {
        ctx->pc = 0x66265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662658u;
        // 0x66265c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662660u;
        goto label_662660;
    }
    ctx->pc = 0x662658u;
    SET_GPR_U32(ctx, 31, 0x662660u);
    ctx->pc = 0x66265Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662658u;
    // 0x66265c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662658u, 0x662660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662660u;
label_662660:
    // 0x662660: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x662660u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_662664:
    // 0x662664: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x662664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662668:
    // 0x662668: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x662668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_66266c:
    // 0x66266c: 0xc1eb90a  jal         func_7AE428
label_662670:
    if (ctx->pc == 0x662670u) {
        ctx->pc = 0x662670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66266Cu;
        // 0x662670: 0x2445bad8  addiu       $a1, $v0, -0x4528 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662674u;
        goto label_662674;
    }
    ctx->pc = 0x66266Cu;
    SET_GPR_U32(ctx, 31, 0x662674u);
    ctx->pc = 0x662670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66266Cu;
    // 0x662670: 0x2445bad8  addiu       $a1, $v0, -0x4528 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x66266Cu, 0x662674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662674u;
label_662674:
    // 0x662674: 0x235182b  sltu        $v1, $s1, $s5
    ctx->pc = 0x662674u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_662678:
    // 0x662678: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
label_66267c:
    if (ctx->pc == 0x66267Cu) {
        ctx->pc = 0x66267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662678u;
        // 0x66267c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662680u;
        goto label_662680;
    }
    ctx->pc = 0x662678u;
    {
        const bool branch_taken_0x662678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662678u;
        // 0x66267c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662678) {
            ctx->pc = 0x662658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_662658;
        }
    }
    ctx->pc = 0x662680u;
label_662680:
    // 0x662680: 0x2fd00006  sltiu       $s0, $fp, 0x6
    ctx->pc = 0x662680u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_662684:
    // 0x662684: 0x12000049  beqz        $s0, . + 4 + (0x49 << 2)
label_662688:
    if (ctx->pc == 0x662688u) {
        ctx->pc = 0x662688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662684u;
        // 0x662688: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66268Cu;
        goto label_66268c;
    }
    ctx->pc = 0x662684u;
    {
        const bool branch_taken_0x662684 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x662688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662684u;
        // 0x662688: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662684) {
            ctx->pc = 0x6627ACu;
            goto label_6627ac;
        }
    }
    ctx->pc = 0x66268Cu;
label_66268c:
    // 0x66268c: 0x1e1880  sll         $v1, $fp, 2
    ctx->pc = 0x66268cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
label_662690:
    // 0x662690: 0x244202f0  addiu       $v0, $v0, 0x2F0
    ctx->pc = 0x662690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 752));
label_662694:
    // 0x662694: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x662694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_662698:
    // 0x662698: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x662698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_66269c:
    // 0x66269c: 0x800008  jr          $a0
label_6626a0:
    if (ctx->pc == 0x6626A0u) {
        ctx->pc = 0x6626A4u;
        goto label_6626a4;
    }
    ctx->pc = 0x66269Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6626A4u: goto label_6626a4;
            case 0x6626CCu: goto label_6626cc;
            case 0x6626F8u: goto label_6626f8;
            case 0x662730u: goto label_662730;
            case 0x66275Cu: goto label_66275c;
            case 0x662788u: goto label_662788;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66269Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6626A4u;
label_6626a4:
    // 0x6626a4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6626a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6626a8:
    // 0x6626a8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x6626a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6626ac:
    // 0x6626ac: 0x24a5fba0  addiu       $a1, $a1, -0x460
    ctx->pc = 0x6626acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966176));
label_6626b0:
    // 0x6626b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6626b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6626b4:
    // 0x6626b4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6626b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_6626b8:
    // 0x6626b8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x6626b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_6626bc:
    // 0x6626bc: 0xc1ff91c  jal         func_7FE470
label_6626c0:
    if (ctx->pc == 0x6626C0u) {
        ctx->pc = 0x6626C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6626BCu;
        // 0x6626c0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6626C4u;
        goto label_6626c4;
    }
    ctx->pc = 0x6626BCu;
    SET_GPR_U32(ctx, 31, 0x6626C4u);
    ctx->pc = 0x6626C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6626BCu;
    // 0x6626c0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6626BCu, 0x6626C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6626C4u;
label_6626c4:
    // 0x6626c4: 0x1000003a  b           . + 4 + (0x3A << 2)
label_6626c8:
    if (ctx->pc == 0x6626C8u) {
        ctx->pc = 0x6626C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6626C4u;
        // 0x6626c8: 0xa7b70014  sh          $s7, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6626CCu;
        goto label_6626cc;
    }
    ctx->pc = 0x6626C4u;
    {
        const bool branch_taken_0x6626c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6626C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6626C4u;
        // 0x6626c8: 0xa7b70014  sh          $s7, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6626c4) {
            ctx->pc = 0x6627B0u;
            goto label_6627b0;
        }
    }
    ctx->pc = 0x6626CCu;
label_6626cc:
    // 0x6626cc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6626ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6626d0:
    // 0x6626d0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x6626d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6626d4:
    // 0x6626d4: 0x24a5fc60  addiu       $a1, $a1, -0x3A0
    ctx->pc = 0x6626d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966368));
label_6626d8:
    // 0x6626d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6626d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6626dc:
    // 0x6626dc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6626dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_6626e0:
    // 0x6626e0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x6626e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_6626e4:
    // 0x6626e4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x6626e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6626e8:
    // 0x6626e8: 0xc1ff91c  jal         func_7FE470
label_6626ec:
    if (ctx->pc == 0x6626ECu) {
        ctx->pc = 0x6626ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6626E8u;
        // 0x6626ec: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6626F0u;
        goto label_6626f0;
    }
    ctx->pc = 0x6626E8u;
    SET_GPR_U32(ctx, 31, 0x6626F0u);
    ctx->pc = 0x6626ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6626E8u;
    // 0x6626ec: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6626E8u, 0x6626F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6626F0u;
label_6626f0:
    // 0x6626f0: 0x1000002f  b           . + 4 + (0x2F << 2)
label_6626f4:
    if (ctx->pc == 0x6626F4u) {
        ctx->pc = 0x6626F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6626F0u;
        // 0x6626f4: 0xa7b70014  sh          $s7, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6626F8u;
        goto label_6626f8;
    }
    ctx->pc = 0x6626F0u;
    {
        const bool branch_taken_0x6626f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6626F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6626F0u;
        // 0x6626f4: 0xa7b70014  sh          $s7, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6626f0) {
            ctx->pc = 0x6627B0u;
            goto label_6627b0;
        }
    }
    ctx->pc = 0x6626F8u;
label_6626f8:
    // 0x6626f8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6626f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6626fc:
    // 0x6626fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6626fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_662700:
    // 0x662700: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x662700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_662704:
    // 0x662704: 0x24a5fd38  addiu       $a1, $a1, -0x2C8
    ctx->pc = 0x662704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966584));
label_662708:
    // 0x662708: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x662708u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_66270c:
    // 0x66270c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66270cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662710:
    // 0x662710: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x662710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_662714:
    // 0x662714: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x662714u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_662718:
    // 0x662718: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x662718u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_66271c:
    // 0x66271c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x66271cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_662720:
    // 0x662720: 0xc1ff91c  jal         func_7FE470
label_662724:
    if (ctx->pc == 0x662724u) {
        ctx->pc = 0x662724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662720u;
        // 0x662724: 0x240b0002  addiu       $t3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662728u;
        goto label_662728;
    }
    ctx->pc = 0x662720u;
    SET_GPR_U32(ctx, 31, 0x662728u);
    ctx->pc = 0x662724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662720u;
    // 0x662724: 0x240b0002  addiu       $t3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x662720u, 0x662728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662728u;
label_662728:
    // 0x662728: 0x10000021  b           . + 4 + (0x21 << 2)
label_66272c:
    if (ctx->pc == 0x66272Cu) {
        ctx->pc = 0x66272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662728u;
        // 0x66272c: 0xa7b70014  sh          $s7, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662730u;
        goto label_662730;
    }
    ctx->pc = 0x662728u;
    {
        const bool branch_taken_0x662728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662728u;
        // 0x66272c: 0xa7b70014  sh          $s7, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662728) {
            ctx->pc = 0x6627B0u;
            goto label_6627b0;
        }
    }
    ctx->pc = 0x662730u;
label_662730:
    // 0x662730: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_662734:
    // 0x662734: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x662734u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_662738:
    // 0x662738: 0x24a5fe38  addiu       $a1, $a1, -0x1C8
    ctx->pc = 0x662738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966840));
label_66273c:
    // 0x66273c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66273cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662740:
    // 0x662740: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x662740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_662744:
    // 0x662744: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x662744u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_662748:
    // 0x662748: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x662748u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_66274c:
    // 0x66274c: 0xc1ff91c  jal         func_7FE470
label_662750:
    if (ctx->pc == 0x662750u) {
        ctx->pc = 0x662750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66274Cu;
        // 0x662750: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662754u;
        goto label_662754;
    }
    ctx->pc = 0x66274Cu;
    SET_GPR_U32(ctx, 31, 0x662754u);
    ctx->pc = 0x662750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66274Cu;
    // 0x662750: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66274Cu, 0x662754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662754u;
label_662754:
    // 0x662754: 0x10000016  b           . + 4 + (0x16 << 2)
label_662758:
    if (ctx->pc == 0x662758u) {
        ctx->pc = 0x662758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662754u;
        // 0x662758: 0xa7b70014  sh          $s7, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66275Cu;
        goto label_66275c;
    }
    ctx->pc = 0x662754u;
    {
        const bool branch_taken_0x662754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662754u;
        // 0x662758: 0xa7b70014  sh          $s7, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662754) {
            ctx->pc = 0x6627B0u;
            goto label_6627b0;
        }
    }
    ctx->pc = 0x66275Cu;
label_66275c:
    // 0x66275c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66275cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_662760:
    // 0x662760: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x662760u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_662764:
    // 0x662764: 0x24a5ff10  addiu       $a1, $a1, -0xF0
    ctx->pc = 0x662764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967056));
label_662768:
    // 0x662768: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x662768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66276c:
    // 0x66276c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x66276cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_662770:
    // 0x662770: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x662770u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_662774:
    // 0x662774: 0x2409000d  addiu       $t1, $zero, 0xD
    ctx->pc = 0x662774u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_662778:
    // 0x662778: 0xc1ff91c  jal         func_7FE470
label_66277c:
    if (ctx->pc == 0x66277Cu) {
        ctx->pc = 0x66277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662778u;
        // 0x66277c: 0x240a0012  addiu       $t2, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662780u;
        goto label_662780;
    }
    ctx->pc = 0x662778u;
    SET_GPR_U32(ctx, 31, 0x662780u);
    ctx->pc = 0x66277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662778u;
    // 0x66277c: 0x240a0012  addiu       $t2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x662778u, 0x662780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662780u;
label_662780:
    // 0x662780: 0x1000000b  b           . + 4 + (0xB << 2)
label_662784:
    if (ctx->pc == 0x662784u) {
        ctx->pc = 0x662784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662780u;
        // 0x662784: 0xa7b70014  sh          $s7, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662788u;
        goto label_662788;
    }
    ctx->pc = 0x662780u;
    {
        const bool branch_taken_0x662780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662780u;
        // 0x662784: 0xa7b70014  sh          $s7, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662780) {
            ctx->pc = 0x6627B0u;
            goto label_6627b0;
        }
    }
    ctx->pc = 0x662788u;
label_662788:
    // 0x662788: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_66278c:
    // 0x66278c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x66278cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_662790:
    // 0x662790: 0x24a5ffe8  addiu       $a1, $a1, -0x18
    ctx->pc = 0x662790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967272));
label_662794:
    // 0x662794: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x662794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662798:
    // 0x662798: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x662798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_66279c:
    // 0x66279c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x66279cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_6627a0:
    // 0x6627a0: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x6627a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_6627a4:
    // 0x6627a4: 0xc1ff91c  jal         func_7FE470
label_6627a8:
    if (ctx->pc == 0x6627A8u) {
        ctx->pc = 0x6627A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6627A4u;
        // 0x6627a8: 0x240a0012  addiu       $t2, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6627ACu;
        goto label_6627ac;
    }
    ctx->pc = 0x6627A4u;
    SET_GPR_U32(ctx, 31, 0x6627ACu);
    ctx->pc = 0x6627A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6627A4u;
    // 0x6627a8: 0x240a0012  addiu       $t2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6627A4u, 0x6627ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6627ACu;
label_6627ac:
    // 0x6627ac: 0xa7b70014  sh          $s7, 0x14($sp)
    ctx->pc = 0x6627acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
label_6627b0:
    // 0x6627b0: 0x1200021a  beqz        $s0, . + 4 + (0x21A << 2)
label_6627b4:
    if (ctx->pc == 0x6627B4u) {
        ctx->pc = 0x6627B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6627B0u;
        // 0x6627b4: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6627B8u;
        goto label_6627b8;
    }
    ctx->pc = 0x6627B0u;
    {
        const bool branch_taken_0x6627b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6627B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6627B0u;
        // 0x6627b4: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6627b0) {
            ctx->pc = 0x66301Cu;
            goto label_66301c;
        }
    }
    ctx->pc = 0x6627B8u;
label_6627b8:
    // 0x6627b8: 0x1e1880  sll         $v1, $fp, 2
    ctx->pc = 0x6627b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
label_6627bc:
    // 0x6627bc: 0x24420310  addiu       $v0, $v0, 0x310
    ctx->pc = 0x6627bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 784));
label_6627c0:
    // 0x6627c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6627c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6627c4:
    // 0x6627c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6627c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6627c8:
    // 0x6627c8: 0x800008  jr          $a0
label_6627cc:
    if (ctx->pc == 0x6627CCu) {
        ctx->pc = 0x6627D0u;
        goto label_6627d0;
    }
    ctx->pc = 0x6627C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6627C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6627D0u;
label_6627d0:
    // 0x6627d0: 0x27a20444  addiu       $v0, $sp, 0x444
    ctx->pc = 0x6627d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1092));
label_6627d4:
    // 0x6627d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6627d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6627d8:
    // 0x6627d8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6627d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_6627dc:
    // 0x6627dc: 0x24a5f1d0  addiu       $a1, $a1, -0xE30
    ctx->pc = 0x6627dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963664));
label_6627e0:
    // 0x6627e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6627e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6627e4:
    // 0x6627e4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6627e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_6627e8:
    // 0x6627e8: 0x27a70430  addiu       $a3, $sp, 0x430
    ctx->pc = 0x6627e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
label_6627ec:
    // 0x6627ec: 0x27a80434  addiu       $t0, $sp, 0x434
    ctx->pc = 0x6627ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1076));
label_6627f0:
    // 0x6627f0: 0x27a90438  addiu       $t1, $sp, 0x438
    ctx->pc = 0x6627f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
label_6627f4:
    // 0x6627f4: 0x27aa043c  addiu       $t2, $sp, 0x43C
    ctx->pc = 0x6627f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1084));
label_6627f8:
    // 0x6627f8: 0xc1ff91c  jal         func_7FE470
label_6627fc:
    if (ctx->pc == 0x6627FCu) {
        ctx->pc = 0x6627FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6627F8u;
        // 0x6627fc: 0x27ab0440  addiu       $t3, $sp, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662800u;
        goto label_662800;
    }
    ctx->pc = 0x6627F8u;
    SET_GPR_U32(ctx, 31, 0x662800u);
    ctx->pc = 0x6627FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6627F8u;
    // 0x6627fc: 0x27ab0440  addiu       $t3, $sp, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6627F8u, 0x662800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662800u;
label_662800:
    // 0x662800: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x662800u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_662804:
    // 0x662804: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x662804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_662808:
    // 0x662808: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_66280c:
    if (ctx->pc == 0x66280Cu) {
        ctx->pc = 0x66280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662808u;
        // 0x66280c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662810u;
        goto label_662810;
    }
    ctx->pc = 0x662808u;
    {
        const bool branch_taken_0x662808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662808u;
        // 0x66280c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662808) {
            ctx->pc = 0x662818u;
            goto label_662818;
        }
    }
    ctx->pc = 0x662810u;
label_662810:
    // 0x662810: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
label_662814:
    if (ctx->pc == 0x662814u) {
        ctx->pc = 0x662814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662810u;
        // 0x662814: 0x8fa30430  lw          $v1, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662818u;
        goto label_662818;
    }
    ctx->pc = 0x662810u;
    {
        const bool branch_taken_0x662810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x662814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662810u;
        // 0x662814: 0x8fa30430  lw          $v1, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662810) {
            ctx->pc = 0x662844u;
            goto label_662844;
        }
    }
    ctx->pc = 0x662818u;
label_662818:
    // 0x662818: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x662818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66281c:
    // 0x66281c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x66281cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_662820:
    // 0x662820: 0xc197d86  jal         func_65F618
label_662824:
    if (ctx->pc == 0x662824u) {
        ctx->pc = 0x662824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662820u;
        // 0x662824: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662828u;
        goto label_662828;
    }
    ctx->pc = 0x662820u;
    SET_GPR_U32(ctx, 31, 0x662828u);
    ctx->pc = 0x662824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662820u;
    // 0x662824: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x662820u, 0x662828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662828u;
label_662828:
    // 0x662828: 0xafa20430  sw          $v0, 0x430($sp)
    ctx->pc = 0x662828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1072), GPR_U32(ctx, 2));
label_66282c:
    // 0x66282c: 0xafa00434  sw          $zero, 0x434($sp)
    ctx->pc = 0x66282cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1076), GPR_U32(ctx, 0));
label_662830:
    // 0x662830: 0xafa00438  sw          $zero, 0x438($sp)
    ctx->pc = 0x662830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 0));
label_662834:
    // 0x662834: 0xafa0043c  sw          $zero, 0x43C($sp)
    ctx->pc = 0x662834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
label_662838:
    // 0x662838: 0xafa00440  sw          $zero, 0x440($sp)
    ctx->pc = 0x662838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
label_66283c:
    // 0x66283c: 0xafa00444  sw          $zero, 0x444($sp)
    ctx->pc = 0x66283cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
label_662840:
    // 0x662840: 0x8fa30430  lw          $v1, 0x430($sp)
    ctx->pc = 0x662840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_662844:
    // 0x662844: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x662844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_662848:
    // 0x662848: 0x106201f4  beq         $v1, $v0, . + 4 + (0x1F4 << 2)
label_66284c:
    if (ctx->pc == 0x66284Cu) {
        ctx->pc = 0x66284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662848u;
        // 0x66284c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662850u;
        goto label_662850;
    }
    ctx->pc = 0x662848u;
    {
        const bool branch_taken_0x662848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662848u;
        // 0x66284c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662848) {
            ctx->pc = 0x66301Cu;
            goto label_66301c;
        }
    }
    ctx->pc = 0x662850u;
label_662850:
    // 0x662850: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662854:
    // 0x662854: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x662854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
label_662858:
    // 0x662858: 0xc1eb8e2  jal         func_7AE388
label_66285c:
    if (ctx->pc == 0x66285Cu) {
        ctx->pc = 0x66285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662858u;
        // 0x66285c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662860u;
        goto label_662860;
    }
    ctx->pc = 0x662858u;
    SET_GPR_U32(ctx, 31, 0x662860u);
    ctx->pc = 0x66285Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662858u;
    // 0x66285c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662858u, 0x662860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662860u;
label_662860:
    // 0x662860: 0x24110400  addiu       $s1, $zero, 0x400
    ctx->pc = 0x662860u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_662864:
    // 0x662864: 0x8fa90430  lw          $t1, 0x430($sp)
    ctx->pc = 0x662864u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_662868:
    // 0x662868: 0x26e80001  addiu       $t0, $s7, 0x1
    ctx->pc = 0x662868u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_66286c:
    // 0x66286c: 0x8faa0438  lw          $t2, 0x438($sp)
    ctx->pc = 0x66286cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_662870:
    // 0x662870: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x662870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_662874:
    // 0x662874: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x662874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662878:
    // 0x662878: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x662878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_66287c:
    // 0x66287c: 0xc19789c  jal         func_65E270
label_662880:
    if (ctx->pc == 0x662880u) {
        ctx->pc = 0x662880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66287Cu;
        // 0x662880: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662884u;
        goto label_662884;
    }
    ctx->pc = 0x66287Cu;
    SET_GPR_U32(ctx, 31, 0x662884u);
    ctx->pc = 0x662880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66287Cu;
    // 0x662880: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x66287Cu, 0x662884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662884u;
label_662884:
    // 0x662884: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662888:
    // 0x662888: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x662888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66288c:
    // 0x66288c: 0xc1eb53a  jal         func_7AD4E8
label_662890:
    if (ctx->pc == 0x662890u) {
        ctx->pc = 0x662890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66288Cu;
        // 0x662890: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662894u;
        goto label_662894;
    }
    ctx->pc = 0x66288Cu;
    SET_GPR_U32(ctx, 31, 0x662894u);
    ctx->pc = 0x662890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66288Cu;
    // 0x662890: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x66288Cu, 0x662894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662894u;
label_662894:
    // 0x662894: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662898:
    // 0x662898: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x662898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_66289c:
    // 0x66289c: 0xc1eb8e2  jal         func_7AE388
label_6628a0:
    if (ctx->pc == 0x6628A0u) {
        ctx->pc = 0x6628A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66289Cu;
        // 0x6628a0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6628A4u;
        goto label_6628a4;
    }
    ctx->pc = 0x66289Cu;
    SET_GPR_U32(ctx, 31, 0x6628A4u);
    ctx->pc = 0x6628A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66289Cu;
    // 0x6628a0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x66289Cu, 0x6628A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6628A4u;
label_6628a4:
    // 0x6628a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6628a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6628a8:
    // 0x6628a8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6628a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6628ac:
    // 0x6628ac: 0xc1eb53a  jal         func_7AD4E8
label_6628b0:
    if (ctx->pc == 0x6628B0u) {
        ctx->pc = 0x6628B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6628ACu;
        // 0x6628b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6628B4u;
        goto label_6628b4;
    }
    ctx->pc = 0x6628ACu;
    SET_GPR_U32(ctx, 31, 0x6628B4u);
    ctx->pc = 0x6628B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6628ACu;
    // 0x6628b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6628ACu, 0x6628B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6628B4u;
label_6628b4:
    // 0x6628b4: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x6628b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_6628b8:
    // 0x6628b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6628b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6628bc:
    // 0x6628bc: 0xc1eb99e  jal         func_7AE678
label_6628c0:
    if (ctx->pc == 0x6628C0u) {
        ctx->pc = 0x6628C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6628BCu;
        // 0x6628c0: 0x2610f2a0  addiu       $s0, $s0, -0xD60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6628C4u;
        goto label_6628c4;
    }
    ctx->pc = 0x6628BCu;
    SET_GPR_U32(ctx, 31, 0x6628C4u);
    ctx->pc = 0x6628C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6628BCu;
    // 0x6628c0: 0x2610f2a0  addiu       $s0, $s0, -0xD60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6628BCu, 0x6628C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6628C4u;
label_6628c4:
    // 0x6628c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6628c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6628c8:
    // 0x6628c8: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x6628c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_6628cc:
    // 0x6628cc: 0xc1eb90a  jal         func_7AE428
label_6628d0:
    if (ctx->pc == 0x6628D0u) {
        ctx->pc = 0x6628D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6628CCu;
        // 0x6628d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6628D4u;
        goto label_6628d4;
    }
    ctx->pc = 0x6628CCu;
    SET_GPR_U32(ctx, 31, 0x6628D4u);
    ctx->pc = 0x6628D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6628CCu;
    // 0x6628d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x6628CCu, 0x6628D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6628D4u;
label_6628d4:
    // 0x6628d4: 0x8fa80434  lw          $t0, 0x434($sp)
    ctx->pc = 0x6628d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
label_6628d8:
    // 0x6628d8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x6628d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_6628dc:
    // 0x6628dc: 0x8fa9043c  lw          $t1, 0x43C($sp)
    ctx->pc = 0x6628dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
label_6628e0:
    // 0x6628e0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6628e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6628e4:
    // 0x6628e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6628e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6628e8:
    // 0x6628e8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6628e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6628ec:
    // 0x6628ec: 0xc19789c  jal         func_65E270
label_6628f0:
    if (ctx->pc == 0x6628F0u) {
        ctx->pc = 0x6628F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6628ECu;
        // 0x6628f0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6628F4u;
        goto label_6628f4;
    }
    ctx->pc = 0x6628ECu;
    SET_GPR_U32(ctx, 31, 0x6628F4u);
    ctx->pc = 0x6628F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6628ECu;
    // 0x6628f0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x6628ECu, 0x6628F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6628F4u;
label_6628f4:
    // 0x6628f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6628f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6628f8:
    // 0x6628f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6628f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6628fc:
    // 0x6628fc: 0xc1eb53a  jal         func_7AD4E8
label_662900:
    if (ctx->pc == 0x662900u) {
        ctx->pc = 0x662900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6628FCu;
        // 0x662900: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662904u;
        goto label_662904;
    }
    ctx->pc = 0x6628FCu;
    SET_GPR_U32(ctx, 31, 0x662904u);
    ctx->pc = 0x662900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6628FCu;
    // 0x662900: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6628FCu, 0x662904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662904u;
label_662904:
    // 0x662904: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662908:
    // 0x662908: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x662908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_66290c:
    // 0x66290c: 0xc1eb8e2  jal         func_7AE388
label_662910:
    if (ctx->pc == 0x662910u) {
        ctx->pc = 0x662910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66290Cu;
        // 0x662910: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662914u;
        goto label_662914;
    }
    ctx->pc = 0x66290Cu;
    SET_GPR_U32(ctx, 31, 0x662914u);
    ctx->pc = 0x662910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66290Cu;
    // 0x662910: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x66290Cu, 0x662914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662914u;
label_662914:
    // 0x662914: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x662914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662918:
    // 0x662918: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x662918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66291c:
    // 0x66291c: 0xc1eb53a  jal         func_7AD4E8
label_662920:
    if (ctx->pc == 0x662920u) {
        ctx->pc = 0x662920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66291Cu;
        // 0x662920: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662924u;
        goto label_662924;
    }
    ctx->pc = 0x66291Cu;
    SET_GPR_U32(ctx, 31, 0x662924u);
    ctx->pc = 0x662920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66291Cu;
    // 0x662920: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x66291Cu, 0x662924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662924u;
label_662924:
    // 0x662924: 0x8fa30440  lw          $v1, 0x440($sp)
    ctx->pc = 0x662924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
label_662928:
    // 0x662928: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_66292c:
    if (ctx->pc == 0x66292Cu) {
        ctx->pc = 0x66292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662928u;
        // 0x66292c: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662930u;
        goto label_662930;
    }
    ctx->pc = 0x662928u;
    {
        const bool branch_taken_0x662928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662928u;
        // 0x66292c: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662928) {
            ctx->pc = 0x66294Cu;
            goto label_66294c;
        }
    }
    ctx->pc = 0x662930u;
label_662930:
    // 0x662930: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662934:
    // 0x662934: 0xc1eb99e  jal         func_7AE678
label_662938:
    if (ctx->pc == 0x662938u) {
        ctx->pc = 0x662938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662934u;
        // 0x662938: 0x2610f2c0  addiu       $s0, $s0, -0xD40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66293Cu;
        goto label_66293c;
    }
    ctx->pc = 0x662934u;
    SET_GPR_U32(ctx, 31, 0x66293Cu);
    ctx->pc = 0x662938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662934u;
    // 0x662938: 0x2610f2c0  addiu       $s0, $s0, -0xD40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662934u, 0x66293Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66293Cu;
label_66293c:
    // 0x66293c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66293cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_662940:
    // 0x662940: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x662940u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_662944:
    // 0x662944: 0xc1eb90a  jal         func_7AE428
label_662948:
    if (ctx->pc == 0x662948u) {
        ctx->pc = 0x662948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662944u;
        // 0x662948: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66294Cu;
        goto label_66294c;
    }
    ctx->pc = 0x662944u;
    SET_GPR_U32(ctx, 31, 0x66294Cu);
    ctx->pc = 0x662948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662944u;
    // 0x662948: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662944u, 0x66294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66294Cu;
label_66294c:
    // 0x66294c: 0x8fa20444  lw          $v0, 0x444($sp)
    ctx->pc = 0x66294cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1092)));
label_662950:
    // 0x662950: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_662954:
    if (ctx->pc == 0x662954u) {
        ctx->pc = 0x662954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662950u;
        // 0x662954: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662958u;
        goto label_662958;
    }
    ctx->pc = 0x662950u;
    {
        const bool branch_taken_0x662950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x662954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662950u;
        // 0x662954: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662950) {
            ctx->pc = 0x662974u;
            goto label_662974;
        }
    }
    ctx->pc = 0x662958u;
label_662958:
    // 0x662958: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_66295c:
    // 0x66295c: 0xc1eb99e  jal         func_7AE678
label_662960:
    if (ctx->pc == 0x662960u) {
        ctx->pc = 0x662960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66295Cu;
        // 0x662960: 0x2610f2d8  addiu       $s0, $s0, -0xD28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662964u;
        goto label_662964;
    }
    ctx->pc = 0x66295Cu;
    SET_GPR_U32(ctx, 31, 0x662964u);
    ctx->pc = 0x662960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66295Cu;
    // 0x662960: 0x2610f2d8  addiu       $s0, $s0, -0xD28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66295Cu, 0x662964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662964u;
label_662964:
    // 0x662964: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x662964u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_662968:
    // 0x662968: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x662968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66296c:
    // 0x66296c: 0xc1eb90a  jal         func_7AE428
label_662970:
    if (ctx->pc == 0x662970u) {
        ctx->pc = 0x662970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66296Cu;
        // 0x662970: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662974u;
        goto label_662974;
    }
    ctx->pc = 0x66296Cu;
    SET_GPR_U32(ctx, 31, 0x662974u);
    ctx->pc = 0x662970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66296Cu;
    // 0x662970: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x66296Cu, 0x662974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662974u;
label_662974:
    // 0x662974: 0x8fa80440  lw          $t0, 0x440($sp)
    ctx->pc = 0x662974u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
label_662978:
    // 0x662978: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x662978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_66297c:
    // 0x66297c: 0x8fa90444  lw          $t1, 0x444($sp)
    ctx->pc = 0x66297cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1092)));
label_662980:
    // 0x662980: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x662980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_662984:
    // 0x662984: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x662984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662988:
    // 0x662988: 0x10000159  b           . + 4 + (0x159 << 2)
label_66298c:
    if (ctx->pc == 0x66298Cu) {
        ctx->pc = 0x66298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662988u;
        // 0x66298c: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662990u;
        goto label_662990;
    }
    ctx->pc = 0x662988u;
    {
        const bool branch_taken_0x662988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662988u;
        // 0x66298c: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662988) {
            ctx->pc = 0x662EF0u;
            goto label_662ef0;
        }
    }
    ctx->pc = 0x662990u;
label_662990:
    // 0x662990: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_662994:
    // 0x662994: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x662994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662998:
    // 0x662998: 0x24a5f2f0  addiu       $a1, $a1, -0xD10
    ctx->pc = 0x662998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963952));
label_66299c:
    // 0x66299c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x66299cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_6629a0:
    // 0x6629a0: 0x27a70430  addiu       $a3, $sp, 0x430
    ctx->pc = 0x6629a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
label_6629a4:
    // 0x6629a4: 0x27a80434  addiu       $t0, $sp, 0x434
    ctx->pc = 0x6629a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1076));
label_6629a8:
    // 0x6629a8: 0x27a90438  addiu       $t1, $sp, 0x438
    ctx->pc = 0x6629a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
label_6629ac:
    // 0x6629ac: 0xc1ff91c  jal         func_7FE470
label_6629b0:
    if (ctx->pc == 0x6629B0u) {
        ctx->pc = 0x6629B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6629ACu;
        // 0x6629b0: 0x27aa043c  addiu       $t2, $sp, 0x43C (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1084));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6629B4u;
        goto label_6629b4;
    }
    ctx->pc = 0x6629ACu;
    SET_GPR_U32(ctx, 31, 0x6629B4u);
    ctx->pc = 0x6629B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6629ACu;
    // 0x6629b0: 0x27aa043c  addiu       $t2, $sp, 0x43C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1084));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6629ACu, 0x6629B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6629B4u;
label_6629b4:
    // 0x6629b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6629b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6629b8:
    // 0x6629b8: 0xafa00444  sw          $zero, 0x444($sp)
    ctx->pc = 0x6629b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
label_6629bc:
    // 0x6629bc: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x6629bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_6629c0:
    // 0x6629c0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_6629c4:
    if (ctx->pc == 0x6629C4u) {
        ctx->pc = 0x6629C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6629C0u;
        // 0x6629c4: 0xafa00440  sw          $zero, 0x440($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6629C8u;
        goto label_6629c8;
    }
    ctx->pc = 0x6629C0u;
    {
        const bool branch_taken_0x6629c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6629C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6629C0u;
        // 0x6629c4: 0xafa00440  sw          $zero, 0x440($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6629c0) {
            ctx->pc = 0x6629D4u;
            goto label_6629d4;
        }
    }
    ctx->pc = 0x6629C8u;
label_6629c8:
    // 0x6629c8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6629c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_6629cc:
    // 0x6629cc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_6629d0:
    if (ctx->pc == 0x6629D0u) {
        ctx->pc = 0x6629D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6629CCu;
        // 0x6629d0: 0x8fa30430  lw          $v1, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6629D4u;
        goto label_6629d4;
    }
    ctx->pc = 0x6629CCu;
    {
        const bool branch_taken_0x6629cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6629D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6629CCu;
        // 0x6629d0: 0x8fa30430  lw          $v1, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6629cc) {
            ctx->pc = 0x6629F8u;
            goto label_6629f8;
        }
    }
    ctx->pc = 0x6629D4u;
label_6629d4:
    // 0x6629d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6629d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6629d8:
    // 0x6629d8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x6629d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_6629dc:
    // 0x6629dc: 0xc197d86  jal         func_65F618
label_6629e0:
    if (ctx->pc == 0x6629E0u) {
        ctx->pc = 0x6629E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6629DCu;
        // 0x6629e0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6629E4u;
        goto label_6629e4;
    }
    ctx->pc = 0x6629DCu;
    SET_GPR_U32(ctx, 31, 0x6629E4u);
    ctx->pc = 0x6629E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6629DCu;
    // 0x6629e0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x6629DCu, 0x6629E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6629E4u;
label_6629e4:
    // 0x6629e4: 0xafa20430  sw          $v0, 0x430($sp)
    ctx->pc = 0x6629e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1072), GPR_U32(ctx, 2));
label_6629e8:
    // 0x6629e8: 0xafa00434  sw          $zero, 0x434($sp)
    ctx->pc = 0x6629e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1076), GPR_U32(ctx, 0));
label_6629ec:
    // 0x6629ec: 0xafa00438  sw          $zero, 0x438($sp)
    ctx->pc = 0x6629ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 0));
label_6629f0:
    // 0x6629f0: 0xafa0043c  sw          $zero, 0x43C($sp)
    ctx->pc = 0x6629f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
label_6629f4:
    // 0x6629f4: 0x8fa30430  lw          $v1, 0x430($sp)
    ctx->pc = 0x6629f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_6629f8:
    // 0x6629f8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6629f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_6629fc:
    // 0x6629fc: 0x10620187  beq         $v1, $v0, . + 4 + (0x187 << 2)
label_662a00:
    if (ctx->pc == 0x662A00u) {
        ctx->pc = 0x662A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6629FCu;
        // 0x662a00: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662A04u;
        goto label_662a04;
    }
    ctx->pc = 0x6629FCu;
    {
        const bool branch_taken_0x6629fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x662A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6629FCu;
        // 0x662a00: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6629fc) {
            ctx->pc = 0x66301Cu;
            goto label_66301c;
        }
    }
    ctx->pc = 0x662A04u;
label_662a04:
    // 0x662a04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662a08:
    // 0x662a08: 0x24a50108  addiu       $a1, $a1, 0x108
    ctx->pc = 0x662a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 264));
label_662a0c:
    // 0x662a0c: 0xc1eb8e2  jal         func_7AE388
label_662a10:
    if (ctx->pc == 0x662A10u) {
        ctx->pc = 0x662A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662A0Cu;
        // 0x662a10: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662A14u;
        goto label_662a14;
    }
    ctx->pc = 0x662A0Cu;
    SET_GPR_U32(ctx, 31, 0x662A14u);
    ctx->pc = 0x662A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662A0Cu;
    // 0x662a10: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662A0Cu, 0x662A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662A14u;
label_662a14:
    // 0x662a14: 0x24110400  addiu       $s1, $zero, 0x400
    ctx->pc = 0x662a14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_662a18:
    // 0x662a18: 0x8fa90430  lw          $t1, 0x430($sp)
    ctx->pc = 0x662a18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_662a1c:
    // 0x662a1c: 0x26e80001  addiu       $t0, $s7, 0x1
    ctx->pc = 0x662a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_662a20:
    // 0x662a20: 0x8faa0434  lw          $t2, 0x434($sp)
    ctx->pc = 0x662a20u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
label_662a24:
    // 0x662a24: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x662a24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_662a28:
    // 0x662a28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x662a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662a2c:
    // 0x662a2c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x662a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_662a30:
    // 0x662a30: 0xc19789c  jal         func_65E270
label_662a34:
    if (ctx->pc == 0x662A34u) {
        ctx->pc = 0x662A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662A30u;
        // 0x662a34: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662A38u;
        goto label_662a38;
    }
    ctx->pc = 0x662A30u;
    SET_GPR_U32(ctx, 31, 0x662A38u);
    ctx->pc = 0x662A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662A30u;
    // 0x662a34: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x662A30u, 0x662A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662A38u;
label_662a38:
    // 0x662a38: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662a3c:
    // 0x662a3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x662a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662a40:
    // 0x662a40: 0xc1eb53a  jal         func_7AD4E8
label_662a44:
    if (ctx->pc == 0x662A44u) {
        ctx->pc = 0x662A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662A40u;
        // 0x662a44: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662A48u;
        goto label_662a48;
    }
    ctx->pc = 0x662A40u;
    SET_GPR_U32(ctx, 31, 0x662A48u);
    ctx->pc = 0x662A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662A40u;
    // 0x662a44: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x662A40u, 0x662A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662A48u;
label_662a48:
    // 0x662a48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662a4c:
    // 0x662a4c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x662a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662a50:
    // 0x662a50: 0xc1eb8e2  jal         func_7AE388
label_662a54:
    if (ctx->pc == 0x662A54u) {
        ctx->pc = 0x662A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662A50u;
        // 0x662a54: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662A58u;
        goto label_662a58;
    }
    ctx->pc = 0x662A50u;
    SET_GPR_U32(ctx, 31, 0x662A58u);
    ctx->pc = 0x662A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662A50u;
    // 0x662a54: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662A50u, 0x662A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662A58u;
label_662a58:
    // 0x662a58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x662a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662a5c:
    // 0x662a5c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x662a5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_662a60:
    // 0x662a60: 0xc1eb53a  jal         func_7AD4E8
label_662a64:
    if (ctx->pc == 0x662A64u) {
        ctx->pc = 0x662A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662A60u;
        // 0x662a64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662A68u;
        goto label_662a68;
    }
    ctx->pc = 0x662A60u;
    SET_GPR_U32(ctx, 31, 0x662A68u);
    ctx->pc = 0x662A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662A60u;
    // 0x662a64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x662A60u, 0x662A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662A68u;
label_662a68:
    // 0x662a68: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x662a68u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_662a6c:
    // 0x662a6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662a70:
    // 0x662a70: 0xc1eb99e  jal         func_7AE678
label_662a74:
    if (ctx->pc == 0x662A74u) {
        ctx->pc = 0x662A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662A70u;
        // 0x662a74: 0x2610f3a8  addiu       $s0, $s0, -0xC58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662A78u;
        goto label_662a78;
    }
    ctx->pc = 0x662A70u;
    SET_GPR_U32(ctx, 31, 0x662A78u);
    ctx->pc = 0x662A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662A70u;
    // 0x662a74: 0x2610f3a8  addiu       $s0, $s0, -0xC58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662A70u, 0x662A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662A78u;
label_662a78:
    // 0x662a78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x662a78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_662a7c:
    // 0x662a7c: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x662a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_662a80:
    // 0x662a80: 0xc1eb90a  jal         func_7AE428
label_662a84:
    if (ctx->pc == 0x662A84u) {
        ctx->pc = 0x662A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662A80u;
        // 0x662a84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662A88u;
        goto label_662a88;
    }
    ctx->pc = 0x662A80u;
    SET_GPR_U32(ctx, 31, 0x662A88u);
    ctx->pc = 0x662A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662A80u;
    // 0x662a84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662A80u, 0x662A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662A88u;
label_662a88:
    // 0x662a88: 0x8fa3043c  lw          $v1, 0x43C($sp)
    ctx->pc = 0x662a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
label_662a8c:
    // 0x662a8c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_662a90:
    if (ctx->pc == 0x662A90u) {
        ctx->pc = 0x662A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662A8Cu;
        // 0x662a90: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662A94u;
        goto label_662a94;
    }
    ctx->pc = 0x662A8Cu;
    {
        const bool branch_taken_0x662a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x662A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662A8Cu;
        // 0x662a90: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662a8c) {
            ctx->pc = 0x662AB0u;
            goto label_662ab0;
        }
    }
    ctx->pc = 0x662A94u;
label_662a94:
    // 0x662a94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662a98:
    // 0x662a98: 0xc1eb99e  jal         func_7AE678
label_662a9c:
    if (ctx->pc == 0x662A9Cu) {
        ctx->pc = 0x662A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662A98u;
        // 0x662a9c: 0x2610f3c0  addiu       $s0, $s0, -0xC40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662AA0u;
        goto label_662aa0;
    }
    ctx->pc = 0x662A98u;
    SET_GPR_U32(ctx, 31, 0x662AA0u);
    ctx->pc = 0x662A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662A98u;
    // 0x662a9c: 0x2610f3c0  addiu       $s0, $s0, -0xC40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662A98u, 0x662AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662AA0u;
label_662aa0:
    // 0x662aa0: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x662aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_662aa4:
    // 0x662aa4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x662aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_662aa8:
    // 0x662aa8: 0xc1eb90a  jal         func_7AE428
label_662aac:
    if (ctx->pc == 0x662AACu) {
        ctx->pc = 0x662AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662AA8u;
        // 0x662aac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662AB0u;
        goto label_662ab0;
    }
    ctx->pc = 0x662AA8u;
    SET_GPR_U32(ctx, 31, 0x662AB0u);
    ctx->pc = 0x662AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662AA8u;
    // 0x662aac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662AA8u, 0x662AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662AB0u;
label_662ab0:
    // 0x662ab0: 0x8fa40434  lw          $a0, 0x434($sp)
    ctx->pc = 0x662ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
label_662ab4:
    // 0x662ab4: 0x10800020  beqz        $a0, . + 4 + (0x20 << 2)
label_662ab8:
    if (ctx->pc == 0x662AB8u) {
        ctx->pc = 0x662AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662AB4u;
        // 0x662ab8: 0x8fa20438  lw          $v0, 0x438($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662ABCu;
        goto label_662abc;
    }
    ctx->pc = 0x662AB4u;
    {
        const bool branch_taken_0x662ab4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x662AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662AB4u;
        // 0x662ab8: 0x8fa20438  lw          $v0, 0x438($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662ab4) {
            ctx->pc = 0x662B38u;
            goto label_662b38;
        }
    }
    ctx->pc = 0x662ABCu;
label_662abc:
    // 0x662abc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_662ac0:
    if (ctx->pc == 0x662AC0u) {
        ctx->pc = 0x662AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662ABCu;
        // 0x662ac0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662AC4u;
        goto label_662ac4;
    }
    ctx->pc = 0x662ABCu;
    {
        const bool branch_taken_0x662abc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x662AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662ABCu;
        // 0x662ac0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662abc) {
            ctx->pc = 0x662AD8u;
            goto label_662ad8;
        }
    }
    ctx->pc = 0x662AC4u;
label_662ac4:
    // 0x662ac4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x662ac4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_662ac8:
    // 0x662ac8: 0x0  nop
    ctx->pc = 0x662ac8u;
    // NOP
label_662acc:
    // 0x662acc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x662accu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_662ad0:
    // 0x662ad0: 0x10000007  b           . + 4 + (0x7 << 2)
label_662ad4:
    if (ctx->pc == 0x662AD4u) {
        ctx->pc = 0x662AD8u;
        goto label_662ad8;
    }
    ctx->pc = 0x662AD0u;
    {
        const bool branch_taken_0x662ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x662ad0) {
            ctx->pc = 0x662AF0u;
            goto label_662af0;
        }
    }
    ctx->pc = 0x662AD8u;
label_662ad8:
    // 0x662ad8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x662ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_662adc:
    // 0x662adc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x662adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_662ae0:
    // 0x662ae0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x662ae0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_662ae4:
    // 0x662ae4: 0x0  nop
    ctx->pc = 0x662ae4u;
    // NOP
label_662ae8:
    // 0x662ae8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x662ae8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_662aec:
    // 0x662aec: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x662aecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_662af0:
    // 0x662af0: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
label_662af4:
    if (ctx->pc == 0x662AF4u) {
        ctx->pc = 0x662AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662AF0u;
        // 0x662af4: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662AF8u;
        goto label_662af8;
    }
    ctx->pc = 0x662AF0u;
    {
        const bool branch_taken_0x662af0 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x662AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662AF0u;
        // 0x662af4: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662af0) {
            ctx->pc = 0x662B0Cu;
            goto label_662b0c;
        }
    }
    ctx->pc = 0x662AF8u;
label_662af8:
    // 0x662af8: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x662af8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_662afc:
    // 0x662afc: 0x0  nop
    ctx->pc = 0x662afcu;
    // NOP
label_662b00:
    // 0x662b00: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x662b00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_662b04:
    // 0x662b04: 0x10000007  b           . + 4 + (0x7 << 2)
label_662b08:
    if (ctx->pc == 0x662B08u) {
        ctx->pc = 0x662B0Cu;
        goto label_662b0c;
    }
    ctx->pc = 0x662B04u;
    {
        const bool branch_taken_0x662b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x662b04) {
            ctx->pc = 0x662B24u;
            goto label_662b24;
        }
    }
    ctx->pc = 0x662B0Cu;
label_662b0c:
    // 0x662b0c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x662b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_662b10:
    // 0x662b10: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x662b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_662b14:
    // 0x662b14: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x662b14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_662b18:
    // 0x662b18: 0x0  nop
    ctx->pc = 0x662b18u;
    // NOP
label_662b1c:
    // 0x662b1c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x662b1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_662b20:
    // 0x662b20: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x662b20u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_662b24:
    // 0x662b24: 0x0  nop
    ctx->pc = 0x662b24u;
    // NOP
label_662b28:
    // 0x662b28: 0x0  nop
    ctx->pc = 0x662b28u;
    // NOP
label_662b2c:
    // 0x662b2c: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x662b2cu;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
label_662b30:
    // 0x662b30: 0x10000003  b           . + 4 + (0x3 << 2)
label_662b34:
    if (ctx->pc == 0x662B34u) {
        ctx->pc = 0x662B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662B30u;
        // 0x662b34: 0x3c100090  lui         $s0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662B38u;
        goto label_662b38;
    }
    ctx->pc = 0x662B30u;
    {
        const bool branch_taken_0x662b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662B30u;
        // 0x662b34: 0x3c100090  lui         $s0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662b30) {
            ctx->pc = 0x662B40u;
            goto label_662b40;
        }
    }
    ctx->pc = 0x662B38u;
label_662b38:
    // 0x662b38: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x662b38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_662b3c:
    // 0x662b3c: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x662b3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
label_662b40:
    // 0x662b40: 0x24110400  addiu       $s1, $zero, 0x400
    ctx->pc = 0x662b40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_662b44:
    // 0x662b44: 0xc1e0fe0  jal         func_783F80
label_662b48:
    if (ctx->pc == 0x662B48u) {
        ctx->pc = 0x662B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662B44u;
        // 0x662b48: 0x261079f8  addiu       $s0, $s0, 0x79F8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662B4Cu;
        goto label_662b4c;
    }
    ctx->pc = 0x662B44u;
    SET_GPR_U32(ctx, 31, 0x662B4Cu);
    ctx->pc = 0x662B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662B44u;
    // 0x662b48: 0x261079f8  addiu       $s0, $s0, 0x79F8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x662B44u, 0x662B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662B4Cu;
label_662b4c:
    // 0x662b4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x662b4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_662b50:
    // 0x662b50: 0x27a40420  addiu       $a0, $sp, 0x420
    ctx->pc = 0x662b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
label_662b54:
    // 0x662b54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x662b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_662b58:
    // 0x662b58: 0xc1eb8ae  jal         func_7AE2B8
label_662b5c:
    if (ctx->pc == 0x662B5Cu) {
        ctx->pc = 0x662B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662B58u;
        // 0x662b5c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662B60u;
        goto label_662b60;
    }
    ctx->pc = 0x662B58u;
    SET_GPR_U32(ctx, 31, 0x662B60u);
    ctx->pc = 0x662B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662B58u;
    // 0x662b5c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x662B58u, 0x662B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662B60u;
label_662b60:
    // 0x662b60: 0xc1eb99e  jal         func_7AE678
label_662b64:
    if (ctx->pc == 0x662B64u) {
        ctx->pc = 0x662B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662B60u;
        // 0x662b64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662B68u;
        goto label_662b68;
    }
    ctx->pc = 0x662B60u;
    SET_GPR_U32(ctx, 31, 0x662B68u);
    ctx->pc = 0x662B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662B60u;
    // 0x662b64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662B60u, 0x662B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662B68u;
label_662b68:
    // 0x662b68: 0x27a50420  addiu       $a1, $sp, 0x420
    ctx->pc = 0x662b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
label_662b6c:
    // 0x662b6c: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x662b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_662b70:
    // 0x662b70: 0xc1eb90a  jal         func_7AE428
label_662b74:
    if (ctx->pc == 0x662B74u) {
        ctx->pc = 0x662B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662B70u;
        // 0x662b74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662B78u;
        goto label_662b78;
    }
    ctx->pc = 0x662B70u;
    SET_GPR_U32(ctx, 31, 0x662B78u);
    ctx->pc = 0x662B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662B70u;
    // 0x662b74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662B70u, 0x662B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662B78u;
label_662b78:
    // 0x662b78: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x662b78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
label_662b7c:
    // 0x662b7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662b80:
    // 0x662b80: 0xc1eb99e  jal         func_7AE678
label_662b84:
    if (ctx->pc == 0x662B84u) {
        ctx->pc = 0x662B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662B80u;
        // 0x662b84: 0x26107a00  addiu       $s0, $s0, 0x7A00 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662B88u;
        goto label_662b88;
    }
    ctx->pc = 0x662B80u;
    SET_GPR_U32(ctx, 31, 0x662B88u);
    ctx->pc = 0x662B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662B80u;
    // 0x662b84: 0x26107a00  addiu       $s0, $s0, 0x7A00 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662B80u, 0x662B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662B88u;
label_662b88:
    // 0x662b88: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x662b88u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_662b8c:
    // 0x662b8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x662b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_662b90:
    // 0x662b90: 0xc1eb90a  jal         func_7AE428
label_662b94:
    if (ctx->pc == 0x662B94u) {
        ctx->pc = 0x662B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662B90u;
        // 0x662b94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662B98u;
        goto label_662b98;
    }
    ctx->pc = 0x662B90u;
    SET_GPR_U32(ctx, 31, 0x662B98u);
    ctx->pc = 0x662B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662B90u;
    // 0x662b94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662B90u, 0x662B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662B98u;
label_662b98:
    // 0x662b98: 0x8fa80438  lw          $t0, 0x438($sp)
    ctx->pc = 0x662b98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_662b9c:
    // 0x662b9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x662b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662ba0:
    // 0x662ba0: 0x8fa9043c  lw          $t1, 0x43C($sp)
    ctx->pc = 0x662ba0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
label_662ba4:
    // 0x662ba4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x662ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_662ba8:
    // 0x662ba8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x662ba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662bac:
    // 0x662bac: 0x100000d0  b           . + 4 + (0xD0 << 2)
label_662bb0:
    if (ctx->pc == 0x662BB0u) {
        ctx->pc = 0x662BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662BACu;
        // 0x662bb0: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662BB4u;
        goto label_662bb4;
    }
    ctx->pc = 0x662BACu;
    {
        const bool branch_taken_0x662bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662BACu;
        // 0x662bb0: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662bac) {
            ctx->pc = 0x662EF0u;
            goto label_662ef0;
        }
    }
    ctx->pc = 0x662BB4u;
label_662bb4:
    // 0x662bb4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_662bb8:
    // 0x662bb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x662bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662bbc:
    // 0x662bbc: 0x24a5f3d8  addiu       $a1, $a1, -0xC28
    ctx->pc = 0x662bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964184));
label_662bc0:
    // 0x662bc0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x662bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_662bc4:
    // 0x662bc4: 0x27a70430  addiu       $a3, $sp, 0x430
    ctx->pc = 0x662bc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
label_662bc8:
    // 0x662bc8: 0x27a80434  addiu       $t0, $sp, 0x434
    ctx->pc = 0x662bc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1076));
label_662bcc:
    // 0x662bcc: 0x27a90438  addiu       $t1, $sp, 0x438
    ctx->pc = 0x662bccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
label_662bd0:
    // 0x662bd0: 0xc1ff91c  jal         func_7FE470
label_662bd4:
    if (ctx->pc == 0x662BD4u) {
        ctx->pc = 0x662BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662BD0u;
        // 0x662bd4: 0x27aa043c  addiu       $t2, $sp, 0x43C (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1084));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662BD8u;
        goto label_662bd8;
    }
    ctx->pc = 0x662BD0u;
    SET_GPR_U32(ctx, 31, 0x662BD8u);
    ctx->pc = 0x662BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662BD0u;
    // 0x662bd4: 0x27aa043c  addiu       $t2, $sp, 0x43C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1084));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x662BD0u, 0x662BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662BD8u;
label_662bd8:
    // 0x662bd8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x662bd8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_662bdc:
    // 0x662bdc: 0xafa00444  sw          $zero, 0x444($sp)
    ctx->pc = 0x662bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
label_662be0:
    // 0x662be0: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x662be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_662be4:
    // 0x662be4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_662be8:
    if (ctx->pc == 0x662BE8u) {
        ctx->pc = 0x662BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662BE4u;
        // 0x662be8: 0xafa00440  sw          $zero, 0x440($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662BECu;
        goto label_662bec;
    }
    ctx->pc = 0x662BE4u;
    {
        const bool branch_taken_0x662be4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x662BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662BE4u;
        // 0x662be8: 0xafa00440  sw          $zero, 0x440($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662be4) {
            ctx->pc = 0x662BF8u;
            goto label_662bf8;
        }
    }
    ctx->pc = 0x662BECu;
label_662bec:
    // 0x662bec: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x662becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_662bf0:
    // 0x662bf0: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_662bf4:
    if (ctx->pc == 0x662BF4u) {
        ctx->pc = 0x662BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662BF0u;
        // 0x662bf4: 0x8fa30430  lw          $v1, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662BF8u;
        goto label_662bf8;
    }
    ctx->pc = 0x662BF0u;
    {
        const bool branch_taken_0x662bf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x662BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662BF0u;
        // 0x662bf4: 0x8fa30430  lw          $v1, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662bf0) {
            ctx->pc = 0x662C1Cu;
            goto label_662c1c;
        }
    }
    ctx->pc = 0x662BF8u;
label_662bf8:
    // 0x662bf8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x662bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_662bfc:
    // 0x662bfc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x662bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_662c00:
    // 0x662c00: 0xc197d86  jal         func_65F618
label_662c04:
    if (ctx->pc == 0x662C04u) {
        ctx->pc = 0x662C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662C00u;
        // 0x662c04: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662C08u;
        goto label_662c08;
    }
    ctx->pc = 0x662C00u;
    SET_GPR_U32(ctx, 31, 0x662C08u);
    ctx->pc = 0x662C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662C00u;
    // 0x662c04: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x662C00u, 0x662C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662C08u;
label_662c08:
    // 0x662c08: 0xafa20430  sw          $v0, 0x430($sp)
    ctx->pc = 0x662c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1072), GPR_U32(ctx, 2));
label_662c0c:
    // 0x662c0c: 0xafa00434  sw          $zero, 0x434($sp)
    ctx->pc = 0x662c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1076), GPR_U32(ctx, 0));
label_662c10:
    // 0x662c10: 0xafa00438  sw          $zero, 0x438($sp)
    ctx->pc = 0x662c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 0));
label_662c14:
    // 0x662c14: 0xafa0043c  sw          $zero, 0x43C($sp)
    ctx->pc = 0x662c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
label_662c18:
    // 0x662c18: 0x8fa30430  lw          $v1, 0x430($sp)
    ctx->pc = 0x662c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_662c1c:
    // 0x662c1c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x662c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_662c20:
    // 0x662c20: 0x106200fe  beq         $v1, $v0, . + 4 + (0xFE << 2)
label_662c24:
    if (ctx->pc == 0x662C24u) {
        ctx->pc = 0x662C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662C20u;
        // 0x662c24: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662C28u;
        goto label_662c28;
    }
    ctx->pc = 0x662C20u;
    {
        const bool branch_taken_0x662c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x662C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662C20u;
        // 0x662c24: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662c20) {
            ctx->pc = 0x66301Cu;
            goto label_66301c;
        }
    }
    ctx->pc = 0x662C28u;
label_662c28:
    // 0x662c28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662c2c:
    // 0x662c2c: 0x24a50158  addiu       $a1, $a1, 0x158
    ctx->pc = 0x662c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 344));
label_662c30:
    // 0x662c30: 0xc1eb8e2  jal         func_7AE388
label_662c34:
    if (ctx->pc == 0x662C34u) {
        ctx->pc = 0x662C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662C30u;
        // 0x662c34: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662C38u;
        goto label_662c38;
    }
    ctx->pc = 0x662C30u;
    SET_GPR_U32(ctx, 31, 0x662C38u);
    ctx->pc = 0x662C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662C30u;
    // 0x662c34: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662C30u, 0x662C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662C38u;
label_662c38:
    // 0x662c38: 0x24110400  addiu       $s1, $zero, 0x400
    ctx->pc = 0x662c38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_662c3c:
    // 0x662c3c: 0x8fa90430  lw          $t1, 0x430($sp)
    ctx->pc = 0x662c3cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_662c40:
    // 0x662c40: 0x26e80001  addiu       $t0, $s7, 0x1
    ctx->pc = 0x662c40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_662c44:
    // 0x662c44: 0x8faa0434  lw          $t2, 0x434($sp)
    ctx->pc = 0x662c44u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
label_662c48:
    // 0x662c48: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x662c48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_662c4c:
    // 0x662c4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x662c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662c50:
    // 0x662c50: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x662c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_662c54:
    // 0x662c54: 0xc19789c  jal         func_65E270
label_662c58:
    if (ctx->pc == 0x662C58u) {
        ctx->pc = 0x662C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662C54u;
        // 0x662c58: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662C5Cu;
        goto label_662c5c;
    }
    ctx->pc = 0x662C54u;
    SET_GPR_U32(ctx, 31, 0x662C5Cu);
    ctx->pc = 0x662C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662C54u;
    // 0x662c58: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x662C54u, 0x662C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662C5Cu;
label_662c5c:
    // 0x662c5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662c60:
    // 0x662c60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x662c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662c64:
    // 0x662c64: 0xc1eb53a  jal         func_7AD4E8
label_662c68:
    if (ctx->pc == 0x662C68u) {
        ctx->pc = 0x662C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662C64u;
        // 0x662c68: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662C6Cu;
        goto label_662c6c;
    }
    ctx->pc = 0x662C64u;
    SET_GPR_U32(ctx, 31, 0x662C6Cu);
    ctx->pc = 0x662C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662C64u;
    // 0x662c68: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x662C64u, 0x662C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662C6Cu;
label_662c6c:
    // 0x662c6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662c70:
    // 0x662c70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x662c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662c74:
    // 0x662c74: 0xc1eb8e2  jal         func_7AE388
label_662c78:
    if (ctx->pc == 0x662C78u) {
        ctx->pc = 0x662C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662C74u;
        // 0x662c78: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662C7Cu;
        goto label_662c7c;
    }
    ctx->pc = 0x662C74u;
    SET_GPR_U32(ctx, 31, 0x662C7Cu);
    ctx->pc = 0x662C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662C74u;
    // 0x662c78: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662C74u, 0x662C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662C7Cu;
label_662c7c:
    // 0x662c7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x662c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662c80:
    // 0x662c80: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x662c80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_662c84:
    // 0x662c84: 0xc1eb53a  jal         func_7AD4E8
label_662c88:
    if (ctx->pc == 0x662C88u) {
        ctx->pc = 0x662C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662C84u;
        // 0x662c88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662C8Cu;
        goto label_662c8c;
    }
    ctx->pc = 0x662C84u;
    SET_GPR_U32(ctx, 31, 0x662C8Cu);
    ctx->pc = 0x662C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662C84u;
    // 0x662c88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x662C84u, 0x662C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662C8Cu;
label_662c8c:
    // 0x662c8c: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x662c8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_662c90:
    // 0x662c90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662c94:
    // 0x662c94: 0xc1eb99e  jal         func_7AE678
label_662c98:
    if (ctx->pc == 0x662C98u) {
        ctx->pc = 0x662C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662C94u;
        // 0x662c98: 0x2610f3a8  addiu       $s0, $s0, -0xC58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662C9Cu;
        goto label_662c9c;
    }
    ctx->pc = 0x662C94u;
    SET_GPR_U32(ctx, 31, 0x662C9Cu);
    ctx->pc = 0x662C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662C94u;
    // 0x662c98: 0x2610f3a8  addiu       $s0, $s0, -0xC58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662C94u, 0x662C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662C9Cu;
label_662c9c:
    // 0x662c9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x662c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_662ca0:
    // 0x662ca0: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x662ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_662ca4:
    // 0x662ca4: 0xc1eb90a  jal         func_7AE428
label_662ca8:
    if (ctx->pc == 0x662CA8u) {
        ctx->pc = 0x662CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662CA4u;
        // 0x662ca8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662CACu;
        goto label_662cac;
    }
    ctx->pc = 0x662CA4u;
    SET_GPR_U32(ctx, 31, 0x662CACu);
    ctx->pc = 0x662CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662CA4u;
    // 0x662ca8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662CA4u, 0x662CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662CACu;
label_662cac:
    // 0x662cac: 0x8fa3043c  lw          $v1, 0x43C($sp)
    ctx->pc = 0x662cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
label_662cb0:
    // 0x662cb0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_662cb4:
    if (ctx->pc == 0x662CB4u) {
        ctx->pc = 0x662CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662CB0u;
        // 0x662cb4: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662CB8u;
        goto label_662cb8;
    }
    ctx->pc = 0x662CB0u;
    {
        const bool branch_taken_0x662cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x662CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662CB0u;
        // 0x662cb4: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662cb0) {
            ctx->pc = 0x662CD4u;
            goto label_662cd4;
        }
    }
    ctx->pc = 0x662CB8u;
label_662cb8:
    // 0x662cb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662cbc:
    // 0x662cbc: 0xc1eb99e  jal         func_7AE678
label_662cc0:
    if (ctx->pc == 0x662CC0u) {
        ctx->pc = 0x662CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662CBCu;
        // 0x662cc0: 0x2610f3c0  addiu       $s0, $s0, -0xC40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662CC4u;
        goto label_662cc4;
    }
    ctx->pc = 0x662CBCu;
    SET_GPR_U32(ctx, 31, 0x662CC4u);
    ctx->pc = 0x662CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662CBCu;
    // 0x662cc0: 0x2610f3c0  addiu       $s0, $s0, -0xC40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662CBCu, 0x662CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662CC4u;
label_662cc4:
    // 0x662cc4: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x662cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_662cc8:
    // 0x662cc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x662cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_662ccc:
    // 0x662ccc: 0xc1eb90a  jal         func_7AE428
label_662cd0:
    if (ctx->pc == 0x662CD0u) {
        ctx->pc = 0x662CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662CCCu;
        // 0x662cd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662CD4u;
        goto label_662cd4;
    }
    ctx->pc = 0x662CCCu;
    SET_GPR_U32(ctx, 31, 0x662CD4u);
    ctx->pc = 0x662CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662CCCu;
    // 0x662cd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662CCCu, 0x662CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662CD4u;
label_662cd4:
    // 0x662cd4: 0x8fa80438  lw          $t0, 0x438($sp)
    ctx->pc = 0x662cd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_662cd8:
    // 0x662cd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x662cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662cdc:
    // 0x662cdc: 0x8fa9043c  lw          $t1, 0x43C($sp)
    ctx->pc = 0x662cdcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
label_662ce0:
    // 0x662ce0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x662ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_662ce4:
    // 0x662ce4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x662ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662ce8:
    // 0x662ce8: 0x10000081  b           . + 4 + (0x81 << 2)
label_662cec:
    if (ctx->pc == 0x662CECu) {
        ctx->pc = 0x662CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662CE8u;
        // 0x662cec: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662CF0u;
        goto label_662cf0;
    }
    ctx->pc = 0x662CE8u;
    {
        const bool branch_taken_0x662ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662CE8u;
        // 0x662cec: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662ce8) {
            ctx->pc = 0x662EF0u;
            goto label_662ef0;
        }
    }
    ctx->pc = 0x662CF0u;
label_662cf0:
    // 0x662cf0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_662cf4:
    // 0x662cf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x662cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662cf8:
    // 0x662cf8: 0x24a501a8  addiu       $a1, $a1, 0x1A8
    ctx->pc = 0x662cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 424));
label_662cfc:
    // 0x662cfc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x662cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_662d00:
    // 0x662d00: 0x27a70430  addiu       $a3, $sp, 0x430
    ctx->pc = 0x662d00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
label_662d04:
    // 0x662d04: 0x27a80434  addiu       $t0, $sp, 0x434
    ctx->pc = 0x662d04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1076));
label_662d08:
    // 0x662d08: 0xc1ff91c  jal         func_7FE470
label_662d0c:
    if (ctx->pc == 0x662D0Cu) {
        ctx->pc = 0x662D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662D08u;
        // 0x662d0c: 0x27a90438  addiu       $t1, $sp, 0x438 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662D10u;
        goto label_662d10;
    }
    ctx->pc = 0x662D08u;
    SET_GPR_U32(ctx, 31, 0x662D10u);
    ctx->pc = 0x662D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662D08u;
    // 0x662d0c: 0x27a90438  addiu       $t1, $sp, 0x438 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x662D08u, 0x662D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662D10u;
label_662d10:
    // 0x662d10: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x662d10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_662d14:
    // 0x662d14: 0xafa00444  sw          $zero, 0x444($sp)
    ctx->pc = 0x662d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
label_662d18:
    // 0x662d18: 0xafa00440  sw          $zero, 0x440($sp)
    ctx->pc = 0x662d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
label_662d1c:
    // 0x662d1c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x662d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_662d20:
    // 0x662d20: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_662d24:
    if (ctx->pc == 0x662D24u) {
        ctx->pc = 0x662D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662D20u;
        // 0x662d24: 0xafa0043c  sw          $zero, 0x43C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662D28u;
        goto label_662d28;
    }
    ctx->pc = 0x662D20u;
    {
        const bool branch_taken_0x662d20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x662D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662D20u;
        // 0x662d24: 0xafa0043c  sw          $zero, 0x43C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662d20) {
            ctx->pc = 0x662D34u;
            goto label_662d34;
        }
    }
    ctx->pc = 0x662D28u;
label_662d28:
    // 0x662d28: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x662d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_662d2c:
    // 0x662d2c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_662d30:
    if (ctx->pc == 0x662D30u) {
        ctx->pc = 0x662D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662D2Cu;
        // 0x662d30: 0x8fa30430  lw          $v1, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662D34u;
        goto label_662d34;
    }
    ctx->pc = 0x662D2Cu;
    {
        const bool branch_taken_0x662d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x662D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662D2Cu;
        // 0x662d30: 0x8fa30430  lw          $v1, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662d2c) {
            ctx->pc = 0x662D54u;
            goto label_662d54;
        }
    }
    ctx->pc = 0x662D34u;
label_662d34:
    // 0x662d34: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x662d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_662d38:
    // 0x662d38: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x662d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_662d3c:
    // 0x662d3c: 0xc197d86  jal         func_65F618
label_662d40:
    if (ctx->pc == 0x662D40u) {
        ctx->pc = 0x662D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662D3Cu;
        // 0x662d40: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662D44u;
        goto label_662d44;
    }
    ctx->pc = 0x662D3Cu;
    SET_GPR_U32(ctx, 31, 0x662D44u);
    ctx->pc = 0x662D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662D3Cu;
    // 0x662d40: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x662D3Cu, 0x662D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662D44u;
label_662d44:
    // 0x662d44: 0xafa20430  sw          $v0, 0x430($sp)
    ctx->pc = 0x662d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1072), GPR_U32(ctx, 2));
label_662d48:
    // 0x662d48: 0xafa00434  sw          $zero, 0x434($sp)
    ctx->pc = 0x662d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1076), GPR_U32(ctx, 0));
label_662d4c:
    // 0x662d4c: 0xafa00438  sw          $zero, 0x438($sp)
    ctx->pc = 0x662d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 0));
label_662d50:
    // 0x662d50: 0x8fa30430  lw          $v1, 0x430($sp)
    ctx->pc = 0x662d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_662d54:
    // 0x662d54: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x662d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_662d58:
    // 0x662d58: 0x106200b0  beq         $v1, $v0, . + 4 + (0xB0 << 2)
label_662d5c:
    if (ctx->pc == 0x662D5Cu) {
        ctx->pc = 0x662D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662D58u;
        // 0x662d5c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662D60u;
        goto label_662d60;
    }
    ctx->pc = 0x662D58u;
    {
        const bool branch_taken_0x662d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x662D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662D58u;
        // 0x662d5c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662d58) {
            ctx->pc = 0x66301Cu;
            goto label_66301c;
        }
    }
    ctx->pc = 0x662D60u;
label_662d60:
    // 0x662d60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662d64:
    // 0x662d64: 0x24a501e8  addiu       $a1, $a1, 0x1E8
    ctx->pc = 0x662d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 488));
label_662d68:
    // 0x662d68: 0xc1eb8e2  jal         func_7AE388
label_662d6c:
    if (ctx->pc == 0x662D6Cu) {
        ctx->pc = 0x662D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662D68u;
        // 0x662d6c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662D70u;
        goto label_662d70;
    }
    ctx->pc = 0x662D68u;
    SET_GPR_U32(ctx, 31, 0x662D70u);
    ctx->pc = 0x662D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662D68u;
    // 0x662d6c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662D68u, 0x662D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662D70u;
label_662d70:
    // 0x662d70: 0x8fa90430  lw          $t1, 0x430($sp)
    ctx->pc = 0x662d70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_662d74:
    // 0x662d74: 0x26e80001  addiu       $t0, $s7, 0x1
    ctx->pc = 0x662d74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_662d78:
    // 0x662d78: 0x8faa0434  lw          $t2, 0x434($sp)
    ctx->pc = 0x662d78u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
label_662d7c:
    // 0x662d7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x662d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662d80:
    // 0x662d80: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x662d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_662d84:
    // 0x662d84: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x662d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662d88:
    // 0x662d88: 0xc19789c  jal         func_65E270
label_662d8c:
    if (ctx->pc == 0x662D8Cu) {
        ctx->pc = 0x662D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662D88u;
        // 0x662d8c: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662D90u;
        goto label_662d90;
    }
    ctx->pc = 0x662D88u;
    SET_GPR_U32(ctx, 31, 0x662D90u);
    ctx->pc = 0x662D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662D88u;
    // 0x662d8c: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x662D88u, 0x662D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662D90u;
label_662d90:
    // 0x662d90: 0x8fa30438  lw          $v1, 0x438($sp)
    ctx->pc = 0x662d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_662d94:
    // 0x662d94: 0x106000a1  beqz        $v1, . + 4 + (0xA1 << 2)
label_662d98:
    if (ctx->pc == 0x662D98u) {
        ctx->pc = 0x662D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662D94u;
        // 0x662d98: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662D9Cu;
        goto label_662d9c;
    }
    ctx->pc = 0x662D94u;
    {
        const bool branch_taken_0x662d94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x662D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662D94u;
        // 0x662d98: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662d94) {
            ctx->pc = 0x66301Cu;
            goto label_66301c;
        }
    }
    ctx->pc = 0x662D9Cu;
label_662d9c:
    // 0x662d9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x662d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662da0:
    // 0x662da0: 0xc1eb53a  jal         func_7AD4E8
label_662da4:
    if (ctx->pc == 0x662DA4u) {
        ctx->pc = 0x662DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662DA0u;
        // 0x662da4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662DA8u;
        goto label_662da8;
    }
    ctx->pc = 0x662DA0u;
    SET_GPR_U32(ctx, 31, 0x662DA8u);
    ctx->pc = 0x662DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662DA0u;
    // 0x662da4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x662DA0u, 0x662DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662DA8u;
label_662da8:
    // 0x662da8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662dac:
    // 0x662dac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x662dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662db0:
    // 0x662db0: 0xc1eb8e2  jal         func_7AE388
label_662db4:
    if (ctx->pc == 0x662DB4u) {
        ctx->pc = 0x662DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662DB0u;
        // 0x662db4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662DB8u;
        goto label_662db8;
    }
    ctx->pc = 0x662DB0u;
    SET_GPR_U32(ctx, 31, 0x662DB8u);
    ctx->pc = 0x662DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662DB0u;
    // 0x662db4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662DB0u, 0x662DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662DB8u;
label_662db8:
    // 0x662db8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x662db8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_662dbc:
    // 0x662dbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x662dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662dc0:
    // 0x662dc0: 0xc1eb53a  jal         func_7AD4E8
label_662dc4:
    if (ctx->pc == 0x662DC4u) {
        ctx->pc = 0x662DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662DC0u;
        // 0x662dc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662DC8u;
        goto label_662dc8;
    }
    ctx->pc = 0x662DC0u;
    SET_GPR_U32(ctx, 31, 0x662DC8u);
    ctx->pc = 0x662DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662DC0u;
    // 0x662dc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x662DC0u, 0x662DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662DC8u;
label_662dc8:
    // 0x662dc8: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x662dc8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_662dcc:
    // 0x662dcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662dd0:
    // 0x662dd0: 0x1000003a  b           . + 4 + (0x3A << 2)
label_662dd4:
    if (ctx->pc == 0x662DD4u) {
        ctx->pc = 0x662DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662DD0u;
        // 0x662dd4: 0x26100238  addiu       $s0, $s0, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662DD8u;
        goto label_662dd8;
    }
    ctx->pc = 0x662DD0u;
    {
        const bool branch_taken_0x662dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662DD0u;
        // 0x662dd4: 0x26100238  addiu       $s0, $s0, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662dd0) {
            ctx->pc = 0x662EBCu;
            goto label_662ebc;
        }
    }
    ctx->pc = 0x662DD8u;
label_662dd8:
    // 0x662dd8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_662ddc:
    // 0x662ddc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x662ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662de0:
    // 0x662de0: 0x24a5f5b0  addiu       $a1, $a1, -0xA50
    ctx->pc = 0x662de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964656));
label_662de4:
    // 0x662de4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x662de4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_662de8:
    // 0x662de8: 0x27a70430  addiu       $a3, $sp, 0x430
    ctx->pc = 0x662de8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
label_662dec:
    // 0x662dec: 0x27a80434  addiu       $t0, $sp, 0x434
    ctx->pc = 0x662decu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1076));
label_662df0:
    // 0x662df0: 0xc1ff91c  jal         func_7FE470
label_662df4:
    if (ctx->pc == 0x662DF4u) {
        ctx->pc = 0x662DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662DF0u;
        // 0x662df4: 0x27a90438  addiu       $t1, $sp, 0x438 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662DF8u;
        goto label_662df8;
    }
    ctx->pc = 0x662DF0u;
    SET_GPR_U32(ctx, 31, 0x662DF8u);
    ctx->pc = 0x662DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662DF0u;
    // 0x662df4: 0x27a90438  addiu       $t1, $sp, 0x438 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x662DF0u, 0x662DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662DF8u;
label_662df8:
    // 0x662df8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x662df8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_662dfc:
    // 0x662dfc: 0xafa00444  sw          $zero, 0x444($sp)
    ctx->pc = 0x662dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
label_662e00:
    // 0x662e00: 0xafa00440  sw          $zero, 0x440($sp)
    ctx->pc = 0x662e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
label_662e04:
    // 0x662e04: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x662e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_662e08:
    // 0x662e08: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_662e0c:
    if (ctx->pc == 0x662E0Cu) {
        ctx->pc = 0x662E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662E08u;
        // 0x662e0c: 0xafa0043c  sw          $zero, 0x43C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662E10u;
        goto label_662e10;
    }
    ctx->pc = 0x662E08u;
    {
        const bool branch_taken_0x662e08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x662E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662E08u;
        // 0x662e0c: 0xafa0043c  sw          $zero, 0x43C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662e08) {
            ctx->pc = 0x662E1Cu;
            goto label_662e1c;
        }
    }
    ctx->pc = 0x662E10u;
label_662e10:
    // 0x662e10: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x662e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_662e14:
    // 0x662e14: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_662e18:
    if (ctx->pc == 0x662E18u) {
        ctx->pc = 0x662E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662E14u;
        // 0x662e18: 0x8fa30430  lw          $v1, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662E1Cu;
        goto label_662e1c;
    }
    ctx->pc = 0x662E14u;
    {
        const bool branch_taken_0x662e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x662E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662E14u;
        // 0x662e18: 0x8fa30430  lw          $v1, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662e14) {
            ctx->pc = 0x662E3Cu;
            goto label_662e3c;
        }
    }
    ctx->pc = 0x662E1Cu;
label_662e1c:
    // 0x662e1c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x662e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_662e20:
    // 0x662e20: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x662e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_662e24:
    // 0x662e24: 0xc197d86  jal         func_65F618
label_662e28:
    if (ctx->pc == 0x662E28u) {
        ctx->pc = 0x662E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662E24u;
        // 0x662e28: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662E2Cu;
        goto label_662e2c;
    }
    ctx->pc = 0x662E24u;
    SET_GPR_U32(ctx, 31, 0x662E2Cu);
    ctx->pc = 0x662E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662E24u;
    // 0x662e28: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x662E24u, 0x662E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662E2Cu;
label_662e2c:
    // 0x662e2c: 0xafa20430  sw          $v0, 0x430($sp)
    ctx->pc = 0x662e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1072), GPR_U32(ctx, 2));
label_662e30:
    // 0x662e30: 0xafa00434  sw          $zero, 0x434($sp)
    ctx->pc = 0x662e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1076), GPR_U32(ctx, 0));
label_662e34:
    // 0x662e34: 0xafa00438  sw          $zero, 0x438($sp)
    ctx->pc = 0x662e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 0));
label_662e38:
    // 0x662e38: 0x8fa30430  lw          $v1, 0x430($sp)
    ctx->pc = 0x662e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_662e3c:
    // 0x662e3c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x662e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_662e40:
    // 0x662e40: 0x10620076  beq         $v1, $v0, . + 4 + (0x76 << 2)
label_662e44:
    if (ctx->pc == 0x662E44u) {
        ctx->pc = 0x662E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662E40u;
        // 0x662e44: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662E48u;
        goto label_662e48;
    }
    ctx->pc = 0x662E40u;
    {
        const bool branch_taken_0x662e40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x662E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662E40u;
        // 0x662e44: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662e40) {
            ctx->pc = 0x66301Cu;
            goto label_66301c;
        }
    }
    ctx->pc = 0x662E48u;
label_662e48:
    // 0x662e48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662e4c:
    // 0x662e4c: 0x24a50258  addiu       $a1, $a1, 0x258
    ctx->pc = 0x662e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 600));
label_662e50:
    // 0x662e50: 0xc1eb8e2  jal         func_7AE388
label_662e54:
    if (ctx->pc == 0x662E54u) {
        ctx->pc = 0x662E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662E50u;
        // 0x662e54: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662E58u;
        goto label_662e58;
    }
    ctx->pc = 0x662E50u;
    SET_GPR_U32(ctx, 31, 0x662E58u);
    ctx->pc = 0x662E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662E50u;
    // 0x662e54: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662E50u, 0x662E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662E58u;
label_662e58:
    // 0x662e58: 0x8fa90430  lw          $t1, 0x430($sp)
    ctx->pc = 0x662e58u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_662e5c:
    // 0x662e5c: 0x26e80001  addiu       $t0, $s7, 0x1
    ctx->pc = 0x662e5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_662e60:
    // 0x662e60: 0x8faa0434  lw          $t2, 0x434($sp)
    ctx->pc = 0x662e60u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
label_662e64:
    // 0x662e64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x662e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662e68:
    // 0x662e68: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x662e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_662e6c:
    // 0x662e6c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x662e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662e70:
    // 0x662e70: 0xc19789c  jal         func_65E270
label_662e74:
    if (ctx->pc == 0x662E74u) {
        ctx->pc = 0x662E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662E70u;
        // 0x662e74: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662E78u;
        goto label_662e78;
    }
    ctx->pc = 0x662E70u;
    SET_GPR_U32(ctx, 31, 0x662E78u);
    ctx->pc = 0x662E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662E70u;
    // 0x662e74: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x662E70u, 0x662E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662E78u;
label_662e78:
    // 0x662e78: 0x8fa30438  lw          $v1, 0x438($sp)
    ctx->pc = 0x662e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_662e7c:
    // 0x662e7c: 0x10600067  beqz        $v1, . + 4 + (0x67 << 2)
label_662e80:
    if (ctx->pc == 0x662E80u) {
        ctx->pc = 0x662E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662E7Cu;
        // 0x662e80: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662E84u;
        goto label_662e84;
    }
    ctx->pc = 0x662E7Cu;
    {
        const bool branch_taken_0x662e7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x662E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662E7Cu;
        // 0x662e80: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662e7c) {
            ctx->pc = 0x66301Cu;
            goto label_66301c;
        }
    }
    ctx->pc = 0x662E84u;
label_662e84:
    // 0x662e84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x662e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662e88:
    // 0x662e88: 0xc1eb53a  jal         func_7AD4E8
label_662e8c:
    if (ctx->pc == 0x662E8Cu) {
        ctx->pc = 0x662E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662E88u;
        // 0x662e8c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662E90u;
        goto label_662e90;
    }
    ctx->pc = 0x662E88u;
    SET_GPR_U32(ctx, 31, 0x662E90u);
    ctx->pc = 0x662E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662E88u;
    // 0x662e8c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x662E88u, 0x662E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662E90u;
label_662e90:
    // 0x662e90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662e94:
    // 0x662e94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x662e94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662e98:
    // 0x662e98: 0xc1eb8e2  jal         func_7AE388
label_662e9c:
    if (ctx->pc == 0x662E9Cu) {
        ctx->pc = 0x662E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662E98u;
        // 0x662e9c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662EA0u;
        goto label_662ea0;
    }
    ctx->pc = 0x662E98u;
    SET_GPR_U32(ctx, 31, 0x662EA0u);
    ctx->pc = 0x662E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662E98u;
    // 0x662e9c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662E98u, 0x662EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662EA0u;
label_662ea0:
    // 0x662ea0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x662ea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_662ea4:
    // 0x662ea4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x662ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662ea8:
    // 0x662ea8: 0xc1eb53a  jal         func_7AD4E8
label_662eac:
    if (ctx->pc == 0x662EACu) {
        ctx->pc = 0x662EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662EA8u;
        // 0x662eac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662EB0u;
        goto label_662eb0;
    }
    ctx->pc = 0x662EA8u;
    SET_GPR_U32(ctx, 31, 0x662EB0u);
    ctx->pc = 0x662EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662EA8u;
    // 0x662eac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x662EA8u, 0x662EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662EB0u;
label_662eb0:
    // 0x662eb0: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x662eb0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_662eb4:
    // 0x662eb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662eb8:
    // 0x662eb8: 0x2610f650  addiu       $s0, $s0, -0x9B0
    ctx->pc = 0x662eb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964816));
label_662ebc:
    // 0x662ebc: 0xc1eb99e  jal         func_7AE678
label_662ec0:
    if (ctx->pc == 0x662EC0u) {
        ctx->pc = 0x662EC4u;
        goto label_662ec4;
    }
    ctx->pc = 0x662EBCu;
    SET_GPR_U32(ctx, 31, 0x662EC4u);
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662EBCu, 0x662EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662EC4u;
label_662ec4:
    // 0x662ec4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x662ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_662ec8:
    // 0x662ec8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x662ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_662ecc:
    // 0x662ecc: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x662eccu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_662ed0:
    // 0x662ed0: 0xc1eb90a  jal         func_7AE428
label_662ed4:
    if (ctx->pc == 0x662ED4u) {
        ctx->pc = 0x662ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662ED0u;
        // 0x662ed4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662ED8u;
        goto label_662ed8;
    }
    ctx->pc = 0x662ED0u;
    SET_GPR_U32(ctx, 31, 0x662ED8u);
    ctx->pc = 0x662ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662ED0u;
    // 0x662ed4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662ED0u, 0x662ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662ED8u;
label_662ed8:
    // 0x662ed8: 0x8fa80438  lw          $t0, 0x438($sp)
    ctx->pc = 0x662ed8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_662edc:
    // 0x662edc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x662edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662ee0:
    // 0x662ee0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x662ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_662ee4:
    // 0x662ee4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x662ee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662ee8:
    // 0x662ee8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x662ee8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_662eec:
    // 0x662eec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x662eecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662ef0:
    // 0x662ef0: 0xc19789c  jal         func_65E270
label_662ef4:
    if (ctx->pc == 0x662EF4u) {
        ctx->pc = 0x662EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662EF0u;
        // 0x662ef4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662EF8u;
        goto label_662ef8;
    }
    ctx->pc = 0x662EF0u;
    SET_GPR_U32(ctx, 31, 0x662EF8u);
    ctx->pc = 0x662EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662EF0u;
    // 0x662ef4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x662EF0u, 0x662EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662EF8u;
label_662ef8:
    // 0x662ef8: 0x10000049  b           . + 4 + (0x49 << 2)
label_662efc:
    if (ctx->pc == 0x662EFCu) {
        ctx->pc = 0x662EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662EF8u;
        // 0x662efc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662F00u;
        goto label_662f00;
    }
    ctx->pc = 0x662EF8u;
    {
        const bool branch_taken_0x662ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x662EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662EF8u;
        // 0x662efc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662ef8) {
            ctx->pc = 0x663020u;
            goto label_663020;
        }
    }
    ctx->pc = 0x662F00u;
label_662f00:
    // 0x662f00: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x662f00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_662f04:
    // 0x662f04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x662f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662f08:
    // 0x662f08: 0x24a5f670  addiu       $a1, $a1, -0x990
    ctx->pc = 0x662f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964848));
label_662f0c:
    // 0x662f0c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x662f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_662f10:
    // 0x662f10: 0x27a70430  addiu       $a3, $sp, 0x430
    ctx->pc = 0x662f10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
label_662f14:
    // 0x662f14: 0x27a80434  addiu       $t0, $sp, 0x434
    ctx->pc = 0x662f14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1076));
label_662f18:
    // 0x662f18: 0xc1ff91c  jal         func_7FE470
label_662f1c:
    if (ctx->pc == 0x662F1Cu) {
        ctx->pc = 0x662F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662F18u;
        // 0x662f1c: 0x27a90438  addiu       $t1, $sp, 0x438 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662F20u;
        goto label_662f20;
    }
    ctx->pc = 0x662F18u;
    SET_GPR_U32(ctx, 31, 0x662F20u);
    ctx->pc = 0x662F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662F18u;
    // 0x662f1c: 0x27a90438  addiu       $t1, $sp, 0x438 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x662F18u, 0x662F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662F20u;
label_662f20:
    // 0x662f20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x662f20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_662f24:
    // 0x662f24: 0xafa00444  sw          $zero, 0x444($sp)
    ctx->pc = 0x662f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
label_662f28:
    // 0x662f28: 0xafa00440  sw          $zero, 0x440($sp)
    ctx->pc = 0x662f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
label_662f2c:
    // 0x662f2c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x662f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_662f30:
    // 0x662f30: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_662f34:
    if (ctx->pc == 0x662F34u) {
        ctx->pc = 0x662F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662F30u;
        // 0x662f34: 0xafa0043c  sw          $zero, 0x43C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662F38u;
        goto label_662f38;
    }
    ctx->pc = 0x662F30u;
    {
        const bool branch_taken_0x662f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x662F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662F30u;
        // 0x662f34: 0xafa0043c  sw          $zero, 0x43C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662f30) {
            ctx->pc = 0x662F44u;
            goto label_662f44;
        }
    }
    ctx->pc = 0x662F38u;
label_662f38:
    // 0x662f38: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x662f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_662f3c:
    // 0x662f3c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_662f40:
    if (ctx->pc == 0x662F40u) {
        ctx->pc = 0x662F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662F3Cu;
        // 0x662f40: 0x8fa30430  lw          $v1, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662F44u;
        goto label_662f44;
    }
    ctx->pc = 0x662F3Cu;
    {
        const bool branch_taken_0x662f3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x662F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662F3Cu;
        // 0x662f40: 0x8fa30430  lw          $v1, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662f3c) {
            ctx->pc = 0x662F64u;
            goto label_662f64;
        }
    }
    ctx->pc = 0x662F44u;
label_662f44:
    // 0x662f44: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x662f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_662f48:
    // 0x662f48: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x662f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_662f4c:
    // 0x662f4c: 0xc197d86  jal         func_65F618
label_662f50:
    if (ctx->pc == 0x662F50u) {
        ctx->pc = 0x662F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662F4Cu;
        // 0x662f50: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662F54u;
        goto label_662f54;
    }
    ctx->pc = 0x662F4Cu;
    SET_GPR_U32(ctx, 31, 0x662F54u);
    ctx->pc = 0x662F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662F4Cu;
    // 0x662f50: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x662F4Cu, 0x662F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662F54u;
label_662f54:
    // 0x662f54: 0xafa20430  sw          $v0, 0x430($sp)
    ctx->pc = 0x662f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1072), GPR_U32(ctx, 2));
label_662f58:
    // 0x662f58: 0xafa00434  sw          $zero, 0x434($sp)
    ctx->pc = 0x662f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1076), GPR_U32(ctx, 0));
label_662f5c:
    // 0x662f5c: 0xafa00438  sw          $zero, 0x438($sp)
    ctx->pc = 0x662f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 0));
label_662f60:
    // 0x662f60: 0x8fa30430  lw          $v1, 0x430($sp)
    ctx->pc = 0x662f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_662f64:
    // 0x662f64: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x662f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_662f68:
    // 0x662f68: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
label_662f6c:
    if (ctx->pc == 0x662F6Cu) {
        ctx->pc = 0x662F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662F68u;
        // 0x662f6c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662F70u;
        goto label_662f70;
    }
    ctx->pc = 0x662F68u;
    {
        const bool branch_taken_0x662f68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x662F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662F68u;
        // 0x662f6c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662f68) {
            ctx->pc = 0x66301Cu;
            goto label_66301c;
        }
    }
    ctx->pc = 0x662F70u;
label_662f70:
    // 0x662f70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662f74:
    // 0x662f74: 0x24a502a0  addiu       $a1, $a1, 0x2A0
    ctx->pc = 0x662f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 672));
label_662f78:
    // 0x662f78: 0xc1eb8e2  jal         func_7AE388
label_662f7c:
    if (ctx->pc == 0x662F7Cu) {
        ctx->pc = 0x662F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662F78u;
        // 0x662f7c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662F80u;
        goto label_662f80;
    }
    ctx->pc = 0x662F78u;
    SET_GPR_U32(ctx, 31, 0x662F80u);
    ctx->pc = 0x662F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662F78u;
    // 0x662f7c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662F78u, 0x662F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662F80u;
label_662f80:
    // 0x662f80: 0x8fa90430  lw          $t1, 0x430($sp)
    ctx->pc = 0x662f80u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_662f84:
    // 0x662f84: 0x26e80001  addiu       $t0, $s7, 0x1
    ctx->pc = 0x662f84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_662f88:
    // 0x662f88: 0x8faa0434  lw          $t2, 0x434($sp)
    ctx->pc = 0x662f88u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
label_662f8c:
    // 0x662f8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x662f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662f90:
    // 0x662f90: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x662f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_662f94:
    // 0x662f94: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x662f94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662f98:
    // 0x662f98: 0xc19789c  jal         func_65E270
label_662f9c:
    if (ctx->pc == 0x662F9Cu) {
        ctx->pc = 0x662F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662F98u;
        // 0x662f9c: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662FA0u;
        goto label_662fa0;
    }
    ctx->pc = 0x662F98u;
    SET_GPR_U32(ctx, 31, 0x662FA0u);
    ctx->pc = 0x662F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662F98u;
    // 0x662f9c: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x662F98u, 0x662FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662FA0u;
label_662fa0:
    // 0x662fa0: 0x8fa30438  lw          $v1, 0x438($sp)
    ctx->pc = 0x662fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_662fa4:
    // 0x662fa4: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
label_662fa8:
    if (ctx->pc == 0x662FA8u) {
        ctx->pc = 0x662FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662FA4u;
        // 0x662fa8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662FACu;
        goto label_662fac;
    }
    ctx->pc = 0x662FA4u;
    {
        const bool branch_taken_0x662fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x662FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662FA4u;
        // 0x662fa8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x662fa4) {
            ctx->pc = 0x66301Cu;
            goto label_66301c;
        }
    }
    ctx->pc = 0x662FACu;
label_662fac:
    // 0x662fac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x662facu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662fb0:
    // 0x662fb0: 0xc1eb53a  jal         func_7AD4E8
label_662fb4:
    if (ctx->pc == 0x662FB4u) {
        ctx->pc = 0x662FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662FB0u;
        // 0x662fb4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662FB8u;
        goto label_662fb8;
    }
    ctx->pc = 0x662FB0u;
    SET_GPR_U32(ctx, 31, 0x662FB8u);
    ctx->pc = 0x662FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662FB0u;
    // 0x662fb4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x662FB0u, 0x662FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662FB8u;
label_662fb8:
    // 0x662fb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662fbc:
    // 0x662fbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x662fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_662fc0:
    // 0x662fc0: 0xc1eb8e2  jal         func_7AE388
label_662fc4:
    if (ctx->pc == 0x662FC4u) {
        ctx->pc = 0x662FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662FC0u;
        // 0x662fc4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662FC8u;
        goto label_662fc8;
    }
    ctx->pc = 0x662FC0u;
    SET_GPR_U32(ctx, 31, 0x662FC8u);
    ctx->pc = 0x662FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662FC0u;
    // 0x662fc4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x662FC0u, 0x662FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662FC8u;
label_662fc8:
    // 0x662fc8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x662fc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_662fcc:
    // 0x662fcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x662fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_662fd0:
    // 0x662fd0: 0xc1eb53a  jal         func_7AD4E8
label_662fd4:
    if (ctx->pc == 0x662FD4u) {
        ctx->pc = 0x662FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662FD0u;
        // 0x662fd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662FD8u;
        goto label_662fd8;
    }
    ctx->pc = 0x662FD0u;
    SET_GPR_U32(ctx, 31, 0x662FD8u);
    ctx->pc = 0x662FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662FD0u;
    // 0x662fd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x662FD0u, 0x662FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662FD8u;
label_662fd8:
    // 0x662fd8: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x662fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_662fdc:
    // 0x662fdc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x662fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_662fe0:
    // 0x662fe0: 0xc1eb99e  jal         func_7AE678
label_662fe4:
    if (ctx->pc == 0x662FE4u) {
        ctx->pc = 0x662FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662FE0u;
        // 0x662fe4: 0x2610f710  addiu       $s0, $s0, -0x8F0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662FE8u;
        goto label_662fe8;
    }
    ctx->pc = 0x662FE0u;
    SET_GPR_U32(ctx, 31, 0x662FE8u);
    ctx->pc = 0x662FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662FE0u;
    // 0x662fe4: 0x2610f710  addiu       $s0, $s0, -0x8F0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x662FE0u, 0x662FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662FE8u;
label_662fe8:
    // 0x662fe8: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x662fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_662fec:
    // 0x662fec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x662fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_662ff0:
    // 0x662ff0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x662ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_662ff4:
    // 0x662ff4: 0xc1eb90a  jal         func_7AE428
label_662ff8:
    if (ctx->pc == 0x662FF8u) {
        ctx->pc = 0x662FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x662FF4u;
        // 0x662ff8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x662FFCu;
        goto label_662ffc;
    }
    ctx->pc = 0x662FF4u;
    SET_GPR_U32(ctx, 31, 0x662FFCu);
    ctx->pc = 0x662FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x662FF4u;
    // 0x662ff8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x662FF4u, 0x662FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x662FFCu;
label_662ffc:
    // 0x662ffc: 0x8fa80438  lw          $t0, 0x438($sp)
    ctx->pc = 0x662ffcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_663000:
    // 0x663000: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x663000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_663004:
    // 0x663004: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x663004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_663008:
    // 0x663008: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x663008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_66300c:
    // 0x66300c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x66300cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_663010:
    // 0x663010: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x663010u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663014:
    // 0x663014: 0xc19789c  jal         func_65E270
label_663018:
    if (ctx->pc == 0x663018u) {
        ctx->pc = 0x663018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663014u;
        // 0x663018: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66301Cu;
        goto label_66301c;
    }
    ctx->pc = 0x663014u;
    SET_GPR_U32(ctx, 31, 0x66301Cu);
    ctx->pc = 0x663018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663014u;
    // 0x663018: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x663014u, 0x66301Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66301Cu;
label_66301c:
    // 0x66301c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x66301cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_663020:
    // 0x663020: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_663024:
    if (ctx->pc == 0x663024u) {
        ctx->pc = 0x663024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663020u;
        // 0x663024: 0x7bb004e0  lq          $s0, 0x4E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1248)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663028u;
        goto label_663028;
    }
    ctx->pc = 0x663020u;
    {
        const bool branch_taken_0x663020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663020u;
        // 0x663024: 0x7bb004e0  lq          $s0, 0x4E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663020) {
            ctx->pc = 0x663034u;
            goto label_663034;
        }
    }
    ctx->pc = 0x663028u;
label_663028:
    // 0x663028: 0xc1ff972  jal         func_7FE5C8
label_66302c:
    if (ctx->pc == 0x66302Cu) {
        ctx->pc = 0x66302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663028u;
        // 0x66302c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663030u;
        goto label_663030;
    }
    ctx->pc = 0x663028u;
    SET_GPR_U32(ctx, 31, 0x663030u);
    ctx->pc = 0x66302Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663028u;
    // 0x66302c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x663028u, 0x663030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663030u;
label_663030:
    // 0x663030: 0x7bb004e0  lq          $s0, 0x4E0($sp)
    ctx->pc = 0x663030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1248)));
label_663034:
    // 0x663034: 0x7bb104d0  lq          $s1, 0x4D0($sp)
    ctx->pc = 0x663034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
label_663038:
    // 0x663038: 0x7bb204c0  lq          $s2, 0x4C0($sp)
    ctx->pc = 0x663038u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1216)));
label_66303c:
    // 0x66303c: 0x7bb304b0  lq          $s3, 0x4B0($sp)
    ctx->pc = 0x66303cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1200)));
label_663040:
    // 0x663040: 0x7bb404a0  lq          $s4, 0x4A0($sp)
    ctx->pc = 0x663040u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1184)));
label_663044:
    // 0x663044: 0x7bb50490  lq          $s5, 0x490($sp)
    ctx->pc = 0x663044u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1168)));
label_663048:
    // 0x663048: 0x7bb60480  lq          $s6, 0x480($sp)
    ctx->pc = 0x663048u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1152)));
label_66304c:
    // 0x66304c: 0x7bb70470  lq          $s7, 0x470($sp)
    ctx->pc = 0x66304cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
label_663050:
    // 0x663050: 0x7bbe0460  lq          $fp, 0x460($sp)
    ctx->pc = 0x663050u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
label_663054:
    // 0x663054: 0xdfbf0450  ld          $ra, 0x450($sp)
    ctx->pc = 0x663054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1104)));
label_663058:
    // 0x663058: 0x3e00008  jr          $ra
label_66305c:
    if (ctx->pc == 0x66305Cu) {
        ctx->pc = 0x66305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663058u;
        // 0x66305c: 0x27bd04f0  addiu       $sp, $sp, 0x4F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663060u;
        goto label_fallthrough_0x663058;
    }
    ctx->pc = 0x663058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663058u;
        // 0x66305c: 0x27bd04f0  addiu       $sp, $sp, 0x4F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1264));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x663058:
    ctx->pc = 0x663060u;
}
