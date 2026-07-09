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

// Function: FUN_003b7250
// Address: 0x3b7250 - 0x3b7270
void FUN_003b7250_0x3b7250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b7250_0x3b7250");
#endif

    switch (ctx->pc) {
        case 0x3b7264u: goto label_3b7264;
        default: break;
    }

    ctx->pc = 0x3b7250u;

    // 0x3b7250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b7250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b7254: 0x248401c4  addiu       $a0, $a0, 0x1C4
    ctx->pc = 0x3b7254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 452));
    // 0x3b7258: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b7258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b725c: 0xc117104  jal         func_45C410
    ctx->pc = 0x3B725Cu;
    SET_GPR_U32(ctx, 31, 0x3B7264u);
    ctx->pc = 0x3B7260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B725Cu;
    // 0x3b7260: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3B725Cu, 0x3B7264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7264u;
label_3b7264:
    // 0x3b7264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b7264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b7268: 0x3e00008  jr          $ra
    ctx->pc = 0x3B7268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7268u;
        // 0x3b726c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B7270u;
}
