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

// Function: sub_003332F8
// Address: 0x3332f8 - 0x333320
void sub_003332F8_0x3332f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003332F8_0x3332f8");
#endif

    ctx->pc = 0x3332f8u;

    // 0x3332f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3332f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3332fc: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3332fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x333300: 0x2463d4a8  addiu       $v1, $v1, -0x2B58
    ctx->pc = 0x333300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956200));
    // 0x333304: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x333304u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x333308: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x333308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33330c: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x33330cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x333310: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x333310u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x333314: 0x3e00008  jr          $ra
    ctx->pc = 0x333314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333314u;
        // 0x333318: 0xac870008  sw          $a3, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33331Cu;
    // 0x33331c: 0x0  nop
    ctx->pc = 0x33331cu;
    // NOP
}
