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

// Function: FUN_004860f8
// Address: 0x4860f8 - 0x486118
void FUN_004860f8_0x4860f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004860f8_0x4860f8");
#endif

    switch (ctx->pc) {
        case 0x486108u: goto label_486108;
        default: break;
    }

    ctx->pc = 0x4860f8u;

    // 0x4860f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4860f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4860fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4860fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486100: 0xc1513e2  jal         func_544F88
    ctx->pc = 0x486100u;
    SET_GPR_U32(ctx, 31, 0x486108u);
    ctx->pc = 0x544F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F88u, 0x486100u, 0x486108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486108u;
label_486108:
    // 0x486108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48610c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48610cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486110: 0x3e00008  jr          $ra
    ctx->pc = 0x486110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486110u;
        // 0x486114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486118u;
}
