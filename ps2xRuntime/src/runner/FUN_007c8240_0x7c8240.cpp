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

// Function: FUN_007c8240
// Address: 0x7c8240 - 0x7c8268
void FUN_007c8240_0x7c8240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8240_0x7c8240");
#endif

    ctx->pc = 0x7c8240u;

    // 0x7c8240: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7c8240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7c8244: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c8244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c8248: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7c8248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c824c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7c824cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x7c8250: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7c8250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8254: 0xa0830008  sb          $v1, 0x8($a0)
    ctx->pc = 0x7c8254u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x7c8258: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x7c8258u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x7c825c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7c825cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x7c8260: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8260u;
        // 0x7c8264: 0xa0800009  sb          $zero, 0x9($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8268u;
}
