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

// Function: FUN_004859d0
// Address: 0x4859d0 - 0x4859f8
void FUN_004859d0_0x4859d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004859d0_0x4859d0");
#endif

    switch (ctx->pc) {
        case 0x4859e0u: goto label_4859e0;
        case 0x4859e8u: goto label_4859e8;
        default: break;
    }

    ctx->pc = 0x4859d0u;

    // 0x4859d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4859d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4859d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4859d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4859d8: 0xc11b2a8  jal         func_46CAA0
    ctx->pc = 0x4859D8u;
    SET_GPR_U32(ctx, 31, 0x4859E0u);
    ctx->pc = 0x4859DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4859D8u;
    // 0x4859dc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CAA0u, 0x4859D8u, 0x4859E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4859E0u;
label_4859e0:
    // 0x4859e0: 0xc11b3ae  jal         func_46CEB8
    ctx->pc = 0x4859E0u;
    SET_GPR_U32(ctx, 31, 0x4859E8u);
    ctx->pc = 0x46CEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CEB8u, 0x4859E0u, 0x4859E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4859E8u;
label_4859e8:
    // 0x4859e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4859e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4859ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4859ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4859f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4859F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4859F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4859F0u;
        // 0x4859f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4859F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4859F8u;
}
