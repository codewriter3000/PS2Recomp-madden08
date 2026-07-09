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

// Function: sub_007EC6E8
// Address: 0x7ec6e8 - 0x7ec710
void sub_007EC6E8_0x7ec6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EC6E8_0x7ec6e8");
#endif

    switch (ctx->pc) {
        case 0x7ec6e8u: goto label_7ec6e8;
        case 0x7ec6ecu: goto label_7ec6ec;
        case 0x7ec6f0u: goto label_7ec6f0;
        case 0x7ec6f4u: goto label_7ec6f4;
        case 0x7ec6f8u: goto label_7ec6f8;
        case 0x7ec6fcu: goto label_7ec6fc;
        case 0x7ec700u: goto label_7ec700;
        case 0x7ec704u: goto label_7ec704;
        case 0x7ec708u: goto label_7ec708;
        case 0x7ec70cu: goto label_7ec70c;
        default: break;
    }

    ctx->pc = 0x7ec6e8u;

label_7ec6e8:
    // 0x7ec6e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ec6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7ec6ec:
    // 0x7ec6ec: 0x8f821f88  lw          $v0, 0x1F88($gp)
    ctx->pc = 0x7ec6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8072)));
label_7ec6f0:
    // 0x7ec6f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7ec6f4:
    if (ctx->pc == 0x7EC6F4u) {
        ctx->pc = 0x7EC6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC6F0u;
        // 0x7ec6f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EC6F8u;
        goto label_7ec6f8;
    }
    ctx->pc = 0x7EC6F0u;
    {
        const bool branch_taken_0x7ec6f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC6F0u;
        // 0x7ec6f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec6f0) {
            ctx->pc = 0x7EC700u;
            goto label_7ec700;
        }
    }
    ctx->pc = 0x7EC6F8u;
label_7ec6f8:
    // 0x7ec6f8: 0x40f809  jalr        $v0
label_7ec6fc:
    if (ctx->pc == 0x7EC6FCu) {
        ctx->pc = 0x7EC700u;
        goto label_7ec700;
    }
    ctx->pc = 0x7EC6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7EC700u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC6F8u, 0x7EC700u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7EC700u;
label_7ec700:
    // 0x7ec700: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ec700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ec704:
    // 0x7ec704: 0x3e00008  jr          $ra
label_7ec708:
    if (ctx->pc == 0x7EC708u) {
        ctx->pc = 0x7EC708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC704u;
        // 0x7ec708: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EC70Cu;
        goto label_7ec70c;
    }
    ctx->pc = 0x7EC704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC704u;
        // 0x7ec708: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC70Cu;
label_7ec70c:
    // 0x7ec70c: 0x0  nop
    ctx->pc = 0x7ec70cu;
    // NOP
}
