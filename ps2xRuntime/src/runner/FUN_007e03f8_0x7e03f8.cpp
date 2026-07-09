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

// Function: FUN_007e03f8
// Address: 0x7e03f8 - 0x7e0414
void FUN_007e03f8_0x7e03f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e03f8_0x7e03f8");
#endif

    switch (ctx->pc) {
        case 0x7e0408u: goto label_7e0408;
        default: break;
    }

    ctx->pc = 0x7e03f8u;

    // 0x7e03f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e03f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e03fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e03fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e0400: 0xc208132  jal         func_8204C8
    ctx->pc = 0x7E0400u;
    SET_GPR_U32(ctx, 31, 0x7E0408u);
    ctx->pc = 0x8204C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8204C8u, 0x7E0400u, 0x7E0408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0408u;
label_7e0408:
    // 0x7e0408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e0408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e040c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E040Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E040Cu;
        // 0x7e0410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E040Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0414u;
}
