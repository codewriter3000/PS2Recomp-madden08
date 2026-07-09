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

// Function: FUN_00454f88
// Address: 0x454f88 - 0x454fa0
void FUN_00454f88_0x454f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00454f88_0x454f88");
#endif

    ctx->pc = 0x454f88u;

    // 0x454f88: 0x8f8319c8  lw          $v1, 0x19C8($gp)
    ctx->pc = 0x454f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454f8c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x454F8Cu;
    {
        const bool branch_taken_0x454f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x454F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454F8Cu;
        // 0x454f90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454f8c) {
            ctx->pc = 0x454F98u;
            goto label_454f98;
        }
    }
    ctx->pc = 0x454F94u;
    // 0x454f94: 0x9062000f  lbu         $v0, 0xF($v1)
    ctx->pc = 0x454f94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 15)));
label_454f98:
    // 0x454f98: 0x3e00008  jr          $ra
    ctx->pc = 0x454F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454FA0u;
}
