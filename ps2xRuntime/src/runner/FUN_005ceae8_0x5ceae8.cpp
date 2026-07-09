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

// Function: FUN_005ceae8
// Address: 0x5ceae8 - 0x5ceb20
void FUN_005ceae8_0x5ceae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ceae8_0x5ceae8");
#endif

    switch (ctx->pc) {
        case 0x5ceaf8u: goto label_5ceaf8;
        case 0x5ceb00u: goto label_5ceb00;
        case 0x5ceb08u: goto label_5ceb08;
        case 0x5ceb10u: goto label_5ceb10;
        default: break;
    }

    ctx->pc = 0x5ceae8u;

    // 0x5ceae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ceae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5ceaec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ceaecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ceaf0: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x5CEAF0u;
    SET_GPR_U32(ctx, 31, 0x5CEAF8u);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x5CEAF0u, 0x5CEAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEAF8u;
label_5ceaf8:
    // 0x5ceaf8: 0xc14af26  jal         func_52BC98
    ctx->pc = 0x5CEAF8u;
    SET_GPR_U32(ctx, 31, 0x5CEB00u);
    ctx->pc = 0x52BC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC98u, 0x5CEAF8u, 0x5CEB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEB00u;
label_5ceb00:
    // 0x5ceb00: 0xc12fe8c  jal         func_4BFA30
    ctx->pc = 0x5CEB00u;
    SET_GPR_U32(ctx, 31, 0x5CEB08u);
    ctx->pc = 0x4BFA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA30u, 0x5CEB00u, 0x5CEB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEB08u;
label_5ceb08:
    // 0x5ceb08: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x5CEB08u;
    SET_GPR_U32(ctx, 31, 0x5CEB10u);
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x5CEB08u, 0x5CEB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEB10u;
label_5ceb10:
    // 0x5ceb10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ceb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ceb14: 0xa3809981  sb          $zero, -0x667F($gp)
    ctx->pc = 0x5ceb14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941057), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ceb18: 0x3e00008  jr          $ra
    ctx->pc = 0x5CEB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CEB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEB18u;
        // 0x5ceb1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CEB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CEB20u;
}
