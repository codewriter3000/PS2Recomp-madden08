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

// Function: sub_0063A878
// Address: 0x63a878 - 0x63a890
void sub_0063A878_0x63a878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063A878_0x63a878");
#endif

    ctx->pc = 0x63a878u;

    // 0x63a878: 0x93829fe3  lbu         $v0, -0x601D($gp)
    ctx->pc = 0x63a878u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942691)));
    // 0x63a87c: 0x3e00008  jr          $ra
    ctx->pc = 0x63A87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A87Cu;
        // 0x63a880: 0xa3849fe3  sb          $a0, -0x601D($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942691), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A884u;
    // 0x63a884: 0x0  nop
    ctx->pc = 0x63a884u;
    // NOP
    // 0x63a888: 0xa384c000  sb          $a0, -0x4000($gp)
    ctx->pc = 0x63a888u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950912), (uint8_t)GPR_U32(ctx, 4));
    // 0x63a88c: 0x0  nop
    ctx->pc = 0x63a88cu;
    // NOP
}
