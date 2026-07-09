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

// Function: FUN_003b1580
// Address: 0x3b1580 - 0x3b15bc
void FUN_003b1580_0x3b1580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1580_0x3b1580");
#endif

    switch (ctx->pc) {
        case 0x3b1598u: goto label_3b1598;
        case 0x3b15a0u: goto label_3b15a0;
        case 0x3b15b0u: goto label_3b15b0;
        default: break;
    }

    ctx->pc = 0x3b1580u;

    // 0x3b1580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1584: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1588: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1588u;
    {
        const bool branch_taken_0x3b1588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1588u;
        // 0x3b158c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1588) {
            ctx->pc = 0x3B15A8u;
            goto label_3b15a8;
        }
    }
    ctx->pc = 0x3B1590u;
    // 0x3b1590: 0xc0ec4c6  jal         func_3B1318
    ctx->pc = 0x3B1590u;
    SET_GPR_U32(ctx, 31, 0x3B1598u);
    ctx->pc = 0x3B1594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1590u;
    // 0x3b1594: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1318u, 0x3B1590u, 0x3B1598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1598u;
label_3b1598:
    // 0x3b1598: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1598u;
    SET_GPR_U32(ctx, 31, 0x3B15A0u);
    ctx->pc = 0x3B159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1598u;
    // 0x3b159c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1598u, 0x3B15A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B15A0u;
label_3b15a0:
    // 0x3b15a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B15A0u;
    {
        const bool branch_taken_0x3b15a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B15A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B15A0u;
        // 0x3b15a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b15a0) {
            ctx->pc = 0x3B15B4u;
            goto label_3b15b4;
        }
    }
    ctx->pc = 0x3B15A8u;
label_3b15a8:
    // 0x3b15a8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B15A8u;
    SET_GPR_U32(ctx, 31, 0x3B15B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B15A8u, 0x3B15B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B15B0u;
label_3b15b0:
    // 0x3b15b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b15b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b15b4:
    // 0x3b15b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B15B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B15B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B15B4u;
        // 0x3b15b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B15B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B15BCu;
}
