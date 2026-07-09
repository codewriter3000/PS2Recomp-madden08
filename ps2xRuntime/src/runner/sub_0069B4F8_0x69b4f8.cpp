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

// Function: sub_0069B4F8
// Address: 0x69b4f8 - 0x69b538
void sub_0069B4F8_0x69b4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069B4F8_0x69b4f8");
#endif

    switch (ctx->pc) {
        case 0x69b508u: goto label_69b508;
        case 0x69b518u: goto label_69b518;
        case 0x69b528u: goto label_69b528;
        default: break;
    }

    ctx->pc = 0x69b4f8u;

    // 0x69b4f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69b4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69b4fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69b4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69b500: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x69B500u;
    SET_GPR_U32(ctx, 31, 0x69B508u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x69B500u, 0x69B508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B508u;
label_69b508:
    // 0x69b508: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69B508u;
    {
        const bool branch_taken_0x69b508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69b508) {
            ctx->pc = 0x69B520u;
            goto label_69b520;
        }
    }
    ctx->pc = 0x69B510u;
    // 0x69b510: 0xc179d08  jal         func_5E7420
    ctx->pc = 0x69B510u;
    SET_GPR_U32(ctx, 31, 0x69B518u);
    ctx->pc = 0x5E7420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7420u, 0x69B510u, 0x69B518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B518u;
label_69b518:
    // 0x69b518: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69B518u;
    {
        const bool branch_taken_0x69b518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B518u;
        // 0x69b51c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b518) {
            ctx->pc = 0x69B52Cu;
            goto label_69b52c;
        }
    }
    ctx->pc = 0x69B520u;
label_69b520:
    // 0x69b520: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x69B520u;
    SET_GPR_U32(ctx, 31, 0x69B528u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x69B520u, 0x69B528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B528u;
label_69b528:
    // 0x69b528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69b528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69b52c:
    // 0x69b52c: 0x3e00008  jr          $ra
    ctx->pc = 0x69B52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B52Cu;
        // 0x69b530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B534u;
    // 0x69b534: 0x0  nop
    ctx->pc = 0x69b534u;
    // NOP
}
