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

// Function: FUN_003b1640
// Address: 0x3b1640 - 0x3b167c
void FUN_003b1640_0x3b1640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1640_0x3b1640");
#endif

    switch (ctx->pc) {
        case 0x3b1658u: goto label_3b1658;
        case 0x3b1660u: goto label_3b1660;
        case 0x3b1670u: goto label_3b1670;
        default: break;
    }

    ctx->pc = 0x3b1640u;

    // 0x3b1640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1644: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1648: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1648u;
    {
        const bool branch_taken_0x3b1648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1648u;
        // 0x3b164c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1648) {
            ctx->pc = 0x3B1668u;
            goto label_3b1668;
        }
    }
    ctx->pc = 0x3B1650u;
    // 0x3b1650: 0xc0ec49e  jal         func_3B1278
    ctx->pc = 0x3B1650u;
    SET_GPR_U32(ctx, 31, 0x3B1658u);
    ctx->pc = 0x3B1654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1650u;
    // 0x3b1654: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1278u, 0x3B1650u, 0x3B1658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1658u;
label_3b1658:
    // 0x3b1658: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B1658u;
    SET_GPR_U32(ctx, 31, 0x3B1660u);
    ctx->pc = 0x3B165Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1658u;
    // 0x3b165c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B1658u, 0x3B1660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1660u;
label_3b1660:
    // 0x3b1660: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1660u;
    {
        const bool branch_taken_0x3b1660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1660u;
        // 0x3b1664: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1660) {
            ctx->pc = 0x3B1674u;
            goto label_3b1674;
        }
    }
    ctx->pc = 0x3B1668u;
label_3b1668:
    // 0x3b1668: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1668u;
    SET_GPR_U32(ctx, 31, 0x3B1670u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1668u, 0x3B1670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1670u;
label_3b1670:
    // 0x3b1670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1674:
    // 0x3b1674: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1674u;
        // 0x3b1678: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B167Cu;
}
