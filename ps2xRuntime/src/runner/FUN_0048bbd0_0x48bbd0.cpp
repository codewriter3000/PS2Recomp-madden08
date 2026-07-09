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

// Function: FUN_0048bbd0
// Address: 0x48bbd0 - 0x48bbf0
void FUN_0048bbd0_0x48bbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048bbd0_0x48bbd0");
#endif

    switch (ctx->pc) {
        case 0x48bbe0u: goto label_48bbe0;
        default: break;
    }

    ctx->pc = 0x48bbd0u;

    // 0x48bbd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bbd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bbd8: 0xc1f84fe  jal         func_7E13F8
    ctx->pc = 0x48BBD8u;
    SET_GPR_U32(ctx, 31, 0x48BBE0u);
    ctx->pc = 0x48BBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BBD8u;
    // 0x48bbdc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E13F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E13F8u, 0x48BBD8u, 0x48BBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BBE0u;
label_48bbe0:
    // 0x48bbe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bbe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bbe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bbe8: 0x3e00008  jr          $ra
    ctx->pc = 0x48BBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BBE8u;
        // 0x48bbec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BBF0u;
}
