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

// Function: sub_007769D8
// Address: 0x7769d8 - 0x776a08
void sub_007769D8_0x7769d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007769D8_0x7769d8");
#endif

    ctx->pc = 0x7769d8u;

    // 0x7769d8: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x7769d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x7769dc: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x7769dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x7769e0: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7769e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7769e4: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7769e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x7769e8: 0x8ca20074  lw          $v0, 0x74($a1)
    ctx->pc = 0x7769e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 116)));
    // 0x7769ec: 0xac820074  sw          $v0, 0x74($a0)
    ctx->pc = 0x7769ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 2));
    // 0x7769f0: 0x8ca30078  lw          $v1, 0x78($a1)
    ctx->pc = 0x7769f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 120)));
    // 0x7769f4: 0xac830078  sw          $v1, 0x78($a0)
    ctx->pc = 0x7769f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 120), GPR_U32(ctx, 3));
    // 0x7769f8: 0x8ca2007c  lw          $v0, 0x7C($a1)
    ctx->pc = 0x7769f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
    // 0x7769fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7769FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x776A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7769FCu;
        // 0x776a00: 0xac82007c  sw          $v0, 0x7C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7769FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x776A04u;
    // 0x776a04: 0x0  nop
    ctx->pc = 0x776a04u;
    // NOP
}
