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

// Function: FUN_006ffae8
// Address: 0x6ffae8 - 0x6ffb04
void FUN_006ffae8_0x6ffae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ffae8_0x6ffae8");
#endif

    switch (ctx->pc) {
        case 0x6ffaf8u: goto label_6ffaf8;
        default: break;
    }

    ctx->pc = 0x6ffae8u;

    // 0x6ffae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ffae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ffaec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ffaecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ffaf0: 0xc1bff34  jal         func_6FFCD0
    ctx->pc = 0x6FFAF0u;
    SET_GPR_U32(ctx, 31, 0x6FFAF8u);
    ctx->pc = 0x6FFCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FFCD0u, 0x6FFAF0u, 0x6FFAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFAF8u;
label_6ffaf8:
    // 0x6ffaf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ffaf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ffafc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFAFCu;
        // 0x6ffb00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFB04u;
}
