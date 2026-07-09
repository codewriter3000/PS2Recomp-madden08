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

// Function: FUN_005a5538
// Address: 0x5a5538 - 0x5a5558
void FUN_005a5538_0x5a5538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a5538_0x5a5538");
#endif

    switch (ctx->pc) {
        case 0x5a5548u: goto label_5a5548;
        default: break;
    }

    ctx->pc = 0x5a5538u;

    // 0x5a5538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a5538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a553c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a553cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a5540: 0xc1d9b10  jal         func_766C40
    ctx->pc = 0x5A5540u;
    SET_GPR_U32(ctx, 31, 0x5A5548u);
    ctx->pc = 0x766C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766C40u, 0x5A5540u, 0x5A5548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5548u;
label_5a5548:
    // 0x5a5548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a5548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a554c: 0xa38097cb  sb          $zero, -0x6835($gp)
    ctx->pc = 0x5a554cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940619), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a5550: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A5554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5550u;
        // 0x5a5554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5558u;
}
