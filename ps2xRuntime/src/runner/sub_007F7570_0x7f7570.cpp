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

// Function: sub_007F7570
// Address: 0x7f7570 - 0x7f7580
void sub_007F7570_0x7f7570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F7570_0x7f7570");
#endif

    ctx->pc = 0x7f7570u;

    // 0x7f7570: 0x8f82202c  lw          $v0, 0x202C($gp)
    ctx->pc = 0x7f7570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8236)));
    // 0x7f7574: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7574u;
        // 0x7f7578: 0xaf84202c  sw          $a0, 0x202C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8236), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F757Cu;
    // 0x7f757c: 0x0  nop
    ctx->pc = 0x7f757cu;
    // NOP
}
