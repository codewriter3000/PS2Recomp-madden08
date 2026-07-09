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

// Function: sub_00729F90
// Address: 0x729f90 - 0x729fa8
void sub_00729F90_0x729f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00729F90_0x729f90");
#endif

    ctx->pc = 0x729f90u;

    // 0x729f90: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x729f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x729f94: 0x90422cea  lbu         $v0, 0x2CEA($v0)
    ctx->pc = 0x729f94u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912CEAu));
    // 0x729f98: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x729f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x729f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x729F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x729FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729F9Cu;
        // 0x729fa0: 0xa382557a  sb          $v0, 0x557A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21882), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x729FA4u;
    // 0x729fa4: 0x0  nop
    ctx->pc = 0x729fa4u;
    // NOP
}
