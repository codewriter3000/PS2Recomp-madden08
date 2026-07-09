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

// Function: FUN_006ffff0
// Address: 0x6ffff0 - 0x70000c
void FUN_006ffff0_0x6ffff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ffff0_0x6ffff0");
#endif

    switch (ctx->pc) {
        case 0x700000u: goto label_700000;
        default: break;
    }

    ctx->pc = 0x6ffff0u;

    // 0x6ffff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ffff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ffff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ffff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ffff8: 0xc1c004e  jal         func_700138
    ctx->pc = 0x6FFFF8u;
    SET_GPR_U32(ctx, 31, 0x700000u);
    ctx->pc = 0x700138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700138u, 0x6FFFF8u, 0x700000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700000u;
label_700000:
    // 0x700000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x700000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x700004: 0x3e00008  jr          $ra
    ctx->pc = 0x700004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x700008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700004u;
        // 0x700008: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70000Cu;
}
