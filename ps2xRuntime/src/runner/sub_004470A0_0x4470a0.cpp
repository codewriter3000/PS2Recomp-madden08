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

// Function: sub_004470A0
// Address: 0x4470a0 - 0x4470c8
void sub_004470A0_0x4470a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004470A0_0x4470a0");
#endif

    ctx->pc = 0x4470a0u;

    // 0x4470a0: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4470a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4470a4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4470a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4470a8: 0x246304b0  addiu       $v1, $v1, 0x4B0
    ctx->pc = 0x4470a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1200));
    // 0x4470ac: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x4470acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x4470b0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x4470b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x4470b4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x4470b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x4470b8: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x4470b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x4470bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4470BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4470C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4470BCu;
        // 0x4470c0: 0xac800018  sw          $zero, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4470BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4470C4u;
    // 0x4470c4: 0x0  nop
    ctx->pc = 0x4470c4u;
    // NOP
}
