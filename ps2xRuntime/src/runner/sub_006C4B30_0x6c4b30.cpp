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

// Function: sub_006C4B30
// Address: 0x6c4b30 - 0x6c4be8
void sub_006C4B30_0x6c4b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C4B30_0x6c4b30");
#endif

    switch (ctx->pc) {
        case 0x6c4b74u: goto label_6c4b74;
        case 0x6c4b88u: goto label_6c4b88;
        case 0x6c4ba8u: goto label_6c4ba8;
        case 0x6c4bc4u: goto label_6c4bc4;
        default: break;
    }

    ctx->pc = 0x6c4b30u;

    // 0x6c4b30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6c4b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6c4b34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6c4b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6c4b38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6c4b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6c4b3c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6c4b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4b40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6c4b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6c4b44: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6c4b44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4b48: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6c4b48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4b4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6c4b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6c4b50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c4b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c4b54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c4b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4b58: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x6c4b58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x6c4b5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c4b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4b60: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c4b60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c4b64: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c4b64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c4b68: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c4b68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c4b6c: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x6C4B6Cu;
    SET_GPR_U32(ctx, 31, 0x6C4B74u);
    ctx->pc = 0x6C4B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4B6Cu;
    // 0x6c4b70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x6C4B6Cu, 0x6C4B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4B74u;
label_6c4b74:
    // 0x6c4b74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c4b74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4b78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c4b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4b7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c4b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c4b80: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x6C4B80u;
    SET_GPR_U32(ctx, 31, 0x6C4B88u);
    ctx->pc = 0x6C4B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4B80u;
    // 0x6c4b84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x6C4B80u, 0x6C4B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4B88u;
label_6c4b88:
    // 0x6c4b88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c4b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4b8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4b90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c4b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4b94: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c4b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4b98: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4b98u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4b9c: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x6c4b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x6c4ba0: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4BA0u;
    SET_GPR_U32(ctx, 31, 0x6C4BA8u);
    ctx->pc = 0x6C4BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4BA0u;
    // 0x6c4ba4: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4BA0u, 0x6C4BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4BA8u;
label_6c4ba8:
    // 0x6c4ba8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c4ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4bac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c4bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4bb0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6c4bb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4bb4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4bb4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4bb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6c4bb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4bbc: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4BBCu;
    SET_GPR_U32(ctx, 31, 0x6C4BC4u);
    ctx->pc = 0x6C4BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4BBCu;
    // 0x6c4bc0: 0x2408003f  addiu       $t0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4BBCu, 0x6C4BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4BC4u;
label_6c4bc4:
    // 0x6c4bc4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6c4bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c4bc8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6c4bc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c4bcc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6c4bccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c4bd0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6c4bd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c4bd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c4bd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c4bd8: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x6c4bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6c4bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x6C4BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C4BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4BDCu;
        // 0x6c4be0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C4BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C4BE4u;
    // 0x6c4be4: 0x0  nop
    ctx->pc = 0x6c4be4u;
    // NOP
}
