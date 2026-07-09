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

// Function: sub_006CE460
// Address: 0x6ce460 - 0x6ce480
void sub_006CE460_0x6ce460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CE460_0x6ce460");
#endif

    switch (ctx->pc) {
        case 0x6ce470u: goto label_6ce470;
        default: break;
    }

    ctx->pc = 0x6ce460u;

    // 0x6ce460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ce460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ce464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ce464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ce468: 0xc1c62f0  jal         func_718BC0
    ctx->pc = 0x6CE468u;
    SET_GPR_U32(ctx, 31, 0x6CE470u);
    ctx->pc = 0x718BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718BC0u, 0x6CE468u, 0x6CE470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE470u;
label_6ce470:
    // 0x6ce470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ce470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce474: 0x3e00008  jr          $ra
    ctx->pc = 0x6CE474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CE478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE474u;
        // 0x6ce478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CE47Cu;
    // 0x6ce47c: 0x0  nop
    ctx->pc = 0x6ce47cu;
    // NOP
}
