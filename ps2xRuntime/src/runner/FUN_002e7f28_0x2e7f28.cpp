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

// Function: FUN_002e7f28
// Address: 0x2e7f28 - 0x2e7f48
void FUN_002e7f28_0x2e7f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e7f28_0x2e7f28");
#endif

    switch (ctx->pc) {
        case 0x2e7f3cu: goto label_2e7f3c;
        default: break;
    }

    ctx->pc = 0x2e7f28u;

    // 0x2e7f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e7f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e7f2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e7f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e7f30: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x2e7f30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2e7f34: 0xc0b7688  jal         func_2DDA20
    ctx->pc = 0x2E7F34u;
    SET_GPR_U32(ctx, 31, 0x2E7F3Cu);
    ctx->pc = 0x2E7F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7F34u;
    // 0x2e7f38: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDA20u, 0x2E7F34u, 0x2E7F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7F3Cu;
label_2e7f3c:
    // 0x2e7f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e7f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7f40: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7F40u;
        // 0x2e7f44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7F48u;
}
