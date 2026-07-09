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

// Function: FUN_003a3360
// Address: 0x3a3360 - 0x3a33cc
void FUN_003a3360_0x3a3360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3360_0x3a3360");
#endif

    switch (ctx->pc) {
        case 0x3a3384u: goto label_3a3384;
        case 0x3a3390u: goto label_3a3390;
        case 0x3a33a0u: goto label_3a33a0;
        case 0x3a33a8u: goto label_3a33a8;
        case 0x3a33b8u: goto label_3a33b8;
        default: break;
    }

    ctx->pc = 0x3a3360u;

    // 0x3a3360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a3360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a3364: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3368: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a3368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a336c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a336cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a3370: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3A3370u;
    {
        const bool branch_taken_0x3a3370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3370u;
        // 0x3a3374: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3370) {
            ctx->pc = 0x3A33B0u;
            goto label_3a33b0;
        }
    }
    ctx->pc = 0x3A3378u;
    // 0x3a3378: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a3378u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a337c: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A337Cu;
    SET_GPR_U32(ctx, 31, 0x3A3384u);
    ctx->pc = 0x3A3380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A337Cu;
    // 0x3a3380: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A337Cu, 0x3A3384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3384u;
label_3a3384:
    // 0x3a3384: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a3384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3388: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A3388u;
    SET_GPR_U32(ctx, 31, 0x3A3390u);
    ctx->pc = 0x3A338Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3388u;
    // 0x3a338c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A3388u, 0x3A3390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3390u;
label_3a3390:
    // 0x3a3390: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3a3390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3a3394: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a3394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3398: 0xc0e4976  jal         func_3925D8
    ctx->pc = 0x3A3398u;
    SET_GPR_U32(ctx, 31, 0x3A33A0u);
    ctx->pc = 0x3A339Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3398u;
    // 0x3a339c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3925D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3925D8u, 0x3A3398u, 0x3A33A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A33A0u;
label_3a33a0:
    // 0x3a33a0: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A33A0u;
    SET_GPR_U32(ctx, 31, 0x3A33A8u);
    ctx->pc = 0x3A33A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A33A0u;
    // 0x3a33a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A33A0u, 0x3A33A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A33A8u;
label_3a33a8:
    // 0x3a33a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A33A8u;
    {
        const bool branch_taken_0x3a33a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A33ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A33A8u;
        // 0x3a33ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a33a8) {
            ctx->pc = 0x3A33BCu;
            goto label_3a33bc;
        }
    }
    ctx->pc = 0x3A33B0u;
label_3a33b0:
    // 0x3a33b0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A33B0u;
    SET_GPR_U32(ctx, 31, 0x3A33B8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A33B0u, 0x3A33B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A33B8u;
label_3a33b8:
    // 0x3a33b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a33b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a33bc:
    // 0x3a33bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a33bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a33c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a33c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a33c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A33C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A33C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A33C4u;
        // 0x3a33c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A33C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A33CCu;
}
