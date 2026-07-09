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

// Function: FUN_00486620
// Address: 0x486620 - 0x48665c
void FUN_00486620_0x486620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486620_0x486620");
#endif

    switch (ctx->pc) {
        case 0x486634u: goto label_486634;
        case 0x486644u: goto label_486644;
        case 0x48664cu: goto label_48664c;
        default: break;
    }

    ctx->pc = 0x486620u;

    // 0x486620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486624: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x486624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x486628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48662c: 0xc1209b4  jal         func_4826D0
    ctx->pc = 0x48662Cu;
    SET_GPR_U32(ctx, 31, 0x486634u);
    ctx->pc = 0x486630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48662Cu;
    // 0x486630: 0x24844198  addiu       $a0, $a0, 0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4826D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4826D0u, 0x48662Cu, 0x486634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486634u;
label_486634:
    // 0x486634: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x486634u;
    {
        const bool branch_taken_0x486634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x486638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486634u;
        // 0x486638: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486634) {
            ctx->pc = 0x486650u;
            goto label_486650;
        }
    }
    ctx->pc = 0x48663Cu;
    // 0x48663c: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x48663Cu;
    SET_GPR_U32(ctx, 31, 0x486644u);
    ctx->pc = 0x486640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48663Cu;
    // 0x486640: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x48663Cu, 0x486644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486644u;
label_486644:
    // 0x486644: 0xc11f372  jal         func_47CDC8
    ctx->pc = 0x486644u;
    SET_GPR_U32(ctx, 31, 0x48664Cu);
    ctx->pc = 0x47CDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CDC8u, 0x486644u, 0x48664Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48664Cu;
label_48664c:
    // 0x48664c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48664cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_486650:
    // 0x486650: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486654: 0x3e00008  jr          $ra
    ctx->pc = 0x486654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486654u;
        // 0x486658: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48665Cu;
}
