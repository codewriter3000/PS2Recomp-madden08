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

// Function: FUN_007de158
// Address: 0x7de158 - 0x7de190
void FUN_007de158_0x7de158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007de158_0x7de158");
#endif

    ctx->pc = 0x7de158u;

    // 0x7de158: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DE158u;
    {
        const bool branch_taken_0x7de158 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7de158) {
            ctx->pc = 0x7DE15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE158u;
            // 0x7de15c: 0x8c870000  lw          $a3, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE168u;
            goto label_7de168;
        }
    }
    ctx->pc = 0x7DE160u;
    // 0x7de160: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE160u;
        // 0x7de164: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE168u;
label_7de168:
    // 0x7de168: 0x3c024d52  lui         $v0, 0x4D52
    ctx->pc = 0x7de168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19794 << 16));
    // 0x7de16c: 0x34425453  ori         $v0, $v0, 0x5453
    ctx->pc = 0x7de16cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21587);
    // 0x7de170: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x7de170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7de174: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DE174u;
    {
        const bool branch_taken_0x7de174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DE178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE174u;
        // 0x7de178: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de174) {
            ctx->pc = 0x7DE188u;
            goto label_7de188;
        }
    }
    ctx->pc = 0x7DE17Cu;
    // 0x7de17c: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x7de17cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x7de180: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE180u;
        // 0x7de184: 0xaca70000  sw          $a3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE188u;
label_7de188:
    // 0x7de188: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE188u;
        // 0x7de18c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE190u;
}
