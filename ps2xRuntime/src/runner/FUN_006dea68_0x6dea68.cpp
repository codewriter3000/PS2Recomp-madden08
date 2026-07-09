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

// Function: FUN_006dea68
// Address: 0x6dea68 - 0x6dea88
void FUN_006dea68_0x6dea68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dea68_0x6dea68");
#endif

    ctx->pc = 0x6dea68u;

    // 0x6dea68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6dea68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dea6c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DEA6Cu;
    {
        const bool branch_taken_0x6dea6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DEA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEA6Cu;
        // 0x6dea70: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dea6c) {
            ctx->pc = 0x6DEA7Cu;
            goto label_6dea7c;
        }
    }
    ctx->pc = 0x6DEA74u;
    // 0x6dea74: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6DEA74u;
    {
        const bool branch_taken_0x6dea74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6dea74) {
            ctx->pc = 0x6DEA80u;
            goto label_6dea80;
        }
    }
    ctx->pc = 0x6DEA7Cu;
label_6dea7c:
    // 0x6dea7c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x6dea7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_6dea80:
    // 0x6dea80: 0x3e00008  jr          $ra
    ctx->pc = 0x6DEA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DEA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEA80u;
        // 0x6dea84: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DEA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DEA88u;
}
