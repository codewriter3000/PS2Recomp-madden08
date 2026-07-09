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

// Function: FUN_00428780
// Address: 0x428780 - 0x4287ac
void FUN_00428780_0x428780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00428780_0x428780");
#endif

    switch (ctx->pc) {
        case 0x428790u: goto label_428790;
        case 0x4287a0u: goto label_4287a0;
        default: break;
    }

    ctx->pc = 0x428780u;

    // 0x428780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x428780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x428784: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x428784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x428788: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x428788u;
    SET_GPR_U32(ctx, 31, 0x428790u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x428788u, 0x428790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428790u;
label_428790:
    // 0x428790: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x428790u;
    {
        const bool branch_taken_0x428790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x428794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428790u;
        // 0x428794: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428790) {
            ctx->pc = 0x4287A4u;
            goto label_4287a4;
        }
    }
    ctx->pc = 0x428798u;
    // 0x428798: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x428798u;
    SET_GPR_U32(ctx, 31, 0x4287A0u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x428798u, 0x4287A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4287A0u;
label_4287a0:
    // 0x4287a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4287a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4287a4:
    // 0x4287a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4287A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4287A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4287A4u;
        // 0x4287a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4287A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4287ACu;
}
