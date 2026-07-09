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

// Function: sub_0081CF70
// Address: 0x81cf70 - 0x81cf88
void sub_0081CF70_0x81cf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081CF70_0x81cf70");
#endif

    ctx->pc = 0x81cf70u;

    // 0x81cf70: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x81cf70u;
    SET_GPR_U32(ctx, 2, ctx->vu0_itop);
    // 0x81cf74: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x81cf74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x81cf78: 0x48c2e000  ctc2.ni     $v0, $vi28
    ctx->pc = 0x81cf78u;
    ctx->vu0_itop = GPR_U32(ctx, 2) & 0x3FF;
    // 0x81cf7c: 0x3e00008  jr          $ra
    ctx->pc = 0x81CF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81CF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81CF84u;
    // 0x81cf84: 0x0  nop
    ctx->pc = 0x81cf84u;
    // NOP
}
