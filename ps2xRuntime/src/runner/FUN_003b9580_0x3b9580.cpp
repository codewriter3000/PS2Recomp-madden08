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

// Function: FUN_003b9580
// Address: 0x3b9580 - 0x3b95cc
void FUN_003b9580_0x3b9580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9580_0x3b9580");
#endif

    switch (ctx->pc) {
        case 0x3b9598u: goto label_3b9598;
        case 0x3b95a8u: goto label_3b95a8;
        case 0x3b95b0u: goto label_3b95b0;
        case 0x3b95c0u: goto label_3b95c0;
        default: break;
    }

    ctx->pc = 0x3b9580u;

    // 0x3b9580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9584: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9588: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B9588u;
    {
        const bool branch_taken_0x3b9588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9588u;
        // 0x3b958c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9588) {
            ctx->pc = 0x3B95B8u;
            goto label_3b95b8;
        }
    }
    ctx->pc = 0x3B9590u;
    // 0x3b9590: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9590u;
    SET_GPR_U32(ctx, 31, 0x3B9598u);
    ctx->pc = 0x3B9594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9590u;
    // 0x3b9594: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9590u, 0x3B9598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9598u;
label_3b9598:
    // 0x3b9598: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b9598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b959c: 0x8f824840  lw          $v0, 0x4840($gp)
    ctx->pc = 0x3b959cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b95a0: 0xc0eef44  jal         func_3BBD10
    ctx->pc = 0x3B95A0u;
    SET_GPR_U32(ctx, 31, 0x3B95A8u);
    ctx->pc = 0x3B95A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B95A0u;
    // 0x3b95a4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BBD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BBD10u, 0x3B95A0u, 0x3B95A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B95A8u;
label_3b95a8:
    // 0x3b95a8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B95A8u;
    SET_GPR_U32(ctx, 31, 0x3B95B0u);
    ctx->pc = 0x3B95ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B95A8u;
    // 0x3b95ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B95A8u, 0x3B95B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B95B0u;
label_3b95b0:
    // 0x3b95b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B95B0u;
    {
        const bool branch_taken_0x3b95b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B95B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B95B0u;
        // 0x3b95b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b95b0) {
            ctx->pc = 0x3B95C4u;
            goto label_3b95c4;
        }
    }
    ctx->pc = 0x3B95B8u;
label_3b95b8:
    // 0x3b95b8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B95B8u;
    SET_GPR_U32(ctx, 31, 0x3B95C0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B95B8u, 0x3B95C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B95C0u;
label_3b95c0:
    // 0x3b95c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b95c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b95c4:
    // 0x3b95c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B95C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B95C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B95C4u;
        // 0x3b95c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B95C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B95CCu;
}
