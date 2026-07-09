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

// Function: sub_006A3848
// Address: 0x6a3848 - 0x6a3878
void sub_006A3848_0x6a3848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A3848_0x6a3848");
#endif

    switch (ctx->pc) {
        case 0x6a3858u: goto label_6a3858;
        case 0x6a3868u: goto label_6a3868;
        default: break;
    }

    ctx->pc = 0x6a3848u;

    // 0x6a3848: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a3848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a384c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a384cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a3850: 0xc19f9b8  jal         func_67E6E0
    ctx->pc = 0x6A3850u;
    SET_GPR_U32(ctx, 31, 0x6A3858u);
    ctx->pc = 0x67E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E0u, 0x6A3850u, 0x6A3858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3858u;
label_6a3858:
    // 0x6a3858: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A3858u;
    {
        const bool branch_taken_0x6a3858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3858u;
        // 0x6a385c: 0x8f82b3cc  lw          $v0, -0x4C34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3858) {
            ctx->pc = 0x6A3868u;
            goto label_6a3868;
        }
    }
    ctx->pc = 0x6A3860u;
    // 0x6a3860: 0xc19fa2a  jal         func_67E8A8
    ctx->pc = 0x6A3860u;
    SET_GPR_U32(ctx, 31, 0x6A3868u);
    ctx->pc = 0x67E8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E8A8u, 0x6A3860u, 0x6A3868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3868u;
label_6a3868:
    // 0x6a3868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a3868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a386c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A386Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A386Cu;
        // 0x6a3870: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A386Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A3874u;
    // 0x6a3874: 0x0  nop
    ctx->pc = 0x6a3874u;
    // NOP
}
