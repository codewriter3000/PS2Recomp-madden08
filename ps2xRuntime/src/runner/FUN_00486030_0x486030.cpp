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

// Function: FUN_00486030
// Address: 0x486030 - 0x486060
void FUN_00486030_0x486030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486030_0x486030");
#endif

    switch (ctx->pc) {
        case 0x486040u: goto label_486040;
        case 0x486048u: goto label_486048;
        case 0x486050u: goto label_486050;
        default: break;
    }

    ctx->pc = 0x486030u;

    // 0x486030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486038: 0xc16a3ea  jal         func_5A8FA8
    ctx->pc = 0x486038u;
    SET_GPR_U32(ctx, 31, 0x486040u);
    ctx->pc = 0x48603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486038u;
    // 0x48603c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8FA8u, 0x486038u, 0x486040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486040u;
label_486040:
    // 0x486040: 0xc11b880  jal         func_46E200
    ctx->pc = 0x486040u;
    SET_GPR_U32(ctx, 31, 0x486048u);
    ctx->pc = 0x46E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E200u, 0x486040u, 0x486048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486048u;
label_486048:
    // 0x486048: 0xc1bb034  jal         func_6EC0D0
    ctx->pc = 0x486048u;
    SET_GPR_U32(ctx, 31, 0x486050u);
    ctx->pc = 0x6EC0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC0D0u, 0x486048u, 0x486050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486050u;
label_486050:
    // 0x486050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486054: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486058: 0x3e00008  jr          $ra
    ctx->pc = 0x486058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486058u;
        // 0x48605c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486060u;
}
