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

// Function: FUN_002e6628
// Address: 0x2e6628 - 0x2e6ad0
void FUN_002e6628_0x2e6628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e6628_0x2e6628");
#endif

    switch (ctx->pc) {
        case 0x2e6628u: goto label_2e6628;
        case 0x2e662cu: goto label_2e662c;
        case 0x2e6630u: goto label_2e6630;
        case 0x2e6634u: goto label_2e6634;
        case 0x2e6638u: goto label_2e6638;
        case 0x2e663cu: goto label_2e663c;
        case 0x2e6640u: goto label_2e6640;
        case 0x2e6644u: goto label_2e6644;
        case 0x2e6648u: goto label_2e6648;
        case 0x2e664cu: goto label_2e664c;
        case 0x2e6650u: goto label_2e6650;
        case 0x2e6654u: goto label_2e6654;
        case 0x2e6658u: goto label_2e6658;
        case 0x2e665cu: goto label_2e665c;
        case 0x2e6660u: goto label_2e6660;
        case 0x2e6664u: goto label_2e6664;
        case 0x2e6668u: goto label_2e6668;
        case 0x2e666cu: goto label_2e666c;
        case 0x2e6670u: goto label_2e6670;
        case 0x2e6674u: goto label_2e6674;
        case 0x2e6678u: goto label_2e6678;
        case 0x2e667cu: goto label_2e667c;
        case 0x2e6680u: goto label_2e6680;
        case 0x2e6684u: goto label_2e6684;
        case 0x2e6688u: goto label_2e6688;
        case 0x2e668cu: goto label_2e668c;
        case 0x2e6690u: goto label_2e6690;
        case 0x2e6694u: goto label_2e6694;
        case 0x2e6698u: goto label_2e6698;
        case 0x2e669cu: goto label_2e669c;
        case 0x2e66a0u: goto label_2e66a0;
        case 0x2e66a4u: goto label_2e66a4;
        case 0x2e66a8u: goto label_2e66a8;
        case 0x2e66acu: goto label_2e66ac;
        case 0x2e66b0u: goto label_2e66b0;
        case 0x2e66b4u: goto label_2e66b4;
        case 0x2e66b8u: goto label_2e66b8;
        case 0x2e66bcu: goto label_2e66bc;
        case 0x2e66c0u: goto label_2e66c0;
        case 0x2e66c4u: goto label_2e66c4;
        case 0x2e66c8u: goto label_2e66c8;
        case 0x2e66ccu: goto label_2e66cc;
        case 0x2e66d0u: goto label_2e66d0;
        case 0x2e66d4u: goto label_2e66d4;
        case 0x2e66d8u: goto label_2e66d8;
        case 0x2e66dcu: goto label_2e66dc;
        case 0x2e66e0u: goto label_2e66e0;
        case 0x2e66e4u: goto label_2e66e4;
        case 0x2e66e8u: goto label_2e66e8;
        case 0x2e66ecu: goto label_2e66ec;
        case 0x2e66f0u: goto label_2e66f0;
        case 0x2e66f4u: goto label_2e66f4;
        case 0x2e66f8u: goto label_2e66f8;
        case 0x2e66fcu: goto label_2e66fc;
        case 0x2e6700u: goto label_2e6700;
        case 0x2e6704u: goto label_2e6704;
        case 0x2e6708u: goto label_2e6708;
        case 0x2e670cu: goto label_2e670c;
        case 0x2e6710u: goto label_2e6710;
        case 0x2e6714u: goto label_2e6714;
        case 0x2e6718u: goto label_2e6718;
        case 0x2e671cu: goto label_2e671c;
        case 0x2e6720u: goto label_2e6720;
        case 0x2e6724u: goto label_2e6724;
        case 0x2e6728u: goto label_2e6728;
        case 0x2e672cu: goto label_2e672c;
        case 0x2e6730u: goto label_2e6730;
        case 0x2e6734u: goto label_2e6734;
        case 0x2e6738u: goto label_2e6738;
        case 0x2e673cu: goto label_2e673c;
        case 0x2e6740u: goto label_2e6740;
        case 0x2e6744u: goto label_2e6744;
        case 0x2e6748u: goto label_2e6748;
        case 0x2e674cu: goto label_2e674c;
        case 0x2e6750u: goto label_2e6750;
        case 0x2e6754u: goto label_2e6754;
        case 0x2e6758u: goto label_2e6758;
        case 0x2e675cu: goto label_2e675c;
        case 0x2e6760u: goto label_2e6760;
        case 0x2e6764u: goto label_2e6764;
        case 0x2e6768u: goto label_2e6768;
        case 0x2e676cu: goto label_2e676c;
        case 0x2e6770u: goto label_2e6770;
        case 0x2e6774u: goto label_2e6774;
        case 0x2e6778u: goto label_2e6778;
        case 0x2e677cu: goto label_2e677c;
        case 0x2e6780u: goto label_2e6780;
        case 0x2e6784u: goto label_2e6784;
        case 0x2e6788u: goto label_2e6788;
        case 0x2e678cu: goto label_2e678c;
        case 0x2e6790u: goto label_2e6790;
        case 0x2e6794u: goto label_2e6794;
        case 0x2e6798u: goto label_2e6798;
        case 0x2e679cu: goto label_2e679c;
        case 0x2e67a0u: goto label_2e67a0;
        case 0x2e67a4u: goto label_2e67a4;
        case 0x2e67a8u: goto label_2e67a8;
        case 0x2e67acu: goto label_2e67ac;
        case 0x2e67b0u: goto label_2e67b0;
        case 0x2e67b4u: goto label_2e67b4;
        case 0x2e67b8u: goto label_2e67b8;
        case 0x2e67bcu: goto label_2e67bc;
        case 0x2e67c0u: goto label_2e67c0;
        case 0x2e67c4u: goto label_2e67c4;
        case 0x2e67c8u: goto label_2e67c8;
        case 0x2e67ccu: goto label_2e67cc;
        case 0x2e67d0u: goto label_2e67d0;
        case 0x2e67d4u: goto label_2e67d4;
        case 0x2e67d8u: goto label_2e67d8;
        case 0x2e67dcu: goto label_2e67dc;
        case 0x2e67e0u: goto label_2e67e0;
        case 0x2e67e4u: goto label_2e67e4;
        case 0x2e67e8u: goto label_2e67e8;
        case 0x2e67ecu: goto label_2e67ec;
        case 0x2e67f0u: goto label_2e67f0;
        case 0x2e67f4u: goto label_2e67f4;
        case 0x2e67f8u: goto label_2e67f8;
        case 0x2e67fcu: goto label_2e67fc;
        case 0x2e6800u: goto label_2e6800;
        case 0x2e6804u: goto label_2e6804;
        case 0x2e6808u: goto label_2e6808;
        case 0x2e680cu: goto label_2e680c;
        case 0x2e6810u: goto label_2e6810;
        case 0x2e6814u: goto label_2e6814;
        case 0x2e6818u: goto label_2e6818;
        case 0x2e681cu: goto label_2e681c;
        case 0x2e6820u: goto label_2e6820;
        case 0x2e6824u: goto label_2e6824;
        case 0x2e6828u: goto label_2e6828;
        case 0x2e682cu: goto label_2e682c;
        case 0x2e6830u: goto label_2e6830;
        case 0x2e6834u: goto label_2e6834;
        case 0x2e6838u: goto label_2e6838;
        case 0x2e683cu: goto label_2e683c;
        case 0x2e6840u: goto label_2e6840;
        case 0x2e6844u: goto label_2e6844;
        case 0x2e6848u: goto label_2e6848;
        case 0x2e684cu: goto label_2e684c;
        case 0x2e6850u: goto label_2e6850;
        case 0x2e6854u: goto label_2e6854;
        case 0x2e6858u: goto label_2e6858;
        case 0x2e685cu: goto label_2e685c;
        case 0x2e6860u: goto label_2e6860;
        case 0x2e6864u: goto label_2e6864;
        case 0x2e6868u: goto label_2e6868;
        case 0x2e686cu: goto label_2e686c;
        case 0x2e6870u: goto label_2e6870;
        case 0x2e6874u: goto label_2e6874;
        case 0x2e6878u: goto label_2e6878;
        case 0x2e687cu: goto label_2e687c;
        case 0x2e6880u: goto label_2e6880;
        case 0x2e6884u: goto label_2e6884;
        case 0x2e6888u: goto label_2e6888;
        case 0x2e688cu: goto label_2e688c;
        case 0x2e6890u: goto label_2e6890;
        case 0x2e6894u: goto label_2e6894;
        case 0x2e6898u: goto label_2e6898;
        case 0x2e689cu: goto label_2e689c;
        case 0x2e68a0u: goto label_2e68a0;
        case 0x2e68a4u: goto label_2e68a4;
        case 0x2e68a8u: goto label_2e68a8;
        case 0x2e68acu: goto label_2e68ac;
        case 0x2e68b0u: goto label_2e68b0;
        case 0x2e68b4u: goto label_2e68b4;
        case 0x2e68b8u: goto label_2e68b8;
        case 0x2e68bcu: goto label_2e68bc;
        case 0x2e68c0u: goto label_2e68c0;
        case 0x2e68c4u: goto label_2e68c4;
        case 0x2e68c8u: goto label_2e68c8;
        case 0x2e68ccu: goto label_2e68cc;
        case 0x2e68d0u: goto label_2e68d0;
        case 0x2e68d4u: goto label_2e68d4;
        case 0x2e68d8u: goto label_2e68d8;
        case 0x2e68dcu: goto label_2e68dc;
        case 0x2e68e0u: goto label_2e68e0;
        case 0x2e68e4u: goto label_2e68e4;
        case 0x2e68e8u: goto label_2e68e8;
        case 0x2e68ecu: goto label_2e68ec;
        case 0x2e68f0u: goto label_2e68f0;
        case 0x2e68f4u: goto label_2e68f4;
        case 0x2e68f8u: goto label_2e68f8;
        case 0x2e68fcu: goto label_2e68fc;
        case 0x2e6900u: goto label_2e6900;
        case 0x2e6904u: goto label_2e6904;
        case 0x2e6908u: goto label_2e6908;
        case 0x2e690cu: goto label_2e690c;
        case 0x2e6910u: goto label_2e6910;
        case 0x2e6914u: goto label_2e6914;
        case 0x2e6918u: goto label_2e6918;
        case 0x2e691cu: goto label_2e691c;
        case 0x2e6920u: goto label_2e6920;
        case 0x2e6924u: goto label_2e6924;
        case 0x2e6928u: goto label_2e6928;
        case 0x2e692cu: goto label_2e692c;
        case 0x2e6930u: goto label_2e6930;
        case 0x2e6934u: goto label_2e6934;
        case 0x2e6938u: goto label_2e6938;
        case 0x2e693cu: goto label_2e693c;
        case 0x2e6940u: goto label_2e6940;
        case 0x2e6944u: goto label_2e6944;
        case 0x2e6948u: goto label_2e6948;
        case 0x2e694cu: goto label_2e694c;
        case 0x2e6950u: goto label_2e6950;
        case 0x2e6954u: goto label_2e6954;
        case 0x2e6958u: goto label_2e6958;
        case 0x2e695cu: goto label_2e695c;
        case 0x2e6960u: goto label_2e6960;
        case 0x2e6964u: goto label_2e6964;
        case 0x2e6968u: goto label_2e6968;
        case 0x2e696cu: goto label_2e696c;
        case 0x2e6970u: goto label_2e6970;
        case 0x2e6974u: goto label_2e6974;
        case 0x2e6978u: goto label_2e6978;
        case 0x2e697cu: goto label_2e697c;
        case 0x2e6980u: goto label_2e6980;
        case 0x2e6984u: goto label_2e6984;
        case 0x2e6988u: goto label_2e6988;
        case 0x2e698cu: goto label_2e698c;
        case 0x2e6990u: goto label_2e6990;
        case 0x2e6994u: goto label_2e6994;
        case 0x2e6998u: goto label_2e6998;
        case 0x2e699cu: goto label_2e699c;
        case 0x2e69a0u: goto label_2e69a0;
        case 0x2e69a4u: goto label_2e69a4;
        case 0x2e69a8u: goto label_2e69a8;
        case 0x2e69acu: goto label_2e69ac;
        case 0x2e69b0u: goto label_2e69b0;
        case 0x2e69b4u: goto label_2e69b4;
        case 0x2e69b8u: goto label_2e69b8;
        case 0x2e69bcu: goto label_2e69bc;
        case 0x2e69c0u: goto label_2e69c0;
        case 0x2e69c4u: goto label_2e69c4;
        case 0x2e69c8u: goto label_2e69c8;
        case 0x2e69ccu: goto label_2e69cc;
        case 0x2e69d0u: goto label_2e69d0;
        case 0x2e69d4u: goto label_2e69d4;
        case 0x2e69d8u: goto label_2e69d8;
        case 0x2e69dcu: goto label_2e69dc;
        case 0x2e69e0u: goto label_2e69e0;
        case 0x2e69e4u: goto label_2e69e4;
        case 0x2e69e8u: goto label_2e69e8;
        case 0x2e69ecu: goto label_2e69ec;
        case 0x2e69f0u: goto label_2e69f0;
        case 0x2e69f4u: goto label_2e69f4;
        case 0x2e69f8u: goto label_2e69f8;
        case 0x2e69fcu: goto label_2e69fc;
        case 0x2e6a00u: goto label_2e6a00;
        case 0x2e6a04u: goto label_2e6a04;
        case 0x2e6a08u: goto label_2e6a08;
        case 0x2e6a0cu: goto label_2e6a0c;
        case 0x2e6a10u: goto label_2e6a10;
        case 0x2e6a14u: goto label_2e6a14;
        case 0x2e6a18u: goto label_2e6a18;
        case 0x2e6a1cu: goto label_2e6a1c;
        case 0x2e6a20u: goto label_2e6a20;
        case 0x2e6a24u: goto label_2e6a24;
        case 0x2e6a28u: goto label_2e6a28;
        case 0x2e6a2cu: goto label_2e6a2c;
        case 0x2e6a30u: goto label_2e6a30;
        case 0x2e6a34u: goto label_2e6a34;
        case 0x2e6a38u: goto label_2e6a38;
        case 0x2e6a3cu: goto label_2e6a3c;
        case 0x2e6a40u: goto label_2e6a40;
        case 0x2e6a44u: goto label_2e6a44;
        case 0x2e6a48u: goto label_2e6a48;
        case 0x2e6a4cu: goto label_2e6a4c;
        case 0x2e6a50u: goto label_2e6a50;
        case 0x2e6a54u: goto label_2e6a54;
        case 0x2e6a58u: goto label_2e6a58;
        case 0x2e6a5cu: goto label_2e6a5c;
        case 0x2e6a60u: goto label_2e6a60;
        case 0x2e6a64u: goto label_2e6a64;
        case 0x2e6a68u: goto label_2e6a68;
        case 0x2e6a6cu: goto label_2e6a6c;
        case 0x2e6a70u: goto label_2e6a70;
        case 0x2e6a74u: goto label_2e6a74;
        case 0x2e6a78u: goto label_2e6a78;
        case 0x2e6a7cu: goto label_2e6a7c;
        case 0x2e6a80u: goto label_2e6a80;
        case 0x2e6a84u: goto label_2e6a84;
        case 0x2e6a88u: goto label_2e6a88;
        case 0x2e6a8cu: goto label_2e6a8c;
        case 0x2e6a90u: goto label_2e6a90;
        case 0x2e6a94u: goto label_2e6a94;
        case 0x2e6a98u: goto label_2e6a98;
        case 0x2e6a9cu: goto label_2e6a9c;
        case 0x2e6aa0u: goto label_2e6aa0;
        case 0x2e6aa4u: goto label_2e6aa4;
        case 0x2e6aa8u: goto label_2e6aa8;
        case 0x2e6aacu: goto label_2e6aac;
        case 0x2e6ab0u: goto label_2e6ab0;
        case 0x2e6ab4u: goto label_2e6ab4;
        case 0x2e6ab8u: goto label_2e6ab8;
        case 0x2e6abcu: goto label_2e6abc;
        case 0x2e6ac0u: goto label_2e6ac0;
        case 0x2e6ac4u: goto label_2e6ac4;
        case 0x2e6ac8u: goto label_2e6ac8;
        case 0x2e6accu: goto label_2e6acc;
        default: break;
    }

    ctx->pc = 0x2e6628u;

label_2e6628:
    // 0x2e6628: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2e6628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2e662c:
    // 0x2e662c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2e662cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_2e6630:
    // 0x2e6630: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2e6630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_2e6634:
    // 0x2e6634: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e6634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e6638:
    // 0x2e6638: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2e6638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_2e663c:
    // 0x2e663c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2e663cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2e6640:
    // 0x2e6640: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2e6640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_2e6644:
    // 0x2e6644: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2e6644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_2e6648:
    // 0x2e6648: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e6648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e664c:
    // 0x2e664c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2e664cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e6650:
    // 0x2e6650: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e6650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e6654:
    // 0x2e6654: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x2e6654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_2e6658:
    // 0x2e6658: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2e6658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2e665c:
    // 0x2e665c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e665cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e6660:
    // 0x2e6660: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e6660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e6664:
    // 0x2e6664: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e6664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e6668:
    // 0x2e6668: 0x8c67fffc  lw          $a3, -0x4($v1)
    ctx->pc = 0x2e6668u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e666c:
    // 0x2e666c: 0x8c50fffc  lw          $s0, -0x4($v0)
    ctx->pc = 0x2e666cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e6670:
    // 0x2e6670: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e6670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6674:
    // 0x2e6674: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e6674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e6678:
    // 0x2e6678: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_2e667c:
    if (ctx->pc == 0x2E667Cu) {
        ctx->pc = 0x2E667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6678u;
        // 0x2e667c: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6680u;
        goto label_2e6680;
    }
    ctx->pc = 0x2E6678u;
    {
        const bool branch_taken_0x2e6678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6678u;
        // 0x2e667c: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6678) {
            ctx->pc = 0x2E6698u;
            goto label_2e6698;
        }
    }
    ctx->pc = 0x2E6680u;
label_2e6680:
    // 0x2e6680: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2e6680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2e6684:
    // 0x2e6684: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2e6684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e6688:
    // 0x2e6688: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e6688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e668c:
    // 0x2e668c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_2e6690:
    if (ctx->pc == 0x2E6690u) {
        ctx->pc = 0x2E6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E668Cu;
        // 0x2e6690: 0x3062003f  andi        $v0, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6694u;
        goto label_2e6694;
    }
    ctx->pc = 0x2E668Cu;
    {
        const bool branch_taken_0x2e668c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E668Cu;
        // 0x2e6690: 0x3062003f  andi        $v0, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e668c) {
            ctx->pc = 0x2E672Cu;
            goto label_2e672c;
        }
    }
    ctx->pc = 0x2E6694u;
label_2e6694:
    // 0x2e6694: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x2e6694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e6698:
    // 0x2e6698: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x2e6698u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e669c:
    // 0x2e669c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e66a0:
    if (ctx->pc == 0x2E66A0u) {
        ctx->pc = 0x2E66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E669Cu;
        // 0x2e66a0: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E66A4u;
        goto label_2e66a4;
    }
    ctx->pc = 0x2E669Cu;
    {
        const bool branch_taken_0x2e669c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E669Cu;
        // 0x2e66a0: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e669c) {
            ctx->pc = 0x2E66F0u;
            goto label_2e66f0;
        }
    }
    ctx->pc = 0x2E66A4u;
label_2e66a4:
    // 0x2e66a4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e66a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e66a8:
    // 0x2e66a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e66a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e66ac:
    // 0x2e66ac: 0x0  nop
    ctx->pc = 0x2e66acu;
    // NOP
label_2e66b0:
    // 0x2e66b0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e66b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e66b4:
    // 0x2e66b4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e66b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e66b8:
    // 0x2e66b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e66b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e66bc:
    // 0x2e66bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e66bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e66c0:
    // 0x2e66c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e66c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e66c4:
    // 0x2e66c4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e66c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e66c8:
    // 0x2e66c8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e66c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e66cc:
    // 0x2e66cc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e66ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e66d0:
    // 0x2e66d0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e66d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e66d4:
    // 0x2e66d4: 0xa0f809  jalr        $a1
label_2e66d8:
    if (ctx->pc == 0x2E66D8u) {
        ctx->pc = 0x2E66D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E66D4u;
        // 0x2e66d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E66DCu;
        goto label_2e66dc;
    }
    ctx->pc = 0x2E66D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E66DCu);
        ctx->pc = 0x2E66D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E66D4u;
        // 0x2e66d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E66D4u, 0x2E66DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E66DCu;
label_2e66dc:
    // 0x2e66dc: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e66dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e66e0:
    // 0x2e66e0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e66e4:
    if (ctx->pc == 0x2E66E4u) {
        ctx->pc = 0x2E66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E66E0u;
        // 0x2e66e4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E66E8u;
        goto label_2e66e8;
    }
    ctx->pc = 0x2E66E0u;
    {
        const bool branch_taken_0x2e66e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E66E0u;
        // 0x2e66e4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e66e0) {
            ctx->pc = 0x2E66B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e66b0;
        }
    }
    ctx->pc = 0x2E66E8u;
label_2e66e8:
    // 0x2e66e8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e66e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e66ec:
    // 0x2e66ec: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e66ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e66f0:
    // 0x2e66f0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e66f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e66f4:
    // 0x2e66f4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e66f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e66f8:
    // 0x2e66f8: 0x8e4543dc  lw          $a1, 0x43DC($s2)
    ctx->pc = 0x2e66f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 17372)));
label_2e66fc:
    // 0x2e66fc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e66fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e6700:
    // 0x2e6700: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e6700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e6704:
    // 0x2e6704: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e6704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e6708:
    // 0x2e6708: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e6708u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e670c:
    // 0x2e670c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e670cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e6710:
    // 0x2e6710: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e6710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e6714:
    // 0x2e6714: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e6714u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e6718:
    // 0x2e6718: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e6718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e671c:
    // 0x2e671c: 0x60f809  jalr        $v1
label_2e6720:
    if (ctx->pc == 0x2E6720u) {
        ctx->pc = 0x2E6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E671Cu;
        // 0x2e6720: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6724u;
        goto label_2e6724;
    }
    ctx->pc = 0x2E671Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E6724u);
        ctx->pc = 0x2E6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E671Cu;
        // 0x2e6720: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E671Cu, 0x2E6724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6724u;
label_2e6724:
    // 0x2e6724: 0x100000e2  b           . + 4 + (0xE2 << 2)
label_2e6728:
    if (ctx->pc == 0x2E6728u) {
        ctx->pc = 0x2E6728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6724u;
        // 0x2e6728: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E672Cu;
        goto label_2e672c;
    }
    ctx->pc = 0x2E6724u;
    {
        const bool branch_taken_0x2e6724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6724u;
        // 0x2e6728: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6724) {
            ctx->pc = 0x2E6AB0u;
            goto label_2e6ab0;
        }
    }
    ctx->pc = 0x2E672Cu;
label_2e672c:
    // 0x2e672c: 0x38420016  xori        $v0, $v0, 0x16
    ctx->pc = 0x2e672cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)22);
label_2e6730:
    // 0x2e6730: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
label_2e6734:
    if (ctx->pc == 0x2E6734u) {
        ctx->pc = 0x2E6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6730u;
        // 0x2e6734: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6738u;
        goto label_2e6738;
    }
    ctx->pc = 0x2E6730u;
    {
        const bool branch_taken_0x2e6730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6730u;
        // 0x2e6734: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6730) {
            ctx->pc = 0x2E67F0u;
            goto label_2e67f0;
        }
    }
    ctx->pc = 0x2E6738u;
label_2e6738:
    // 0x2e6738: 0x3085003f  andi        $a1, $a0, 0x3F
    ctx->pc = 0x2e6738u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e673c:
    // 0x2e673c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2e673cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2e6740:
    // 0x2e6740: 0x38a30007  xori        $v1, $a1, 0x7
    ctx->pc = 0x2e6740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)7);
label_2e6744:
    // 0x2e6744: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x2e6744u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_2e6748:
    // 0x2e6748: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_2e674c:
    if (ctx->pc == 0x2E674Cu) {
        ctx->pc = 0x2E674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6748u;
        // 0x2e674c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6750u;
        goto label_2e6750;
    }
    ctx->pc = 0x2E6748u;
    {
        const bool branch_taken_0x2e6748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6748) {
            ctx->pc = 0x2E674Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6748u;
            // 0x2e674c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6768u;
            goto label_2e6768;
        }
    }
    ctx->pc = 0x2E6750u;
label_2e6750:
    // 0x2e6750: 0x38a20006  xori        $v0, $a1, 0x6
    ctx->pc = 0x2e6750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)6);
label_2e6754:
    // 0x2e6754: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x2e6754u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2e6758:
    // 0x2e6758: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x2e6758u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_2e675c:
    // 0x2e675c: 0x50600025  beql        $v1, $zero, . + 4 + (0x25 << 2)
label_2e6760:
    if (ctx->pc == 0x2E6760u) {
        ctx->pc = 0x2E6760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E675Cu;
        // 0x2e6760: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6764u;
        goto label_2e6764;
    }
    ctx->pc = 0x2E675Cu;
    {
        const bool branch_taken_0x2e675c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e675c) {
            ctx->pc = 0x2E6760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E675Cu;
            // 0x2e6760: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E67F4u;
            goto label_2e67f4;
        }
    }
    ctx->pc = 0x2E6764u;
label_2e6764:
    // 0x2e6764: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2e6764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2e6768:
    // 0x2e6768: 0xc0c5b7a  jal         func_316DE8
label_2e676c:
    if (ctx->pc == 0x2E676Cu) {
        ctx->pc = 0x2E676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6768u;
        // 0x2e676c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6770u;
        goto label_2e6770;
    }
    ctx->pc = 0x2E6768u;
    SET_GPR_U32(ctx, 31, 0x2E6770u);
    ctx->pc = 0x2E676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6768u;
    // 0x2e676c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E6768u, 0x2E6770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6770u;
label_2e6770:
    // 0x2e6770: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e6770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e6774:
    // 0x2e6774: 0xc0bc4f4  jal         func_2F13D0
label_2e6778:
    if (ctx->pc == 0x2E6778u) {
        ctx->pc = 0x2E6778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6774u;
        // 0x2e6778: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E677Cu;
        goto label_2e677c;
    }
    ctx->pc = 0x2E6774u;
    SET_GPR_U32(ctx, 31, 0x2E677Cu);
    ctx->pc = 0x2E6778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6774u;
    // 0x2e6778: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F13D0u, 0x2E6774u, 0x2E677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E677Cu;
label_2e677c:
    // 0x2e677c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2e677cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e6780:
    // 0x2e6780: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e6780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e6784:
    // 0x2e6784: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e6784u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e6788:
    // 0x2e6788: 0x144000c9  bnez        $v0, . + 4 + (0xC9 << 2)
label_2e678c:
    if (ctx->pc == 0x2E678Cu) {
        ctx->pc = 0x2E678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6788u;
        // 0x2e678c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6790u;
        goto label_2e6790;
    }
    ctx->pc = 0x2E6788u;
    {
        const bool branch_taken_0x2e6788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6788u;
        // 0x2e678c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6788) {
            ctx->pc = 0x2E6AB0u;
            goto label_2e6ab0;
        }
    }
    ctx->pc = 0x2E6790u;
label_2e6790:
    // 0x2e6790: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e6790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e6794:
    // 0x2e6794: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e6794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6798:
    // 0x2e6798: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e6798u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e679c:
    // 0x2e679c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e679cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e67a0:
    // 0x2e67a0: 0x60f809  jalr        $v1
label_2e67a4:
    if (ctx->pc == 0x2E67A4u) {
        ctx->pc = 0x2E67A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E67A0u;
        // 0x2e67a4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E67A8u;
        goto label_2e67a8;
    }
    ctx->pc = 0x2E67A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E67A8u);
        ctx->pc = 0x2E67A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E67A0u;
        // 0x2e67a4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E67A0u, 0x2E67A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E67A8u;
label_2e67a8:
    // 0x2e67a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e67a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e67ac:
    // 0x2e67ac: 0x0  nop
    ctx->pc = 0x2e67acu;
    // NOP
label_2e67b0:
    // 0x2e67b0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e67b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e67b4:
    // 0x2e67b4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e67b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e67b8:
    // 0x2e67b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e67b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e67bc:
    // 0x2e67bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e67bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e67c0:
    // 0x2e67c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e67c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e67c4:
    // 0x2e67c4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e67c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e67c8:
    // 0x2e67c8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e67c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e67cc:
    // 0x2e67cc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e67ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e67d0:
    // 0x2e67d0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e67d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e67d4:
    // 0x2e67d4: 0xa0f809  jalr        $a1
label_2e67d8:
    if (ctx->pc == 0x2E67D8u) {
        ctx->pc = 0x2E67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E67D4u;
        // 0x2e67d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E67DCu;
        goto label_2e67dc;
    }
    ctx->pc = 0x2E67D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E67DCu);
        ctx->pc = 0x2E67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E67D4u;
        // 0x2e67d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E67D4u, 0x2E67DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E67DCu;
label_2e67dc:
    // 0x2e67dc: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e67dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e67e0:
    // 0x2e67e0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e67e4:
    if (ctx->pc == 0x2E67E4u) {
        ctx->pc = 0x2E67E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E67E0u;
        // 0x2e67e4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E67E8u;
        goto label_2e67e8;
    }
    ctx->pc = 0x2E67E0u;
    {
        const bool branch_taken_0x2e67e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E67E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E67E0u;
        // 0x2e67e4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e67e0) {
            ctx->pc = 0x2E67B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e67b0;
        }
    }
    ctx->pc = 0x2E67E8u;
label_2e67e8:
    // 0x2e67e8: 0x10000068  b           . + 4 + (0x68 << 2)
label_2e67ec:
    if (ctx->pc == 0x2E67ECu) {
        ctx->pc = 0x2E67ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E67E8u;
        // 0x2e67ec: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E67F0u;
        goto label_2e67f0;
    }
    ctx->pc = 0x2E67E8u;
    {
        const bool branch_taken_0x2e67e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E67ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E67E8u;
        // 0x2e67ec: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e67e8) {
            ctx->pc = 0x2E698Cu;
            goto label_2e698c;
        }
    }
    ctx->pc = 0x2E67F0u;
label_2e67f0:
    // 0x2e67f0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2e67f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e67f4:
    // 0x2e67f4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2e67f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_2e67f8:
    // 0x2e67f8: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x2e67f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2e67fc:
    // 0x2e67fc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2e6800:
    if (ctx->pc == 0x2E6800u) {
        ctx->pc = 0x2E6800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E67FCu;
        // 0x2e6800: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6804u;
        goto label_2e6804;
    }
    ctx->pc = 0x2E67FCu;
    {
        const bool branch_taken_0x2e67fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E6800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E67FCu;
        // 0x2e6800: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e67fc) {
            ctx->pc = 0x2E680Cu;
            goto label_2e680c;
        }
    }
    ctx->pc = 0x2E6804u;
label_2e6804:
    // 0x2e6804: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e6804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e6808:
    // 0x2e6808: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2e6808u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e680c:
    // 0x2e680c: 0x10c00067  beqz        $a2, . + 4 + (0x67 << 2)
label_2e6810:
    if (ctx->pc == 0x2E6810u) {
        ctx->pc = 0x2E6810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E680Cu;
        // 0x2e6810: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6814u;
        goto label_2e6814;
    }
    ctx->pc = 0x2E680Cu;
    {
        const bool branch_taken_0x2e680c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E680Cu;
        // 0x2e6810: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e680c) {
            ctx->pc = 0x2E69ACu;
            goto label_2e69ac;
        }
    }
    ctx->pc = 0x2E6814u;
label_2e6814:
    // 0x2e6814: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x2e6814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e6818:
    // 0x2e6818: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2e6818u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e681c:
    // 0x2e681c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e681cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6820:
    // 0x2e6820: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x2e6820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_2e6824:
    // 0x2e6824: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
label_2e6828:
    if (ctx->pc == 0x2E6828u) {
        ctx->pc = 0x2E6828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6824u;
        // 0x2e6828: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E682Cu;
        goto label_2e682c;
    }
    ctx->pc = 0x2E6824u;
    {
        const bool branch_taken_0x2e6824 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E6828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6824u;
        // 0x2e6828: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6824) {
            ctx->pc = 0x2E6830u;
            goto label_2e6830;
        }
    }
    ctx->pc = 0x2E682Cu;
label_2e682c:
    // 0x2e682c: 0x8ce5001c  lw          $a1, 0x1C($a3)
    ctx->pc = 0x2e682cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_2e6830:
    // 0x2e6830: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x2e6830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2e6834:
    // 0x2e6834: 0x8c420040  lw          $v0, 0x40($v0)
    ctx->pc = 0x2e6834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_2e6838:
    // 0x2e6838: 0x40f809  jalr        $v0
label_2e683c:
    if (ctx->pc == 0x2E683Cu) {
        ctx->pc = 0x2E683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6838u;
        // 0x2e683c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6840u;
        goto label_2e6840;
    }
    ctx->pc = 0x2E6838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E6840u);
        ctx->pc = 0x2E683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6838u;
        // 0x2e683c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6838u, 0x2E6840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6840u;
label_2e6840:
    // 0x2e6840: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e6840u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e6844:
    // 0x2e6844: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2e6844u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2e6848:
    // 0x2e6848: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_2e684c:
    if (ctx->pc == 0x2E684Cu) {
        ctx->pc = 0x2E684Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6848u;
        // 0x2e684c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6850u;
        goto label_2e6850;
    }
    ctx->pc = 0x2E6848u;
    {
        const bool branch_taken_0x2e6848 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E684Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6848u;
        // 0x2e684c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6848) {
            ctx->pc = 0x2E68D4u;
            goto label_2e68d4;
        }
    }
    ctx->pc = 0x2E6850u;
label_2e6850:
    // 0x2e6850: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e6850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6854:
    // 0x2e6854: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e6854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e6858:
    // 0x2e6858: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2e6858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2e685c:
    // 0x2e685c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e685cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e6860:
    // 0x2e6860: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e6860u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e6864:
    // 0x2e6864: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e6864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e6868:
    // 0x2e6868: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2e6868u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2e686c:
    // 0x2e686c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e686cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e6870:
    // 0x2e6870: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e6870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e6874:
    // 0x2e6874: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e6874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e6878:
    // 0x2e6878: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e6878u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e687c:
    // 0x2e687c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e6880:
    if (ctx->pc == 0x2E6880u) {
        ctx->pc = 0x2E6880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E687Cu;
        // 0x2e6880: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6884u;
        goto label_2e6884;
    }
    ctx->pc = 0x2E687Cu;
    {
        const bool branch_taken_0x2e687c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e687c) {
            ctx->pc = 0x2E6880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E687Cu;
            // 0x2e6880: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6898u;
            goto label_2e6898;
        }
    }
    ctx->pc = 0x2E6884u;
label_2e6884:
    // 0x2e6884: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e6884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e6888:
    // 0x2e6888: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e6888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e688c:
    // 0x2e688c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e688cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e6890:
    // 0x2e6890: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e6894:
    if (ctx->pc == 0x2E6894u) {
        ctx->pc = 0x2E6894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6890u;
        // 0x2e6894: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6898u;
        goto label_2e6898;
    }
    ctx->pc = 0x2E6890u;
    {
        const bool branch_taken_0x2e6890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6890u;
        // 0x2e6894: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6890) {
            ctx->pc = 0x2E68ACu;
            goto label_2e68ac;
        }
    }
    ctx->pc = 0x2E6898u;
label_2e6898:
    // 0x2e6898: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e6898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e689c:
    // 0x2e689c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e689cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e68a0:
    // 0x2e68a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e68a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e68a4:
    // 0x2e68a4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e68a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e68a8:
    // 0x2e68a8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e68a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e68ac:
    // 0x2e68ac: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x2e68acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2e68b0:
    // 0x2e68b0: 0xc0c9d22  jal         func_327488
label_2e68b4:
    if (ctx->pc == 0x2E68B4u) {
        ctx->pc = 0x2E68B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E68B0u;
        // 0x2e68b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E68B8u;
        goto label_2e68b8;
    }
    ctx->pc = 0x2E68B0u;
    SET_GPR_U32(ctx, 31, 0x2E68B8u);
    ctx->pc = 0x2E68B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E68B0u;
    // 0x2e68b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2E68B0u, 0x2E68B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E68B8u;
label_2e68b8:
    // 0x2e68b8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_2e68bc:
    if (ctx->pc == 0x2E68BCu) {
        ctx->pc = 0x2E68BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E68B8u;
        // 0x2e68bc: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E68C0u;
        goto label_2e68c0;
    }
    ctx->pc = 0x2E68B8u;
    {
        const bool branch_taken_0x2e68b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e68b8) {
            ctx->pc = 0x2E68BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E68B8u;
            // 0x2e68bc: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E68ECu;
            goto label_2e68ec;
        }
    }
    ctx->pc = 0x2E68C0u;
label_2e68c0:
    // 0x2e68c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e68c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e68c4:
    // 0x2e68c4: 0xc0c7c90  jal         func_31F240
label_2e68c8:
    if (ctx->pc == 0x2E68C8u) {
        ctx->pc = 0x2E68C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E68C4u;
        // 0x2e68c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E68CCu;
        goto label_2e68cc;
    }
    ctx->pc = 0x2E68C4u;
    SET_GPR_U32(ctx, 31, 0x2E68CCu);
    ctx->pc = 0x2E68C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E68C4u;
    // 0x2e68c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2E68C4u, 0x2E68CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E68CCu;
label_2e68cc:
    // 0x2e68cc: 0x10000007  b           . + 4 + (0x7 << 2)
label_2e68d0:
    if (ctx->pc == 0x2E68D0u) {
        ctx->pc = 0x2E68D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E68CCu;
        // 0x2e68d0: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E68D4u;
        goto label_2e68d4;
    }
    ctx->pc = 0x2E68CCu;
    {
        const bool branch_taken_0x2e68cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E68D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E68CCu;
        // 0x2e68d0: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e68cc) {
            ctx->pc = 0x2E68ECu;
            goto label_2e68ec;
        }
    }
    ctx->pc = 0x2E68D4u;
label_2e68d4:
    // 0x2e68d4: 0x8ea23058  lw          $v0, 0x3058($s5)
    ctx->pc = 0x2e68d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12376)));
label_2e68d8:
    // 0x2e68d8: 0x40f809  jalr        $v0
label_2e68dc:
    if (ctx->pc == 0x2E68DCu) {
        ctx->pc = 0x2E68DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E68D8u;
        // 0x2e68dc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E68E0u;
        goto label_2e68e0;
    }
    ctx->pc = 0x2E68D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E68E0u);
        ctx->pc = 0x2E68DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E68D8u;
        // 0x2e68dc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E68D8u, 0x2E68E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E68E0u;
label_2e68e0:
    // 0x2e68e0: 0xc0c4dba  jal         func_3136E8
label_2e68e4:
    if (ctx->pc == 0x2E68E4u) {
        ctx->pc = 0x2E68E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E68E0u;
        // 0x2e68e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E68E8u;
        goto label_2e68e8;
    }
    ctx->pc = 0x2E68E0u;
    SET_GPR_U32(ctx, 31, 0x2E68E8u);
    ctx->pc = 0x2E68E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E68E0u;
    // 0x2e68e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2E68E0u, 0x2E68E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E68E8u;
label_2e68e8:
    // 0x2e68e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2e68e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e68ec:
    // 0x2e68ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e68ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e68f0:
    // 0x2e68f0: 0xc0c9d30  jal         func_3274C0
label_2e68f4:
    if (ctx->pc == 0x2E68F4u) {
        ctx->pc = 0x2E68F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E68F0u;
        // 0x2e68f4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E68F8u;
        goto label_2e68f8;
    }
    ctx->pc = 0x2E68F0u;
    SET_GPR_U32(ctx, 31, 0x2E68F8u);
    ctx->pc = 0x2E68F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E68F0u;
    // 0x2e68f4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x2E68F0u, 0x2E68F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E68F8u;
label_2e68f8:
    // 0x2e68f8: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x2e68f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e68fc:
    // 0x2e68fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e68fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e6900:
    // 0x2e6900: 0xc0c9d5e  jal         func_327578
label_2e6904:
    if (ctx->pc == 0x2E6904u) {
        ctx->pc = 0x2E6904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6900u;
        // 0x2e6904: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6908u;
        goto label_2e6908;
    }
    ctx->pc = 0x2E6900u;
    SET_GPR_U32(ctx, 31, 0x2E6908u);
    ctx->pc = 0x2E6904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6900u;
    // 0x2e6904: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2E6900u, 0x2E6908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6908u;
label_2e6908:
    // 0x2e6908: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e6908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e690c:
    // 0x2e690c: 0xc0c9d42  jal         func_327508
label_2e6910:
    if (ctx->pc == 0x2E6910u) {
        ctx->pc = 0x2E6910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E690Cu;
        // 0x2e6910: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6914u;
        goto label_2e6914;
    }
    ctx->pc = 0x2E690Cu;
    SET_GPR_U32(ctx, 31, 0x2E6914u);
    ctx->pc = 0x2E6910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E690Cu;
    // 0x2e6910: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2E690Cu, 0x2E6914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6914u;
label_2e6914:
    // 0x2e6914: 0x26a23058  addiu       $v0, $s5, 0x3058
    ctx->pc = 0x2e6914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 12376));
label_2e6918:
    // 0x2e6918: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2e6918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2e691c:
    // 0x2e691c: 0x60f809  jalr        $v1
label_2e6920:
    if (ctx->pc == 0x2E6920u) {
        ctx->pc = 0x2E6920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E691Cu;
        // 0x2e6920: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6924u;
        goto label_2e6924;
    }
    ctx->pc = 0x2E691Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E6924u);
        ctx->pc = 0x2E6920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E691Cu;
        // 0x2e6920: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E691Cu, 0x2E6924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6924u;
label_2e6924:
    // 0x2e6924: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e6924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e6928:
    // 0x2e6928: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e6928u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e692c:
    // 0x2e692c: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
label_2e6930:
    if (ctx->pc == 0x2E6930u) {
        ctx->pc = 0x2E6930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E692Cu;
        // 0x2e6930: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6934u;
        goto label_2e6934;
    }
    ctx->pc = 0x2E692Cu;
    {
        const bool branch_taken_0x2e692c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E692Cu;
        // 0x2e6930: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e692c) {
            ctx->pc = 0x2E6AB0u;
            goto label_2e6ab0;
        }
    }
    ctx->pc = 0x2E6934u;
label_2e6934:
    // 0x2e6934: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e6934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e6938:
    // 0x2e6938: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e6938u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e693c:
    // 0x2e693c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e693cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e6940:
    // 0x2e6940: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e6940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e6944:
    // 0x2e6944: 0x60f809  jalr        $v1
label_2e6948:
    if (ctx->pc == 0x2E6948u) {
        ctx->pc = 0x2E6948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6944u;
        // 0x2e6948: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E694Cu;
        goto label_2e694c;
    }
    ctx->pc = 0x2E6944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E694Cu);
        ctx->pc = 0x2E6948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6944u;
        // 0x2e6948: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6944u, 0x2E694Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E694Cu;
label_2e694c:
    // 0x2e694c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e694cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e6950:
    // 0x2e6950: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e6950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e6954:
    // 0x2e6954: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e6954u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e6958:
    // 0x2e6958: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e6958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e695c:
    // 0x2e695c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e695cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e6960:
    // 0x2e6960: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e6960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e6964:
    // 0x2e6964: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e6964u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e6968:
    // 0x2e6968: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e6968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e696c:
    // 0x2e696c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e696cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e6970:
    // 0x2e6970: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e6970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e6974:
    // 0x2e6974: 0xa0f809  jalr        $a1
label_2e6978:
    if (ctx->pc == 0x2E6978u) {
        ctx->pc = 0x2E6978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6974u;
        // 0x2e6978: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E697Cu;
        goto label_2e697c;
    }
    ctx->pc = 0x2E6974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E697Cu);
        ctx->pc = 0x2E6978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6974u;
        // 0x2e6978: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6974u, 0x2E697Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E697Cu;
label_2e697c:
    // 0x2e697c: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x2e697cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e6980:
    // 0x2e6980: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e6984:
    if (ctx->pc == 0x2E6984u) {
        ctx->pc = 0x2E6984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6980u;
        // 0x2e6984: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6988u;
        goto label_2e6988;
    }
    ctx->pc = 0x2E6980u;
    {
        const bool branch_taken_0x2e6980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6980u;
        // 0x2e6984: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6980) {
            ctx->pc = 0x2E6950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e6950;
        }
    }
    ctx->pc = 0x2E6988u;
label_2e6988:
    // 0x2e6988: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e6988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e698c:
    // 0x2e698c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e698cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e6990:
    // 0x2e6990: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e6990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e6994:
    // 0x2e6994: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e6994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e6998:
    // 0x2e6998: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e6998u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e699c:
    // 0x2e699c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e699cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e69a0:
    // 0x2e69a0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e69a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e69a4:
    // 0x2e69a4: 0x10000041  b           . + 4 + (0x41 << 2)
label_2e69a8:
    if (ctx->pc == 0x2E69A8u) {
        ctx->pc = 0x2E69A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E69A4u;
        // 0x2e69a8: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E69ACu;
        goto label_2e69ac;
    }
    ctx->pc = 0x2E69A4u;
    {
        const bool branch_taken_0x2e69a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E69A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E69A4u;
        // 0x2e69a8: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e69a4) {
            ctx->pc = 0x2E6AACu;
            goto label_2e6aac;
        }
    }
    ctx->pc = 0x2E69ACu;
label_2e69ac:
    // 0x2e69ac: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2e69acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2e69b0:
    // 0x2e69b0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2e69b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2e69b4:
    // 0x2e69b4: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e69b4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e69b8:
    // 0x2e69b8: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e69b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e69bc:
    // 0x2e69bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e69bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e69c0:
    // 0x2e69c0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e69c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e69c4:
    // 0x2e69c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e69c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e69c8:
    // 0x2e69c8: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x2e69c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e69cc:
    // 0x2e69cc: 0xc0c5c68  jal         func_3171A0
label_2e69d0:
    if (ctx->pc == 0x2E69D0u) {
        ctx->pc = 0x2E69D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E69CCu;
        // 0x2e69d0: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E69D4u;
        goto label_2e69d4;
    }
    ctx->pc = 0x2E69CCu;
    SET_GPR_U32(ctx, 31, 0x2E69D4u);
    ctx->pc = 0x2E69D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E69CCu;
    // 0x2e69d0: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E69CCu, 0x2E69D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E69D4u;
label_2e69d4:
    // 0x2e69d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e69d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e69d8:
    // 0x2e69d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e69d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e69dc:
    // 0x2e69dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e69dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e69e0:
    // 0x2e69e0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e69e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e69e4:
    // 0x2e69e4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2e69e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e69e8:
    // 0x2e69e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2e69e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e69ec:
    // 0x2e69ec: 0xc0b6e8c  jal         func_2DBA30
label_2e69f0:
    if (ctx->pc == 0x2E69F0u) {
        ctx->pc = 0x2E69F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E69ECu;
        // 0x2e69f0: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E69F4u;
        goto label_2e69f4;
    }
    ctx->pc = 0x2E69ECu;
    SET_GPR_U32(ctx, 31, 0x2E69F4u);
    ctx->pc = 0x2E69F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E69ECu;
    // 0x2e69f0: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2E69ECu, 0x2E69F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E69F4u;
label_2e69f4:
    // 0x2e69f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2e69f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e69f8:
    // 0x2e69f8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e69f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e69fc:
    // 0x2e69fc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e69fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e6a00:
    // 0x2e6a00: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
label_2e6a04:
    if (ctx->pc == 0x2E6A04u) {
        ctx->pc = 0x2E6A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6A00u;
        // 0x2e6a04: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6A08u;
        goto label_2e6a08;
    }
    ctx->pc = 0x2E6A00u;
    {
        const bool branch_taken_0x2e6a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6a00) {
            ctx->pc = 0x2E6A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6A00u;
            // 0x2e6a04: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6A84u;
            goto label_2e6a84;
        }
    }
    ctx->pc = 0x2E6A08u;
label_2e6a08:
    // 0x2e6a08: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e6a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e6a0c:
    // 0x2e6a0c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e6a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6a10:
    // 0x2e6a10: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e6a10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e6a14:
    // 0x2e6a14: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e6a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e6a18:
    // 0x2e6a18: 0x60f809  jalr        $v1
label_2e6a1c:
    if (ctx->pc == 0x2E6A1Cu) {
        ctx->pc = 0x2E6A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6A18u;
        // 0x2e6a1c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6A20u;
        goto label_2e6a20;
    }
    ctx->pc = 0x2E6A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E6A20u);
        ctx->pc = 0x2E6A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6A18u;
        // 0x2e6a1c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6A18u, 0x2E6A20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6A20u;
label_2e6a20:
    // 0x2e6a20: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e6a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e6a24:
    // 0x2e6a24: 0x0  nop
    ctx->pc = 0x2e6a24u;
    // NOP
label_2e6a28:
    // 0x2e6a28: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e6a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e6a2c:
    // 0x2e6a2c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e6a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e6a30:
    // 0x2e6a30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e6a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e6a34:
    // 0x2e6a34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e6a34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e6a38:
    // 0x2e6a38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e6a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e6a3c:
    // 0x2e6a3c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e6a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e6a40:
    // 0x2e6a40: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e6a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e6a44:
    // 0x2e6a44: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e6a44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e6a48:
    // 0x2e6a48: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e6a48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e6a4c:
    // 0x2e6a4c: 0xa0f809  jalr        $a1
label_2e6a50:
    if (ctx->pc == 0x2E6A50u) {
        ctx->pc = 0x2E6A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6A4Cu;
        // 0x2e6a50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6A54u;
        goto label_2e6a54;
    }
    ctx->pc = 0x2E6A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E6A54u);
        ctx->pc = 0x2E6A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6A4Cu;
        // 0x2e6a50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6A4Cu, 0x2E6A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6A54u;
label_2e6a54:
    // 0x2e6a54: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e6a54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e6a58:
    // 0x2e6a58: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e6a5c:
    if (ctx->pc == 0x2E6A5Cu) {
        ctx->pc = 0x2E6A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6A58u;
        // 0x2e6a5c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6A60u;
        goto label_2e6a60;
    }
    ctx->pc = 0x2E6A58u;
    {
        const bool branch_taken_0x2e6a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6A58u;
        // 0x2e6a5c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6a58) {
            ctx->pc = 0x2E6A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e6a28;
        }
    }
    ctx->pc = 0x2E6A60u;
label_2e6a60:
    // 0x2e6a60: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e6a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e6a64:
    // 0x2e6a64: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e6a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e6a68:
    // 0x2e6a68: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e6a68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e6a6c:
    // 0x2e6a6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e6a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e6a70:
    // 0x2e6a70: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e6a70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e6a74:
    // 0x2e6a74: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e6a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e6a78:
    // 0x2e6a78: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e6a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e6a7c:
    // 0x2e6a7c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e6a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e6a80:
    // 0x2e6a80: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e6a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e6a84:
    // 0x2e6a84: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e6a84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e6a88:
    // 0x2e6a88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e6a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e6a8c:
    // 0x2e6a8c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e6a8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e6a90:
    // 0x2e6a90: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e6a94:
    if (ctx->pc == 0x2E6A94u) {
        ctx->pc = 0x2E6A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6A90u;
        // 0x2e6a94: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6A98u;
        goto label_2e6a98;
    }
    ctx->pc = 0x2E6A90u;
    {
        const bool branch_taken_0x2e6a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6A90u;
        // 0x2e6a94: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6a90) {
            ctx->pc = 0x2E6AACu;
            goto label_2e6aac;
        }
    }
    ctx->pc = 0x2E6A98u;
label_2e6a98:
    // 0x2e6a98: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e6a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e6a9c:
    // 0x2e6a9c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e6a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e6aa0:
    // 0x2e6aa0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e6aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e6aa4:
    // 0x2e6aa4: 0xa0f809  jalr        $a1
label_2e6aa8:
    if (ctx->pc == 0x2E6AA8u) {
        ctx->pc = 0x2E6AACu;
        goto label_2e6aac;
    }
    ctx->pc = 0x2E6AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E6AACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6AA4u, 0x2E6AACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6AACu;
label_2e6aac:
    // 0x2e6aac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2e6aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2e6ab0:
    // 0x2e6ab0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2e6ab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e6ab4:
    // 0x2e6ab4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2e6ab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e6ab8:
    // 0x2e6ab8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2e6ab8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e6abc:
    // 0x2e6abc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2e6abcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e6ac0:
    // 0x2e6ac0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2e6ac0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e6ac4:
    // 0x2e6ac4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e6ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e6ac8:
    // 0x2e6ac8: 0x3e00008  jr          $ra
label_2e6acc:
    if (ctx->pc == 0x2E6ACCu) {
        ctx->pc = 0x2E6ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6AC8u;
        // 0x2e6acc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6AD0u;
        goto label_fallthrough_0x2e6ac8;
    }
    ctx->pc = 0x2E6AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E6ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6AC8u;
        // 0x2e6acc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e6ac8:
    ctx->pc = 0x2E6AD0u;
}
