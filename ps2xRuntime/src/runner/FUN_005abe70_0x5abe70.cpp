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

// Function: FUN_005abe70
// Address: 0x5abe70 - 0x5abe88
void FUN_005abe70_0x5abe70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005abe70_0x5abe70");
#endif

    ctx->pc = 0x5abe70u;

    // 0x5abe70: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5abe70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5abe74: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5abe74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5abe78: 0x2442d288  addiu       $v0, $v0, -0x2D78
    ctx->pc = 0x5abe78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955656));
    // 0x5abe7c: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x5abe7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x92D2B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92D2B4u, _value); } while (0);
    // 0x5abe80: 0x3e00008  jr          $ra
    ctx->pc = 0x5ABE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ABE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABE80u;
        // 0x5abe84: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ABE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ABE88u;
}
