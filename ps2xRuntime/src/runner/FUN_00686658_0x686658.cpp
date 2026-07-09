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

// Function: FUN_00686658
// Address: 0x686658 - 0x686690
void FUN_00686658_0x686658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00686658_0x686658");
#endif

    ctx->pc = 0x686658u;

    // 0x686658: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x686658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x68665c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68665cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x686660: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x686660u;
    {
        const bool branch_taken_0x686660 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x686664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686660u;
        // 0x686664: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x686660) {
            ctx->pc = 0x68667Cu;
            goto label_68667c;
        }
    }
    ctx->pc = 0x686668u;
    // 0x686668: 0x2782ae40  addiu       $v0, $gp, -0x51C0
    ctx->pc = 0x686668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294946368));
    // 0x68666c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x68666cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x686670: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x686670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x686674: 0x3e00008  jr          $ra
    ctx->pc = 0x686674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686674u;
        // 0x686678: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68667Cu;
label_68667c:
    // 0x68667c: 0x2782ae38  addiu       $v0, $gp, -0x51C8
    ctx->pc = 0x68667cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294946360));
    // 0x686680: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x686680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x686684: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x686684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x686688: 0x3e00008  jr          $ra
    ctx->pc = 0x686688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686688u;
        // 0x68668c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686690u;
}
