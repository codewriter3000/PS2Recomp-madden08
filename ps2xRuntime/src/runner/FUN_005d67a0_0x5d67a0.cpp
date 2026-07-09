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

// Function: FUN_005d67a0
// Address: 0x5d67a0 - 0x5d6c00
void FUN_005d67a0_0x5d67a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d67a0_0x5d67a0");
#endif

    switch (ctx->pc) {
        case 0x5d67a0u: goto label_5d67a0;
        case 0x5d67a4u: goto label_5d67a4;
        case 0x5d67a8u: goto label_5d67a8;
        case 0x5d67acu: goto label_5d67ac;
        case 0x5d67b0u: goto label_5d67b0;
        case 0x5d67b4u: goto label_5d67b4;
        case 0x5d67b8u: goto label_5d67b8;
        case 0x5d67bcu: goto label_5d67bc;
        case 0x5d67c0u: goto label_5d67c0;
        case 0x5d67c4u: goto label_5d67c4;
        case 0x5d67c8u: goto label_5d67c8;
        case 0x5d67ccu: goto label_5d67cc;
        case 0x5d67d0u: goto label_5d67d0;
        case 0x5d67d4u: goto label_5d67d4;
        case 0x5d67d8u: goto label_5d67d8;
        case 0x5d67dcu: goto label_5d67dc;
        case 0x5d67e0u: goto label_5d67e0;
        case 0x5d67e4u: goto label_5d67e4;
        case 0x5d67e8u: goto label_5d67e8;
        case 0x5d67ecu: goto label_5d67ec;
        case 0x5d67f0u: goto label_5d67f0;
        case 0x5d67f4u: goto label_5d67f4;
        case 0x5d67f8u: goto label_5d67f8;
        case 0x5d67fcu: goto label_5d67fc;
        case 0x5d6800u: goto label_5d6800;
        case 0x5d6804u: goto label_5d6804;
        case 0x5d6808u: goto label_5d6808;
        case 0x5d680cu: goto label_5d680c;
        case 0x5d6810u: goto label_5d6810;
        case 0x5d6814u: goto label_5d6814;
        case 0x5d6818u: goto label_5d6818;
        case 0x5d681cu: goto label_5d681c;
        case 0x5d6820u: goto label_5d6820;
        case 0x5d6824u: goto label_5d6824;
        case 0x5d6828u: goto label_5d6828;
        case 0x5d682cu: goto label_5d682c;
        case 0x5d6830u: goto label_5d6830;
        case 0x5d6834u: goto label_5d6834;
        case 0x5d6838u: goto label_5d6838;
        case 0x5d683cu: goto label_5d683c;
        case 0x5d6840u: goto label_5d6840;
        case 0x5d6844u: goto label_5d6844;
        case 0x5d6848u: goto label_5d6848;
        case 0x5d684cu: goto label_5d684c;
        case 0x5d6850u: goto label_5d6850;
        case 0x5d6854u: goto label_5d6854;
        case 0x5d6858u: goto label_5d6858;
        case 0x5d685cu: goto label_5d685c;
        case 0x5d6860u: goto label_5d6860;
        case 0x5d6864u: goto label_5d6864;
        case 0x5d6868u: goto label_5d6868;
        case 0x5d686cu: goto label_5d686c;
        case 0x5d6870u: goto label_5d6870;
        case 0x5d6874u: goto label_5d6874;
        case 0x5d6878u: goto label_5d6878;
        case 0x5d687cu: goto label_5d687c;
        case 0x5d6880u: goto label_5d6880;
        case 0x5d6884u: goto label_5d6884;
        case 0x5d6888u: goto label_5d6888;
        case 0x5d688cu: goto label_5d688c;
        case 0x5d6890u: goto label_5d6890;
        case 0x5d6894u: goto label_5d6894;
        case 0x5d6898u: goto label_5d6898;
        case 0x5d689cu: goto label_5d689c;
        case 0x5d68a0u: goto label_5d68a0;
        case 0x5d68a4u: goto label_5d68a4;
        case 0x5d68a8u: goto label_5d68a8;
        case 0x5d68acu: goto label_5d68ac;
        case 0x5d68b0u: goto label_5d68b0;
        case 0x5d68b4u: goto label_5d68b4;
        case 0x5d68b8u: goto label_5d68b8;
        case 0x5d68bcu: goto label_5d68bc;
        case 0x5d68c0u: goto label_5d68c0;
        case 0x5d68c4u: goto label_5d68c4;
        case 0x5d68c8u: goto label_5d68c8;
        case 0x5d68ccu: goto label_5d68cc;
        case 0x5d68d0u: goto label_5d68d0;
        case 0x5d68d4u: goto label_5d68d4;
        case 0x5d68d8u: goto label_5d68d8;
        case 0x5d68dcu: goto label_5d68dc;
        case 0x5d68e0u: goto label_5d68e0;
        case 0x5d68e4u: goto label_5d68e4;
        case 0x5d68e8u: goto label_5d68e8;
        case 0x5d68ecu: goto label_5d68ec;
        case 0x5d68f0u: goto label_5d68f0;
        case 0x5d68f4u: goto label_5d68f4;
        case 0x5d68f8u: goto label_5d68f8;
        case 0x5d68fcu: goto label_5d68fc;
        case 0x5d6900u: goto label_5d6900;
        case 0x5d6904u: goto label_5d6904;
        case 0x5d6908u: goto label_5d6908;
        case 0x5d690cu: goto label_5d690c;
        case 0x5d6910u: goto label_5d6910;
        case 0x5d6914u: goto label_5d6914;
        case 0x5d6918u: goto label_5d6918;
        case 0x5d691cu: goto label_5d691c;
        case 0x5d6920u: goto label_5d6920;
        case 0x5d6924u: goto label_5d6924;
        case 0x5d6928u: goto label_5d6928;
        case 0x5d692cu: goto label_5d692c;
        case 0x5d6930u: goto label_5d6930;
        case 0x5d6934u: goto label_5d6934;
        case 0x5d6938u: goto label_5d6938;
        case 0x5d693cu: goto label_5d693c;
        case 0x5d6940u: goto label_5d6940;
        case 0x5d6944u: goto label_5d6944;
        case 0x5d6948u: goto label_5d6948;
        case 0x5d694cu: goto label_5d694c;
        case 0x5d6950u: goto label_5d6950;
        case 0x5d6954u: goto label_5d6954;
        case 0x5d6958u: goto label_5d6958;
        case 0x5d695cu: goto label_5d695c;
        case 0x5d6960u: goto label_5d6960;
        case 0x5d6964u: goto label_5d6964;
        case 0x5d6968u: goto label_5d6968;
        case 0x5d696cu: goto label_5d696c;
        case 0x5d6970u: goto label_5d6970;
        case 0x5d6974u: goto label_5d6974;
        case 0x5d6978u: goto label_5d6978;
        case 0x5d697cu: goto label_5d697c;
        case 0x5d6980u: goto label_5d6980;
        case 0x5d6984u: goto label_5d6984;
        case 0x5d6988u: goto label_5d6988;
        case 0x5d698cu: goto label_5d698c;
        case 0x5d6990u: goto label_5d6990;
        case 0x5d6994u: goto label_5d6994;
        case 0x5d6998u: goto label_5d6998;
        case 0x5d699cu: goto label_5d699c;
        case 0x5d69a0u: goto label_5d69a0;
        case 0x5d69a4u: goto label_5d69a4;
        case 0x5d69a8u: goto label_5d69a8;
        case 0x5d69acu: goto label_5d69ac;
        case 0x5d69b0u: goto label_5d69b0;
        case 0x5d69b4u: goto label_5d69b4;
        case 0x5d69b8u: goto label_5d69b8;
        case 0x5d69bcu: goto label_5d69bc;
        case 0x5d69c0u: goto label_5d69c0;
        case 0x5d69c4u: goto label_5d69c4;
        case 0x5d69c8u: goto label_5d69c8;
        case 0x5d69ccu: goto label_5d69cc;
        case 0x5d69d0u: goto label_5d69d0;
        case 0x5d69d4u: goto label_5d69d4;
        case 0x5d69d8u: goto label_5d69d8;
        case 0x5d69dcu: goto label_5d69dc;
        case 0x5d69e0u: goto label_5d69e0;
        case 0x5d69e4u: goto label_5d69e4;
        case 0x5d69e8u: goto label_5d69e8;
        case 0x5d69ecu: goto label_5d69ec;
        case 0x5d69f0u: goto label_5d69f0;
        case 0x5d69f4u: goto label_5d69f4;
        case 0x5d69f8u: goto label_5d69f8;
        case 0x5d69fcu: goto label_5d69fc;
        case 0x5d6a00u: goto label_5d6a00;
        case 0x5d6a04u: goto label_5d6a04;
        case 0x5d6a08u: goto label_5d6a08;
        case 0x5d6a0cu: goto label_5d6a0c;
        case 0x5d6a10u: goto label_5d6a10;
        case 0x5d6a14u: goto label_5d6a14;
        case 0x5d6a18u: goto label_5d6a18;
        case 0x5d6a1cu: goto label_5d6a1c;
        case 0x5d6a20u: goto label_5d6a20;
        case 0x5d6a24u: goto label_5d6a24;
        case 0x5d6a28u: goto label_5d6a28;
        case 0x5d6a2cu: goto label_5d6a2c;
        case 0x5d6a30u: goto label_5d6a30;
        case 0x5d6a34u: goto label_5d6a34;
        case 0x5d6a38u: goto label_5d6a38;
        case 0x5d6a3cu: goto label_5d6a3c;
        case 0x5d6a40u: goto label_5d6a40;
        case 0x5d6a44u: goto label_5d6a44;
        case 0x5d6a48u: goto label_5d6a48;
        case 0x5d6a4cu: goto label_5d6a4c;
        case 0x5d6a50u: goto label_5d6a50;
        case 0x5d6a54u: goto label_5d6a54;
        case 0x5d6a58u: goto label_5d6a58;
        case 0x5d6a5cu: goto label_5d6a5c;
        case 0x5d6a60u: goto label_5d6a60;
        case 0x5d6a64u: goto label_5d6a64;
        case 0x5d6a68u: goto label_5d6a68;
        case 0x5d6a6cu: goto label_5d6a6c;
        case 0x5d6a70u: goto label_5d6a70;
        case 0x5d6a74u: goto label_5d6a74;
        case 0x5d6a78u: goto label_5d6a78;
        case 0x5d6a7cu: goto label_5d6a7c;
        case 0x5d6a80u: goto label_5d6a80;
        case 0x5d6a84u: goto label_5d6a84;
        case 0x5d6a88u: goto label_5d6a88;
        case 0x5d6a8cu: goto label_5d6a8c;
        case 0x5d6a90u: goto label_5d6a90;
        case 0x5d6a94u: goto label_5d6a94;
        case 0x5d6a98u: goto label_5d6a98;
        case 0x5d6a9cu: goto label_5d6a9c;
        case 0x5d6aa0u: goto label_5d6aa0;
        case 0x5d6aa4u: goto label_5d6aa4;
        case 0x5d6aa8u: goto label_5d6aa8;
        case 0x5d6aacu: goto label_5d6aac;
        case 0x5d6ab0u: goto label_5d6ab0;
        case 0x5d6ab4u: goto label_5d6ab4;
        case 0x5d6ab8u: goto label_5d6ab8;
        case 0x5d6abcu: goto label_5d6abc;
        case 0x5d6ac0u: goto label_5d6ac0;
        case 0x5d6ac4u: goto label_5d6ac4;
        case 0x5d6ac8u: goto label_5d6ac8;
        case 0x5d6accu: goto label_5d6acc;
        case 0x5d6ad0u: goto label_5d6ad0;
        case 0x5d6ad4u: goto label_5d6ad4;
        case 0x5d6ad8u: goto label_5d6ad8;
        case 0x5d6adcu: goto label_5d6adc;
        case 0x5d6ae0u: goto label_5d6ae0;
        case 0x5d6ae4u: goto label_5d6ae4;
        case 0x5d6ae8u: goto label_5d6ae8;
        case 0x5d6aecu: goto label_5d6aec;
        case 0x5d6af0u: goto label_5d6af0;
        case 0x5d6af4u: goto label_5d6af4;
        case 0x5d6af8u: goto label_5d6af8;
        case 0x5d6afcu: goto label_5d6afc;
        case 0x5d6b00u: goto label_5d6b00;
        case 0x5d6b04u: goto label_5d6b04;
        case 0x5d6b08u: goto label_5d6b08;
        case 0x5d6b0cu: goto label_5d6b0c;
        case 0x5d6b10u: goto label_5d6b10;
        case 0x5d6b14u: goto label_5d6b14;
        case 0x5d6b18u: goto label_5d6b18;
        case 0x5d6b1cu: goto label_5d6b1c;
        case 0x5d6b20u: goto label_5d6b20;
        case 0x5d6b24u: goto label_5d6b24;
        case 0x5d6b28u: goto label_5d6b28;
        case 0x5d6b2cu: goto label_5d6b2c;
        case 0x5d6b30u: goto label_5d6b30;
        case 0x5d6b34u: goto label_5d6b34;
        case 0x5d6b38u: goto label_5d6b38;
        case 0x5d6b3cu: goto label_5d6b3c;
        case 0x5d6b40u: goto label_5d6b40;
        case 0x5d6b44u: goto label_5d6b44;
        case 0x5d6b48u: goto label_5d6b48;
        case 0x5d6b4cu: goto label_5d6b4c;
        case 0x5d6b50u: goto label_5d6b50;
        case 0x5d6b54u: goto label_5d6b54;
        case 0x5d6b58u: goto label_5d6b58;
        case 0x5d6b5cu: goto label_5d6b5c;
        case 0x5d6b60u: goto label_5d6b60;
        case 0x5d6b64u: goto label_5d6b64;
        case 0x5d6b68u: goto label_5d6b68;
        case 0x5d6b6cu: goto label_5d6b6c;
        case 0x5d6b70u: goto label_5d6b70;
        case 0x5d6b74u: goto label_5d6b74;
        case 0x5d6b78u: goto label_5d6b78;
        case 0x5d6b7cu: goto label_5d6b7c;
        case 0x5d6b80u: goto label_5d6b80;
        case 0x5d6b84u: goto label_5d6b84;
        case 0x5d6b88u: goto label_5d6b88;
        case 0x5d6b8cu: goto label_5d6b8c;
        case 0x5d6b90u: goto label_5d6b90;
        case 0x5d6b94u: goto label_5d6b94;
        case 0x5d6b98u: goto label_5d6b98;
        case 0x5d6b9cu: goto label_5d6b9c;
        case 0x5d6ba0u: goto label_5d6ba0;
        case 0x5d6ba4u: goto label_5d6ba4;
        case 0x5d6ba8u: goto label_5d6ba8;
        case 0x5d6bacu: goto label_5d6bac;
        case 0x5d6bb0u: goto label_5d6bb0;
        case 0x5d6bb4u: goto label_5d6bb4;
        case 0x5d6bb8u: goto label_5d6bb8;
        case 0x5d6bbcu: goto label_5d6bbc;
        case 0x5d6bc0u: goto label_5d6bc0;
        case 0x5d6bc4u: goto label_5d6bc4;
        case 0x5d6bc8u: goto label_5d6bc8;
        case 0x5d6bccu: goto label_5d6bcc;
        case 0x5d6bd0u: goto label_5d6bd0;
        case 0x5d6bd4u: goto label_5d6bd4;
        case 0x5d6bd8u: goto label_5d6bd8;
        case 0x5d6bdcu: goto label_5d6bdc;
        case 0x5d6be0u: goto label_5d6be0;
        case 0x5d6be4u: goto label_5d6be4;
        case 0x5d6be8u: goto label_5d6be8;
        case 0x5d6becu: goto label_5d6bec;
        case 0x5d6bf0u: goto label_5d6bf0;
        case 0x5d6bf4u: goto label_5d6bf4;
        case 0x5d6bf8u: goto label_5d6bf8;
        case 0x5d6bfcu: goto label_5d6bfc;
        default: break;
    }

    ctx->pc = 0x5d67a0u;

label_5d67a0:
    // 0x5d67a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5d67a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_5d67a4:
    // 0x5d67a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5d67a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d67a8:
    // 0x5d67a8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5d67a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_5d67ac:
    // 0x5d67ac: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5d67acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_5d67b0:
    // 0x5d67b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5d67b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_5d67b4:
    // 0x5d67b4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5d67b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_5d67b8:
    // 0x5d67b8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5d67b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_5d67bc:
    // 0x5d67bc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5d67bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_5d67c0:
    // 0x5d67c0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5d67c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d67c4:
    // 0x5d67c4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5d67c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_5d67c8:
    // 0x5d67c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d67c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5d67cc:
    // 0x5d67cc: 0xc17574e  jal         func_5D5D38
label_5d67d0:
    if (ctx->pc == 0x5D67D0u) {
        ctx->pc = 0x5D67D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D67CCu;
        // 0x5d67d0: 0x241600ff  addiu       $s6, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D67D4u;
        goto label_5d67d4;
    }
    ctx->pc = 0x5D67CCu;
    SET_GPR_U32(ctx, 31, 0x5D67D4u);
    ctx->pc = 0x5D67D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D67CCu;
    // 0x5d67d0: 0x241600ff  addiu       $s6, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5D67CCu, 0x5D67D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D67D4u;
label_5d67d4:
    // 0x5d67d4: 0xc1a0d20  jal         func_683480
label_5d67d8:
    if (ctx->pc == 0x5D67D8u) {
        ctx->pc = 0x5D67DCu;
        goto label_5d67dc;
    }
    ctx->pc = 0x5D67D4u;
    SET_GPR_U32(ctx, 31, 0x5D67DCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5D67D4u, 0x5D67DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D67DCu;
label_5d67dc:
    // 0x5d67dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d67dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d67e0:
    // 0x5d67e0: 0xc17840e  jal         func_5E1038
label_5d67e4:
    if (ctx->pc == 0x5D67E4u) {
        ctx->pc = 0x5D67E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D67E0u;
        // 0x5d67e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D67E8u;
        goto label_5d67e8;
    }
    ctx->pc = 0x5D67E0u;
    SET_GPR_U32(ctx, 31, 0x5D67E8u);
    ctx->pc = 0x5D67E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D67E0u;
    // 0x5d67e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5D67E0u, 0x5D67E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D67E8u;
label_5d67e8:
    // 0x5d67e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5d67e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d67ec:
    // 0x5d67ec: 0xc17840e  jal         func_5E1038
label_5d67f0:
    if (ctx->pc == 0x5D67F0u) {
        ctx->pc = 0x5D67F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D67ECu;
        // 0x5d67f0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D67F4u;
        goto label_5d67f4;
    }
    ctx->pc = 0x5D67ECu;
    SET_GPR_U32(ctx, 31, 0x5D67F4u);
    ctx->pc = 0x5D67F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D67ECu;
    // 0x5d67f0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5D67ECu, 0x5D67F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D67F4u;
label_5d67f4:
    // 0x5d67f4: 0xc175730  jal         func_5D5CC0
label_5d67f8:
    if (ctx->pc == 0x5D67F8u) {
        ctx->pc = 0x5D67F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D67F4u;
        // 0x5d67f8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D67FCu;
        goto label_5d67fc;
    }
    ctx->pc = 0x5D67F4u;
    SET_GPR_U32(ctx, 31, 0x5D67FCu);
    ctx->pc = 0x5D67F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D67F4u;
    // 0x5d67f8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5D67F4u, 0x5D67FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D67FCu;
label_5d67fc:
    // 0x5d67fc: 0xc194906  jal         func_652418
label_5d6800:
    if (ctx->pc == 0x5D6800u) {
        ctx->pc = 0x5D6800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D67FCu;
        // 0x5d6800: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6804u;
        goto label_5d6804;
    }
    ctx->pc = 0x5D67FCu;
    SET_GPR_U32(ctx, 31, 0x5D6804u);
    ctx->pc = 0x5D6800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D67FCu;
    // 0x5d6800: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x5D67FCu, 0x5D6804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6804u;
label_5d6804:
    // 0x5d6804: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_5d6808:
    if (ctx->pc == 0x5D6808u) {
        ctx->pc = 0x5D6808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6804u;
        // 0x5d6808: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D680Cu;
        goto label_5d680c;
    }
    ctx->pc = 0x5D6804u;
    {
        const bool branch_taken_0x5d6804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6804u;
        // 0x5d6808: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6804) {
            ctx->pc = 0x5D6854u;
            goto label_5d6854;
        }
    }
    ctx->pc = 0x5D680Cu;
label_5d680c:
    // 0x5d680c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5d680cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5d6810:
    // 0x5d6810: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_5d6814:
    if (ctx->pc == 0x5D6814u) {
        ctx->pc = 0x5D6814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6810u;
        // 0x5d6814: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6818u;
        goto label_5d6818;
    }
    ctx->pc = 0x5D6810u;
    {
        const bool branch_taken_0x5d6810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6810u;
        // 0x5d6814: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6810) {
            ctx->pc = 0x5D6844u;
            goto label_5d6844;
        }
    }
    ctx->pc = 0x5D6818u;
label_5d6818:
    // 0x5d6818: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5d6818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5d681c:
    // 0x5d681c: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
label_5d6820:
    if (ctx->pc == 0x5D6820u) {
        ctx->pc = 0x5D6820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D681Cu;
        // 0x5d6820: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6824u;
        goto label_5d6824;
    }
    ctx->pc = 0x5D681Cu;
    {
        const bool branch_taken_0x5d681c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D6820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D681Cu;
        // 0x5d6820: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d681c) {
            ctx->pc = 0x5D6844u;
            goto label_5d6844;
        }
    }
    ctx->pc = 0x5D6824u;
label_5d6824:
    // 0x5d6824: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
label_5d6828:
    if (ctx->pc == 0x5D6828u) {
        ctx->pc = 0x5D6828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6824u;
        // 0x5d6828: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D682Cu;
        goto label_5d682c;
    }
    ctx->pc = 0x5D6824u;
    {
        const bool branch_taken_0x5d6824 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D6828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6824u;
        // 0x5d6828: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6824) {
            ctx->pc = 0x5D6844u;
            goto label_5d6844;
        }
    }
    ctx->pc = 0x5D682Cu;
label_5d682c:
    // 0x5d682c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_5d6830:
    if (ctx->pc == 0x5D6830u) {
        ctx->pc = 0x5D6830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D682Cu;
        // 0x5d6830: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6834u;
        goto label_5d6834;
    }
    ctx->pc = 0x5D682Cu;
    {
        const bool branch_taken_0x5d682c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D6830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D682Cu;
        // 0x5d6830: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d682c) {
            ctx->pc = 0x5D6844u;
            goto label_5d6844;
        }
    }
    ctx->pc = 0x5D6834u;
label_5d6834:
    // 0x5d6834: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_5d6838:
    if (ctx->pc == 0x5D6838u) {
        ctx->pc = 0x5D6838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6834u;
        // 0x5d6838: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D683Cu;
        goto label_5d683c;
    }
    ctx->pc = 0x5D6834u;
    {
        const bool branch_taken_0x5d6834 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D6838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6834u;
        // 0x5d6838: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6834) {
            ctx->pc = 0x5D6844u;
            goto label_5d6844;
        }
    }
    ctx->pc = 0x5D683Cu;
label_5d683c:
    // 0x5d683c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_5d6840:
    if (ctx->pc == 0x5D6840u) {
        ctx->pc = 0x5D6840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D683Cu;
        // 0x5d6840: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6844u;
        goto label_5d6844;
    }
    ctx->pc = 0x5D683Cu;
    {
        const bool branch_taken_0x5d683c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D6840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D683Cu;
        // 0x5d6840: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d683c) {
            ctx->pc = 0x5D684Cu;
            goto label_5d684c;
        }
    }
    ctx->pc = 0x5D6844u;
label_5d6844:
    // 0x5d6844: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d6844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d6848:
    // 0x5d6848: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d6848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d684c:
    // 0x5d684c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_5d6850:
    if (ctx->pc == 0x5D6850u) {
        ctx->pc = 0x5D6850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D684Cu;
        // 0x5d6850: 0x2e420006  sltiu       $v0, $s2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6854u;
        goto label_5d6854;
    }
    ctx->pc = 0x5D684Cu;
    {
        const bool branch_taken_0x5d684c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D6850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D684Cu;
        // 0x5d6850: 0x2e420006  sltiu       $v0, $s2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d684c) {
            ctx->pc = 0x5D6874u;
            goto label_5d6874;
        }
    }
    ctx->pc = 0x5D6854u;
label_5d6854:
    // 0x5d6854: 0xc1a0d80  jal         func_683600
label_5d6858:
    if (ctx->pc == 0x5D6858u) {
        ctx->pc = 0x5D685Cu;
        goto label_5d685c;
    }
    ctx->pc = 0x5D6854u;
    SET_GPR_U32(ctx, 31, 0x5D685Cu);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x5D6854u, 0x5D685Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D685Cu;
label_5d685c:
    // 0x5d685c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x5d685cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5d6860:
    // 0x5d6860: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d6860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5d6864:
    // 0x5d6864: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5d6864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5d6868:
    // 0x5d6868: 0xc17586e  jal         func_5D61B8
label_5d686c:
    if (ctx->pc == 0x5D686Cu) {
        ctx->pc = 0x5D686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6868u;
        // 0x5d686c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6870u;
        goto label_5d6870;
    }
    ctx->pc = 0x5D6868u;
    SET_GPR_U32(ctx, 31, 0x5D6870u);
    ctx->pc = 0x5D686Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6868u;
    // 0x5d686c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D61B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D61B8u, 0x5D6868u, 0x5D6870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6870u;
label_5d6870:
    // 0x5d6870: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x5d6870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_5d6874:
    // 0x5d6874: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
label_5d6878:
    if (ctx->pc == 0x5D6878u) {
        ctx->pc = 0x5D6878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6874u;
        // 0x5d6878: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D687Cu;
        goto label_5d687c;
    }
    ctx->pc = 0x5D6874u;
    {
        const bool branch_taken_0x5d6874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6874u;
        // 0x5d6878: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6874) {
            ctx->pc = 0x5D6ABCu;
            goto label_5d6abc;
        }
    }
    ctx->pc = 0x5D687Cu;
label_5d687c:
    // 0x5d687c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x5d687cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_5d6880:
    // 0x5d6880: 0x2442d040  addiu       $v0, $v0, -0x2FC0
    ctx->pc = 0x5d6880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955072));
label_5d6884:
    // 0x5d6884: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d6884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5d6888:
    // 0x5d6888: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5d6888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5d688c:
    // 0x5d688c: 0x800008  jr          $a0
label_5d6890:
    if (ctx->pc == 0x5D6890u) {
        ctx->pc = 0x5D6894u;
        goto label_5d6894;
    }
    ctx->pc = 0x5D688Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5D6894u: goto label_5d6894;
            case 0x5D68B0u: goto label_5d68b0;
            case 0x5D68BCu: goto label_5d68bc;
            case 0x5D6948u: goto label_5d6948;
            case 0x5D6954u: goto label_5d6954;
            case 0x5D69D4u: goto label_5d69d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D688Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5D6894u;
label_5d6894:
    // 0x5d6894: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5d6894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5d6898:
    // 0x5d6898: 0xc175826  jal         func_5D6098
label_5d689c:
    if (ctx->pc == 0x5D689Cu) {
        ctx->pc = 0x5D689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6898u;
        // 0x5d689c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D68A0u;
        goto label_5d68a0;
    }
    ctx->pc = 0x5D6898u;
    SET_GPR_U32(ctx, 31, 0x5D68A0u);
    ctx->pc = 0x5D689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6898u;
    // 0x5d689c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6098u, 0x5D6898u, 0x5D68A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D68A0u;
label_5d68a0:
    // 0x5d68a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5d68a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5d68a4:
    // 0x5d68a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d68a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d68a8:
    // 0x5d68a8: 0x10000084  b           . + 4 + (0x84 << 2)
label_5d68ac:
    if (ctx->pc == 0x5D68ACu) {
        ctx->pc = 0x5D68ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D68A8u;
        // 0x5d68ac: 0xa38299bc  sb          $v0, -0x6644($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941116), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D68B0u;
        goto label_5d68b0;
    }
    ctx->pc = 0x5D68A8u;
    {
        const bool branch_taken_0x5d68a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D68ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D68A8u;
        // 0x5d68ac: 0xa38299bc  sb          $v0, -0x6644($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941116), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d68a8) {
            ctx->pc = 0x5D6ABCu;
            goto label_5d6abc;
        }
    }
    ctx->pc = 0x5D68B0u;
label_5d68b0:
    // 0x5d68b0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5d68b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5d68b4:
    // 0x5d68b4: 0x10000043  b           . + 4 + (0x43 << 2)
label_5d68b8:
    if (ctx->pc == 0x5D68B8u) {
        ctx->pc = 0x5D68B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D68B4u;
        // 0x5d68b8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D68BCu;
        goto label_5d68bc;
    }
    ctx->pc = 0x5D68B4u;
    {
        const bool branch_taken_0x5d68b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D68B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D68B4u;
        // 0x5d68b8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d68b4) {
            ctx->pc = 0x5D69C4u;
            goto label_5d69c4;
        }
    }
    ctx->pc = 0x5D68BCu;
label_5d68bc:
    // 0x5d68bc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5d68bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5d68c0:
    // 0x5d68c0: 0xc175826  jal         func_5D6098
label_5d68c4:
    if (ctx->pc == 0x5D68C4u) {
        ctx->pc = 0x5D68C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D68C0u;
        // 0x5d68c4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D68C8u;
        goto label_5d68c8;
    }
    ctx->pc = 0x5D68C0u;
    SET_GPR_U32(ctx, 31, 0x5D68C8u);
    ctx->pc = 0x5D68C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D68C0u;
    // 0x5d68c4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6098u, 0x5D68C0u, 0x5D68C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D68C8u;
label_5d68c8:
    // 0x5d68c8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5d68c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5d68cc:
    // 0x5d68cc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5d68ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5d68d0:
    // 0x5d68d0: 0xc157072  jal         func_55C1C8
label_5d68d4:
    if (ctx->pc == 0x5D68D4u) {
        ctx->pc = 0x5D68D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D68D0u;
        // 0x5d68d4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D68D8u;
        goto label_5d68d8;
    }
    ctx->pc = 0x5D68D0u;
    SET_GPR_U32(ctx, 31, 0x5D68D8u);
    ctx->pc = 0x5D68D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D68D0u;
    // 0x5d68d4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5D68D0u, 0x5D68D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D68D8u;
label_5d68d8:
    // 0x5d68d8: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
label_5d68dc:
    if (ctx->pc == 0x5D68DCu) {
        ctx->pc = 0x5D68DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D68D8u;
        // 0x5d68dc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D68E0u;
        goto label_5d68e0;
    }
    ctx->pc = 0x5D68D8u;
    {
        const bool branch_taken_0x5d68d8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D68DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D68D8u;
        // 0x5d68dc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d68d8) {
            ctx->pc = 0x5D68F0u;
            goto label_5d68f0;
        }
    }
    ctx->pc = 0x5D68E0u;
label_5d68e0:
    // 0x5d68e0: 0x3ac20096  xori        $v0, $s6, 0x96
    ctx->pc = 0x5d68e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)150);
label_5d68e4:
    // 0x5d68e4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5d68e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5d68e8:
    // 0x5d68e8: 0x14430075  bne         $v0, $v1, . + 4 + (0x75 << 2)
label_5d68ec:
    if (ctx->pc == 0x5D68ECu) {
        ctx->pc = 0x5D68ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D68E8u;
        // 0x5d68ec: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D68F0u;
        goto label_5d68f0;
    }
    ctx->pc = 0x5D68E8u;
    {
        const bool branch_taken_0x5d68e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D68ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D68E8u;
        // 0x5d68ec: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d68e8) {
            ctx->pc = 0x5D6AC0u;
            goto label_5d6ac0;
        }
    }
    ctx->pc = 0x5D68F0u;
label_5d68f0:
    // 0x5d68f0: 0xc126888  jal         func_49A220
label_5d68f4:
    if (ctx->pc == 0x5D68F4u) {
        ctx->pc = 0x5D68F8u;
        goto label_5d68f8;
    }
    ctx->pc = 0x5D68F0u;
    SET_GPR_U32(ctx, 31, 0x5D68F8u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x5D68F0u, 0x5D68F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D68F8u;
label_5d68f8:
    // 0x5d68f8: 0xc12688a  jal         func_49A228
label_5d68fc:
    if (ctx->pc == 0x5D68FCu) {
        ctx->pc = 0x5D68FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D68F8u;
        // 0x5d68fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6900u;
        goto label_5d6900;
    }
    ctx->pc = 0x5D68F8u;
    SET_GPR_U32(ctx, 31, 0x5D6900u);
    ctx->pc = 0x5D68FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D68F8u;
    // 0x5d68fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x5D68F8u, 0x5D6900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6900u;
label_5d6900:
    // 0x5d6900: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x5d6900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
label_5d6904:
    // 0x5d6904: 0x3c064147  lui         $a2, 0x4147
    ctx->pc = 0x5d6904u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16711 << 16));
label_5d6908:
    // 0x5d6908: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d6908u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5d690c:
    // 0x5d690c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d690cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5d6910:
    // 0x5d6910: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x5d6910u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
label_5d6914:
    // 0x5d6914: 0xc19299c  jal         func_64A670
label_5d6918:
    if (ctx->pc == 0x5D6918u) {
        ctx->pc = 0x5D6918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6914u;
        // 0x5d6918: 0x34c64344  ori         $a2, $a2, 0x4344 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D691Cu;
        goto label_5d691c;
    }
    ctx->pc = 0x5D6914u;
    SET_GPR_U32(ctx, 31, 0x5D691Cu);
    ctx->pc = 0x5D6918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6914u;
    // 0x5d6918: 0x34c64344  ori         $a2, $a2, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A670u, 0x5D6914u, 0x5D691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D691Cu;
label_5d691c:
    // 0x5d691c: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x5d691cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
label_5d6920:
    // 0x5d6920: 0x3c064147  lui         $a2, 0x4147
    ctx->pc = 0x5d6920u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16711 << 16));
label_5d6924:
    // 0x5d6924: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d6924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5d6928:
    // 0x5d6928: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x5d6928u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
label_5d692c:
    // 0x5d692c: 0xc19299c  jal         func_64A670
label_5d6930:
    if (ctx->pc == 0x5D6930u) {
        ctx->pc = 0x5D6930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D692Cu;
        // 0x5d6930: 0x34c64344  ori         $a2, $a2, 0x4344 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6934u;
        goto label_5d6934;
    }
    ctx->pc = 0x5D692Cu;
    SET_GPR_U32(ctx, 31, 0x5D6934u);
    ctx->pc = 0x5D6930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D692Cu;
    // 0x5d6930: 0x34c64344  ori         $a2, $a2, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A670u, 0x5D692Cu, 0x5D6934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6934u;
label_5d6934:
    // 0x5d6934: 0x24040062  addiu       $a0, $zero, 0x62
    ctx->pc = 0x5d6934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
label_5d6938:
    // 0x5d6938: 0xc1c3e10  jal         func_70F840
label_5d693c:
    if (ctx->pc == 0x5D693Cu) {
        ctx->pc = 0x5D693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6938u;
        // 0x5d693c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6940u;
        goto label_5d6940;
    }
    ctx->pc = 0x5D6938u;
    SET_GPR_U32(ctx, 31, 0x5D6940u);
    ctx->pc = 0x5D693Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6938u;
    // 0x5d693c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5D6938u, 0x5D6940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6940u;
label_5d6940:
    // 0x5d6940: 0x1000005f  b           . + 4 + (0x5F << 2)
label_5d6944:
    if (ctx->pc == 0x5D6944u) {
        ctx->pc = 0x5D6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6940u;
        // 0x5d6944: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6948u;
        goto label_5d6948;
    }
    ctx->pc = 0x5D6940u;
    {
        const bool branch_taken_0x5d6940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6940u;
        // 0x5d6944: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6940) {
            ctx->pc = 0x5D6AC0u;
            goto label_5d6ac0;
        }
    }
    ctx->pc = 0x5D6948u;
label_5d6948:
    // 0x5d6948: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5d6948u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5d694c:
    // 0x5d694c: 0x1000001d  b           . + 4 + (0x1D << 2)
label_5d6950:
    if (ctx->pc == 0x5D6950u) {
        ctx->pc = 0x5D6950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D694Cu;
        // 0x5d6950: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6954u;
        goto label_5d6954;
    }
    ctx->pc = 0x5D694Cu;
    {
        const bool branch_taken_0x5d694c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D694Cu;
        // 0x5d6950: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d694c) {
            ctx->pc = 0x5D69C4u;
            goto label_5d69c4;
        }
    }
    ctx->pc = 0x5D6954u;
label_5d6954:
    // 0x5d6954: 0x1693001a  bne         $s4, $s3, . + 4 + (0x1A << 2)
label_5d6958:
    if (ctx->pc == 0x5D6958u) {
        ctx->pc = 0x5D6958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6954u;
        // 0x5d6958: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D695Cu;
        goto label_5d695c;
    }
    ctx->pc = 0x5D6954u;
    {
        const bool branch_taken_0x5d6954 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 19));
        ctx->pc = 0x5D6958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6954u;
        // 0x5d6958: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6954) {
            ctx->pc = 0x5D69C0u;
            goto label_5d69c0;
        }
    }
    ctx->pc = 0x5D695Cu;
label_5d695c:
    // 0x5d695c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d695cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_5d6960:
    // 0x5d6960: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5d6960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959240)));
label_5d6964:
    // 0x5d6964: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_5d6968:
    if (ctx->pc == 0x5D6968u) {
        ctx->pc = 0x5D6968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6964u;
        // 0x5d6968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D696Cu;
        goto label_5d696c;
    }
    ctx->pc = 0x5D6964u;
    {
        const bool branch_taken_0x5d6964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6964u;
        // 0x5d6968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6964) {
            ctx->pc = 0x5D697Cu;
            goto label_5d697c;
        }
    }
    ctx->pc = 0x5D696Cu;
label_5d696c:
    // 0x5d696c: 0xc1040b4  jal         func_4102D0
label_5d6970:
    if (ctx->pc == 0x5D6970u) {
        ctx->pc = 0x5D6974u;
        goto label_5d6974;
    }
    ctx->pc = 0x5D696Cu;
    SET_GPR_U32(ctx, 31, 0x5D6974u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5D696Cu, 0x5D6974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6974u;
label_5d6974:
    // 0x5d6974: 0x10000002  b           . + 4 + (0x2 << 2)
label_5d6978:
    if (ctx->pc == 0x5D6978u) {
        ctx->pc = 0x5D6978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6974u;
        // 0x5d6978: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D697Cu;
        goto label_5d697c;
    }
    ctx->pc = 0x5D6974u;
    {
        const bool branch_taken_0x5d6974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6974u;
        // 0x5d6978: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6974) {
            ctx->pc = 0x5D6980u;
            goto label_5d6980;
        }
    }
    ctx->pc = 0x5D697Cu;
label_5d697c:
    // 0x5d697c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5d697cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5d6980:
    // 0x5d6980: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_5d6984:
    if (ctx->pc == 0x5D6984u) {
        ctx->pc = 0x5D6984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6980u;
        // 0x5d6984: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6988u;
        goto label_5d6988;
    }
    ctx->pc = 0x5D6980u;
    {
        const bool branch_taken_0x5d6980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6980u;
        // 0x5d6984: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6980) {
            ctx->pc = 0x5D69C0u;
            goto label_5d69c0;
        }
    }
    ctx->pc = 0x5D6988u;
label_5d6988:
    // 0x5d6988: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x5d6988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_5d698c:
    // 0x5d698c: 0xc175b00  jal         func_5D6C00
label_5d6990:
    if (ctx->pc == 0x5D6990u) {
        ctx->pc = 0x5D6990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D698Cu;
        // 0x5d6990: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6994u;
        goto label_5d6994;
    }
    ctx->pc = 0x5D698Cu;
    SET_GPR_U32(ctx, 31, 0x5D6994u);
    ctx->pc = 0x5D6990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D698Cu;
    // 0x5d6990: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D698Cu, 0x5D6994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6994u;
label_5d6994:
    // 0x5d6994: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5d6994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5d6998:
    // 0x5d6998: 0xc175826  jal         func_5D6098
label_5d699c:
    if (ctx->pc == 0x5D699Cu) {
        ctx->pc = 0x5D699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6998u;
        // 0x5d699c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D69A0u;
        goto label_5d69a0;
    }
    ctx->pc = 0x5D6998u;
    SET_GPR_U32(ctx, 31, 0x5D69A0u);
    ctx->pc = 0x5D699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6998u;
    // 0x5d699c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6098u, 0x5D6998u, 0x5D69A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D69A0u;
label_5d69a0:
    // 0x5d69a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d69a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d69a4:
    // 0x5d69a4: 0xc155b2a  jal         func_556CA8
label_5d69a8:
    if (ctx->pc == 0x5D69A8u) {
        ctx->pc = 0x5D69A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D69A4u;
        // 0x5d69a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D69ACu;
        goto label_5d69ac;
    }
    ctx->pc = 0x5D69A4u;
    SET_GPR_U32(ctx, 31, 0x5D69ACu);
    ctx->pc = 0x5D69A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D69A4u;
    // 0x5d69a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556CA8u, 0x5D69A4u, 0x5D69ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D69ACu;
label_5d69ac:
    // 0x5d69ac: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d69acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_5d69b0:
    // 0x5d69b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d69b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d69b4:
    // 0x5d69b4: 0x24a5d020  addiu       $a1, $a1, -0x2FE0
    ctx->pc = 0x5d69b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955040));
label_5d69b8:
    // 0x5d69b8: 0xc1ff91c  jal         func_7FE470
label_5d69bc:
    if (ctx->pc == 0x5D69BCu) {
        ctx->pc = 0x5D69BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D69B8u;
        // 0x5d69bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D69C0u;
        goto label_5d69c0;
    }
    ctx->pc = 0x5D69B8u;
    SET_GPR_U32(ctx, 31, 0x5D69C0u);
    ctx->pc = 0x5D69BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D69B8u;
    // 0x5d69bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5D69B8u, 0x5D69C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D69C0u;
label_5d69c0:
    // 0x5d69c0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5d69c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5d69c4:
    // 0x5d69c4: 0xc157072  jal         func_55C1C8
label_5d69c8:
    if (ctx->pc == 0x5D69C8u) {
        ctx->pc = 0x5D69C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D69C4u;
        // 0x5d69c8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D69CCu;
        goto label_5d69cc;
    }
    ctx->pc = 0x5D69C4u;
    SET_GPR_U32(ctx, 31, 0x5D69CCu);
    ctx->pc = 0x5D69C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D69C4u;
    // 0x5d69c8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5D69C4u, 0x5D69CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D69CCu;
label_5d69cc:
    // 0x5d69cc: 0x1000003c  b           . + 4 + (0x3C << 2)
label_5d69d0:
    if (ctx->pc == 0x5D69D0u) {
        ctx->pc = 0x5D69D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D69CCu;
        // 0x5d69d0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D69D4u;
        goto label_5d69d4;
    }
    ctx->pc = 0x5D69CCu;
    {
        const bool branch_taken_0x5d69cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D69D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D69CCu;
        // 0x5d69d0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d69cc) {
            ctx->pc = 0x5D6AC0u;
            goto label_5d6ac0;
        }
    }
    ctx->pc = 0x5D69D4u;
label_5d69d4:
    // 0x5d69d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d69d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d69d8:
    // 0x5d69d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d69d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d69dc:
    // 0x5d69dc: 0xc155b2a  jal         func_556CA8
label_5d69e0:
    if (ctx->pc == 0x5D69E0u) {
        ctx->pc = 0x5D69E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D69DCu;
        // 0x5d69e0: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D69E4u;
        goto label_5d69e4;
    }
    ctx->pc = 0x5D69DCu;
    SET_GPR_U32(ctx, 31, 0x5D69E4u);
    ctx->pc = 0x5D69E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D69DCu;
    // 0x5d69e0: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556CA8u, 0x5D69DCu, 0x5D69E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D69E4u;
label_5d69e4:
    // 0x5d69e4: 0xc194906  jal         func_652418
label_5d69e8:
    if (ctx->pc == 0x5D69E8u) {
        ctx->pc = 0x5D69ECu;
        goto label_5d69ec;
    }
    ctx->pc = 0x5D69E4u;
    SET_GPR_U32(ctx, 31, 0x5D69ECu);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x5D69E4u, 0x5D69ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D69ECu;
label_5d69ec:
    // 0x5d69ec: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_5d69f0:
    if (ctx->pc == 0x5D69F0u) {
        ctx->pc = 0x5D69F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D69ECu;
        // 0x5d69f0: 0x26c2ffce  addiu       $v0, $s6, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967246));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D69F4u;
        goto label_5d69f4;
    }
    ctx->pc = 0x5D69ECu;
    {
        const bool branch_taken_0x5d69ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D69F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D69ECu;
        // 0x5d69f0: 0x26c2ffce  addiu       $v0, $s6, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d69ec) {
            ctx->pc = 0x5D6A44u;
            goto label_5d6a44;
        }
    }
    ctx->pc = 0x5D69F4u;
label_5d69f4:
    // 0x5d69f4: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x5d69f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_5d69f8:
    // 0x5d69f8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5d69f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5d69fc:
    // 0x5d69fc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_5d6a00:
    if (ctx->pc == 0x5D6A00u) {
        ctx->pc = 0x5D6A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D69FCu;
        // 0x5d6a00: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6A04u;
        goto label_5d6a04;
    }
    ctx->pc = 0x5D69FCu;
    {
        const bool branch_taken_0x5d69fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D69FCu;
        // 0x5d6a00: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d69fc) {
            ctx->pc = 0x5D6A30u;
            goto label_5d6a30;
        }
    }
    ctx->pc = 0x5D6A04u;
label_5d6a04:
    // 0x5d6a04: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5d6a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5d6a08:
    // 0x5d6a08: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
label_5d6a0c:
    if (ctx->pc == 0x5D6A0Cu) {
        ctx->pc = 0x5D6A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A08u;
        // 0x5d6a0c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6A10u;
        goto label_5d6a10;
    }
    ctx->pc = 0x5D6A08u;
    {
        const bool branch_taken_0x5d6a08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D6A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A08u;
        // 0x5d6a0c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6a08) {
            ctx->pc = 0x5D6A30u;
            goto label_5d6a30;
        }
    }
    ctx->pc = 0x5D6A10u;
label_5d6a10:
    // 0x5d6a10: 0x52020008  beql        $s0, $v0, . + 4 + (0x8 << 2)
label_5d6a14:
    if (ctx->pc == 0x5D6A14u) {
        ctx->pc = 0x5D6A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A10u;
        // 0x5d6a14: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6A18u;
        goto label_5d6a18;
    }
    ctx->pc = 0x5D6A10u;
    {
        const bool branch_taken_0x5d6a10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5d6a10) {
            ctx->pc = 0x5D6A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D6A10u;
            // 0x5d6a14: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D6A34u;
            goto label_5d6a34;
        }
    }
    ctx->pc = 0x5D6A18u;
label_5d6a18:
    // 0x5d6a18: 0x12120005  beq         $s0, $s2, . + 4 + (0x5 << 2)
label_5d6a1c:
    if (ctx->pc == 0x5D6A1Cu) {
        ctx->pc = 0x5D6A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A18u;
        // 0x5d6a1c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6A20u;
        goto label_5d6a20;
    }
    ctx->pc = 0x5D6A18u;
    {
        const bool branch_taken_0x5d6a18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x5D6A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A18u;
        // 0x5d6a1c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6a18) {
            ctx->pc = 0x5D6A30u;
            goto label_5d6a30;
        }
    }
    ctx->pc = 0x5D6A20u;
label_5d6a20:
    // 0x5d6a20: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_5d6a24:
    if (ctx->pc == 0x5D6A24u) {
        ctx->pc = 0x5D6A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A20u;
        // 0x5d6a24: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6A28u;
        goto label_5d6a28;
    }
    ctx->pc = 0x5D6A20u;
    {
        const bool branch_taken_0x5d6a20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D6A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A20u;
        // 0x5d6a24: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6a20) {
            ctx->pc = 0x5D6A30u;
            goto label_5d6a30;
        }
    }
    ctx->pc = 0x5D6A28u;
label_5d6a28:
    // 0x5d6a28: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_5d6a2c:
    if (ctx->pc == 0x5D6A2Cu) {
        ctx->pc = 0x5D6A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A28u;
        // 0x5d6a2c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6A30u;
        goto label_5d6a30;
    }
    ctx->pc = 0x5D6A28u;
    {
        const bool branch_taken_0x5d6a28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D6A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A28u;
        // 0x5d6a2c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6a28) {
            ctx->pc = 0x5D6A38u;
            goto label_5d6a38;
        }
    }
    ctx->pc = 0x5D6A30u;
label_5d6a30:
    // 0x5d6a30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d6a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d6a34:
    // 0x5d6a34: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5d6a34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d6a38:
    // 0x5d6a38: 0x1471000c  bne         $v1, $s1, . + 4 + (0xC << 2)
label_5d6a3c:
    if (ctx->pc == 0x5D6A3Cu) {
        ctx->pc = 0x5D6A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A38u;
        // 0x5d6a3c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6A40u;
        goto label_5d6a40;
    }
    ctx->pc = 0x5D6A38u;
    {
        const bool branch_taken_0x5d6a38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x5D6A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A38u;
        // 0x5d6a3c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6a38) {
            ctx->pc = 0x5D6A6Cu;
            goto label_5d6a6c;
        }
    }
    ctx->pc = 0x5D6A40u;
label_5d6a40:
    // 0x5d6a40: 0x26c2ffce  addiu       $v0, $s6, -0x32
    ctx->pc = 0x5d6a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967246));
label_5d6a44:
    // 0x5d6a44: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x5d6a44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
label_5d6a48:
    // 0x5d6a48: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_5d6a4c:
    if (ctx->pc == 0x5D6A4Cu) {
        ctx->pc = 0x5D6A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A48u;
        // 0x5d6a4c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6A50u;
        goto label_5d6a50;
    }
    ctx->pc = 0x5D6A48u;
    {
        const bool branch_taken_0x5d6a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d6a48) {
            ctx->pc = 0x5D6A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D6A48u;
            // 0x5d6a4c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D6A94u;
            goto label_5d6a94;
        }
    }
    ctx->pc = 0x5D6A50u;
label_5d6a50:
    // 0x5d6a50: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5d6a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5d6a54:
    // 0x5d6a54: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_5d6a58:
    if (ctx->pc == 0x5D6A58u) {
        ctx->pc = 0x5D6A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A54u;
        // 0x5d6a58: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6A5Cu;
        goto label_5d6a5c;
    }
    ctx->pc = 0x5D6A54u;
    {
        const bool branch_taken_0x5d6a54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D6A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A54u;
        // 0x5d6a58: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6a54) {
            ctx->pc = 0x5D6A64u;
            goto label_5d6a64;
        }
    }
    ctx->pc = 0x5D6A5Cu;
label_5d6a5c:
    // 0x5d6a5c: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
label_5d6a60:
    if (ctx->pc == 0x5D6A60u) {
        ctx->pc = 0x5D6A64u;
        goto label_5d6a64;
    }
    ctx->pc = 0x5D6A5Cu;
    {
        const bool branch_taken_0x5d6a5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d6a5c) {
            ctx->pc = 0x5D6A94u;
            goto label_5d6a94;
        }
    }
    ctx->pc = 0x5D6A64u;
label_5d6a64:
    // 0x5d6a64: 0x1000000b  b           . + 4 + (0xB << 2)
label_5d6a68:
    if (ctx->pc == 0x5D6A68u) {
        ctx->pc = 0x5D6A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A64u;
        // 0x5d6a68: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6A6Cu;
        goto label_5d6a6c;
    }
    ctx->pc = 0x5D6A64u;
    {
        const bool branch_taken_0x5d6a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A64u;
        // 0x5d6a68: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6a64) {
            ctx->pc = 0x5D6A94u;
            goto label_5d6a94;
        }
    }
    ctx->pc = 0x5D6A6Cu;
label_5d6a6c:
    // 0x5d6a6c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
label_5d6a70:
    if (ctx->pc == 0x5D6A70u) {
        ctx->pc = 0x5D6A74u;
        goto label_5d6a74;
    }
    ctx->pc = 0x5D6A6Cu;
    {
        const bool branch_taken_0x5d6a6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d6a6c) {
            ctx->pc = 0x5D6A84u;
            goto label_5d6a84;
        }
    }
    ctx->pc = 0x5D6A74u;
label_5d6a74:
    // 0x5d6a74: 0xc173aec  jal         func_5CEBB0
label_5d6a78:
    if (ctx->pc == 0x5D6A78u) {
        ctx->pc = 0x5D6A7Cu;
        goto label_5d6a7c;
    }
    ctx->pc = 0x5D6A74u;
    SET_GPR_U32(ctx, 31, 0x5D6A7Cu);
    ctx->pc = 0x5CEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CEBB0u, 0x5D6A74u, 0x5D6A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6A7Cu;
label_5d6a7c:
    // 0x5d6a7c: 0x10000005  b           . + 4 + (0x5 << 2)
label_5d6a80:
    if (ctx->pc == 0x5D6A80u) {
        ctx->pc = 0x5D6A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A7Cu;
        // 0x5d6a80: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6A84u;
        goto label_5d6a84;
    }
    ctx->pc = 0x5D6A7Cu;
    {
        const bool branch_taken_0x5d6a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A7Cu;
        // 0x5d6a80: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6a7c) {
            ctx->pc = 0x5D6A94u;
            goto label_5d6a94;
        }
    }
    ctx->pc = 0x5D6A84u;
label_5d6a84:
    // 0x5d6a84: 0xc1a0d20  jal         func_683480
label_5d6a88:
    if (ctx->pc == 0x5D6A88u) {
        ctx->pc = 0x5D6A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6A84u;
        // 0x5d6a88: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6A8Cu;
        goto label_5d6a8c;
    }
    ctx->pc = 0x5D6A84u;
    SET_GPR_U32(ctx, 31, 0x5D6A8Cu);
    ctx->pc = 0x5D6A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6A84u;
    // 0x5d6a88: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5D6A84u, 0x5D6A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6A8Cu;
label_5d6a8c:
    // 0x5d6a8c: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x5d6a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
label_5d6a90:
    // 0x5d6a90: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x5d6a90u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_5d6a94:
    // 0x5d6a94: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
label_5d6a98:
    if (ctx->pc == 0x5D6A98u) {
        ctx->pc = 0x5D6A9Cu;
        goto label_5d6a9c;
    }
    ctx->pc = 0x5D6A94u;
    {
        const bool branch_taken_0x5d6a94 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d6a94) {
            ctx->pc = 0x5D6AB0u;
            goto label_5d6ab0;
        }
    }
    ctx->pc = 0x5D6A9Cu;
label_5d6a9c:
    // 0x5d6a9c: 0x16930004  bne         $s4, $s3, . + 4 + (0x4 << 2)
label_5d6aa0:
    if (ctx->pc == 0x5D6AA0u) {
        ctx->pc = 0x5D6AA4u;
        goto label_5d6aa4;
    }
    ctx->pc = 0x5D6A9Cu;
    {
        const bool branch_taken_0x5d6a9c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 19));
        if (branch_taken_0x5d6a9c) {
            ctx->pc = 0x5D6AB0u;
            goto label_5d6ab0;
        }
    }
    ctx->pc = 0x5D6AA4u;
label_5d6aa4:
    // 0x5d6aa4: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x5d6aa4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5d6aa8:
    // 0x5d6aa8: 0xc175b0a  jal         func_5D6C28
label_5d6aac:
    if (ctx->pc == 0x5D6AACu) {
        ctx->pc = 0x5D6AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6AA8u;
        // 0x5d6aac: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6AB0u;
        goto label_5d6ab0;
    }
    ctx->pc = 0x5D6AA8u;
    SET_GPR_U32(ctx, 31, 0x5D6AB0u);
    ctx->pc = 0x5D6AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6AA8u;
    // 0x5d6aac: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5D6AA8u, 0x5D6AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6AB0u;
label_5d6ab0:
    // 0x5d6ab0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5d6ab0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5d6ab4:
    // 0x5d6ab4: 0xc157072  jal         func_55C1C8
label_5d6ab8:
    if (ctx->pc == 0x5D6AB8u) {
        ctx->pc = 0x5D6AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6AB4u;
        // 0x5d6ab8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6ABCu;
        goto label_5d6abc;
    }
    ctx->pc = 0x5D6AB4u;
    SET_GPR_U32(ctx, 31, 0x5D6ABCu);
    ctx->pc = 0x5D6AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6AB4u;
    // 0x5d6ab8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5D6AB4u, 0x5D6ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6ABCu;
label_5d6abc:
    // 0x5d6abc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5d6abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5d6ac0:
    // 0x5d6ac0: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
label_5d6ac4:
    if (ctx->pc == 0x5D6AC4u) {
        ctx->pc = 0x5D6AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6AC0u;
        // 0x5d6ac4: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6AC8u;
        goto label_5d6ac8;
    }
    ctx->pc = 0x5D6AC0u;
    {
        const bool branch_taken_0x5d6ac0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D6AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6AC0u;
        // 0x5d6ac4: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6ac0) {
            ctx->pc = 0x5D6AE4u;
            goto label_5d6ae4;
        }
    }
    ctx->pc = 0x5D6AC8u;
label_5d6ac8:
    // 0x5d6ac8: 0xc175782  jal         func_5D5E08
label_5d6acc:
    if (ctx->pc == 0x5D6ACCu) {
        ctx->pc = 0x5D6ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6AC8u;
        // 0x5d6acc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6AD0u;
        goto label_5d6ad0;
    }
    ctx->pc = 0x5D6AC8u;
    SET_GPR_U32(ctx, 31, 0x5D6AD0u);
    ctx->pc = 0x5D6ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6AC8u;
    // 0x5d6acc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x5D6AC8u, 0x5D6AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6AD0u;
label_5d6ad0:
    // 0x5d6ad0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5d6ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5d6ad4:
    // 0x5d6ad4: 0xc17576c  jal         func_5D5DB0
label_5d6ad8:
    if (ctx->pc == 0x5D6AD8u) {
        ctx->pc = 0x5D6AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6AD4u;
        // 0x5d6ad8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6ADCu;
        goto label_5d6adc;
    }
    ctx->pc = 0x5D6AD4u;
    SET_GPR_U32(ctx, 31, 0x5D6ADCu);
    ctx->pc = 0x5D6AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6AD4u;
    // 0x5d6ad8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x5D6AD4u, 0x5D6ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6ADCu;
label_5d6adc:
    // 0x5d6adc: 0x1000001d  b           . + 4 + (0x1D << 2)
label_5d6ae0:
    if (ctx->pc == 0x5D6AE0u) {
        ctx->pc = 0x5D6AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6ADCu;
        // 0x5d6ae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6AE4u;
        goto label_5d6ae4;
    }
    ctx->pc = 0x5D6ADCu;
    {
        const bool branch_taken_0x5d6adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6ADCu;
        // 0x5d6ae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6adc) {
            ctx->pc = 0x5D6B54u;
            goto label_5d6b54;
        }
    }
    ctx->pc = 0x5D6AE4u;
label_5d6ae4:
    // 0x5d6ae4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_5d6ae8:
    if (ctx->pc == 0x5D6AE8u) {
        ctx->pc = 0x5D6AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6AE4u;
        // 0x5d6ae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6AECu;
        goto label_5d6aec;
    }
    ctx->pc = 0x5D6AE4u;
    {
        const bool branch_taken_0x5d6ae4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6AE4u;
        // 0x5d6ae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6ae4) {
            ctx->pc = 0x5D6AF8u;
            goto label_5d6af8;
        }
    }
    ctx->pc = 0x5D6AECu;
label_5d6aec:
    // 0x5d6aec: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5d6aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_5d6af0:
    // 0x5d6af0: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5d6af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_5d6af4:
    // 0x5d6af4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5d6af4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5d6af8:
    // 0x5d6af8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_5d6afc:
    if (ctx->pc == 0x5D6AFCu) {
        ctx->pc = 0x5D6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6AF8u;
        // 0x5d6afc: 0x8f821424  lw          $v0, 0x1424($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6B00u;
        goto label_5d6b00;
    }
    ctx->pc = 0x5D6AF8u;
    {
        const bool branch_taken_0x5d6af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6AF8u;
        // 0x5d6afc: 0x8f821424  lw          $v0, 0x1424($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6af8) {
            ctx->pc = 0x5D6B50u;
            goto label_5d6b50;
        }
    }
    ctx->pc = 0x5D6B00u;
label_5d6b00:
    // 0x5d6b00: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5d6b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d6b04:
    // 0x5d6b04: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5d6b04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d6b08:
    // 0x5d6b08: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_5d6b0c:
    if (ctx->pc == 0x5D6B0Cu) {
        ctx->pc = 0x5D6B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B08u;
        // 0x5d6b0c: 0xac450004  sw          $a1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6B10u;
        goto label_5d6b10;
    }
    ctx->pc = 0x5D6B08u;
    {
        const bool branch_taken_0x5d6b08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B08u;
        // 0x5d6b0c: 0xac450004  sw          $a1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6b08) {
            ctx->pc = 0x5D6B1Cu;
            goto label_5d6b1c;
        }
    }
    ctx->pc = 0x5D6B10u;
label_5d6b10:
    // 0x5d6b10: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x5d6b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_5d6b14:
    // 0x5d6b14: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x5d6b14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5d6b18:
    // 0x5d6b18: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x5d6b18u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_5d6b1c:
    // 0x5d6b1c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_5d6b20:
    if (ctx->pc == 0x5D6B20u) {
        ctx->pc = 0x5D6B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B1Cu;
        // 0x5d6b20: 0x8f851424  lw          $a1, 0x1424($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6B24u;
        goto label_5d6b24;
    }
    ctx->pc = 0x5D6B1Cu;
    {
        const bool branch_taken_0x5d6b1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B1Cu;
        // 0x5d6b20: 0x8f851424  lw          $a1, 0x1424($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6b1c) {
            ctx->pc = 0x5D6B3Cu;
            goto label_5d6b3c;
        }
    }
    ctx->pc = 0x5D6B24u;
label_5d6b24:
    // 0x5d6b24: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5d6b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_5d6b28:
    // 0x5d6b28: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x5d6b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963500)));
label_5d6b2c:
    // 0x5d6b2c: 0xc1d100c  jal         func_744030
label_5d6b30:
    if (ctx->pc == 0x5D6B30u) {
        ctx->pc = 0x5D6B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B2Cu;
        // 0x5d6b30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6B34u;
        goto label_5d6b34;
    }
    ctx->pc = 0x5D6B2Cu;
    SET_GPR_U32(ctx, 31, 0x5D6B34u);
    ctx->pc = 0x5D6B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6B2Cu;
    // 0x5d6b30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744030u, 0x5D6B2Cu, 0x5D6B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6B34u;
label_5d6b34:
    // 0x5d6b34: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5d6b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_5d6b38:
    // 0x5d6b38: 0x8ca5eb94  lw          $a1, -0x146C($a1)
    ctx->pc = 0x5d6b38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294962068)));
label_5d6b3c:
    // 0x5d6b3c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5d6b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_5d6b40:
    // 0x5d6b40: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x5d6b40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_5d6b44:
    // 0x5d6b44: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x5d6b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_5d6b48:
    // 0x5d6b48: 0x60f809  jalr        $v1
label_5d6b4c:
    if (ctx->pc == 0x5D6B4Cu) {
        ctx->pc = 0x5D6B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B48u;
        // 0x5d6b4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6B50u;
        goto label_5d6b50;
    }
    ctx->pc = 0x5D6B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5D6B50u);
        ctx->pc = 0x5D6B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B48u;
        // 0x5d6b4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D6B48u, 0x5D6B50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5D6B50u;
label_5d6b50:
    // 0x5d6b50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d6b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d6b54:
    // 0x5d6b54: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
label_5d6b58:
    if (ctx->pc == 0x5D6B58u) {
        ctx->pc = 0x5D6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B54u;
        // 0x5d6b58: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6B5Cu;
        goto label_5d6b5c;
    }
    ctx->pc = 0x5D6B54u;
    {
        const bool branch_taken_0x5d6b54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B54u;
        // 0x5d6b58: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6b54) {
            ctx->pc = 0x5D6B6Cu;
            goto label_5d6b6c;
        }
    }
    ctx->pc = 0x5D6B5Cu;
label_5d6b5c:
    // 0x5d6b5c: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
label_5d6b60:
    if (ctx->pc == 0x5D6B60u) {
        ctx->pc = 0x5D6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B5Cu;
        // 0x5d6b60: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6B64u;
        goto label_5d6b64;
    }
    ctx->pc = 0x5D6B5Cu;
    {
        const bool branch_taken_0x5d6b5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B5Cu;
        // 0x5d6b60: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6b5c) {
            ctx->pc = 0x5D6B6Cu;
            goto label_5d6b6c;
        }
    }
    ctx->pc = 0x5D6B64u;
label_5d6b64:
    // 0x5d6b64: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
label_5d6b68:
    if (ctx->pc == 0x5D6B68u) {
        ctx->pc = 0x5D6B6Cu;
        goto label_5d6b6c;
    }
    ctx->pc = 0x5D6B64u;
    {
        const bool branch_taken_0x5d6b64 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d6b64) {
            ctx->pc = 0x5D6B78u;
            goto label_5d6b78;
        }
    }
    ctx->pc = 0x5D6B6Cu;
label_5d6b6c:
    // 0x5d6b6c: 0xc17843e  jal         func_5E10F8
label_5d6b70:
    if (ctx->pc == 0x5D6B70u) {
        ctx->pc = 0x5D6B74u;
        goto label_5d6b74;
    }
    ctx->pc = 0x5D6B6Cu;
    SET_GPR_U32(ctx, 31, 0x5D6B74u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x5D6B6Cu, 0x5D6B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6B74u;
label_5d6b74:
    // 0x5d6b74: 0xa040001a  sb          $zero, 0x1A($v0)
    ctx->pc = 0x5d6b74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 0));
label_5d6b78:
    // 0x5d6b78: 0xc175710  jal         func_5D5C40
label_5d6b7c:
    if (ctx->pc == 0x5D6B7Cu) {
        ctx->pc = 0x5D6B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B78u;
        // 0x5d6b7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6B80u;
        goto label_5d6b80;
    }
    ctx->pc = 0x5D6B78u;
    SET_GPR_U32(ctx, 31, 0x5D6B80u);
    ctx->pc = 0x5D6B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6B78u;
    // 0x5d6b7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5C40u, 0x5D6B78u, 0x5D6B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6B80u;
label_5d6b80:
    // 0x5d6b80: 0xc175b0a  jal         func_5D6C28
label_5d6b84:
    if (ctx->pc == 0x5D6B84u) {
        ctx->pc = 0x5D6B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B80u;
        // 0x5d6b84: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6B88u;
        goto label_5d6b88;
    }
    ctx->pc = 0x5D6B80u;
    SET_GPR_U32(ctx, 31, 0x5D6B88u);
    ctx->pc = 0x5D6B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6B80u;
    // 0x5d6b84: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5D6B80u, 0x5D6B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6B88u;
label_5d6b88:
    // 0x5d6b88: 0xc175b0a  jal         func_5D6C28
label_5d6b8c:
    if (ctx->pc == 0x5D6B8Cu) {
        ctx->pc = 0x5D6B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B88u;
        // 0x5d6b8c: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6B90u;
        goto label_5d6b90;
    }
    ctx->pc = 0x5D6B88u;
    SET_GPR_U32(ctx, 31, 0x5D6B90u);
    ctx->pc = 0x5D6B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6B88u;
    // 0x5d6b8c: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5D6B88u, 0x5D6B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6B90u;
label_5d6b90:
    // 0x5d6b90: 0xc17577a  jal         func_5D5DE8
label_5d6b94:
    if (ctx->pc == 0x5D6B94u) {
        ctx->pc = 0x5D6B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B90u;
        // 0x5d6b94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6B98u;
        goto label_5d6b98;
    }
    ctx->pc = 0x5D6B90u;
    SET_GPR_U32(ctx, 31, 0x5D6B98u);
    ctx->pc = 0x5D6B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6B90u;
    // 0x5d6b94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D6B90u, 0x5D6B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6B98u;
label_5d6b98:
    // 0x5d6b98: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x5d6b98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
label_5d6b9c:
    // 0x5d6b9c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_5d6ba0:
    if (ctx->pc == 0x5D6BA0u) {
        ctx->pc = 0x5D6BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B9Cu;
        // 0x5d6ba0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6BA4u;
        goto label_5d6ba4;
    }
    ctx->pc = 0x5D6B9Cu;
    {
        const bool branch_taken_0x5d6b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6B9Cu;
        // 0x5d6ba0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6b9c) {
            ctx->pc = 0x5D6BD8u;
            goto label_5d6bd8;
        }
    }
    ctx->pc = 0x5D6BA4u;
label_5d6ba4:
    // 0x5d6ba4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_5d6ba8:
    if (ctx->pc == 0x5D6BA8u) {
        ctx->pc = 0x5D6BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6BA4u;
        // 0x5d6ba8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6BACu;
        goto label_5d6bac;
    }
    ctx->pc = 0x5D6BA4u;
    {
        const bool branch_taken_0x5d6ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6BA4u;
        // 0x5d6ba8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6ba4) {
            ctx->pc = 0x5D6BBCu;
            goto label_5d6bbc;
        }
    }
    ctx->pc = 0x5D6BACu;
label_5d6bac:
    // 0x5d6bac: 0xc1037c6  jal         func_40DF18
label_5d6bb0:
    if (ctx->pc == 0x5D6BB0u) {
        ctx->pc = 0x5D6BB4u;
        goto label_5d6bb4;
    }
    ctx->pc = 0x5D6BACu;
    SET_GPR_U32(ctx, 31, 0x5D6BB4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5D6BACu, 0x5D6BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6BB4u;
label_5d6bb4:
    // 0x5d6bb4: 0x10000002  b           . + 4 + (0x2 << 2)
label_5d6bb8:
    if (ctx->pc == 0x5D6BB8u) {
        ctx->pc = 0x5D6BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6BB4u;
        // 0x5d6bb8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6BBCu;
        goto label_5d6bbc;
    }
    ctx->pc = 0x5D6BB4u;
    {
        const bool branch_taken_0x5d6bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6BB4u;
        // 0x5d6bb8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6bb4) {
            ctx->pc = 0x5D6BC0u;
            goto label_5d6bc0;
        }
    }
    ctx->pc = 0x5D6BBCu;
label_5d6bbc:
    // 0x5d6bbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5d6bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5d6bc0:
    // 0x5d6bc0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_5d6bc4:
    if (ctx->pc == 0x5D6BC4u) {
        ctx->pc = 0x5D6BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6BC0u;
        // 0x5d6bc4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6BC8u;
        goto label_5d6bc8;
    }
    ctx->pc = 0x5D6BC0u;
    {
        const bool branch_taken_0x5d6bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6BC0u;
        // 0x5d6bc4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6bc0) {
            ctx->pc = 0x5D6BDCu;
            goto label_5d6bdc;
        }
    }
    ctx->pc = 0x5D6BC8u;
label_5d6bc8:
    // 0x5d6bc8: 0xc175b00  jal         func_5D6C00
label_5d6bcc:
    if (ctx->pc == 0x5D6BCCu) {
        ctx->pc = 0x5D6BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6BC8u;
        // 0x5d6bcc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6BD0u;
        goto label_5d6bd0;
    }
    ctx->pc = 0x5D6BC8u;
    SET_GPR_U32(ctx, 31, 0x5D6BD0u);
    ctx->pc = 0x5D6BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6BC8u;
    // 0x5d6bcc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D6BC8u, 0x5D6BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6BD0u;
label_5d6bd0:
    // 0x5d6bd0: 0xc175b00  jal         func_5D6C00
label_5d6bd4:
    if (ctx->pc == 0x5D6BD4u) {
        ctx->pc = 0x5D6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6BD0u;
        // 0x5d6bd4: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6BD8u;
        goto label_5d6bd8;
    }
    ctx->pc = 0x5D6BD0u;
    SET_GPR_U32(ctx, 31, 0x5D6BD8u);
    ctx->pc = 0x5D6BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6BD0u;
    // 0x5d6bd4: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D6BD0u, 0x5D6BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6BD8u;
label_5d6bd8:
    // 0x5d6bd8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5d6bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5d6bdc:
    // 0x5d6bdc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5d6bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5d6be0:
    // 0x5d6be0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5d6be0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5d6be4:
    // 0x5d6be4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5d6be4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5d6be8:
    // 0x5d6be8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5d6be8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5d6bec:
    // 0x5d6bec: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5d6becu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5d6bf0:
    // 0x5d6bf0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5d6bf0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5d6bf4:
    // 0x5d6bf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d6bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5d6bf8:
    // 0x5d6bf8: 0x3e00008  jr          $ra
label_5d6bfc:
    if (ctx->pc == 0x5D6BFCu) {
        ctx->pc = 0x5D6BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6BF8u;
        // 0x5d6bfc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5D6C00u;
        goto label_fallthrough_0x5d6bf8;
    }
    ctx->pc = 0x5D6BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D6BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6BF8u;
        // 0x5d6bfc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D6BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5d6bf8:
    ctx->pc = 0x5D6C00u;
}
