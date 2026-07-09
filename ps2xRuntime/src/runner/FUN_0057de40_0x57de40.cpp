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

// Function: FUN_0057de40
// Address: 0x57de40 - 0x57de78
void FUN_0057de40_0x57de40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057de40_0x57de40");
#endif

    switch (ctx->pc) {
        case 0x57de58u: goto label_57de58;
        case 0x57de60u: goto label_57de60;
        case 0x57de68u: goto label_57de68;
        default: break;
    }

    ctx->pc = 0x57de40u;

    // 0x57de40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57de40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57de44: 0x8f849370  lw          $a0, -0x6C90($gp)
    ctx->pc = 0x57de44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939504)));
    // 0x57de48: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57DE48u;
    {
        const bool branch_taken_0x57de48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DE48u;
        // 0x57de4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57de48) {
            ctx->pc = 0x57DE68u;
            goto label_57de68;
        }
    }
    ctx->pc = 0x57DE50u;
    // 0x57de50: 0xc15f6a6  jal         func_57DA98
    ctx->pc = 0x57DE50u;
    SET_GPR_U32(ctx, 31, 0x57DE58u);
    ctx->pc = 0x57DA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DA98u, 0x57DE50u, 0x57DE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DE58u;
label_57de58:
    // 0x57de58: 0xc15f6d6  jal         func_57DB58
    ctx->pc = 0x57DE58u;
    SET_GPR_U32(ctx, 31, 0x57DE60u);
    ctx->pc = 0x57DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DE58u;
    // 0x57de5c: 0x8f849370  lw          $a0, -0x6C90($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939504)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DB58u, 0x57DE58u, 0x57DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DE60u;
label_57de60:
    // 0x57de60: 0xc15f70a  jal         func_57DC28
    ctx->pc = 0x57DE60u;
    SET_GPR_U32(ctx, 31, 0x57DE68u);
    ctx->pc = 0x57DC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DC28u, 0x57DE60u, 0x57DE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DE68u;
label_57de68:
    // 0x57de68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57de68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57de6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57de6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57de70: 0x3e00008  jr          $ra
    ctx->pc = 0x57DE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57DE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DE70u;
        // 0x57de74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57DE78u;
}
