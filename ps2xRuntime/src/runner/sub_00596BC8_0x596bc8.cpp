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

// Function: sub_00596BC8
// Address: 0x596bc8 - 0x596bf0
void sub_00596BC8_0x596bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00596BC8_0x596bc8");
#endif

    ctx->pc = 0x596bc8u;

    // 0x596bc8: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x596bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x596bcc: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x596BCCu;
    {
        const bool branch_taken_0x596bcc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x596BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596BCCu;
        // 0x596bd0: 0x8f839734  lw          $v1, -0x68CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596bcc) {
            ctx->pc = 0x596BDCu;
            goto label_596bdc;
        }
    }
    ctx->pc = 0x596BD4u;
    // 0x596bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x596BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596BD4u;
        // 0x596bd8: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596BDCu;
label_596bdc:
    // 0x596bdc: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x596bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x596be0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x596be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x596be4: 0x3e00008  jr          $ra
    ctx->pc = 0x596BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596BE4u;
        // 0x596be8: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596BECu;
    // 0x596bec: 0x0  nop
    ctx->pc = 0x596becu;
    // NOP
}
