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

// Function: FUN_0055a458
// Address: 0x55a458 - 0x55a498
void FUN_0055a458_0x55a458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055a458_0x55a458");
#endif

    switch (ctx->pc) {
        case 0x55a468u: goto label_55a468;
        case 0x55a470u: goto label_55a470;
        case 0x55a484u: goto label_55a484;
        case 0x55a48cu: goto label_55a48c;
        default: break;
    }

    ctx->pc = 0x55a458u;

    // 0x55a458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55a458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55a45c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55a45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55a460: 0xc156856  jal         func_55A158
    ctx->pc = 0x55A460u;
    SET_GPR_U32(ctx, 31, 0x55A468u);
    ctx->pc = 0x55A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A158u, 0x55A460u, 0x55A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A468u;
label_55a468:
    // 0x55a468: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55A468u;
    SET_GPR_U32(ctx, 31, 0x55A470u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55A468u, 0x55A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A470u;
label_55a470:
    // 0x55a470: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x55a470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x55a474: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55A474u;
    {
        const bool branch_taken_0x55a474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x55A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A474u;
        // 0x55a478: 0x3c040086  lui         $a0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a474) {
            ctx->pc = 0x55A484u;
            goto label_55a484;
        }
    }
    ctx->pc = 0x55A47Cu;
    // 0x55a47c: 0xc14aa1e  jal         func_52A878
    ctx->pc = 0x55A47Cu;
    SET_GPR_U32(ctx, 31, 0x55A484u);
    ctx->pc = 0x55A480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A47Cu;
    // 0x55a480: 0x2484d0e0  addiu       $a0, $a0, -0x2F20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A878u, 0x55A47Cu, 0x55A484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A484u;
label_55a484:
    // 0x55a484: 0xc156d68  jal         func_55B5A0
    ctx->pc = 0x55A484u;
    SET_GPR_U32(ctx, 31, 0x55A48Cu);
    ctx->pc = 0x55B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B5A0u, 0x55A484u, 0x55A48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A48Cu;
label_55a48c:
    // 0x55a48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55a48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55a490: 0x3e00008  jr          $ra
    ctx->pc = 0x55A490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A490u;
        // 0x55a494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A498u;
}
