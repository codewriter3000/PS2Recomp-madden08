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

// Function: sub_00695480
// Address: 0x695480 - 0x695498
void sub_00695480_0x695480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00695480_0x695480");
#endif

    ctx->pc = 0x695480u;

    // 0x695480: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x695480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x695484: 0x3e00008  jr          $ra
    ctx->pc = 0x695484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x695488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695484u;
        // 0x695488: 0x90623128  lbu         $v0, 0x3128($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x695484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69548Cu;
    // 0x69548c: 0x0  nop
    ctx->pc = 0x69548cu;
    // NOP
    // 0x695490: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x695490u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x695494: 0x0  nop
    ctx->pc = 0x695494u;
    // NOP
}
