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

// Function: FUN_00785310
// Address: 0x785310 - 0x785340
void FUN_00785310_0x785310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00785310_0x785310");
#endif

    switch (ctx->pc) {
        case 0x785320u: goto label_785320;
        case 0x785334u: goto label_785334;
        default: break;
    }

    ctx->pc = 0x785310u;

    // 0x785310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x785310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x785314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x785314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x785318: 0xc1e1068  jal         func_7841A0
    ctx->pc = 0x785318u;
    SET_GPR_U32(ctx, 31, 0x785320u);
    ctx->pc = 0x7841A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7841A0u, 0x785318u, 0x785320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785320u;
label_785320:
    // 0x785320: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x785320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x785324: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x785324u;
    {
        const bool branch_taken_0x785324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x785328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785324u;
        // 0x785328: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785324) {
            ctx->pc = 0x785334u;
            goto label_785334;
        }
    }
    ctx->pc = 0x78532Cu;
    // 0x78532c: 0xc1e1408  jal         func_785020
    ctx->pc = 0x78532Cu;
    SET_GPR_U32(ctx, 31, 0x785334u);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x78532Cu, 0x785334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785334u;
label_785334:
    // 0x785334: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x785334u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x785338: 0x3e00008  jr          $ra
    ctx->pc = 0x785338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785338u;
        // 0x78533c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785340u;
}
