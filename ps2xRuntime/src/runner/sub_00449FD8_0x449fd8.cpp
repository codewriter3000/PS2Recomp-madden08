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

// Function: sub_00449FD8
// Address: 0x449fd8 - 0x449ff0
void sub_00449FD8_0x449fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00449FD8_0x449fd8");
#endif

    ctx->pc = 0x449fd8u;

    // 0x449fd8: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x449fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x449fdc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x449fdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449fe0: 0x2463fdf8  addiu       $v1, $v1, -0x208
    ctx->pc = 0x449fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966776));
    // 0x449fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x449FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449FE4u;
        // 0x449fe8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449FECu;
    // 0x449fec: 0x0  nop
    ctx->pc = 0x449fecu;
    // NOP
}
