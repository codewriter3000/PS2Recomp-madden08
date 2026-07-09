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

// Function: sub_007B2D30
// Address: 0x7b2d30 - 0x7b2d58
void sub_007B2D30_0x7b2d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2D30_0x7b2d30");
#endif

    ctx->pc = 0x7b2d30u;

    // 0x7b2d30: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7b2d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2d34: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7b2d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2d38: 0x34428030  ori         $v0, $v0, 0x8030
    ctx->pc = 0x7b2d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32816);
    // 0x7b2d3c: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x7b2d3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x7b2d40: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7b2d40u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x7b2d44: 0x24020145  addiu       $v0, $zero, 0x145
    ctx->pc = 0x7b2d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 325));
    // 0x7b2d48: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7b2d48u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 2)); // MMIO: 0x10000000
    // 0x7b2d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2D54u;
    // 0x7b2d54: 0x0  nop
    ctx->pc = 0x7b2d54u;
    // NOP
}
