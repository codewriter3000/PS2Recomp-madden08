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

// Function: sub_0044E8A8
// Address: 0x44e8a8 - 0x44e8c0
void sub_0044E8A8_0x44e8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044E8A8_0x44e8a8");
#endif

    ctx->pc = 0x44e8a8u;

    // 0x44e8a8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x44e8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x44e8ac: 0x8c63ebdc  lw          $v1, -0x1424($v1)
    ctx->pc = 0x44e8acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90EBDCu));
    // 0x44e8b0: 0x8c620124  lw          $v0, 0x124($v1)
    ctx->pc = 0x44e8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 292)));
    // 0x44e8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x44E8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E8B4u;
        // 0x44e8b8: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E8BCu;
    // 0x44e8bc: 0x0  nop
    ctx->pc = 0x44e8bcu;
    // NOP
}
