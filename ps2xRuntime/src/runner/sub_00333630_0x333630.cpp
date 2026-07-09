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

// Function: sub_00333630
// Address: 0x333630 - 0x333658
void sub_00333630_0x333630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333630_0x333630");
#endif

    switch (ctx->pc) {
        case 0x333640u: goto label_333640;
        default: break;
    }

    ctx->pc = 0x333630u;

    // 0x333630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x333630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x333634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x333634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x333638: 0xc0cdc88  jal         func_337220
    ctx->pc = 0x333638u;
    SET_GPR_U32(ctx, 31, 0x333640u);
    ctx->pc = 0x33363Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333638u;
    // 0x33363c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x337220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x337220u, 0x333638u, 0x333640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333640u;
label_333640:
    // 0x333640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x333644: 0x3e00008  jr          $ra
    ctx->pc = 0x333644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333644u;
        // 0x333648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33364Cu;
    // 0x33364c: 0x0  nop
    ctx->pc = 0x33364cu;
    // NOP
    // 0x333650: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x333650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x333654: 0x0  nop
    ctx->pc = 0x333654u;
    // NOP
}
