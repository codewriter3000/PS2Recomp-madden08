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

// Function: FUN_00729f78
// Address: 0x729f78 - 0x729f90
void FUN_00729f78_0x729f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00729f78_0x729f78");
#endif

    ctx->pc = 0x729f78u;

    // 0x729f78: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x729f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x729f7c: 0xa0202ce9  sb          $zero, 0x2CE9($at)
    ctx->pc = 0x729f7cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912CE9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912CE9u, _value); } while (0);
    // 0x729f80: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x729f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x729f84: 0xa0202ce8  sb          $zero, 0x2CE8($at)
    ctx->pc = 0x729f84u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912CE8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912CE8u, _value); } while (0);
    // 0x729f88: 0x3e00008  jr          $ra
    ctx->pc = 0x729F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x729F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729F88u;
        // 0x729f8c: 0xa380557a  sb          $zero, 0x557A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21882), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x729F90u;
}
