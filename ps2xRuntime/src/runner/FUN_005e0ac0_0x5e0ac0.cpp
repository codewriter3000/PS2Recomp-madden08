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

// Function: FUN_005e0ac0
// Address: 0x5e0ac0 - 0x5e0ad8
void FUN_005e0ac0_0x5e0ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e0ac0_0x5e0ac0");
#endif

    ctx->pc = 0x5e0ac0u;

    // 0x5e0ac0: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e0ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0ac4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5E0AC4u;
    {
        const bool branch_taken_0x5e0ac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E0AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0AC4u;
        // 0x5e0ac8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0ac4) {
            ctx->pc = 0x5E0AD0u;
            goto label_5e0ad0;
        }
    }
    ctx->pc = 0x5E0ACCu;
    // 0x5e0acc: 0x90620048  lbu         $v0, 0x48($v1)
    ctx->pc = 0x5e0accu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 72)));
label_5e0ad0:
    // 0x5e0ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0AD8u;
}
