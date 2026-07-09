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

// Function: FUN_00664438
// Address: 0x664438 - 0x664450
void FUN_00664438_0x664438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00664438_0x664438");
#endif

    ctx->pc = 0x664438u;

    // 0x664438: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x664438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x66443c: 0x24422d88  addiu       $v0, $v0, 0x2D88
    ctx->pc = 0x66443cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11656));
    // 0x664440: 0x9443002c  lhu         $v1, 0x2C($v0)
    ctx->pc = 0x664440u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x932DB4u));
    // 0x664444: 0xa440002c  sh          $zero, 0x2C($v0)
    ctx->pc = 0x664444u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932DB4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x932DB4u, _value); } while (0);
    // 0x664448: 0x3e00008  jr          $ra
    ctx->pc = 0x664448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664448u;
        // 0x66444c: 0xa443002e  sh          $v1, 0x2E($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x664450u;
}
