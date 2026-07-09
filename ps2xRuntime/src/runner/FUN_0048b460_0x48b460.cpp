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

// Function: FUN_0048b460
// Address: 0x48b460 - 0x48b4b4
void FUN_0048b460_0x48b460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048b460_0x48b460");
#endif

    switch (ctx->pc) {
        case 0x48b470u: goto label_48b470;
        case 0x48b484u: goto label_48b484;
        case 0x48b48cu: goto label_48b48c;
        case 0x48b494u: goto label_48b494;
        case 0x48b49cu: goto label_48b49c;
        case 0x48b4a4u: goto label_48b4a4;
        default: break;
    }

    ctx->pc = 0x48b460u;

    // 0x48b460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b468: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x48B468u;
    SET_GPR_U32(ctx, 31, 0x48B470u);
    ctx->pc = 0x48B46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B468u;
    // 0x48b46c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x48B468u, 0x48B470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B470u;
label_48b470:
    // 0x48b470: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x48b470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x48b474: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x48B474u;
    {
        const bool branch_taken_0x48b474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x48b474) {
            ctx->pc = 0x48B484u;
            goto label_48b484;
        }
    }
    ctx->pc = 0x48B47Cu;
    // 0x48b47c: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x48B47Cu;
    SET_GPR_U32(ctx, 31, 0x48B484u);
    ctx->pc = 0x48B480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B47Cu;
    // 0x48b480: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x48B47Cu, 0x48B484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B484u;
label_48b484:
    // 0x48b484: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x48B484u;
    SET_GPR_U32(ctx, 31, 0x48B48Cu);
    ctx->pc = 0x48B488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B484u;
    // 0x48b488: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x48B484u, 0x48B48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B48Cu;
label_48b48c:
    // 0x48b48c: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x48B48Cu;
    SET_GPR_U32(ctx, 31, 0x48B494u);
    ctx->pc = 0x48B490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B48Cu;
    // 0x48b490: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x48B48Cu, 0x48B494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B494u;
label_48b494:
    // 0x48b494: 0xc1f1a20  jal         func_7C6880
    ctx->pc = 0x48B494u;
    SET_GPR_U32(ctx, 31, 0x48B49Cu);
    ctx->pc = 0x7C6880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6880u, 0x48B494u, 0x48B49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B49Cu;
label_48b49c:
    // 0x48b49c: 0xc11aed4  jal         func_46BB50
    ctx->pc = 0x48B49Cu;
    SET_GPR_U32(ctx, 31, 0x48B4A4u);
    ctx->pc = 0x46BB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB50u, 0x48B49Cu, 0x48B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B4A4u;
label_48b4a4:
    // 0x48b4a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b4a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b4a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b4ac: 0x3e00008  jr          $ra
    ctx->pc = 0x48B4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B4ACu;
        // 0x48b4b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B4B4u;
}
