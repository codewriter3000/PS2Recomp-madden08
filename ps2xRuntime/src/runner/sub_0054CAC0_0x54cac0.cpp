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

// Function: sub_0054CAC0
// Address: 0x54cac0 - 0x54cad0
void sub_0054CAC0_0x54cac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054CAC0_0x54cac0");
#endif

    ctx->pc = 0x54cac0u;

    // 0x54cac0: 0x8f838eec  lw          $v1, -0x7114($gp)
    ctx->pc = 0x54cac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54cac4: 0x3e00008  jr          $ra
    ctx->pc = 0x54CAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54CAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CAC4u;
        // 0x54cac8: 0x94620008  lhu         $v0, 0x8($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54CAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54CACCu;
    // 0x54cacc: 0x0  nop
    ctx->pc = 0x54caccu;
    // NOP
}
