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

// Function: FUN_0048b800
// Address: 0x48b800 - 0x48b828
void FUN_0048b800_0x48b800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048b800_0x48b800");
#endif

    switch (ctx->pc) {
        case 0x48b810u: goto label_48b810;
        case 0x48b818u: goto label_48b818;
        default: break;
    }

    ctx->pc = 0x48b800u;

    // 0x48b800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b808: 0xc1f68f6  jal         func_7DA3D8
    ctx->pc = 0x48B808u;
    SET_GPR_U32(ctx, 31, 0x48B810u);
    ctx->pc = 0x7DA3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA3D8u, 0x48B808u, 0x48B810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B810u;
label_48b810:
    // 0x48b810: 0xc1f5930  jal         func_7D64C0
    ctx->pc = 0x48B810u;
    SET_GPR_U32(ctx, 31, 0x48B818u);
    ctx->pc = 0x7D64C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D64C0u, 0x48B810u, 0x48B818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B818u;
label_48b818:
    // 0x48b818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b81c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b820: 0x3e00008  jr          $ra
    ctx->pc = 0x48B820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B820u;
        // 0x48b824: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B828u;
}
