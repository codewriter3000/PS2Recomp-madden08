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

// Function: sub_00465FD0
// Address: 0x465fd0 - 0x465fe8
void sub_00465FD0_0x465fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00465FD0_0x465fd0");
#endif

    ctx->pc = 0x465fd0u;

    // 0x465fd0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x465fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x465fd4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x465fd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465fd8: 0x246345e8  addiu       $v1, $v1, 0x45E8
    ctx->pc = 0x465fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17896));
    // 0x465fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x465FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465FDCu;
        // 0x465fe0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465FE4u;
    // 0x465fe4: 0x0  nop
    ctx->pc = 0x465fe4u;
    // NOP
}
