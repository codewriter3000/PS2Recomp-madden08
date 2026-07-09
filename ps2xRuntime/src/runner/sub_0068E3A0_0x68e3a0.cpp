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

// Function: sub_0068E3A0
// Address: 0x68e3a0 - 0x68e3b0
void sub_0068E3A0_0x68e3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068E3A0_0x68e3a0");
#endif

    ctx->pc = 0x68e3a0u;

    // 0x68e3a0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x68e3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x68e3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x68E3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E3A4u;
        // 0x68e3a8: 0x9462b7c0  lhu         $v0, -0x4840($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294948800)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E3ACu;
    // 0x68e3ac: 0x0  nop
    ctx->pc = 0x68e3acu;
    // NOP
}
