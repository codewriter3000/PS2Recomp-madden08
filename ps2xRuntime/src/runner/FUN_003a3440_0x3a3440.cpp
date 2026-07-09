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

// Function: FUN_003a3440
// Address: 0x3a3440 - 0x3a3484
void FUN_003a3440_0x3a3440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3440_0x3a3440");
#endif

    switch (ctx->pc) {
        case 0x3a3460u: goto label_3a3460;
        case 0x3a3468u: goto label_3a3468;
        case 0x3a3478u: goto label_3a3478;
        default: break;
    }

    ctx->pc = 0x3a3440u;

    // 0x3a3440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a3444: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3448: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3A3448u;
    {
        const bool branch_taken_0x3a3448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3448u;
        // 0x3a344c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3448) {
            ctx->pc = 0x3A3470u;
            goto label_3a3470;
        }
    }
    ctx->pc = 0x3A3450u;
    // 0x3a3450: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x3a3450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a3454: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3a3454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3a3458: 0xc0e498e  jal         func_392638
    ctx->pc = 0x3A3458u;
    SET_GPR_U32(ctx, 31, 0x3A3460u);
    ctx->pc = 0x3A345Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3458u;
    // 0x3a345c: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392638u, 0x3A3458u, 0x3A3460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3460u;
label_3a3460:
    // 0x3a3460: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A3460u;
    SET_GPR_U32(ctx, 31, 0x3A3468u);
    ctx->pc = 0x3A3464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3460u;
    // 0x3a3464: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A3460u, 0x3A3468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3468u;
label_3a3468:
    // 0x3a3468: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A3468u;
    {
        const bool branch_taken_0x3a3468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3468u;
        // 0x3a346c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3468) {
            ctx->pc = 0x3A347Cu;
            goto label_3a347c;
        }
    }
    ctx->pc = 0x3A3470u;
label_3a3470:
    // 0x3a3470: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3470u;
    SET_GPR_U32(ctx, 31, 0x3A3478u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3470u, 0x3A3478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3478u;
label_3a3478:
    // 0x3a3478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a347c:
    // 0x3a347c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A347Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A347Cu;
        // 0x3a3480: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A347Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3484u;
}
