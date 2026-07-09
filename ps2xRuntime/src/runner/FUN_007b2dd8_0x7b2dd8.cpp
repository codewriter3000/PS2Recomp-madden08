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

// Function: FUN_007b2dd8
// Address: 0x7b2dd8 - 0x7b2e08
void FUN_007b2dd8_0x7b2dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b2dd8_0x7b2dd8");
#endif

    ctx->pc = 0x7b2dd8u;

    // 0x7b2dd8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7b2dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2ddc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7b2ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2de0: 0x34429010  ori         $v0, $v0, 0x9010
    ctx->pc = 0x7b2de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36880);
    // 0x7b2de4: 0x34639020  ori         $v1, $v1, 0x9020
    ctx->pc = 0x7b2de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36896);
    // 0x7b2de8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7b2de8u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x7b2dec: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x7b2decu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 5)); // MMIO: 0x10000000
    // 0x7b2df0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7b2df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2df4: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x7b2df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x7b2df8: 0x24030101  addiu       $v1, $zero, 0x101
    ctx->pc = 0x7b2df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x7b2dfc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7b2dfcu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x7b2e00: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2E08u;
}
