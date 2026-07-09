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

// Function: FUN_0042f4b0
// Address: 0x42f4b0 - 0x42f4dc
void FUN_0042f4b0_0x42f4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042f4b0_0x42f4b0");
#endif

    switch (ctx->pc) {
        case 0x42f4c0u: goto label_42f4c0;
        case 0x42f4d0u: goto label_42f4d0;
        default: break;
    }

    ctx->pc = 0x42f4b0u;

    // 0x42f4b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42f4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42f4b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f4b8: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x42F4B8u;
    SET_GPR_U32(ctx, 31, 0x42F4C0u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x42F4B8u, 0x42F4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F4C0u;
label_42f4c0:
    // 0x42f4c0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42F4C0u;
    {
        const bool branch_taken_0x42f4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F4C0u;
        // 0x42f4c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f4c0) {
            ctx->pc = 0x42F4D4u;
            goto label_42f4d4;
        }
    }
    ctx->pc = 0x42F4C8u;
    // 0x42f4c8: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x42F4C8u;
    SET_GPR_U32(ctx, 31, 0x42F4D0u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x42F4C8u, 0x42F4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F4D0u;
label_42f4d0:
    // 0x42f4d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42f4d4:
    // 0x42f4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x42F4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F4D4u;
        // 0x42f4d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F4DCu;
}
