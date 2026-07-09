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

// Function: FUN_00821198
// Address: 0x821198 - 0x8211b0
void FUN_00821198_0x821198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00821198_0x821198");
#endif

    ctx->pc = 0x821198u;

    // 0x821198: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x821198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x82119c: 0x24635d98  addiu       $v1, $v1, 0x5D98
    ctx->pc = 0x82119cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23960));
    // 0x8211a0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x8211a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x965DACu));
    // 0x8211a4: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x8211a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x965DB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x965DB0u, _value); } while (0);
    // 0x8211a8: 0x3e00008  jr          $ra
    ctx->pc = 0x8211A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8211ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8211A8u;
        // 0x8211ac: 0xac640014  sw          $a0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8211A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8211B0u;
}
