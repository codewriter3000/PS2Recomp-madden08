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

// Function: sub_007B2D80
// Address: 0x7b2d80 - 0x7b2da8
void sub_007B2D80_0x7b2d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2D80_0x7b2d80");
#endif

    ctx->pc = 0x7b2d80u;

    // 0x7b2d80: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7b2d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2d84: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7b2d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2d88: 0x3442a030  ori         $v0, $v0, 0xA030
    ctx->pc = 0x7b2d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41008);
    // 0x7b2d8c: 0x3463a000  ori         $v1, $v1, 0xA000
    ctx->pc = 0x7b2d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
    // 0x7b2d90: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7b2d90u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x7b2d94: 0x24020105  addiu       $v0, $zero, 0x105
    ctx->pc = 0x7b2d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    // 0x7b2d98: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7b2d98u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 2)); // MMIO: 0x10000000
    // 0x7b2d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2DA4u;
    // 0x7b2da4: 0x0  nop
    ctx->pc = 0x7b2da4u;
    // NOP
}
