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

// Function: sub_00333658
// Address: 0x333658 - 0x333678
void sub_00333658_0x333658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333658_0x333658");
#endif

    switch (ctx->pc) {
        case 0x333668u: goto label_333668;
        default: break;
    }

    ctx->pc = 0x333658u;

    // 0x333658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x333658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x33365c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33365cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x333660: 0xc0cd03c  jal         func_3340F0
    ctx->pc = 0x333660u;
    SET_GPR_U32(ctx, 31, 0x333668u);
    ctx->pc = 0x333664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333660u;
    // 0x333664: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3340F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3340F0u, 0x333660u, 0x333668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333668u;
label_333668:
    // 0x333668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33366c: 0x3e00008  jr          $ra
    ctx->pc = 0x33366Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33366Cu;
        // 0x333670: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33366Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333674u;
    // 0x333674: 0x0  nop
    ctx->pc = 0x333674u;
    // NOP
}
