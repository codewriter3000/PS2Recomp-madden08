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

// Function: FUN_005e7368
// Address: 0x5e7368 - 0x5e7388
void FUN_005e7368_0x5e7368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e7368_0x5e7368");
#endif

    switch (ctx->pc) {
        case 0x5e737cu: goto label_5e737c;
        default: break;
    }

    ctx->pc = 0x5e7368u;

    // 0x5e7368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e7368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e736c: 0x8f849a30  lw          $a0, -0x65D0($gp)
    ctx->pc = 0x5e736cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
    // 0x5e7370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e7370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e7374: 0xc17d6e8  jal         func_5F5BA0
    ctx->pc = 0x5E7374u;
    SET_GPR_U32(ctx, 31, 0x5E737Cu);
    ctx->pc = 0x5F5BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5BA0u, 0x5E7374u, 0x5E737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E737Cu;
label_5e737c:
    // 0x5e737c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e737cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e7380: 0x3e00008  jr          $ra
    ctx->pc = 0x5E7380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E7384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7380u;
        // 0x5e7384: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E7380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E7388u;
}
