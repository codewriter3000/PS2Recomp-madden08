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

// Function: sub_0044C5D8
// Address: 0x44c5d8 - 0x44c5f0
void sub_0044C5D8_0x44c5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044C5D8_0x44c5d8");
#endif

    ctx->pc = 0x44c5d8u;

    // 0x44c5d8: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44c5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x44c5dc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x44c5dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c5e0: 0x2463f858  addiu       $v1, $v1, -0x7A8
    ctx->pc = 0x44c5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965336));
    // 0x44c5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x44C5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C5E4u;
        // 0x44c5e8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C5ECu;
    // 0x44c5ec: 0x0  nop
    ctx->pc = 0x44c5ecu;
    // NOP
}
