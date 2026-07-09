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

// Function: FUN_006fb100
// Address: 0x6fb100 - 0x6fb11c
void FUN_006fb100_0x6fb100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fb100_0x6fb100");
#endif

    switch (ctx->pc) {
        case 0x6fb110u: goto label_6fb110;
        default: break;
    }

    ctx->pc = 0x6fb100u;

    // 0x6fb100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fb100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fb104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb108: 0xc1beca0  jal         func_6FB280
    ctx->pc = 0x6FB108u;
    SET_GPR_U32(ctx, 31, 0x6FB110u);
    ctx->pc = 0x6FB280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB280u, 0x6FB108u, 0x6FB110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB110u;
label_6fb110:
    // 0x6fb110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb114: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB114u;
        // 0x6fb118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB11Cu;
}
