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

// Function: FUN_00245fa0
// Address: 0x245fa0 - 0x245fc0
void FUN_00245fa0_0x245fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00245fa0_0x245fa0");
#endif

    switch (ctx->pc) {
        case 0x245fb4u: goto label_245fb4;
        default: break;
    }

    ctx->pc = 0x245fa0u;

    // 0x245fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x245fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x245fa4: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x245fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x245fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x245fac: 0xc0789f0  jal         func_1E27C0
    ctx->pc = 0x245FACu;
    SET_GPR_U32(ctx, 31, 0x245FB4u);
    ctx->pc = 0x245FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245FACu;
    // 0x245fb0: 0x24845f78  addiu       $a0, $a0, 0x5F78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E27C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E27C0u, 0x245FACu, 0x245FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245FB4u;
label_245fb4:
    // 0x245fb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x245FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FB8u;
        // 0x245fbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245FC0u;
}
