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

// Function: sub_0079F710
// Address: 0x79f710 - 0x79f738
void sub_0079F710_0x79f710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079F710_0x79f710");
#endif

    switch (ctx->pc) {
        case 0x79f710u: goto label_79f710;
        case 0x79f714u: goto label_79f714;
        case 0x79f718u: goto label_79f718;
        case 0x79f71cu: goto label_79f71c;
        case 0x79f720u: goto label_79f720;
        case 0x79f724u: goto label_79f724;
        case 0x79f728u: goto label_79f728;
        case 0x79f72cu: goto label_79f72c;
        case 0x79f730u: goto label_79f730;
        case 0x79f734u: goto label_79f734;
        default: break;
    }

    ctx->pc = 0x79f710u;

label_79f710:
    // 0x79f710: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x79f710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_79f714:
    // 0x79f714: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79f714u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_79f718:
    // 0x79f718: 0x8c620a4c  lw          $v0, 0xA4C($v1)
    ctx->pc = 0x79f718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2636)));
label_79f71c:
    // 0x79f71c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79f71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79f720:
    // 0x79f720: 0x40f809  jalr        $v0
label_79f724:
    if (ctx->pc == 0x79F724u) {
        ctx->pc = 0x79F728u;
        goto label_79f728;
    }
    ctx->pc = 0x79F720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79F728u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F720u, 0x79F728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79F728u;
label_79f728:
    // 0x79f728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79f728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79f72c:
    // 0x79f72c: 0x3e00008  jr          $ra
label_79f730:
    if (ctx->pc == 0x79F730u) {
        ctx->pc = 0x79F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F72Cu;
        // 0x79f730: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79F734u;
        goto label_79f734;
    }
    ctx->pc = 0x79F72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F72Cu;
        // 0x79f730: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79F734u;
label_79f734:
    // 0x79f734: 0x0  nop
    ctx->pc = 0x79f734u;
    // NOP
}
