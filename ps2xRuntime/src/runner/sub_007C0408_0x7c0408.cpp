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

// Function: sub_007C0408
// Address: 0x7c0408 - 0x7c0418
void sub_007C0408_0x7c0408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0408_0x7c0408");
#endif

    ctx->pc = 0x7c0408u;

    // 0x7c0408: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7c0408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7c040c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C040Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C040Cu;
        // 0x7c0410: 0x90627a40  lbu         $v0, 0x7A40($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 31296)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C040Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0414u;
    // 0x7c0414: 0x0  nop
    ctx->pc = 0x7c0414u;
    // NOP
}
