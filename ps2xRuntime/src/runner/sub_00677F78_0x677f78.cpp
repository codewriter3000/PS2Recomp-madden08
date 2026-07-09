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

// Function: sub_00677F78
// Address: 0x677f78 - 0x677f90
void sub_00677F78_0x677f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00677F78_0x677f78");
#endif

    ctx->pc = 0x677f78u;

    // 0x677f78: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x677F78u;
    {
        const bool branch_taken_0x677f78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x677F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677F78u;
        // 0x677f7c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677f78) {
            ctx->pc = 0x677F84u;
            goto label_677f84;
        }
    }
    ctx->pc = 0x677F80u;
    // 0x677f80: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x677f80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_677f84:
    // 0x677f84: 0x3e00008  jr          $ra
    ctx->pc = 0x677F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x677F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677F84u;
        // 0x677f88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677F8Cu;
    // 0x677f8c: 0x0  nop
    ctx->pc = 0x677f8cu;
    // NOP
}
