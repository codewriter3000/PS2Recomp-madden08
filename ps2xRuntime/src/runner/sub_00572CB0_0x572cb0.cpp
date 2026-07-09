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

// Function: sub_00572CB0
// Address: 0x572cb0 - 0x572cc8
void sub_00572CB0_0x572cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00572CB0_0x572cb0");
#endif

    ctx->pc = 0x572cb0u;

    // 0x572cb0: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x572cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572cb4: 0x9062010e  lbu         $v0, 0x10E($v1)
    ctx->pc = 0x572cb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 270)));
    // 0x572cb8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x572cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x572cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x572CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572CBCu;
        // 0x572cc0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572CC4u;
    // 0x572cc4: 0x0  nop
    ctx->pc = 0x572cc4u;
    // NOP
}
