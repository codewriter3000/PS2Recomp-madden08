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

// Function: FUN_004c01c0
// Address: 0x4c01c0 - 0x4c01e0
void FUN_004c01c0_0x4c01c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c01c0_0x4c01c0");
#endif

    switch (ctx->pc) {
        case 0x4c01d0u: goto label_4c01d0;
        default: break;
    }

    ctx->pc = 0x4c01c0u;

    // 0x4c01c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4c01c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4c01c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c01c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c01c8: 0xc14e54a  jal         func_539528
    ctx->pc = 0x4C01C8u;
    SET_GPR_U32(ctx, 31, 0x4C01D0u);
    ctx->pc = 0x539528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539528u, 0x4C01C8u, 0x4C01D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C01D0u;
label_4c01d0:
    // 0x4c01d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c01d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c01d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c01d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c01d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4C01D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C01DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C01D8u;
        // 0x4c01dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C01D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C01E0u;
}
