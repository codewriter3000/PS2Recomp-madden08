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

// Function: sub_0058ABF0
// Address: 0x58abf0 - 0x58ac08
void sub_0058ABF0_0x58abf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058ABF0_0x58abf0");
#endif

    ctx->pc = 0x58abf0u;

    // 0x58abf0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x58abf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x58abf4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x58abf4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x58abf8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x58abf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x58abfc: 0x3e00008  jr          $ra
    ctx->pc = 0x58ABFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58ABFCu;
        // 0x58ac00: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58ABFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58AC04u;
    // 0x58ac04: 0x0  nop
    ctx->pc = 0x58ac04u;
    // NOP
}
