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

// Function: FUN_006709d0
// Address: 0x6709d0 - 0x6709fc
void FUN_006709d0_0x6709d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006709d0_0x6709d0");
#endif

    switch (ctx->pc) {
        case 0x6709e0u: goto label_6709e0;
        case 0x6709f0u: goto label_6709f0;
        default: break;
    }

    ctx->pc = 0x6709d0u;

    // 0x6709d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6709d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6709d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6709d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6709d8: 0xc19c25c  jal         func_670970
    ctx->pc = 0x6709D8u;
    SET_GPR_U32(ctx, 31, 0x6709E0u);
    ctx->pc = 0x670970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670970u, 0x6709D8u, 0x6709E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6709E0u;
label_6709e0:
    // 0x6709e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6709E0u;
    {
        const bool branch_taken_0x6709e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6709E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6709E0u;
        // 0x6709e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6709e0) {
            ctx->pc = 0x6709F4u;
            goto label_6709f4;
        }
    }
    ctx->pc = 0x6709E8u;
    // 0x6709e8: 0xc19c282  jal         func_670A08
    ctx->pc = 0x6709E8u;
    SET_GPR_U32(ctx, 31, 0x6709F0u);
    ctx->pc = 0x670A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670A08u, 0x6709E8u, 0x6709F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6709F0u;
label_6709f0:
    // 0x6709f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6709f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6709f4:
    // 0x6709f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6709F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6709F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6709F4u;
        // 0x6709f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6709F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6709FCu;
}
