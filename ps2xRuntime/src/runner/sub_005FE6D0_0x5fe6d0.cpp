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

// Function: sub_005FE6D0
// Address: 0x5fe6d0 - 0x5fe708
void sub_005FE6D0_0x5fe6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FE6D0_0x5fe6d0");
#endif

    ctx->pc = 0x5fe6d0u;

    // 0x5fe6d0: 0x2402006b  addiu       $v0, $zero, 0x6B
    ctx->pc = 0x5fe6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x5fe6d4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5FE6D4u;
    {
        const bool branch_taken_0x5fe6d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FE6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE6D4u;
        // 0x5fe6d8: 0x2c82006b  sltiu       $v0, $a0, 0x6B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)107) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe6d4) {
            ctx->pc = 0x5FE6F4u;
            goto label_5fe6f4;
        }
    }
    ctx->pc = 0x5FE6DCu;
    // 0x5fe6dc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5FE6DCu;
    {
        const bool branch_taken_0x5fe6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FE6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE6DCu;
        // 0x5fe6e0: 0x2c8200c3  sltiu       $v0, $a0, 0xC3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)195) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe6dc) {
            ctx->pc = 0x5FE6FCu;
            goto label_5fe6fc;
        }
    }
    ctx->pc = 0x5FE6E4u;
    // 0x5fe6e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE6E4u;
    {
        const bool branch_taken_0x5fe6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE6E4u;
        // 0x5fe6e8: 0x2c8200be  sltiu       $v0, $a0, 0xBE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)190) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe6e4) {
            ctx->pc = 0x5FE6FCu;
            goto label_5fe6fc;
        }
    }
    ctx->pc = 0x5FE6ECu;
    // 0x5fe6ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FE6ECu;
    {
        const bool branch_taken_0x5fe6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fe6ec) {
            ctx->pc = 0x5FE6FCu;
            goto label_5fe6fc;
        }
    }
    ctx->pc = 0x5FE6F4u;
label_5fe6f4:
    // 0x5fe6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5FE6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FE6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE6F4u;
        // 0x5fe6f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FE6FCu;
label_5fe6fc:
    // 0x5fe6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5FE6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FE700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE6FCu;
        // 0x5fe700: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FE704u;
    // 0x5fe704: 0x0  nop
    ctx->pc = 0x5fe704u;
    // NOP
}
