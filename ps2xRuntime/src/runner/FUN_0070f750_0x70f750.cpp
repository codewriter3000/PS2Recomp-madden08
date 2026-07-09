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

// Function: FUN_0070f750
// Address: 0x70f750 - 0x70f778
void FUN_0070f750_0x70f750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070f750_0x70f750");
#endif

    switch (ctx->pc) {
        case 0x70f764u: goto label_70f764;
        default: break;
    }

    ctx->pc = 0x70f750u;

    // 0x70f750: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70f750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70f754: 0x8f84cba0  lw          $a0, -0x3460($gp)
    ctx->pc = 0x70f754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953888)));
    // 0x70f758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70f758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70f75c: 0xc206a4e  jal         func_81A938
    ctx->pc = 0x70F75Cu;
    SET_GPR_U32(ctx, 31, 0x70F764u);
    ctx->pc = 0x81A938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A938u, 0x70F75Cu, 0x70F764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F764u;
label_70f764:
    // 0x70f764: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x70f764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x70f768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70f768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70f76c: 0xaf82cba0  sw          $v0, -0x3460($gp)
    ctx->pc = 0x70f76cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953888), GPR_U32(ctx, 2));
    // 0x70f770: 0x3e00008  jr          $ra
    ctx->pc = 0x70F770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F770u;
        // 0x70f774: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F778u;
}
