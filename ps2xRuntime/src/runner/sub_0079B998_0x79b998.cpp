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

// Function: sub_0079B998
// Address: 0x79b998 - 0x79b9d8
void sub_0079B998_0x79b998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079B998_0x79b998");
#endif

    ctx->pc = 0x79b998u;

    // 0x79b998: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79b998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79b99c: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79b99cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79b9a0: 0x2442b958  addiu       $v0, $v0, -0x46A8
    ctx->pc = 0x79b9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949208));
    // 0x79b9a4: 0x2463b7d0  addiu       $v1, $v1, -0x4830
    ctx->pc = 0x79b9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948816));
    // 0x79b9a8: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x79b9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x79b9ac: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x79b9acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x79b9b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79b9b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b9b4: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x79b9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x79b9b8: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x79b9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x79b9bc: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x79b9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x79b9c0: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x79b9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x79b9c4: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x79b9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x79b9c8: 0xa080001b  sb          $zero, 0x1B($a0)
    ctx->pc = 0x79b9c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x79b9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x79B9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B9CCu;
        // 0x79b9d0: 0xac800020  sw          $zero, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B9D4u;
    // 0x79b9d4: 0x0  nop
    ctx->pc = 0x79b9d4u;
    // NOP
}
