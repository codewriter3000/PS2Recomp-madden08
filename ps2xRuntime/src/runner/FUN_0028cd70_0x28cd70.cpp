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

// Function: FUN_0028cd70
// Address: 0x28cd70 - 0x28cd90
void FUN_0028cd70_0x28cd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028cd70_0x28cd70");
#endif

    switch (ctx->pc) {
        case 0x28cd84u: goto label_28cd84;
        default: break;
    }

    ctx->pc = 0x28cd70u;

    // 0x28cd70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28cd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28cd74: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x28cd74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x28cd78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28cd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28cd7c: 0xc0761b0  jal         func_1D86C0
    ctx->pc = 0x28CD7Cu;
    SET_GPR_U32(ctx, 31, 0x28CD84u);
    ctx->pc = 0x28CD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CD7Cu;
    // 0x28cd80: 0x24845b20  addiu       $a0, $a0, 0x5B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86C0u, 0x28CD7Cu, 0x28CD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CD84u;
label_28cd84:
    // 0x28cd84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28cd84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28cd88: 0x3e00008  jr          $ra
    ctx->pc = 0x28CD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CD88u;
        // 0x28cd8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28CD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28CD90u;
}
