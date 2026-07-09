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

// Function: FUN_001c2ff8
// Address: 0x1c2ff8 - 0x1c3018
void FUN_001c2ff8_0x1c2ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c2ff8_0x1c2ff8");
#endif

    ctx->pc = 0x1c2ff8u;

    // 0x1c2ff8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1c2ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1c2ffc: 0xac202df4  sw          $zero, 0x2DF4($at)
    ctx->pc = 0x1c2ffcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912DF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912DF4u, _value); } while (0);
    // 0x1c3000: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1c3000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1c3004: 0xac202df8  sw          $zero, 0x2DF8($at)
    ctx->pc = 0x1c3004u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912DF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912DF8u, _value); } while (0);
    // 0x1c3008: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1c3008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1c300c: 0xac202dfc  sw          $zero, 0x2DFC($at)
    ctx->pc = 0x1c300cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912DFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912DFCu, _value); } while (0);
    // 0x1c3010: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3010u;
        // 0x1c3014: 0xaf805690  sw          $zero, 0x5690($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3018u;
}
