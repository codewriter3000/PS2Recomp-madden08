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

// Function: sub_00796320
// Address: 0x796320 - 0x796330
void sub_00796320_0x796320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00796320_0x796320");
#endif

    ctx->pc = 0x796320u;

    // 0x796320: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x796320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x796324: 0x3e00008  jr          $ra
    ctx->pc = 0x796324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x796328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796324u;
        // 0x796328: 0xac440864  sw          $a0, 0x864($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 2148), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x796324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79632Cu;
    // 0x79632c: 0x0  nop
    ctx->pc = 0x79632cu;
    // NOP
}
