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

// Function: FUN_006fcef0
// Address: 0x6fcef0 - 0x6fcf14
void FUN_006fcef0_0x6fcef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fcef0_0x6fcef0");
#endif

    ctx->pc = 0x6fcef0u;

    // 0x6fcef0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6fcef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6fcef4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fcef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fcef8: 0xac202a90  sw          $zero, 0x2A90($at)
    ctx->pc = 0x6fcef8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A90u, _value); } while (0);
    // 0x6fcefc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fcefcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fcf00: 0xac222a9c  sw          $v0, 0x2A9C($at)
    ctx->pc = 0x6fcf00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912A9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A9Cu, _value); } while (0);
    // 0x6fcf04: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fcf04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fcf08: 0xac202a94  sw          $zero, 0x2A94($at)
    ctx->pc = 0x6fcf08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A94u, _value); } while (0);
    // 0x6fcf0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FCF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FCF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCF0Cu;
        // 0x6fcf10: 0xaf825328  sw          $v0, 0x5328($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21288), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FCF14u;
}
