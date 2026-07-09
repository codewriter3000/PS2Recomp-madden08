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

// Function: sub_007B31E8
// Address: 0x7b31e8 - 0x7b3208
void sub_007B31E8_0x7b31e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B31E8_0x7b31e8");
#endif

    ctx->pc = 0x7b31e8u;

    // 0x7b31e8: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x7b31e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x7b31ec: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x7b31ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x7b31f0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7b31f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7b31f4: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x7b31f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7b31f8: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7b31f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x7b31fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7B31FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B31FCu;
        // 0x7b3200: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B31FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3204u;
    // 0x7b3204: 0x0  nop
    ctx->pc = 0x7b3204u;
    // NOP
}
