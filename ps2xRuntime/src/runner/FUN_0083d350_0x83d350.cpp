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

// Function: FUN_0083d350
// Address: 0x83d350 - 0x83d388
void FUN_0083d350_0x83d350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083d350_0x83d350");
#endif

    ctx->pc = 0x83d350u;

    // 0x83d350: 0x8f835acc  lw          $v1, 0x5ACC($gp)
    ctx->pc = 0x83d350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
    // 0x83d354: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x83D354u;
    {
        const bool branch_taken_0x83d354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D354u;
        // 0x83d358: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d354) {
            ctx->pc = 0x83D37Cu;
            goto label_83d37c;
        }
    }
    ctx->pc = 0x83D35Cu;
    // 0x83d35c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83d35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x83d360: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x83d360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83d364: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x83D364u;
    {
        const bool branch_taken_0x83d364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83d364) {
            ctx->pc = 0x83D368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83D364u;
            // 0x83d368: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83D380u;
            goto label_83d380;
        }
    }
    ctx->pc = 0x83D36Cu;
    // 0x83d36c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x83d36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x83d370: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x83d370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x83d374: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x83D374u;
    {
        const bool branch_taken_0x83d374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x83D378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D374u;
        // 0x83d378: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d374) {
            ctx->pc = 0x83D380u;
            goto label_83d380;
        }
    }
    ctx->pc = 0x83D37Cu;
label_83d37c:
    // 0x83d37c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83d37cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83d380:
    // 0x83d380: 0x3e00008  jr          $ra
    ctx->pc = 0x83D380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D388u;
}
