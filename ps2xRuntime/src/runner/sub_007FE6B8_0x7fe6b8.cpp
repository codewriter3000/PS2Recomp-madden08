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

// Function: sub_007FE6B8
// Address: 0x7fe6b8 - 0x7fe6f8
void sub_007FE6B8_0x7fe6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FE6B8_0x7fe6b8");
#endif

    ctx->pc = 0x7fe6b8u;

    // 0x7fe6b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fe6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7fe6bc: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x7fe6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x7fe6c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7fe6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7fe6c4: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x7fe6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x7fe6c8: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x7fe6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x7fe6cc: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x7fe6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x7fe6d0: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x7fe6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x7fe6d4: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x7fe6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x7fe6d8: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7fe6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x7fe6dc: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x7fe6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x7fe6e0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7fe6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x7fe6e4: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x7fe6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x7fe6e8: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x7fe6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x7fe6ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7FE6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FE6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE6ECu;
        // 0x7fe6f0: 0xac800028  sw          $zero, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FE6F4u;
    // 0x7fe6f4: 0x0  nop
    ctx->pc = 0x7fe6f4u;
    // NOP
}
