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

// Function: FUN_00741e28
// Address: 0x741e28 - 0x741e50
void FUN_00741e28_0x741e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741e28_0x741e28");
#endif

    switch (ctx->pc) {
        case 0x741e40u: goto label_741e40;
        default: break;
    }

    ctx->pc = 0x741e28u;

    // 0x741e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x741e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x741e2c: 0x8f82cd6c  lw          $v0, -0x3294($gp)
    ctx->pc = 0x741e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954348)));
    // 0x741e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741e34: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x741e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x741e38: 0xc1f0af0  jal         func_7C2BC0
    ctx->pc = 0x741E38u;
    SET_GPR_U32(ctx, 31, 0x741E40u);
    ctx->pc = 0x741E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741E38u;
    // 0x741e3c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2BC0u, 0x741E38u, 0x741E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741E40u;
label_741e40:
    // 0x741e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741e44: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x741e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x741e48: 0x3e00008  jr          $ra
    ctx->pc = 0x741E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741E48u;
        // 0x741e4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741E50u;
}
