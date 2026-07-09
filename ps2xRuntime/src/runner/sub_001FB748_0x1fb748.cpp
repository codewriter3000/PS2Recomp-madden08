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

// Function: sub_001FB748
// Address: 0x1fb748 - 0x1fb768
void sub_001FB748_0x1fb748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB748_0x1fb748");
#endif

    switch (ctx->pc) {
        case 0x1fb758u: goto label_1fb758;
        default: break;
    }

    ctx->pc = 0x1fb748u;

    // 0x1fb748: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fb748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fb74c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fb74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fb750: 0xc07e8c4  jal         func_1FA310
    ctx->pc = 0x1FB750u;
    SET_GPR_U32(ctx, 31, 0x1FB758u);
    ctx->pc = 0x1FA310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA310u, 0x1FB750u, 0x1FB758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB758u;
label_1fb758:
    // 0x1fb758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fb758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fb75c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB75Cu;
        // 0x1fb760: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB764u;
    // 0x1fb764: 0x0  nop
    ctx->pc = 0x1fb764u;
    // NOP
}
