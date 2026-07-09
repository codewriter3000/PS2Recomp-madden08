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

// Function: FUN_002f3758
// Address: 0x2f3758 - 0x2f3774
void FUN_002f3758_0x2f3758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f3758_0x2f3758");
#endif

    switch (ctx->pc) {
        case 0x2f3768u: goto label_2f3768;
        default: break;
    }

    ctx->pc = 0x2f3758u;

    // 0x2f3758: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f3758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f375c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f375cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f3760: 0xc0c13e2  jal         func_304F88
    ctx->pc = 0x2F3760u;
    SET_GPR_U32(ctx, 31, 0x2F3768u);
    ctx->pc = 0x2F3764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3760u;
    // 0x2f3764: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304F88u, 0x2F3760u, 0x2F3768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3768u;
label_2f3768:
    // 0x2f3768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f3768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f376c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F376Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F376Cu;
        // 0x2f3770: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F376Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3774u;
}
