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

// Function: sub_003A7728
// Address: 0x3a7728 - 0x3a7748
void sub_003A7728_0x3a7728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A7728_0x3a7728");
#endif

    switch (ctx->pc) {
        case 0x3a7738u: goto label_3a7738;
        default: break;
    }

    ctx->pc = 0x3a7728u;

    // 0x3a7728: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a7728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a772c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a772cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a7730: 0xc0e1c6c  jal         func_3871B0
    ctx->pc = 0x3A7730u;
    SET_GPR_U32(ctx, 31, 0x3A7738u);
    ctx->pc = 0x3A7734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7730u;
    // 0x3a7734: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3871B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3871B0u, 0x3A7730u, 0x3A7738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7738u;
label_3a7738:
    // 0x3a7738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a773c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A773Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A773Cu;
        // 0x3a7740: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A773Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7744u;
    // 0x3a7744: 0x0  nop
    ctx->pc = 0x3a7744u;
    // NOP
}
