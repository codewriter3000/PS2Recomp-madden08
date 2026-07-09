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

// Function: sub_002A7528
// Address: 0x2a7528 - 0x2a7548
void sub_002A7528_0x2a7528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A7528_0x2a7528");
#endif

    switch (ctx->pc) {
        case 0x2a7538u: goto label_2a7538;
        default: break;
    }

    ctx->pc = 0x2a7528u;

    // 0x2a7528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a7528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a752c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a752cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a7530: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2A7530u;
    SET_GPR_U32(ctx, 31, 0x2A7538u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2A7530u, 0x2A7538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7538u;
label_2a7538:
    // 0x2a7538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a7538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a753c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A753Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A753Cu;
        // 0x2a7540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A753Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7544u;
    // 0x2a7544: 0x0  nop
    ctx->pc = 0x2a7544u;
    // NOP
}
