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

// Function: FUN_006fc4b0
// Address: 0x6fc4b0 - 0x6fc4d4
void FUN_006fc4b0_0x6fc4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fc4b0_0x6fc4b0");
#endif

    ctx->pc = 0x6fc4b0u;

    // 0x6fc4b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6fc4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6fc4b4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc4b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc4b8: 0xac202a70  sw          $zero, 0x2A70($at)
    ctx->pc = 0x6fc4b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A70u, _value); } while (0);
    // 0x6fc4bc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc4bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc4c0: 0xac222a7c  sw          $v0, 0x2A7C($at)
    ctx->pc = 0x6fc4c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912A7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A7Cu, _value); } while (0);
    // 0x6fc4c4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc4c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc4c8: 0xac202a74  sw          $zero, 0x2A74($at)
    ctx->pc = 0x6fc4c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A74u, _value); } while (0);
    // 0x6fc4cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC4CCu;
        // 0x6fc4d0: 0xaf825308  sw          $v0, 0x5308($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC4D4u;
}
