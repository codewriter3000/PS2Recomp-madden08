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

// Function: sub_0079C868
// Address: 0x79c868 - 0x79c8a8
void sub_0079C868_0x79c868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079C868_0x79c868");
#endif

    ctx->pc = 0x79c868u;

    // 0x79c868: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79c868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79c86c: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79c86cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79c870: 0x2442c840  addiu       $v0, $v0, -0x37C0
    ctx->pc = 0x79c870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953024));
    // 0x79c874: 0x2463c720  addiu       $v1, $v1, -0x38E0
    ctx->pc = 0x79c874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952736));
    // 0x79c878: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x79c878u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x79c87c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x79c87cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x79c880: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79c880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79c884: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x79c884u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x79c888: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x79c888u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x79c88c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x79c88cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x79c890: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x79c890u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x79c894: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x79c894u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x79c898: 0xa080001b  sb          $zero, 0x1B($a0)
    ctx->pc = 0x79c898u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x79c89c: 0x3e00008  jr          $ra
    ctx->pc = 0x79C89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79C8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C89Cu;
        // 0x79c8a0: 0xac80001c  sw          $zero, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79C8A4u;
    // 0x79c8a4: 0x0  nop
    ctx->pc = 0x79c8a4u;
    // NOP
}
