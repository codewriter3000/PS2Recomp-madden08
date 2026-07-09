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

// Function: sub_00632800
// Address: 0x632800 - 0x632820
void sub_00632800_0x632800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00632800_0x632800");
#endif

    ctx->pc = 0x632800u;

    // 0x632800: 0x9082007a  lbu         $v0, 0x7A($a0)
    ctx->pc = 0x632800u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 122)));
    // 0x632804: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x632804u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x632808: 0x9083007b  lbu         $v1, 0x7B($a0)
    ctx->pc = 0x632808u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 123)));
    // 0x63280c: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x63280cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x632810: 0x90820078  lbu         $v0, 0x78($a0)
    ctx->pc = 0x632810u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x632814: 0x3e00008  jr          $ra
    ctx->pc = 0x632814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x632818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632814u;
        // 0x632818: 0xa0e20000  sb          $v0, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x632814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63281Cu;
    // 0x63281c: 0x0  nop
    ctx->pc = 0x63281cu;
    // NOP
}
