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

// Function: sub_00465588
// Address: 0x465588 - 0x465b20
void sub_00465588_0x465588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00465588_0x465588");
#endif

    switch (ctx->pc) {
        case 0x465588u: goto label_465588;
        case 0x46558cu: goto label_46558c;
        case 0x465590u: goto label_465590;
        case 0x465594u: goto label_465594;
        case 0x465598u: goto label_465598;
        case 0x46559cu: goto label_46559c;
        case 0x4655a0u: goto label_4655a0;
        case 0x4655a4u: goto label_4655a4;
        case 0x4655a8u: goto label_4655a8;
        case 0x4655acu: goto label_4655ac;
        case 0x4655b0u: goto label_4655b0;
        case 0x4655b4u: goto label_4655b4;
        case 0x4655b8u: goto label_4655b8;
        case 0x4655bcu: goto label_4655bc;
        case 0x4655c0u: goto label_4655c0;
        case 0x4655c4u: goto label_4655c4;
        case 0x4655c8u: goto label_4655c8;
        case 0x4655ccu: goto label_4655cc;
        case 0x4655d0u: goto label_4655d0;
        case 0x4655d4u: goto label_4655d4;
        case 0x4655d8u: goto label_4655d8;
        case 0x4655dcu: goto label_4655dc;
        case 0x4655e0u: goto label_4655e0;
        case 0x4655e4u: goto label_4655e4;
        case 0x4655e8u: goto label_4655e8;
        case 0x4655ecu: goto label_4655ec;
        case 0x4655f0u: goto label_4655f0;
        case 0x4655f4u: goto label_4655f4;
        case 0x4655f8u: goto label_4655f8;
        case 0x4655fcu: goto label_4655fc;
        case 0x465600u: goto label_465600;
        case 0x465604u: goto label_465604;
        case 0x465608u: goto label_465608;
        case 0x46560cu: goto label_46560c;
        case 0x465610u: goto label_465610;
        case 0x465614u: goto label_465614;
        case 0x465618u: goto label_465618;
        case 0x46561cu: goto label_46561c;
        case 0x465620u: goto label_465620;
        case 0x465624u: goto label_465624;
        case 0x465628u: goto label_465628;
        case 0x46562cu: goto label_46562c;
        case 0x465630u: goto label_465630;
        case 0x465634u: goto label_465634;
        case 0x465638u: goto label_465638;
        case 0x46563cu: goto label_46563c;
        case 0x465640u: goto label_465640;
        case 0x465644u: goto label_465644;
        case 0x465648u: goto label_465648;
        case 0x46564cu: goto label_46564c;
        case 0x465650u: goto label_465650;
        case 0x465654u: goto label_465654;
        case 0x465658u: goto label_465658;
        case 0x46565cu: goto label_46565c;
        case 0x465660u: goto label_465660;
        case 0x465664u: goto label_465664;
        case 0x465668u: goto label_465668;
        case 0x46566cu: goto label_46566c;
        case 0x465670u: goto label_465670;
        case 0x465674u: goto label_465674;
        case 0x465678u: goto label_465678;
        case 0x46567cu: goto label_46567c;
        case 0x465680u: goto label_465680;
        case 0x465684u: goto label_465684;
        case 0x465688u: goto label_465688;
        case 0x46568cu: goto label_46568c;
        case 0x465690u: goto label_465690;
        case 0x465694u: goto label_465694;
        case 0x465698u: goto label_465698;
        case 0x46569cu: goto label_46569c;
        case 0x4656a0u: goto label_4656a0;
        case 0x4656a4u: goto label_4656a4;
        case 0x4656a8u: goto label_4656a8;
        case 0x4656acu: goto label_4656ac;
        case 0x4656b0u: goto label_4656b0;
        case 0x4656b4u: goto label_4656b4;
        case 0x4656b8u: goto label_4656b8;
        case 0x4656bcu: goto label_4656bc;
        case 0x4656c0u: goto label_4656c0;
        case 0x4656c4u: goto label_4656c4;
        case 0x4656c8u: goto label_4656c8;
        case 0x4656ccu: goto label_4656cc;
        case 0x4656d0u: goto label_4656d0;
        case 0x4656d4u: goto label_4656d4;
        case 0x4656d8u: goto label_4656d8;
        case 0x4656dcu: goto label_4656dc;
        case 0x4656e0u: goto label_4656e0;
        case 0x4656e4u: goto label_4656e4;
        case 0x4656e8u: goto label_4656e8;
        case 0x4656ecu: goto label_4656ec;
        case 0x4656f0u: goto label_4656f0;
        case 0x4656f4u: goto label_4656f4;
        case 0x4656f8u: goto label_4656f8;
        case 0x4656fcu: goto label_4656fc;
        case 0x465700u: goto label_465700;
        case 0x465704u: goto label_465704;
        case 0x465708u: goto label_465708;
        case 0x46570cu: goto label_46570c;
        case 0x465710u: goto label_465710;
        case 0x465714u: goto label_465714;
        case 0x465718u: goto label_465718;
        case 0x46571cu: goto label_46571c;
        case 0x465720u: goto label_465720;
        case 0x465724u: goto label_465724;
        case 0x465728u: goto label_465728;
        case 0x46572cu: goto label_46572c;
        case 0x465730u: goto label_465730;
        case 0x465734u: goto label_465734;
        case 0x465738u: goto label_465738;
        case 0x46573cu: goto label_46573c;
        case 0x465740u: goto label_465740;
        case 0x465744u: goto label_465744;
        case 0x465748u: goto label_465748;
        case 0x46574cu: goto label_46574c;
        case 0x465750u: goto label_465750;
        case 0x465754u: goto label_465754;
        case 0x465758u: goto label_465758;
        case 0x46575cu: goto label_46575c;
        case 0x465760u: goto label_465760;
        case 0x465764u: goto label_465764;
        case 0x465768u: goto label_465768;
        case 0x46576cu: goto label_46576c;
        case 0x465770u: goto label_465770;
        case 0x465774u: goto label_465774;
        case 0x465778u: goto label_465778;
        case 0x46577cu: goto label_46577c;
        case 0x465780u: goto label_465780;
        case 0x465784u: goto label_465784;
        case 0x465788u: goto label_465788;
        case 0x46578cu: goto label_46578c;
        case 0x465790u: goto label_465790;
        case 0x465794u: goto label_465794;
        case 0x465798u: goto label_465798;
        case 0x46579cu: goto label_46579c;
        case 0x4657a0u: goto label_4657a0;
        case 0x4657a4u: goto label_4657a4;
        case 0x4657a8u: goto label_4657a8;
        case 0x4657acu: goto label_4657ac;
        case 0x4657b0u: goto label_4657b0;
        case 0x4657b4u: goto label_4657b4;
        case 0x4657b8u: goto label_4657b8;
        case 0x4657bcu: goto label_4657bc;
        case 0x4657c0u: goto label_4657c0;
        case 0x4657c4u: goto label_4657c4;
        case 0x4657c8u: goto label_4657c8;
        case 0x4657ccu: goto label_4657cc;
        case 0x4657d0u: goto label_4657d0;
        case 0x4657d4u: goto label_4657d4;
        case 0x4657d8u: goto label_4657d8;
        case 0x4657dcu: goto label_4657dc;
        case 0x4657e0u: goto label_4657e0;
        case 0x4657e4u: goto label_4657e4;
        case 0x4657e8u: goto label_4657e8;
        case 0x4657ecu: goto label_4657ec;
        case 0x4657f0u: goto label_4657f0;
        case 0x4657f4u: goto label_4657f4;
        case 0x4657f8u: goto label_4657f8;
        case 0x4657fcu: goto label_4657fc;
        case 0x465800u: goto label_465800;
        case 0x465804u: goto label_465804;
        case 0x465808u: goto label_465808;
        case 0x46580cu: goto label_46580c;
        case 0x465810u: goto label_465810;
        case 0x465814u: goto label_465814;
        case 0x465818u: goto label_465818;
        case 0x46581cu: goto label_46581c;
        case 0x465820u: goto label_465820;
        case 0x465824u: goto label_465824;
        case 0x465828u: goto label_465828;
        case 0x46582cu: goto label_46582c;
        case 0x465830u: goto label_465830;
        case 0x465834u: goto label_465834;
        case 0x465838u: goto label_465838;
        case 0x46583cu: goto label_46583c;
        case 0x465840u: goto label_465840;
        case 0x465844u: goto label_465844;
        case 0x465848u: goto label_465848;
        case 0x46584cu: goto label_46584c;
        case 0x465850u: goto label_465850;
        case 0x465854u: goto label_465854;
        case 0x465858u: goto label_465858;
        case 0x46585cu: goto label_46585c;
        case 0x465860u: goto label_465860;
        case 0x465864u: goto label_465864;
        case 0x465868u: goto label_465868;
        case 0x46586cu: goto label_46586c;
        case 0x465870u: goto label_465870;
        case 0x465874u: goto label_465874;
        case 0x465878u: goto label_465878;
        case 0x46587cu: goto label_46587c;
        case 0x465880u: goto label_465880;
        case 0x465884u: goto label_465884;
        case 0x465888u: goto label_465888;
        case 0x46588cu: goto label_46588c;
        case 0x465890u: goto label_465890;
        case 0x465894u: goto label_465894;
        case 0x465898u: goto label_465898;
        case 0x46589cu: goto label_46589c;
        case 0x4658a0u: goto label_4658a0;
        case 0x4658a4u: goto label_4658a4;
        case 0x4658a8u: goto label_4658a8;
        case 0x4658acu: goto label_4658ac;
        case 0x4658b0u: goto label_4658b0;
        case 0x4658b4u: goto label_4658b4;
        case 0x4658b8u: goto label_4658b8;
        case 0x4658bcu: goto label_4658bc;
        case 0x4658c0u: goto label_4658c0;
        case 0x4658c4u: goto label_4658c4;
        case 0x4658c8u: goto label_4658c8;
        case 0x4658ccu: goto label_4658cc;
        case 0x4658d0u: goto label_4658d0;
        case 0x4658d4u: goto label_4658d4;
        case 0x4658d8u: goto label_4658d8;
        case 0x4658dcu: goto label_4658dc;
        case 0x4658e0u: goto label_4658e0;
        case 0x4658e4u: goto label_4658e4;
        case 0x4658e8u: goto label_4658e8;
        case 0x4658ecu: goto label_4658ec;
        case 0x4658f0u: goto label_4658f0;
        case 0x4658f4u: goto label_4658f4;
        case 0x4658f8u: goto label_4658f8;
        case 0x4658fcu: goto label_4658fc;
        case 0x465900u: goto label_465900;
        case 0x465904u: goto label_465904;
        case 0x465908u: goto label_465908;
        case 0x46590cu: goto label_46590c;
        case 0x465910u: goto label_465910;
        case 0x465914u: goto label_465914;
        case 0x465918u: goto label_465918;
        case 0x46591cu: goto label_46591c;
        case 0x465920u: goto label_465920;
        case 0x465924u: goto label_465924;
        case 0x465928u: goto label_465928;
        case 0x46592cu: goto label_46592c;
        case 0x465930u: goto label_465930;
        case 0x465934u: goto label_465934;
        case 0x465938u: goto label_465938;
        case 0x46593cu: goto label_46593c;
        case 0x465940u: goto label_465940;
        case 0x465944u: goto label_465944;
        case 0x465948u: goto label_465948;
        case 0x46594cu: goto label_46594c;
        case 0x465950u: goto label_465950;
        case 0x465954u: goto label_465954;
        case 0x465958u: goto label_465958;
        case 0x46595cu: goto label_46595c;
        case 0x465960u: goto label_465960;
        case 0x465964u: goto label_465964;
        case 0x465968u: goto label_465968;
        case 0x46596cu: goto label_46596c;
        case 0x465970u: goto label_465970;
        case 0x465974u: goto label_465974;
        case 0x465978u: goto label_465978;
        case 0x46597cu: goto label_46597c;
        case 0x465980u: goto label_465980;
        case 0x465984u: goto label_465984;
        case 0x465988u: goto label_465988;
        case 0x46598cu: goto label_46598c;
        case 0x465990u: goto label_465990;
        case 0x465994u: goto label_465994;
        case 0x465998u: goto label_465998;
        case 0x46599cu: goto label_46599c;
        case 0x4659a0u: goto label_4659a0;
        case 0x4659a4u: goto label_4659a4;
        case 0x4659a8u: goto label_4659a8;
        case 0x4659acu: goto label_4659ac;
        case 0x4659b0u: goto label_4659b0;
        case 0x4659b4u: goto label_4659b4;
        case 0x4659b8u: goto label_4659b8;
        case 0x4659bcu: goto label_4659bc;
        case 0x4659c0u: goto label_4659c0;
        case 0x4659c4u: goto label_4659c4;
        case 0x4659c8u: goto label_4659c8;
        case 0x4659ccu: goto label_4659cc;
        case 0x4659d0u: goto label_4659d0;
        case 0x4659d4u: goto label_4659d4;
        case 0x4659d8u: goto label_4659d8;
        case 0x4659dcu: goto label_4659dc;
        case 0x4659e0u: goto label_4659e0;
        case 0x4659e4u: goto label_4659e4;
        case 0x4659e8u: goto label_4659e8;
        case 0x4659ecu: goto label_4659ec;
        case 0x4659f0u: goto label_4659f0;
        case 0x4659f4u: goto label_4659f4;
        case 0x4659f8u: goto label_4659f8;
        case 0x4659fcu: goto label_4659fc;
        case 0x465a00u: goto label_465a00;
        case 0x465a04u: goto label_465a04;
        case 0x465a08u: goto label_465a08;
        case 0x465a0cu: goto label_465a0c;
        case 0x465a10u: goto label_465a10;
        case 0x465a14u: goto label_465a14;
        case 0x465a18u: goto label_465a18;
        case 0x465a1cu: goto label_465a1c;
        case 0x465a20u: goto label_465a20;
        case 0x465a24u: goto label_465a24;
        case 0x465a28u: goto label_465a28;
        case 0x465a2cu: goto label_465a2c;
        case 0x465a30u: goto label_465a30;
        case 0x465a34u: goto label_465a34;
        case 0x465a38u: goto label_465a38;
        case 0x465a3cu: goto label_465a3c;
        case 0x465a40u: goto label_465a40;
        case 0x465a44u: goto label_465a44;
        case 0x465a48u: goto label_465a48;
        case 0x465a4cu: goto label_465a4c;
        case 0x465a50u: goto label_465a50;
        case 0x465a54u: goto label_465a54;
        case 0x465a58u: goto label_465a58;
        case 0x465a5cu: goto label_465a5c;
        case 0x465a60u: goto label_465a60;
        case 0x465a64u: goto label_465a64;
        case 0x465a68u: goto label_465a68;
        case 0x465a6cu: goto label_465a6c;
        case 0x465a70u: goto label_465a70;
        case 0x465a74u: goto label_465a74;
        case 0x465a78u: goto label_465a78;
        case 0x465a7cu: goto label_465a7c;
        case 0x465a80u: goto label_465a80;
        case 0x465a84u: goto label_465a84;
        case 0x465a88u: goto label_465a88;
        case 0x465a8cu: goto label_465a8c;
        case 0x465a90u: goto label_465a90;
        case 0x465a94u: goto label_465a94;
        case 0x465a98u: goto label_465a98;
        case 0x465a9cu: goto label_465a9c;
        case 0x465aa0u: goto label_465aa0;
        case 0x465aa4u: goto label_465aa4;
        case 0x465aa8u: goto label_465aa8;
        case 0x465aacu: goto label_465aac;
        case 0x465ab0u: goto label_465ab0;
        case 0x465ab4u: goto label_465ab4;
        case 0x465ab8u: goto label_465ab8;
        case 0x465abcu: goto label_465abc;
        case 0x465ac0u: goto label_465ac0;
        case 0x465ac4u: goto label_465ac4;
        case 0x465ac8u: goto label_465ac8;
        case 0x465accu: goto label_465acc;
        case 0x465ad0u: goto label_465ad0;
        case 0x465ad4u: goto label_465ad4;
        case 0x465ad8u: goto label_465ad8;
        case 0x465adcu: goto label_465adc;
        case 0x465ae0u: goto label_465ae0;
        case 0x465ae4u: goto label_465ae4;
        case 0x465ae8u: goto label_465ae8;
        case 0x465aecu: goto label_465aec;
        case 0x465af0u: goto label_465af0;
        case 0x465af4u: goto label_465af4;
        case 0x465af8u: goto label_465af8;
        case 0x465afcu: goto label_465afc;
        case 0x465b00u: goto label_465b00;
        case 0x465b04u: goto label_465b04;
        case 0x465b08u: goto label_465b08;
        case 0x465b0cu: goto label_465b0c;
        case 0x465b10u: goto label_465b10;
        case 0x465b14u: goto label_465b14;
        case 0x465b18u: goto label_465b18;
        case 0x465b1cu: goto label_465b1c;
        default: break;
    }

    ctx->pc = 0x465588u;

label_465588:
    // 0x465588: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x465588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_46558c:
    // 0x46558c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x46558cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_465590:
    // 0x465590: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x465590u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_465594:
    // 0x465594: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x465594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_465598:
    // 0x465598: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x465598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_46559c:
    // 0x46559c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x46559cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4655a0:
    // 0x4655a0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4655a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_4655a4:
    // 0x4655a4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4655a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4655a8:
    // 0x4655a8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4655a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_4655ac:
    // 0x4655ac: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4655acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_4655b0:
    // 0x4655b0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4655b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_4655b4:
    // 0x4655b4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4655b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_4655b8:
    // 0x4655b8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4655b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_4655bc:
    // 0x4655bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4655bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_4655c0:
    // 0x4655c0: 0xc1196c8  jal         func_465B20
label_4655c4:
    if (ctx->pc == 0x4655C4u) {
        ctx->pc = 0x4655C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4655C0u;
        // 0x4655c4: 0x2692066c  addiu       $s2, $s4, 0x66C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 1644));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4655C8u;
        goto label_4655c8;
    }
    ctx->pc = 0x4655C0u;
    SET_GPR_U32(ctx, 31, 0x4655C8u);
    ctx->pc = 0x4655C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4655C0u;
    // 0x4655c4: 0x2692066c  addiu       $s2, $s4, 0x66C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 1644));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465B20u, 0x4655C0u, 0x4655C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4655C8u;
label_4655c8:
    // 0x4655c8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x4655c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_4655cc:
    // 0x4655cc: 0x24424450  addiu       $v0, $v0, 0x4450
    ctx->pc = 0x4655ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17488));
label_4655d0:
    // 0x4655d0: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x4655d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_4655d4:
    // 0x4655d4: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x4655d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_4655d8:
    // 0x4655d8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4655d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4655dc:
    // 0x4655dc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x4655dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4655e0:
    // 0x4655e0: 0x40f809  jalr        $v0
label_4655e4:
    if (ctx->pc == 0x4655E4u) {
        ctx->pc = 0x4655E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4655E0u;
        // 0x4655e4: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4655E8u;
        goto label_4655e8;
    }
    ctx->pc = 0x4655E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4655E8u);
        ctx->pc = 0x4655E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4655E0u;
        // 0x4655e4: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4655E0u, 0x4655E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4655E8u;
label_4655e8:
    // 0x4655e8: 0xc117188  jal         func_45C620
label_4655ec:
    if (ctx->pc == 0x4655ECu) {
        ctx->pc = 0x4655ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4655E8u;
        // 0x4655ec: 0x8c500014  lw          $s0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4655F0u;
        goto label_4655f0;
    }
    ctx->pc = 0x4655E8u;
    SET_GPR_U32(ctx, 31, 0x4655F0u);
    ctx->pc = 0x4655ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4655E8u;
    // 0x4655ec: 0x8c500014  lw          $s0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x4655E8u, 0x4655F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4655F0u;
label_4655f0:
    // 0x4655f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4655f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4655f4:
    // 0x4655f4: 0xc115cd0  jal         func_457340
label_4655f8:
    if (ctx->pc == 0x4655F8u) {
        ctx->pc = 0x4655F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4655F4u;
        // 0x4655f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4655FCu;
        goto label_4655fc;
    }
    ctx->pc = 0x4655F4u;
    SET_GPR_U32(ctx, 31, 0x4655FCu);
    ctx->pc = 0x4655F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4655F4u;
    // 0x4655f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x4655F4u, 0x4655FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4655FCu;
label_4655fc:
    // 0x4655fc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4655fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_465600:
    // 0x465600: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x465600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_465604:
    // 0x465604: 0x24635cf0  addiu       $v1, $v1, 0x5CF0
    ctx->pc = 0x465604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23792));
label_465608:
    // 0x465608: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x465608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_46560c:
    // 0x46560c: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x46560cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_465610:
    // 0x465610: 0x26840674  addiu       $a0, $s4, 0x674
    ctx->pc = 0x465610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1652));
label_465614:
    // 0x465614: 0xc116ece  jal         func_45BB38
label_465618:
    if (ctx->pc == 0x465618u) {
        ctx->pc = 0x465618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465614u;
        // 0x465618: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46561Cu;
        goto label_46561c;
    }
    ctx->pc = 0x465614u;
    SET_GPR_U32(ctx, 31, 0x46561Cu);
    ctx->pc = 0x465618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465614u;
    // 0x465618: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x465614u, 0x46561Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46561Cu;
label_46561c:
    // 0x46561c: 0xae800694  sw          $zero, 0x694($s4)
    ctx->pc = 0x46561cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1684), GPR_U32(ctx, 0));
label_465620:
    // 0x465620: 0xae800698  sw          $zero, 0x698($s4)
    ctx->pc = 0x465620u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1688), GPR_U32(ctx, 0));
label_465624:
    // 0x465624: 0xc117188  jal         func_45C620
label_465628:
    if (ctx->pc == 0x465628u) {
        ctx->pc = 0x465628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465624u;
        // 0x465628: 0xae80069c  sw          $zero, 0x69C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1692), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46562Cu;
        goto label_46562c;
    }
    ctx->pc = 0x465624u;
    SET_GPR_U32(ctx, 31, 0x46562Cu);
    ctx->pc = 0x465628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465624u;
    // 0x465628: 0xae80069c  sw          $zero, 0x69C($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 1692), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x465624u, 0x46562Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46562Cu;
label_46562c:
    // 0x46562c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x46562cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_465630:
    // 0x465630: 0x26830008  addiu       $v1, $s4, 0x8
    ctx->pc = 0x465630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_465634:
    // 0x465634: 0x2631025  or          $v0, $s3, $v1
    ctx->pc = 0x465634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
label_465638:
    // 0x465638: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x465638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_46563c:
    // 0x46563c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_465640:
    if (ctx->pc == 0x465640u) {
        ctx->pc = 0x465640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46563Cu;
        // 0x465640: 0x26620660  addiu       $v0, $s3, 0x660 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1632));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465644u;
        goto label_465644;
    }
    ctx->pc = 0x46563Cu;
    {
        const bool branch_taken_0x46563c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x465640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46563Cu;
        // 0x465640: 0x26620660  addiu       $v0, $s3, 0x660 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46563c) {
            ctx->pc = 0x46569Cu;
            goto label_46569c;
        }
    }
    ctx->pc = 0x465644u;
label_465644:
    // 0x465644: 0x26910030  addiu       $s1, $s4, 0x30
    ctx->pc = 0x465644u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
label_465648:
    // 0x465648: 0x6a640007  ldl         $a0, 0x7($s3)
    ctx->pc = 0x465648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_46564c:
    // 0x46564c: 0x6e640000  ldr         $a0, 0x0($s3)
    ctx->pc = 0x46564cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_465650:
    // 0x465650: 0x6a65000f  ldl         $a1, 0xF($s3)
    ctx->pc = 0x465650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_465654:
    // 0x465654: 0x6e650008  ldr         $a1, 0x8($s3)
    ctx->pc = 0x465654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_465658:
    // 0x465658: 0x6a660017  ldl         $a2, 0x17($s3)
    ctx->pc = 0x465658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_46565c:
    // 0x46565c: 0x6e660010  ldr         $a2, 0x10($s3)
    ctx->pc = 0x46565cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_465660:
    // 0x465660: 0x6a67001f  ldl         $a3, 0x1F($s3)
    ctx->pc = 0x465660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_465664:
    // 0x465664: 0x6e670018  ldr         $a3, 0x18($s3)
    ctx->pc = 0x465664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_465668:
    // 0x465668: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x465668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_46566c:
    // 0x46566c: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x46566cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_465670:
    // 0x465670: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x465670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_465674:
    // 0x465674: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x465674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_465678:
    // 0x465678: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x465678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_46567c:
    // 0x46567c: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x46567cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_465680:
    // 0x465680: 0xb067001f  sdl         $a3, 0x1F($v1)
    ctx->pc = 0x465680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_465684:
    // 0x465684: 0xb4670018  sdr         $a3, 0x18($v1)
    ctx->pc = 0x465684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_465688:
    // 0x465688: 0x26730020  addiu       $s3, $s3, 0x20
    ctx->pc = 0x465688u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
label_46568c:
    // 0x46568c: 0x1662ffee  bne         $s3, $v0, . + 4 + (-0x12 << 2)
label_465690:
    if (ctx->pc == 0x465690u) {
        ctx->pc = 0x465690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46568Cu;
        // 0x465690: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465694u;
        goto label_465694;
    }
    ctx->pc = 0x46568Cu;
    {
        const bool branch_taken_0x46568c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x465690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46568Cu;
        // 0x465690: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46568c) {
            ctx->pc = 0x465648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_465648;
        }
    }
    ctx->pc = 0x465694u;
label_465694:
    // 0x465694: 0x1000000d  b           . + 4 + (0xD << 2)
label_465698:
    if (ctx->pc == 0x465698u) {
        ctx->pc = 0x46569Cu;
        goto label_46569c;
    }
    ctx->pc = 0x465694u;
    {
        const bool branch_taken_0x465694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x465694) {
            ctx->pc = 0x4656CCu;
            goto label_4656cc;
        }
    }
    ctx->pc = 0x46569Cu;
label_46569c:
    // 0x46569c: 0x26910030  addiu       $s1, $s4, 0x30
    ctx->pc = 0x46569cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
label_4656a0:
    // 0x4656a0: 0xde640000  ld          $a0, 0x0($s3)
    ctx->pc = 0x4656a0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 19), 0)));
label_4656a4:
    // 0x4656a4: 0xde650008  ld          $a1, 0x8($s3)
    ctx->pc = 0x4656a4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 8)));
label_4656a8:
    // 0x4656a8: 0xde660010  ld          $a2, 0x10($s3)
    ctx->pc = 0x4656a8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 19), 16)));
label_4656ac:
    // 0x4656ac: 0xde670018  ld          $a3, 0x18($s3)
    ctx->pc = 0x4656acu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 19), 24)));
label_4656b0:
    // 0x4656b0: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x4656b0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
label_4656b4:
    // 0x4656b4: 0xfc650008  sd          $a1, 0x8($v1)
    ctx->pc = 0x4656b4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 5));
label_4656b8:
    // 0x4656b8: 0xfc660010  sd          $a2, 0x10($v1)
    ctx->pc = 0x4656b8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 6));
label_4656bc:
    // 0x4656bc: 0xfc670018  sd          $a3, 0x18($v1)
    ctx->pc = 0x4656bcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 7));
label_4656c0:
    // 0x4656c0: 0x26730020  addiu       $s3, $s3, 0x20
    ctx->pc = 0x4656c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
label_4656c4:
    // 0x4656c4: 0x1662fff6  bne         $s3, $v0, . + 4 + (-0xA << 2)
label_4656c8:
    if (ctx->pc == 0x4656C8u) {
        ctx->pc = 0x4656C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4656C4u;
        // 0x4656c8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4656CCu;
        goto label_4656cc;
    }
    ctx->pc = 0x4656C4u;
    {
        const bool branch_taken_0x4656c4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4656C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4656C4u;
        // 0x4656c8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4656c4) {
            ctx->pc = 0x4656A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4656a0;
        }
    }
    ctx->pc = 0x4656CCu;
label_4656cc:
    // 0x4656cc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4656ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_4656d0:
    // 0x4656d0: 0xc115ad6  jal         func_456B58
label_4656d4:
    if (ctx->pc == 0x4656D4u) {
        ctx->pc = 0x4656D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4656D0u;
        // 0x4656d4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4656D8u;
        goto label_4656d8;
    }
    ctx->pc = 0x4656D0u;
    SET_GPR_U32(ctx, 31, 0x4656D8u);
    ctx->pc = 0x4656D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4656D0u;
    // 0x4656d4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4656D0u, 0x4656D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4656D8u;
label_4656d8:
    // 0x4656d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4656d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4656dc:
    // 0x4656dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4656dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4656e0:
    // 0x4656e0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4656e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4656e4:
    // 0x4656e4: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x4656e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_4656e8:
    // 0x4656e8: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x4656e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_4656ec:
    // 0x4656ec: 0x40f809  jalr        $v0
label_4656f0:
    if (ctx->pc == 0x4656F0u) {
        ctx->pc = 0x4656F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4656ECu;
        // 0x4656f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4656F4u;
        goto label_4656f4;
    }
    ctx->pc = 0x4656ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4656F4u);
        ctx->pc = 0x4656F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4656ECu;
        // 0x4656f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4656ECu, 0x4656F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4656F4u;
label_4656f4:
    // 0x4656f4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4656f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4656f8:
    // 0x4656f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4656f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4656fc:
    // 0x4656fc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4656fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_465700:
    // 0x465700: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x465700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_465704:
    // 0x465704: 0xc0f809  jalr        $a2
label_465708:
    if (ctx->pc == 0x465708u) {
        ctx->pc = 0x465708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465704u;
        // 0x465708: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46570Cu;
        goto label_46570c;
    }
    ctx->pc = 0x465704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x46570Cu);
        ctx->pc = 0x465708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465704u;
        // 0x465708: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465704u, 0x46570Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46570Cu;
label_46570c:
    // 0x46570c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x46570cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_465710:
    // 0x465710: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x465710u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_465714:
    // 0x465714: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x465714u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_465718:
    // 0x465718: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x465718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_46571c:
    // 0x46571c: 0x40f809  jalr        $v0
label_465720:
    if (ctx->pc == 0x465720u) {
        ctx->pc = 0x465720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46571Cu;
        // 0x465720: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465724u;
        goto label_465724;
    }
    ctx->pc = 0x46571Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465724u);
        ctx->pc = 0x465720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46571Cu;
        // 0x465720: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46571Cu, 0x465724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465724u;
label_465724:
    // 0x465724: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x465724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_465728:
    // 0x465728: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x465728u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46572c:
    // 0x46572c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x46572cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_465730:
    // 0x465730: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x465730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_465734:
    // 0x465734: 0x40f809  jalr        $v0
label_465738:
    if (ctx->pc == 0x465738u) {
        ctx->pc = 0x465738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465734u;
        // 0x465738: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46573Cu;
        goto label_46573c;
    }
    ctx->pc = 0x465734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46573Cu);
        ctx->pc = 0x465738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465734u;
        // 0x465738: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465734u, 0x46573Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46573Cu;
label_46573c:
    // 0x46573c: 0xc117a02  jal         func_45E808
label_465740:
    if (ctx->pc == 0x465740u) {
        ctx->pc = 0x465740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46573Cu;
        // 0x465740: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465744u;
        goto label_465744;
    }
    ctx->pc = 0x46573Cu;
    SET_GPR_U32(ctx, 31, 0x465744u);
    ctx->pc = 0x465740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46573Cu;
    // 0x465740: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x46573Cu, 0x465744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465744u;
label_465744:
    // 0x465744: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x465744u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_465748:
    // 0x465748: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x465748u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46574c:
    // 0x46574c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x46574cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_465750:
    // 0x465750: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x465750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465754:
    // 0x465754: 0xc115ce6  jal         func_457398
label_465758:
    if (ctx->pc == 0x465758u) {
        ctx->pc = 0x465758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465754u;
        // 0x465758: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46575Cu;
        goto label_46575c;
    }
    ctx->pc = 0x465754u;
    SET_GPR_U32(ctx, 31, 0x46575Cu);
    ctx->pc = 0x465758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465754u;
    // 0x465758: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x465754u, 0x46575Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46575Cu;
label_46575c:
    // 0x46575c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x46575cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_465760:
    // 0x465760: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x465760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_465764:
    // 0x465764: 0xc11606c  jal         func_4581B0
label_465768:
    if (ctx->pc == 0x465768u) {
        ctx->pc = 0x465768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465764u;
        // 0x465768: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46576Cu;
        goto label_46576c;
    }
    ctx->pc = 0x465764u;
    SET_GPR_U32(ctx, 31, 0x46576Cu);
    ctx->pc = 0x465768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465764u;
    // 0x465768: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4581B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4581B0u, 0x465764u, 0x46576Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46576Cu;
label_46576c:
    // 0x46576c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46576cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_465770:
    // 0x465770: 0xc117a4c  jal         func_45E930
label_465774:
    if (ctx->pc == 0x465774u) {
        ctx->pc = 0x465774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465770u;
        // 0x465774: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465778u;
        goto label_465778;
    }
    ctx->pc = 0x465770u;
    SET_GPR_U32(ctx, 31, 0x465778u);
    ctx->pc = 0x465774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465770u;
    // 0x465774: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x465770u, 0x465778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465778u;
label_465778:
    // 0x465778: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x465778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46577c:
    // 0x46577c: 0x8e840694  lw          $a0, 0x694($s4)
    ctx->pc = 0x46577cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1684)));
label_465780:
    // 0x465780: 0xc115d5a  jal         func_457568
label_465784:
    if (ctx->pc == 0x465784u) {
        ctx->pc = 0x465784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465780u;
        // 0x465784: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465788u;
        goto label_465788;
    }
    ctx->pc = 0x465780u;
    SET_GPR_U32(ctx, 31, 0x465788u);
    ctx->pc = 0x465784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465780u;
    // 0x465784: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x465780u, 0x465788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465788u;
label_465788:
    // 0x465788: 0xae900694  sw          $s0, 0x694($s4)
    ctx->pc = 0x465788u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1684), GPR_U32(ctx, 16));
label_46578c:
    // 0x46578c: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x46578cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_465790:
    // 0x465790: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x465790u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_465794:
    // 0x465794: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x465794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_465798:
    // 0x465798: 0x40f809  jalr        $v0
label_46579c:
    if (ctx->pc == 0x46579Cu) {
        ctx->pc = 0x46579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465798u;
        // 0x46579c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4657A0u;
        goto label_4657a0;
    }
    ctx->pc = 0x465798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4657A0u);
        ctx->pc = 0x46579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465798u;
        // 0x46579c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465798u, 0x4657A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4657A0u;
label_4657a0:
    // 0x4657a0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4657a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4657a4:
    // 0x4657a4: 0x8ed50014  lw          $s5, 0x14($s6)
    ctx->pc = 0x4657a4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
label_4657a8:
    // 0x4657a8: 0x12a0003a  beqz        $s5, . + 4 + (0x3A << 2)
label_4657ac:
    if (ctx->pc == 0x4657ACu) {
        ctx->pc = 0x4657ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4657A8u;
        // 0x4657ac: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4657B0u;
        goto label_4657b0;
    }
    ctx->pc = 0x4657A8u;
    {
        const bool branch_taken_0x4657a8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4657ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4657A8u;
        // 0x4657ac: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4657a8) {
            ctx->pc = 0x465894u;
            goto label_465894;
        }
    }
    ctx->pc = 0x4657B0u;
label_4657b0:
    // 0x4657b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4657b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4657b4:
    // 0x4657b4: 0x0  nop
    ctx->pc = 0x4657b4u;
    // NOP
label_4657b8:
    // 0x4657b8: 0xc116efa  jal         func_45BBE8
label_4657bc:
    if (ctx->pc == 0x4657BCu) {
        ctx->pc = 0x4657BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4657B8u;
        // 0x4657bc: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4657C0u;
        goto label_4657c0;
    }
    ctx->pc = 0x4657B8u;
    SET_GPR_U32(ctx, 31, 0x4657C0u);
    ctx->pc = 0x4657BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4657B8u;
    // 0x4657bc: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x4657B8u, 0x4657C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4657C0u;
label_4657c0:
    // 0x4657c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4657c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4657c4:
    // 0x4657c4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4657c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4657c8:
    // 0x4657c8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4657c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4657cc:
    // 0x4657cc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4657ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4657d0:
    // 0x4657d0: 0x40f809  jalr        $v0
label_4657d4:
    if (ctx->pc == 0x4657D4u) {
        ctx->pc = 0x4657D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4657D0u;
        // 0x4657d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4657D8u;
        goto label_4657d8;
    }
    ctx->pc = 0x4657D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4657D8u);
        ctx->pc = 0x4657D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4657D0u;
        // 0x4657d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4657D0u, 0x4657D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4657D8u;
label_4657d8:
    // 0x4657d8: 0xc117a02  jal         func_45E808
label_4657dc:
    if (ctx->pc == 0x4657DCu) {
        ctx->pc = 0x4657DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4657D8u;
        // 0x4657dc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4657E0u;
        goto label_4657e0;
    }
    ctx->pc = 0x4657D8u;
    SET_GPR_U32(ctx, 31, 0x4657E0u);
    ctx->pc = 0x4657DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4657D8u;
    // 0x4657dc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x4657D8u, 0x4657E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4657E0u;
label_4657e0:
    // 0x4657e0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x4657e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4657e4:
    // 0x4657e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4657e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4657e8:
    // 0x4657e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4657e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4657ec:
    // 0x4657ec: 0x240400ac  addiu       $a0, $zero, 0xAC
    ctx->pc = 0x4657ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
label_4657f0:
    // 0x4657f0: 0xc115ce6  jal         func_457398
label_4657f4:
    if (ctx->pc == 0x4657F4u) {
        ctx->pc = 0x4657F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4657F0u;
        // 0x4657f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4657F8u;
        goto label_4657f8;
    }
    ctx->pc = 0x4657F0u;
    SET_GPR_U32(ctx, 31, 0x4657F8u);
    ctx->pc = 0x4657F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4657F0u;
    // 0x4657f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x4657F0u, 0x4657F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4657F8u;
label_4657f8:
    // 0x4657f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4657f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4657fc:
    // 0x4657fc: 0xc11932e  jal         func_464CB8
label_465800:
    if (ctx->pc == 0x465800u) {
        ctx->pc = 0x465800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4657FCu;
        // 0x465800: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465804u;
        goto label_465804;
    }
    ctx->pc = 0x4657FCu;
    SET_GPR_U32(ctx, 31, 0x465804u);
    ctx->pc = 0x465800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4657FCu;
    // 0x465800: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464CB8u, 0x4657FCu, 0x465804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465804u;
label_465804:
    // 0x465804: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x465804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_465808:
    // 0x465808: 0xc117a4c  jal         func_45E930
label_46580c:
    if (ctx->pc == 0x46580Cu) {
        ctx->pc = 0x46580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465808u;
        // 0x46580c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465810u;
        goto label_465810;
    }
    ctx->pc = 0x465808u;
    SET_GPR_U32(ctx, 31, 0x465810u);
    ctx->pc = 0x46580Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465808u;
    // 0x46580c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x465808u, 0x465810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465810u;
label_465810:
    // 0x465810: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x465810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_465814:
    // 0x465814: 0x26840674  addiu       $a0, $s4, 0x674
    ctx->pc = 0x465814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1652));
label_465818:
    // 0x465818: 0xc116f22  jal         func_45BC88
label_46581c:
    if (ctx->pc == 0x46581Cu) {
        ctx->pc = 0x46581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465818u;
        // 0x46581c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465820u;
        goto label_465820;
    }
    ctx->pc = 0x465818u;
    SET_GPR_U32(ctx, 31, 0x465820u);
    ctx->pc = 0x46581Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465818u;
    // 0x46581c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x465818u, 0x465820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465820u;
label_465820:
    // 0x465820: 0x8fc30004  lw          $v1, 0x4($fp)
    ctx->pc = 0x465820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_465824:
    // 0x465824: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x465824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_465828:
    // 0x465828: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x465828u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_46582c:
    // 0x46582c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x46582cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_465830:
    // 0x465830: 0x40f809  jalr        $v0
label_465834:
    if (ctx->pc == 0x465834u) {
        ctx->pc = 0x465834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465830u;
        // 0x465834: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465838u;
        goto label_465838;
    }
    ctx->pc = 0x465830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465838u);
        ctx->pc = 0x465834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465830u;
        // 0x465834: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465830u, 0x465838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465838u;
label_465838:
    // 0x465838: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_46583c:
    if (ctx->pc == 0x46583Cu) {
        ctx->pc = 0x46583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465838u;
        // 0x46583c: 0x8ee30004  lw          $v1, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465840u;
        goto label_465840;
    }
    ctx->pc = 0x465838u;
    {
        const bool branch_taken_0x465838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x465838) {
            ctx->pc = 0x46583Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465838u;
            // 0x46583c: 0x8ee30004  lw          $v1, 0x4($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x465854u;
            goto label_465854;
        }
    }
    ctx->pc = 0x465840u;
label_465840:
    // 0x465840: 0x8e840698  lw          $a0, 0x698($s4)
    ctx->pc = 0x465840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1688)));
label_465844:
    // 0x465844: 0xc115d5a  jal         func_457568
label_465848:
    if (ctx->pc == 0x465848u) {
        ctx->pc = 0x465848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465844u;
        // 0x465848: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46584Cu;
        goto label_46584c;
    }
    ctx->pc = 0x465844u;
    SET_GPR_U32(ctx, 31, 0x46584Cu);
    ctx->pc = 0x465848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465844u;
    // 0x465848: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x465844u, 0x46584Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46584Cu;
label_46584c:
    // 0x46584c: 0xae900698  sw          $s0, 0x698($s4)
    ctx->pc = 0x46584cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1688), GPR_U32(ctx, 16));
label_465850:
    // 0x465850: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x465850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_465854:
    // 0x465854: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x465854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_465858:
    // 0x465858: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x465858u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_46585c:
    // 0x46585c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x46585cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_465860:
    // 0x465860: 0x40f809  jalr        $v0
label_465864:
    if (ctx->pc == 0x465864u) {
        ctx->pc = 0x465864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465860u;
        // 0x465864: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465868u;
        goto label_465868;
    }
    ctx->pc = 0x465860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465868u);
        ctx->pc = 0x465864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465860u;
        // 0x465864: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465860u, 0x465868u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465868u;
label_465868:
    // 0x465868: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_46586c:
    if (ctx->pc == 0x46586Cu) {
        ctx->pc = 0x46586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465868u;
        // 0x46586c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465870u;
        goto label_465870;
    }
    ctx->pc = 0x465868u;
    {
        const bool branch_taken_0x465868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x465868) {
            ctx->pc = 0x46586Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465868u;
            // 0x46586c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x465884u;
            goto label_465884;
        }
    }
    ctx->pc = 0x465870u;
label_465870:
    // 0x465870: 0x8e84069c  lw          $a0, 0x69C($s4)
    ctx->pc = 0x465870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1692)));
label_465874:
    // 0x465874: 0xc115d5a  jal         func_457568
label_465878:
    if (ctx->pc == 0x465878u) {
        ctx->pc = 0x465878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465874u;
        // 0x465878: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46587Cu;
        goto label_46587c;
    }
    ctx->pc = 0x465874u;
    SET_GPR_U32(ctx, 31, 0x46587Cu);
    ctx->pc = 0x465878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465874u;
    // 0x465878: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x465874u, 0x46587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46587Cu;
label_46587c:
    // 0x46587c: 0xae90069c  sw          $s0, 0x69C($s4)
    ctx->pc = 0x46587cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1692), GPR_U32(ctx, 16));
label_465880:
    // 0x465880: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x465880u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_465884:
    // 0x465884: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x465884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_465888:
    // 0x465888: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
label_46588c:
    if (ctx->pc == 0x46588Cu) {
        ctx->pc = 0x46588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465888u;
        // 0x46588c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465890u;
        goto label_465890;
    }
    ctx->pc = 0x465888u;
    {
        const bool branch_taken_0x465888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465888u;
        // 0x46588c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465888) {
            ctx->pc = 0x4657B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4657b8;
        }
    }
    ctx->pc = 0x465890u;
label_465890:
    // 0x465890: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x465890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_465894:
    // 0x465894: 0x3c070046  lui         $a3, 0x46
    ctx->pc = 0x465894u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
label_465898:
    // 0x465898: 0x24e650b8  addiu       $a2, $a3, 0x50B8
    ctx->pc = 0x465898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 20664));
label_46589c:
    // 0x46589c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x46589cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4658a0:
    // 0x4658a0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x4658a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_4658a4:
    // 0x4658a4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x4658a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4658a8:
    // 0x4658a8: 0x8c680028  lw          $t0, 0x28($v1)
    ctx->pc = 0x4658a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_4658ac:
    // 0x4658ac: 0xc0f5718  jal         func_3D5C60
label_4658b0:
    if (ctx->pc == 0x4658B0u) {
        ctx->pc = 0x4658B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4658ACu;
        // 0x4658b0: 0x8d040008  lw          $a0, 0x8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4658B4u;
        goto label_4658b4;
    }
    ctx->pc = 0x4658ACu;
    SET_GPR_U32(ctx, 31, 0x4658B4u);
    ctx->pc = 0x4658B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4658ACu;
    // 0x4658b0: 0x8d040008  lw          $a0, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5C60u, 0x4658ACu, 0x4658B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4658B4u;
label_4658b4:
    // 0x4658b4: 0xae8206a0  sw          $v0, 0x6A0($s4)
    ctx->pc = 0x4658b4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1696), GPR_U32(ctx, 2));
label_4658b8:
    // 0x4658b8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4658b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4658bc:
    // 0x4658bc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4658bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4658c0:
    // 0x4658c0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4658c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4658c4:
    // 0x4658c4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4658c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4658c8:
    // 0x4658c8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4658c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4658cc:
    // 0x4658cc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4658ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4658d0:
    // 0x4658d0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4658d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4658d4:
    // 0x4658d4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4658d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4658d8:
    // 0x4658d8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4658d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4658dc:
    // 0x4658dc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4658dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4658e0:
    // 0x4658e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4658e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_4658e4:
    // 0x4658e4: 0x3e00008  jr          $ra
label_4658e8:
    if (ctx->pc == 0x4658E8u) {
        ctx->pc = 0x4658E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4658E4u;
        // 0x4658e8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4658ECu;
        goto label_4658ec;
    }
    ctx->pc = 0x4658E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4658E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4658E4u;
        // 0x4658e8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4658E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4658ECu;
label_4658ec:
    // 0x4658ec: 0x0  nop
    ctx->pc = 0x4658ecu;
    // NOP
label_4658f0:
    // 0x4658f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4658f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_4658f4:
    // 0x4658f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x4658f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_4658f8:
    // 0x4658f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4658f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_4658fc:
    // 0x4658fc: 0x24424450  addiu       $v0, $v0, 0x4450
    ctx->pc = 0x4658fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17488));
label_465900:
    // 0x465900: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x465900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_465904:
    // 0x465904: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x465904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_465908:
    // 0x465908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46590c:
    // 0x46590c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46590cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_465910:
    // 0x465910: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x465910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_465914:
    // 0x465914: 0x8e0506a0  lw          $a1, 0x6A0($s0)
    ctx->pc = 0x465914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1696)));
label_465918:
    // 0x465918: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x465918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_46591c:
    // 0x46591c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x46591cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_465920:
    // 0x465920: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x465920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_465924:
    // 0x465924: 0xc0f572a  jal         func_3D5CA8
label_465928:
    if (ctx->pc == 0x465928u) {
        ctx->pc = 0x465928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465924u;
        // 0x465928: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46592Cu;
        goto label_46592c;
    }
    ctx->pc = 0x465924u;
    SET_GPR_U32(ctx, 31, 0x46592Cu);
    ctx->pc = 0x465928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465924u;
    // 0x465928: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x465924u, 0x46592Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46592Cu;
label_46592c:
    // 0x46592c: 0x8e04069c  lw          $a0, 0x69C($s0)
    ctx->pc = 0x46592cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1692)));
label_465930:
    // 0x465930: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_465934:
    if (ctx->pc == 0x465934u) {
        ctx->pc = 0x465934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465930u;
        // 0x465934: 0x8e040698  lw          $a0, 0x698($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1688)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465938u;
        goto label_465938;
    }
    ctx->pc = 0x465930u;
    {
        const bool branch_taken_0x465930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x465930) {
            ctx->pc = 0x465934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465930u;
            // 0x465934: 0x8e040698  lw          $a0, 0x698($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1688)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x465944u;
            goto label_465944;
        }
    }
    ctx->pc = 0x465938u;
label_465938:
    // 0x465938: 0xc115d3c  jal         func_4574F0
label_46593c:
    if (ctx->pc == 0x46593Cu) {
        ctx->pc = 0x465940u;
        goto label_465940;
    }
    ctx->pc = 0x465938u;
    SET_GPR_U32(ctx, 31, 0x465940u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x465938u, 0x465940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465940u;
label_465940:
    // 0x465940: 0x8e040698  lw          $a0, 0x698($s0)
    ctx->pc = 0x465940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1688)));
label_465944:
    // 0x465944: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_465948:
    if (ctx->pc == 0x465948u) {
        ctx->pc = 0x465948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465944u;
        // 0x465948: 0x8e040694  lw          $a0, 0x694($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46594Cu;
        goto label_46594c;
    }
    ctx->pc = 0x465944u;
    {
        const bool branch_taken_0x465944 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x465944) {
            ctx->pc = 0x465948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465944u;
            // 0x465948: 0x8e040694  lw          $a0, 0x694($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1684)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x465958u;
            goto label_465958;
        }
    }
    ctx->pc = 0x46594Cu;
label_46594c:
    // 0x46594c: 0xc115d3c  jal         func_4574F0
label_465950:
    if (ctx->pc == 0x465950u) {
        ctx->pc = 0x465954u;
        goto label_465954;
    }
    ctx->pc = 0x46594Cu;
    SET_GPR_U32(ctx, 31, 0x465954u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x46594Cu, 0x465954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465954u;
label_465954:
    // 0x465954: 0x8e040694  lw          $a0, 0x694($s0)
    ctx->pc = 0x465954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1684)));
label_465958:
    // 0x465958: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_46595c:
    if (ctx->pc == 0x46595Cu) {
        ctx->pc = 0x46595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465958u;
        // 0x46595c: 0x2604066c  addiu       $a0, $s0, 0x66C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1644));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465960u;
        goto label_465960;
    }
    ctx->pc = 0x465958u;
    {
        const bool branch_taken_0x465958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x465958) {
            ctx->pc = 0x46595Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465958u;
            // 0x46595c: 0x2604066c  addiu       $a0, $s0, 0x66C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1644));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46596Cu;
            goto label_46596c;
        }
    }
    ctx->pc = 0x465960u;
label_465960:
    // 0x465960: 0xc115d3c  jal         func_4574F0
label_465964:
    if (ctx->pc == 0x465964u) {
        ctx->pc = 0x465968u;
        goto label_465968;
    }
    ctx->pc = 0x465960u;
    SET_GPR_U32(ctx, 31, 0x465968u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x465960u, 0x465968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465968u;
label_465968:
    // 0x465968: 0x2604066c  addiu       $a0, $s0, 0x66C
    ctx->pc = 0x465968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1644));
label_46596c:
    // 0x46596c: 0xc119b7c  jal         func_466DF0
label_465970:
    if (ctx->pc == 0x465970u) {
        ctx->pc = 0x465970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46596Cu;
        // 0x465970: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465974u;
        goto label_465974;
    }
    ctx->pc = 0x46596Cu;
    SET_GPR_U32(ctx, 31, 0x465974u);
    ctx->pc = 0x465970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46596Cu;
    // 0x465970: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466DF0u, 0x46596Cu, 0x465974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465974u;
label_465974:
    // 0x465974: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x465974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_465978:
    // 0x465978: 0xc1196d6  jal         func_465B58
label_46597c:
    if (ctx->pc == 0x46597Cu) {
        ctx->pc = 0x46597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465978u;
        // 0x46597c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465980u;
        goto label_465980;
    }
    ctx->pc = 0x465978u;
    SET_GPR_U32(ctx, 31, 0x465980u);
    ctx->pc = 0x46597Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465978u;
    // 0x46597c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465B58u, 0x465978u, 0x465980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465980u;
label_465980:
    // 0x465980: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x465980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_465984:
    // 0x465984: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_465988:
    if (ctx->pc == 0x465988u) {
        ctx->pc = 0x465988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465984u;
        // 0x465988: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46598Cu;
        goto label_46598c;
    }
    ctx->pc = 0x465984u;
    {
        const bool branch_taken_0x465984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x465984) {
            ctx->pc = 0x465988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465984u;
            // 0x465988: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x465998u;
            goto label_465998;
        }
    }
    ctx->pc = 0x46598Cu;
label_46598c:
    // 0x46598c: 0xc115cfa  jal         func_4573E8
label_465990:
    if (ctx->pc == 0x465990u) {
        ctx->pc = 0x465990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46598Cu;
        // 0x465990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465994u;
        goto label_465994;
    }
    ctx->pc = 0x46598Cu;
    SET_GPR_U32(ctx, 31, 0x465994u);
    ctx->pc = 0x465990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46598Cu;
    // 0x465990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x46598Cu, 0x465994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465994u;
label_465994:
    // 0x465994: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x465994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_465998:
    // 0x465998: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x465998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46599c:
    // 0x46599c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46599cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4659a0:
    // 0x4659a0: 0x3e00008  jr          $ra
label_4659a4:
    if (ctx->pc == 0x4659A4u) {
        ctx->pc = 0x4659A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4659A0u;
        // 0x4659a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4659A8u;
        goto label_4659a8;
    }
    ctx->pc = 0x4659A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4659A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4659A0u;
        // 0x4659a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4659A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4659A8u;
label_4659a8:
    // 0x4659a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4659a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4659ac:
    // 0x4659ac: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x4659acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_4659b0:
    // 0x4659b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4659b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4659b4:
    // 0x4659b4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x4659b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4659b8:
    // 0x4659b8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4659b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4659bc:
    // 0x4659bc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x4659bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4659c0:
    // 0x4659c0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x4659c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_4659c4:
    // 0x4659c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4659c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4659c8:
    // 0x4659c8: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x4659c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_4659cc:
    // 0x4659cc: 0xc0faa38  jal         func_3EA8E0
label_4659d0:
    if (ctx->pc == 0x4659D0u) {
        ctx->pc = 0x4659D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4659CCu;
        // 0x4659d0: 0x8c4400ac  lw          $a0, 0xAC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4659D4u;
        goto label_4659d4;
    }
    ctx->pc = 0x4659CCu;
    SET_GPR_U32(ctx, 31, 0x4659D4u);
    ctx->pc = 0x4659D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4659CCu;
    // 0x4659d0: 0x8c4400ac  lw          $a0, 0xAC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA8E0u, 0x4659CCu, 0x4659D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4659D4u;
label_4659d4:
    // 0x4659d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4659d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4659d8:
    // 0x4659d8: 0x3e00008  jr          $ra
label_4659dc:
    if (ctx->pc == 0x4659DCu) {
        ctx->pc = 0x4659DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4659D8u;
        // 0x4659dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4659E0u;
        goto label_4659e0;
    }
    ctx->pc = 0x4659D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4659DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4659D8u;
        // 0x4659dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4659D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4659E0u;
label_4659e0:
    // 0x4659e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4659e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4659e4:
    // 0x4659e4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x4659e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_4659e8:
    // 0x4659e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4659e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4659ec:
    // 0x4659ec: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x4659ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_4659f0:
    // 0x4659f0: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x4659f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_4659f4:
    // 0x4659f4: 0xc0faff8  jal         func_3EBFE0
label_4659f8:
    if (ctx->pc == 0x4659F8u) {
        ctx->pc = 0x4659F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4659F4u;
        // 0x4659f8: 0x8c4400ac  lw          $a0, 0xAC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4659FCu;
        goto label_4659fc;
    }
    ctx->pc = 0x4659F4u;
    SET_GPR_U32(ctx, 31, 0x4659FCu);
    ctx->pc = 0x4659F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4659F4u;
    // 0x4659f8: 0x8c4400ac  lw          $a0, 0xAC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EBFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EBFE0u, 0x4659F4u, 0x4659FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4659FCu;
label_4659fc:
    // 0x4659fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4659fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_465a00:
    // 0x465a00: 0x3e00008  jr          $ra
label_465a04:
    if (ctx->pc == 0x465A04u) {
        ctx->pc = 0x465A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A00u;
        // 0x465a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465A08u;
        goto label_465a08;
    }
    ctx->pc = 0x465A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A00u;
        // 0x465a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465A08u;
label_465a08:
    // 0x465a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x465a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_465a0c:
    // 0x465a0c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x465a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_465a10:
    // 0x465a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_465a14:
    // 0x465a14: 0xc115c3c  jal         func_4570F0
label_465a18:
    if (ctx->pc == 0x465A18u) {
        ctx->pc = 0x465A1Cu;
        goto label_465a1c;
    }
    ctx->pc = 0x465A14u;
    SET_GPR_U32(ctx, 31, 0x465A1Cu);
    ctx->pc = 0x4570F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4570F0u, 0x465A14u, 0x465A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465A1Cu;
label_465a1c:
    // 0x465a1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_465a20:
    // 0x465a20: 0x3e00008  jr          $ra
label_465a24:
    if (ctx->pc == 0x465A24u) {
        ctx->pc = 0x465A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A20u;
        // 0x465a24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465A28u;
        goto label_465a28;
    }
    ctx->pc = 0x465A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A20u;
        // 0x465a24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465A28u;
label_465a28:
    // 0x465a28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x465a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_465a2c:
    // 0x465a2c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x465a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_465a30:
    // 0x465a30: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x465a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_465a34:
    // 0x465a34: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x465a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_465a38:
    // 0x465a38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x465a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_465a3c:
    // 0x465a3c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x465a3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_465a40:
    // 0x465a40: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x465a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_465a44:
    // 0x465a44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x465a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_465a48:
    // 0x465a48: 0xc117188  jal         func_45C620
label_465a4c:
    if (ctx->pc == 0x465A4Cu) {
        ctx->pc = 0x465A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A48u;
        // 0x465a4c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465A50u;
        goto label_465a50;
    }
    ctx->pc = 0x465A48u;
    SET_GPR_U32(ctx, 31, 0x465A50u);
    ctx->pc = 0x465A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465A48u;
    // 0x465a4c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x465A48u, 0x465A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465A50u;
label_465a50:
    // 0x465a50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465a54:
    // 0x465a54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x465a54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465a58:
    // 0x465a58: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x465a58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_465a5c:
    // 0x465a5c: 0xc11600c  jal         func_458030
label_465a60:
    if (ctx->pc == 0x465A60u) {
        ctx->pc = 0x465A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A5Cu;
        // 0x465a60: 0x240501fe  addiu       $a1, $zero, 0x1FE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 510));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465A64u;
        goto label_465a64;
    }
    ctx->pc = 0x465A5Cu;
    SET_GPR_U32(ctx, 31, 0x465A64u);
    ctx->pc = 0x465A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465A5Cu;
    // 0x465a60: 0x240501fe  addiu       $a1, $zero, 0x1FE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 510));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x465A5Cu, 0x465A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465A64u;
label_465a64:
    // 0x465a64: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x465a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_465a68:
    // 0x465a68: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x465a68u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_465a6c:
    // 0x465a6c: 0x26102610  addiu       $s0, $s0, 0x2610
    ctx->pc = 0x465a6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9744));
label_465a70:
    // 0x465a70: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x465a70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_465a74:
    // 0x465a74: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x465a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_465a78:
    // 0x465a78: 0x40f809  jalr        $v0
label_465a7c:
    if (ctx->pc == 0x465A7Cu) {
        ctx->pc = 0x465A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A78u;
        // 0x465a7c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465A80u;
        goto label_465a80;
    }
    ctx->pc = 0x465A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465A80u);
        ctx->pc = 0x465A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A78u;
        // 0x465a7c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465A78u, 0x465A80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465A80u;
label_465a80:
    // 0x465a80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465a84:
    // 0x465a84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x465a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_465a88:
    // 0x465a88: 0xc116110  jal         func_458440
label_465a8c:
    if (ctx->pc == 0x465A8Cu) {
        ctx->pc = 0x465A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A88u;
        // 0x465a8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465A90u;
        goto label_465a90;
    }
    ctx->pc = 0x465A88u;
    SET_GPR_U32(ctx, 31, 0x465A90u);
    ctx->pc = 0x465A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465A88u;
    // 0x465a8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x465A88u, 0x465A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465A90u;
label_465a90:
    // 0x465a90: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x465a90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_465a94:
    // 0x465a94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465a98:
    // 0x465a98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x465a98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_465a9c:
    // 0x465a9c: 0xc116426  jal         func_459098
label_465aa0:
    if (ctx->pc == 0x465AA0u) {
        ctx->pc = 0x465AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A9Cu;
        // 0x465aa0: 0x24a52608  addiu       $a1, $a1, 0x2608 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465AA4u;
        goto label_465aa4;
    }
    ctx->pc = 0x465A9Cu;
    SET_GPR_U32(ctx, 31, 0x465AA4u);
    ctx->pc = 0x465AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465A9Cu;
    // 0x465aa0: 0x24a52608  addiu       $a1, $a1, 0x2608 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459098u, 0x465A9Cu, 0x465AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465AA4u;
label_465aa4:
    // 0x465aa4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x465aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_465aa8:
    // 0x465aa8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465aac:
    // 0x465aac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x465aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_465ab0:
    // 0x465ab0: 0xc116110  jal         func_458440
label_465ab4:
    if (ctx->pc == 0x465AB4u) {
        ctx->pc = 0x465AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465AB0u;
        // 0x465ab4: 0x24a52618  addiu       $a1, $a1, 0x2618 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465AB8u;
        goto label_465ab8;
    }
    ctx->pc = 0x465AB0u;
    SET_GPR_U32(ctx, 31, 0x465AB8u);
    ctx->pc = 0x465AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465AB0u;
    // 0x465ab4: 0x24a52618  addiu       $a1, $a1, 0x2618 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x465AB0u, 0x465AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465AB8u;
label_465ab8:
    // 0x465ab8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x465ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_465abc:
    // 0x465abc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x465abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_465ac0:
    // 0x465ac0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x465ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_465ac4:
    // 0x465ac4: 0x84a40078  lh          $a0, 0x78($a1)
    ctx->pc = 0x465ac4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 120)));
label_465ac8:
    // 0x465ac8: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x465ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_465acc:
    // 0x465acc: 0x8ca2007c  lw          $v0, 0x7C($a1)
    ctx->pc = 0x465accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
label_465ad0:
    // 0x465ad0: 0x3a42021  addu        $a0, $sp, $a0
    ctx->pc = 0x465ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
label_465ad4:
    // 0x465ad4: 0x40f809  jalr        $v0
label_465ad8:
    if (ctx->pc == 0x465AD8u) {
        ctx->pc = 0x465AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465AD4u;
        // 0x465ad8: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465ADCu;
        goto label_465adc;
    }
    ctx->pc = 0x465AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465ADCu);
        ctx->pc = 0x465AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465AD4u;
        // 0x465ad8: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465AD4u, 0x465ADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465ADCu;
label_465adc:
    // 0x465adc: 0x3c056d65  lui         $a1, 0x6D65
    ctx->pc = 0x465adcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28005 << 16));
label_465ae0:
    // 0x465ae0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x465ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_465ae4:
    // 0x465ae4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x465ae4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465ae8:
    // 0x465ae8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x465ae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_465aec:
    // 0x465aec: 0x34a57367  ori         $a1, $a1, 0x7367
    ctx->pc = 0x465aecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29543);
label_465af0:
    // 0x465af0: 0xc0f5786  jal         func_3D5E18
label_465af4:
    if (ctx->pc == 0x465AF4u) {
        ctx->pc = 0x465AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465AF0u;
        // 0x465af4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465AF8u;
        goto label_465af8;
    }
    ctx->pc = 0x465AF0u;
    SET_GPR_U32(ctx, 31, 0x465AF8u);
    ctx->pc = 0x465AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465AF0u;
    // 0x465af4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x465AF0u, 0x465AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465AF8u;
label_465af8:
    // 0x465af8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465afc:
    // 0x465afc: 0xc11608c  jal         func_458230
label_465b00:
    if (ctx->pc == 0x465B00u) {
        ctx->pc = 0x465B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465AFCu;
        // 0x465b00: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465B04u;
        goto label_465b04;
    }
    ctx->pc = 0x465AFCu;
    SET_GPR_U32(ctx, 31, 0x465B04u);
    ctx->pc = 0x465B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465AFCu;
    // 0x465b00: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x465AFCu, 0x465B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465B04u;
label_465b04:
    // 0x465b04: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x465b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_465b08:
    // 0x465b08: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x465b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_465b0c:
    // 0x465b0c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x465b0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_465b10:
    // 0x465b10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x465b10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_465b14:
    // 0x465b14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x465b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_465b18:
    // 0x465b18: 0x3e00008  jr          $ra
label_465b1c:
    if (ctx->pc == 0x465B1Cu) {
        ctx->pc = 0x465B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465B18u;
        // 0x465b1c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465B20u;
        goto label_fallthrough_0x465b18;
    }
    ctx->pc = 0x465B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465B18u;
        // 0x465b1c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x465b18:
    ctx->pc = 0x465B20u;
}
