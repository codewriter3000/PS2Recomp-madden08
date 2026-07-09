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

// Function: FUN_00483810
// Address: 0x483810 - 0x483838
void FUN_00483810_0x483810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00483810_0x483810");
#endif

    switch (ctx->pc) {
        case 0x483820u: goto label_483820;
        case 0x483828u: goto label_483828;
        default: break;
    }

    ctx->pc = 0x483810u;

    // 0x483810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483814: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483818: 0xc16a28a  jal         func_5A8A28
    ctx->pc = 0x483818u;
    SET_GPR_U32(ctx, 31, 0x483820u);
    ctx->pc = 0x5A8A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8A28u, 0x483818u, 0x483820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483820u;
label_483820:
    // 0x483820: 0xc16a2a4  jal         func_5A8A90
    ctx->pc = 0x483820u;
    SET_GPR_U32(ctx, 31, 0x483828u);
    ctx->pc = 0x5A8A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8A90u, 0x483820u, 0x483828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483828u;
label_483828:
    // 0x483828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48382c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48382cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483830: 0x3e00008  jr          $ra
    ctx->pc = 0x483830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483830u;
        // 0x483834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483838u;
}
