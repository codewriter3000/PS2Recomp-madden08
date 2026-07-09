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

// Function: FUN_00489f40
// Address: 0x489f40 - 0x489f60
void FUN_00489f40_0x489f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489f40_0x489f40");
#endif

    switch (ctx->pc) {
        case 0x489f50u: goto label_489f50;
        default: break;
    }

    ctx->pc = 0x489f40u;

    // 0x489f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489f44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489f48: 0xc15f76e  jal         func_57DDB8
    ctx->pc = 0x489F48u;
    SET_GPR_U32(ctx, 31, 0x489F50u);
    ctx->pc = 0x57DDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DDB8u, 0x489F48u, 0x489F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489F50u;
label_489f50:
    // 0x489f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489f54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489f58: 0x3e00008  jr          $ra
    ctx->pc = 0x489F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489F58u;
        // 0x489f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489F60u;
}
