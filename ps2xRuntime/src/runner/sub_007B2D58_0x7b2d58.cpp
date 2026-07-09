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

// Function: sub_007B2D58
// Address: 0x7b2d58 - 0x7b2d80
void sub_007B2D58_0x7b2d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2D58_0x7b2d58");
#endif

    ctx->pc = 0x7b2d58u;

    // 0x7b2d58: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7b2d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2d5c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7b2d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2d60: 0x34429030  ori         $v0, $v0, 0x9030
    ctx->pc = 0x7b2d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36912);
    // 0x7b2d64: 0x34639000  ori         $v1, $v1, 0x9000
    ctx->pc = 0x7b2d64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36864);
    // 0x7b2d68: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7b2d68u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x7b2d6c: 0x240201c5  addiu       $v0, $zero, 0x1C5
    ctx->pc = 0x7b2d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 453));
    // 0x7b2d70: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7b2d70u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 2)); // MMIO: 0x10000000
    // 0x7b2d74: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2D7Cu;
    // 0x7b2d7c: 0x0  nop
    ctx->pc = 0x7b2d7cu;
    // NOP
}
