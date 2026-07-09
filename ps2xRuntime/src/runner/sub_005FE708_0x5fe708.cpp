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

// Function: sub_005FE708
// Address: 0x5fe708 - 0x5fe740
void sub_005FE708_0x5fe708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FE708_0x5fe708");
#endif

    ctx->pc = 0x5fe708u;

    // 0x5fe708: 0x2c8200c3  sltiu       $v0, $a0, 0xC3
    ctx->pc = 0x5fe708u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)195) ? 1 : 0);
    // 0x5fe70c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5FE70Cu;
    {
        const bool branch_taken_0x5fe70c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FE710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE70Cu;
        // 0x5fe710: 0x2c8200cf  sltiu       $v0, $a0, 0xCF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)207) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe70c) {
            ctx->pc = 0x5FE734u;
            goto label_5fe734;
        }
    }
    ctx->pc = 0x5FE714u;
    // 0x5fe714: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE714u;
    {
        const bool branch_taken_0x5fe714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FE718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE714u;
        // 0x5fe718: 0x2c8200d4  sltiu       $v0, $a0, 0xD4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)212) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe714) {
            ctx->pc = 0x5FE72Cu;
            goto label_5fe72c;
        }
    }
    ctx->pc = 0x5FE71Cu;
    // 0x5fe71c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE71Cu;
    {
        const bool branch_taken_0x5fe71c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE71Cu;
        // 0x5fe720: 0x2c8200d2  sltiu       $v0, $a0, 0xD2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)210) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe71c) {
            ctx->pc = 0x5FE734u;
            goto label_5fe734;
        }
    }
    ctx->pc = 0x5FE724u;
    // 0x5fe724: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FE724u;
    {
        const bool branch_taken_0x5fe724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fe724) {
            ctx->pc = 0x5FE734u;
            goto label_5fe734;
        }
    }
    ctx->pc = 0x5FE72Cu;
label_5fe72c:
    // 0x5fe72c: 0x3e00008  jr          $ra
    ctx->pc = 0x5FE72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FE730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE72Cu;
        // 0x5fe730: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FE734u;
label_5fe734:
    // 0x5fe734: 0x3e00008  jr          $ra
    ctx->pc = 0x5FE734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FE738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE734u;
        // 0x5fe738: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FE73Cu;
    // 0x5fe73c: 0x0  nop
    ctx->pc = 0x5fe73cu;
    // NOP
}
