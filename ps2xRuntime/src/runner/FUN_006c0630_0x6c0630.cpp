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

// Function: FUN_006c0630
// Address: 0x6c0630 - 0x6c0658
void FUN_006c0630_0x6c0630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c0630_0x6c0630");
#endif

    ctx->pc = 0x6c0630u;

    // 0x6c0630: 0x8f82ba8c  lw          $v0, -0x4574($gp)
    ctx->pc = 0x6c0630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949516)));
    // 0x6c0634: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C0634u;
    {
        const bool branch_taken_0x6c0634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C0638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0634u;
        // 0x6c0638: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0634) {
            ctx->pc = 0x6C0650u;
            goto label_6c0650;
        }
    }
    ctx->pc = 0x6C063Cu;
    // 0x6c063c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6c063cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c0640: 0xaf85ba8c  sw          $a1, -0x4574($gp)
    ctx->pc = 0x6c0640u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949516), GPR_U32(ctx, 5));
    // 0x6c0644: 0xa782ba9e  sh          $v0, -0x4562($gp)
    ctx->pc = 0x6c0644u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949534), (uint16_t)GPR_U32(ctx, 2));
    // 0x6c0648: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6c0648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c064c: 0xaf84ba90  sw          $a0, -0x4570($gp)
    ctx->pc = 0x6c064cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949520), GPR_U32(ctx, 4));
label_6c0650:
    // 0x6c0650: 0x3e00008  jr          $ra
    ctx->pc = 0x6C0650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C0654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0650u;
        // 0x6c0654: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C0650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C0658u;
}
