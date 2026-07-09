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

// Function: FUN_0042f610
// Address: 0x42f610 - 0x42f630
void FUN_0042f610_0x42f610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042f610_0x42f610");
#endif

    ctx->pc = 0x42f610u;

    // 0x42f610: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42f610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42f614: 0x24443d70  addiu       $a0, $v0, 0x3D70
    ctx->pc = 0x42f614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 15728));
    // 0x42f618: 0x90830064  lbu         $v1, 0x64($a0)
    ctx->pc = 0x42f618u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943DD4u));
    // 0x42f61c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x42F61Cu;
    {
        const bool branch_taken_0x42f61c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x42F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F61Cu;
        // 0x42f620: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f61c) {
            ctx->pc = 0x42F628u;
            goto label_42f628;
        }
    }
    ctx->pc = 0x42F624u;
    // 0x42f624: 0xa0820064  sb          $v0, 0x64($a0)
    ctx->pc = 0x42f624u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 100), (uint8_t)GPR_U32(ctx, 2));
label_42f628:
    // 0x42f628: 0x3e00008  jr          $ra
    ctx->pc = 0x42F628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F630u;
}
