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

// Function: sub_007CA908
// Address: 0x7ca908 - 0x7ca920
void sub_007CA908_0x7ca908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA908_0x7ca908");
#endif

    ctx->pc = 0x7ca908u;

    // 0x7ca908: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ca908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ca90c: 0x244287a0  addiu       $v0, $v0, -0x7860
    ctx->pc = 0x7ca90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936480));
    // 0x7ca910: 0xa045009c  sb          $a1, 0x9C($v0)
    ctx->pc = 0x7ca910u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x95883Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x95883Cu, _value); } while (0);
    // 0x7ca914: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA914u;
        // 0x7ca918: 0xa044009b  sb          $a0, 0x9B($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 155), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA91Cu;
    // 0x7ca91c: 0x0  nop
    ctx->pc = 0x7ca91cu;
    // NOP
}
