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

// Function: sub_003627E0
// Address: 0x3627e0 - 0x3627f8
void sub_003627E0_0x3627e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003627E0_0x3627e0");
#endif

    ctx->pc = 0x3627e0u;

    // 0x3627e0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3627e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3627e4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3627e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3627e8: 0x2463a430  addiu       $v1, $v1, -0x5BD0
    ctx->pc = 0x3627e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943792));
    // 0x3627ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3627ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3627F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3627ECu;
        // 0x3627f0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3627ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3627F4u;
    // 0x3627f4: 0x0  nop
    ctx->pc = 0x3627f4u;
    // NOP
}
