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

// Function: FUN_0059cb50
// Address: 0x59cb50 - 0x59cb70
void FUN_0059cb50_0x59cb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059cb50_0x59cb50");
#endif

    ctx->pc = 0x59cb50u;

    // 0x59cb50: 0x28820007  slti        $v0, $a0, 0x7
    ctx->pc = 0x59cb50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x59cb54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59CB54u;
    {
        const bool branch_taken_0x59cb54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CB54u;
        // 0x59cb58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cb54) {
            ctx->pc = 0x59CB68u;
            goto label_59cb68;
        }
    }
    ctx->pc = 0x59CB5Cu;
    // 0x59cb5c: 0x8f8397b4  lw          $v1, -0x684C($gp)
    ctx->pc = 0x59cb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940596)));
    // 0x59cb60: 0x41180  sll         $v0, $a0, 6
    ctx->pc = 0x59cb60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x59cb64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x59cb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_59cb68:
    // 0x59cb68: 0x3e00008  jr          $ra
    ctx->pc = 0x59CB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59CB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CB68u;
        // 0x59cb6c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59CB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59CB70u;
}
