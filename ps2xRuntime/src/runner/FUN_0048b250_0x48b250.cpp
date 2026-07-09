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

// Function: FUN_0048b250
// Address: 0x48b250 - 0x48b270
void FUN_0048b250_0x48b250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048b250_0x48b250");
#endif

    switch (ctx->pc) {
        case 0x48b260u: goto label_48b260;
        default: break;
    }

    ctx->pc = 0x48b250u;

    // 0x48b250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b258: 0xc1f0912  jal         func_7C2448
    ctx->pc = 0x48B258u;
    SET_GPR_U32(ctx, 31, 0x48B260u);
    ctx->pc = 0x7C2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2448u, 0x48B258u, 0x48B260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B260u;
label_48b260:
    // 0x48b260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b264: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b268: 0x3e00008  jr          $ra
    ctx->pc = 0x48B268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B268u;
        // 0x48b26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B270u;
}
