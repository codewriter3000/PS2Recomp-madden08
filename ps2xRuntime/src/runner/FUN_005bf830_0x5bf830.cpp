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

// Function: FUN_005bf830
// Address: 0x5bf830 - 0x5bf868
void FUN_005bf830_0x5bf830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bf830_0x5bf830");
#endif

    switch (ctx->pc) {
        case 0x5bf840u: goto label_5bf840;
        case 0x5bf85cu: goto label_5bf85c;
        default: break;
    }

    ctx->pc = 0x5bf830u;

    // 0x5bf830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5bf830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5bf834: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bf834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bf838: 0xc16fde2  jal         func_5BF788
    ctx->pc = 0x5BF838u;
    SET_GPR_U32(ctx, 31, 0x5BF840u);
    ctx->pc = 0x5BF788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF788u, 0x5BF838u, 0x5BF840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF840u;
label_5bf840:
    // 0x5bf840: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x5bf840u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x5bf844: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x5bf844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x5bf848: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x5bf848u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x5bf84c: 0x2484f698  addiu       $a0, $a0, -0x968
    ctx->pc = 0x5bf84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964888));
    // 0x5bf850: 0x24a5f720  addiu       $a1, $a1, -0x8E0
    ctx->pc = 0x5bf850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965024));
    // 0x5bf854: 0xc199114  jal         func_664450
    ctx->pc = 0x5BF854u;
    SET_GPR_U32(ctx, 31, 0x5BF85Cu);
    ctx->pc = 0x5BF858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF854u;
    // 0x5bf858: 0x24c6f740  addiu       $a2, $a2, -0x8C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664450u, 0x5BF854u, 0x5BF85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF85Cu;
label_5bf85c:
    // 0x5bf85c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bf85cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bf860: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF860u;
        // 0x5bf864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF868u;
}
