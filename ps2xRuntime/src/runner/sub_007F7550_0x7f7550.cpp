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

// Function: sub_007F7550
// Address: 0x7f7550 - 0x7f7570
void sub_007F7550_0x7f7550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F7550_0x7f7550");
#endif

    ctx->pc = 0x7f7550u;

    // 0x7f7550: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7f7550u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7f7554: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f7554u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7558: 0x8c83d5b8  lw          $v1, -0x2A48($a0)
    ctx->pc = 0x7f7558u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95D5B8u));
    // 0x7f755c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F755Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F755Cu;
        // 0x7f7560: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F755Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7564u;
    // 0x7f7564: 0x0  nop
    ctx->pc = 0x7f7564u;
    // NOP
    // 0x7f7568: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x7f7568u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x7f756c: 0x0  nop
    ctx->pc = 0x7f756cu;
    // NOP
}
