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

// Function: FUN_002e3778
// Address: 0x2e3778 - 0x2e3798
void FUN_002e3778_0x2e3778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e3778_0x2e3778");
#endif

    switch (ctx->pc) {
        case 0x2e378cu: goto label_2e378c;
        default: break;
    }

    ctx->pc = 0x2e3778u;

    // 0x2e3778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e3778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e377c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e377cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e3780: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x2e3780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2e3784: 0xc0b7688  jal         func_2DDA20
    ctx->pc = 0x2E3784u;
    SET_GPR_U32(ctx, 31, 0x2E378Cu);
    ctx->pc = 0x2E3788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3784u;
    // 0x2e3788: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDA20u, 0x2E3784u, 0x2E378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E378Cu;
label_2e378c:
    // 0x2e378c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e378cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e3790: 0x3e00008  jr          $ra
    ctx->pc = 0x2E3790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E3794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3790u;
        // 0x2e3794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3798u;
}
