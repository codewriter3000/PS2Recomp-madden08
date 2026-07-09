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

// Function: FUN_0048b270
// Address: 0x48b270 - 0x48b290
void FUN_0048b270_0x48b270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048b270_0x48b270");
#endif

    switch (ctx->pc) {
        case 0x48b280u: goto label_48b280;
        default: break;
    }

    ctx->pc = 0x48b270u;

    // 0x48b270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b278: 0xc1f0926  jal         func_7C2498
    ctx->pc = 0x48B278u;
    SET_GPR_U32(ctx, 31, 0x48B280u);
    ctx->pc = 0x7C2498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2498u, 0x48B278u, 0x48B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B280u;
label_48b280:
    // 0x48b280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b288: 0x3e00008  jr          $ra
    ctx->pc = 0x48B288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B288u;
        // 0x48b28c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B290u;
}
