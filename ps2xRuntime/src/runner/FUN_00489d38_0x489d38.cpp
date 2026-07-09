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

// Function: FUN_00489d38
// Address: 0x489d38 - 0x489d58
void FUN_00489d38_0x489d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489d38_0x489d38");
#endif

    switch (ctx->pc) {
        case 0x489d48u: goto label_489d48;
        default: break;
    }

    ctx->pc = 0x489d38u;

    // 0x489d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489d3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489d40: 0xc1daa30  jal         func_76A8C0
    ctx->pc = 0x489D40u;
    SET_GPR_U32(ctx, 31, 0x489D48u);
    ctx->pc = 0x76A8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76A8C0u, 0x489D40u, 0x489D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489D48u;
label_489d48:
    // 0x489d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489d4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489d50: 0x3e00008  jr          $ra
    ctx->pc = 0x489D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489D50u;
        // 0x489d54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489D58u;
}
