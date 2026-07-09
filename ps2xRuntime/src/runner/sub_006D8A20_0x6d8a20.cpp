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

// Function: sub_006D8A20
// Address: 0x6d8a20 - 0x6d8aa8
void sub_006D8A20_0x6d8a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D8A20_0x6d8a20");
#endif

    switch (ctx->pc) {
        case 0x6d8a50u: goto label_6d8a50;
        case 0x6d8a58u: goto label_6d8a58;
        case 0x6d8a64u: goto label_6d8a64;
        case 0x6d8a6cu: goto label_6d8a6c;
        case 0x6d8a88u: goto label_6d8a88;
        default: break;
    }

    ctx->pc = 0x6d8a20u;

    // 0x6d8a20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d8a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d8a24: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d8a24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d8a28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d8a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d8a2c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6d8a2cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d8a30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6d8a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6d8a34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d8a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8a38: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6d8a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6d8a3c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6d8a3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8a40: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d8a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d8a44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d8a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d8a48: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D8A48u;
    SET_GPR_U32(ctx, 31, 0x6D8A50u);
    ctx->pc = 0x6D8A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8A48u;
    // 0x6d8a4c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D8A48u, 0x6D8A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8A50u;
label_6d8a50:
    // 0x6d8a50: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D8A50u;
    SET_GPR_U32(ctx, 31, 0x6D8A58u);
    ctx->pc = 0x6D8A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8A50u;
    // 0x6d8a54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D8A50u, 0x6D8A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8A58u;
label_6d8a58:
    // 0x6d8a58: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d8a58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d8a5c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D8A5Cu;
    SET_GPR_U32(ctx, 31, 0x6D8A64u);
    ctx->pc = 0x6D8A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8A5Cu;
    // 0x6d8a60: 0x2610b1d0  addiu       $s0, $s0, -0x4E30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D8A5Cu, 0x6D8A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8A64u;
label_6d8a64:
    // 0x6d8a64: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D8A64u;
    SET_GPR_U32(ctx, 31, 0x6D8A6Cu);
    ctx->pc = 0x6D8A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8A64u;
    // 0x6d8a68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D8A64u, 0x6D8A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8A6Cu;
label_6d8a6c:
    // 0x6d8a6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d8a6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8a70: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d8a70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8a74: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6d8a74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8a78: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x6d8a78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8a7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d8a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8a80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D8A80u;
    SET_GPR_U32(ctx, 31, 0x6D8A88u);
    ctx->pc = 0x6D8A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8A80u;
    // 0x6d8a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D8A80u, 0x6D8A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8A88u;
label_6d8a88:
    // 0x6d8a88: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d8a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d8a8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d8a8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d8a90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6d8a90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d8a94: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6d8a94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d8a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d8a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d8a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8A9Cu;
        // 0x6d8aa0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8AA4u;
    // 0x6d8aa4: 0x0  nop
    ctx->pc = 0x6d8aa4u;
    // NOP
}
