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

// Function: sub_00479A20
// Address: 0x479a20 - 0x479a40
void sub_00479A20_0x479a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479A20_0x479a20");
#endif

    ctx->pc = 0x479a20u;

    // 0x479a20: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x479A20u;
    {
        const bool branch_taken_0x479a20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x479A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479A20u;
        // 0x479a24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479a20) {
            ctx->pc = 0x479A34u;
            goto label_479a34;
        }
    }
    ctx->pc = 0x479A28u;
    // 0x479a28: 0x8c821c44  lw          $v0, 0x1C44($a0)
    ctx->pc = 0x479a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7236)));
    // 0x479a2c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x479a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x479a30: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x479a30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_479a34:
    // 0x479a34: 0x3e00008  jr          $ra
    ctx->pc = 0x479A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479A3Cu;
    // 0x479a3c: 0x0  nop
    ctx->pc = 0x479a3cu;
    // NOP
}
