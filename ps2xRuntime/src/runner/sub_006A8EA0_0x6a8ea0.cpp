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

// Function: sub_006A8EA0
// Address: 0x6a8ea0 - 0x6a8ec0
void sub_006A8EA0_0x6a8ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A8EA0_0x6a8ea0");
#endif

    switch (ctx->pc) {
        case 0x6a8eb0u: goto label_6a8eb0;
        default: break;
    }

    ctx->pc = 0x6a8ea0u;

    // 0x6a8ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a8ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a8ea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a8ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a8ea8: 0xc1aa38a  jal         func_6A8E28
    ctx->pc = 0x6A8EA8u;
    SET_GPR_U32(ctx, 31, 0x6A8EB0u);
    ctx->pc = 0x6A8E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8E28u, 0x6A8EA8u, 0x6A8EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8EB0u;
label_6a8eb0:
    // 0x6a8eb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a8eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a8eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8EB4u;
        // 0x6a8eb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A8EBCu;
    // 0x6a8ebc: 0x0  nop
    ctx->pc = 0x6a8ebcu;
    // NOP
}
