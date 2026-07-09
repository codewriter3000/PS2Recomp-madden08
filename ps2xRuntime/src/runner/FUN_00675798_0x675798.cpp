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

// Function: FUN_00675798
// Address: 0x675798 - 0x6757c4
void FUN_00675798_0x675798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00675798_0x675798");
#endif

    switch (ctx->pc) {
        case 0x6757a8u: goto label_6757a8;
        case 0x6757b8u: goto label_6757b8;
        default: break;
    }

    ctx->pc = 0x675798u;

    // 0x675798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67579c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67579cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6757a0: 0xc19d5ce  jal         func_675738
    ctx->pc = 0x6757A0u;
    SET_GPR_U32(ctx, 31, 0x6757A8u);
    ctx->pc = 0x675738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675738u, 0x6757A0u, 0x6757A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6757A8u;
label_6757a8:
    // 0x6757a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6757A8u;
    {
        const bool branch_taken_0x6757a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6757ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6757A8u;
        // 0x6757ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6757a8) {
            ctx->pc = 0x6757BCu;
            goto label_6757bc;
        }
    }
    ctx->pc = 0x6757B0u;
    // 0x6757b0: 0xc19d5f4  jal         func_6757D0
    ctx->pc = 0x6757B0u;
    SET_GPR_U32(ctx, 31, 0x6757B8u);
    ctx->pc = 0x6757D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6757D0u, 0x6757B0u, 0x6757B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6757B8u;
label_6757b8:
    // 0x6757b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6757b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6757bc:
    // 0x6757bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6757BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6757C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6757BCu;
        // 0x6757c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6757BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6757C4u;
}
