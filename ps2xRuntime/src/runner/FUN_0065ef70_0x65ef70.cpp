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

// Function: FUN_0065ef70
// Address: 0x65ef70 - 0x65ef98
void FUN_0065ef70_0x65ef70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065ef70_0x65ef70");
#endif

    ctx->pc = 0x65ef70u;

    // 0x65ef70: 0x28820057  slti        $v0, $a0, 0x57
    ctx->pc = 0x65ef70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)87) ? 1 : 0);
    // 0x65ef74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65EF74u;
    {
        const bool branch_taken_0x65ef74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EF74u;
        // 0x65ef78: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ef74) {
            ctx->pc = 0x65EF84u;
            goto label_65ef84;
        }
    }
    ctx->pc = 0x65EF7Cu;
    // 0x65ef7c: 0x3e00008  jr          $ra
    ctx->pc = 0x65EF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EF7Cu;
        // 0x65ef80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65EF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65EF84u;
label_65ef84:
    // 0x65ef84: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x65ef84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x65ef88: 0x24420750  addiu       $v0, $v0, 0x750
    ctx->pc = 0x65ef88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1872));
    // 0x65ef8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65ef8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x65ef90: 0x3e00008  jr          $ra
    ctx->pc = 0x65EF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EF90u;
        // 0x65ef94: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65EF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65EF98u;
}
