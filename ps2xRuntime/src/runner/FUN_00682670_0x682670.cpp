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

// Function: FUN_00682670
// Address: 0x682670 - 0x682690
void FUN_00682670_0x682670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00682670_0x682670");
#endif

    switch (ctx->pc) {
        case 0x682684u: goto label_682684;
        default: break;
    }

    ctx->pc = 0x682670u;

    // 0x682670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x682670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x682674: 0xa380a649  sb          $zero, -0x59B7($gp)
    ctx->pc = 0x682674u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944329), (uint8_t)GPR_U32(ctx, 0));
    // 0x682678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x682678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68267c: 0xc1a0994  jal         func_682650
    ctx->pc = 0x68267Cu;
    SET_GPR_U32(ctx, 31, 0x682684u);
    ctx->pc = 0x682650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682650u, 0x68267Cu, 0x682684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682684u;
label_682684:
    // 0x682684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x682684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x682688: 0x3e00008  jr          $ra
    ctx->pc = 0x682688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682688u;
        // 0x68268c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682690u;
}
