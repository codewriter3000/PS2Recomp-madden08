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

// Function: FUN_00670918
// Address: 0x670918 - 0x670934
void FUN_00670918_0x670918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00670918_0x670918");
#endif

    switch (ctx->pc) {
        case 0x670928u: goto label_670928;
        default: break;
    }

    ctx->pc = 0x670918u;

    // 0x670918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x670918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67091c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67091cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670920: 0xc19b698  jal         func_66DA60
    ctx->pc = 0x670920u;
    SET_GPR_U32(ctx, 31, 0x670928u);
    ctx->pc = 0x66DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA60u, 0x670920u, 0x670928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670928u;
label_670928:
    // 0x670928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67092c: 0x3e00008  jr          $ra
    ctx->pc = 0x67092Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67092Cu;
        // 0x670930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67092Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670934u;
}
