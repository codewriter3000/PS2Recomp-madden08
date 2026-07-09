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

// Function: sub_007EC738
// Address: 0x7ec738 - 0x7ec760
void sub_007EC738_0x7ec738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EC738_0x7ec738");
#endif

    switch (ctx->pc) {
        case 0x7ec738u: goto label_7ec738;
        case 0x7ec73cu: goto label_7ec73c;
        case 0x7ec740u: goto label_7ec740;
        case 0x7ec744u: goto label_7ec744;
        case 0x7ec748u: goto label_7ec748;
        case 0x7ec74cu: goto label_7ec74c;
        case 0x7ec750u: goto label_7ec750;
        case 0x7ec754u: goto label_7ec754;
        case 0x7ec758u: goto label_7ec758;
        case 0x7ec75cu: goto label_7ec75c;
        default: break;
    }

    ctx->pc = 0x7ec738u;

label_7ec738:
    // 0x7ec738: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ec738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7ec73c:
    // 0x7ec73c: 0x8f821f8c  lw          $v0, 0x1F8C($gp)
    ctx->pc = 0x7ec73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8076)));
label_7ec740:
    // 0x7ec740: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7ec744:
    if (ctx->pc == 0x7EC744u) {
        ctx->pc = 0x7EC744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC740u;
        // 0x7ec744: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EC748u;
        goto label_7ec748;
    }
    ctx->pc = 0x7EC740u;
    {
        const bool branch_taken_0x7ec740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC740u;
        // 0x7ec744: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec740) {
            ctx->pc = 0x7EC750u;
            goto label_7ec750;
        }
    }
    ctx->pc = 0x7EC748u;
label_7ec748:
    // 0x7ec748: 0x40f809  jalr        $v0
label_7ec74c:
    if (ctx->pc == 0x7EC74Cu) {
        ctx->pc = 0x7EC750u;
        goto label_7ec750;
    }
    ctx->pc = 0x7EC748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7EC750u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC748u, 0x7EC750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7EC750u;
label_7ec750:
    // 0x7ec750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ec750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ec754:
    // 0x7ec754: 0x3e00008  jr          $ra
label_7ec758:
    if (ctx->pc == 0x7EC758u) {
        ctx->pc = 0x7EC758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC754u;
        // 0x7ec758: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EC75Cu;
        goto label_7ec75c;
    }
    ctx->pc = 0x7EC754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC754u;
        // 0x7ec758: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC75Cu;
label_7ec75c:
    // 0x7ec75c: 0x0  nop
    ctx->pc = 0x7ec75cu;
    // NOP
}
