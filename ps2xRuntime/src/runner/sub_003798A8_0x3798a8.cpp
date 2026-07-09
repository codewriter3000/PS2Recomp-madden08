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

// Function: sub_003798A8
// Address: 0x3798a8 - 0x3798c0
void sub_003798A8_0x3798a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003798A8_0x3798a8");
#endif

    ctx->pc = 0x3798a8u;

    // 0x3798a8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3798a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3798ac: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3798acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3798b0: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x3798b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x3798b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3798B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3798B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798B4u;
        // 0x3798b8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3798B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3798BCu;
    // 0x3798bc: 0x0  nop
    ctx->pc = 0x3798bcu;
    // NOP
}
