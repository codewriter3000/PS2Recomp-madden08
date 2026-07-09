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

// Function: FUN_00750900
// Address: 0x750900 - 0x750928
void FUN_00750900_0x750900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00750900_0x750900");
#endif

    ctx->pc = 0x750900u;

    // 0x750900: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x750900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x750904: 0xa384cf78  sb          $a0, -0x3088($gp)
    ctx->pc = 0x750904u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954872), (uint8_t)GPR_U32(ctx, 4));
    // 0x750908: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x750908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x75090c: 0xa025a6e9  sb          $a1, -0x5917($at)
    ctx->pc = 0x75090cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x90A6E9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90A6E9u, _value); } while (0);
    // 0x750910: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x750910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x750914: 0xa026a6ea  sb          $a2, -0x5916($at)
    ctx->pc = 0x750914u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x90A6EAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90A6EAu, _value); } while (0);
    // 0x750918: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x750918u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x75091c: 0xa022a6eb  sb          $v0, -0x5915($at)
    ctx->pc = 0x75091cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90A6EBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90A6EBu, _value); } while (0);
    // 0x750920: 0x3e00008  jr          $ra
    ctx->pc = 0x750920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750928u;
}
