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

// Function: sub_00537F58
// Address: 0x537f58 - 0x537fd0
void sub_00537F58_0x537f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00537F58_0x537f58");
#endif

    switch (ctx->pc) {
        case 0x537f84u: goto label_537f84;
        case 0x537f94u: goto label_537f94;
        case 0x537f9cu: goto label_537f9c;
        case 0x537fa8u: goto label_537fa8;
        case 0x537fb0u: goto label_537fb0;
        default: break;
    }

    ctx->pc = 0x537f58u;

    // 0x537f58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x537f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x537f5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x537f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x537f60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x537f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x537f64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x537f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537f68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x537f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x537f6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x537f6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x537f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x537f74: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x537f74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537f78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x537f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x537f7c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x537F7Cu;
    SET_GPR_U32(ctx, 31, 0x537F84u);
    ctx->pc = 0x537F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537F7Cu;
    // 0x537f80: 0x8c910004  lw          $s1, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x537F7Cu, 0x537F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537F84u;
label_537f84:
    // 0x537f84: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x537f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x537f88: 0x108180  sll         $s0, $s0, 6
    ctx->pc = 0x537f88u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x537f8c: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x537F8Cu;
    SET_GPR_U32(ctx, 31, 0x537F94u);
    ctx->pc = 0x537F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537F8Cu;
    // 0x537f90: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x537F8Cu, 0x537F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537F94u;
label_537f94:
    // 0x537f94: 0xc1f12d4  jal         func_7C4B50
    ctx->pc = 0x537F94u;
    SET_GPR_U32(ctx, 31, 0x537F9Cu);
    ctx->pc = 0x537F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537F94u;
    // 0x537f98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B50u, 0x537F94u, 0x537F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537F9Cu;
label_537f9c:
    // 0x537f9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x537f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537fa0: 0xc1f135a  jal         func_7C4D68
    ctx->pc = 0x537FA0u;
    SET_GPR_U32(ctx, 31, 0x537FA8u);
    ctx->pc = 0x537FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537FA0u;
    // 0x537fa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4D68u, 0x537FA0u, 0x537FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537FA8u;
label_537fa8:
    // 0x537fa8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x537FA8u;
    SET_GPR_U32(ctx, 31, 0x537FB0u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x537FA8u, 0x537FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537FB0u;
label_537fb0:
    // 0x537fb0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x537fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x537fb4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x537fb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x537fb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x537fb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x537fbc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x537fbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x537fc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x537fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x537fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x537FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x537FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537FC4u;
        // 0x537fc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x537FCCu;
    // 0x537fcc: 0x0  nop
    ctx->pc = 0x537fccu;
    // NOP
}
