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

// Function: sub_003307E0
// Address: 0x3307e0 - 0x330808
void sub_003307E0_0x3307e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003307E0_0x3307e0");
#endif

    ctx->pc = 0x3307e0u;

    // 0x3307e0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x3307e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x3307e4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3307e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3307e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x3307e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x3307ec: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x3307ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x3307f0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x3307f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x3307f4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x3307f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x3307f8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x3307f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x3307fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3307FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x330800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3307FCu;
        // 0x330800: 0xa0800010  sb          $zero, 0x10($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3307FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330804u;
    // 0x330804: 0x0  nop
    ctx->pc = 0x330804u;
    // NOP
}
