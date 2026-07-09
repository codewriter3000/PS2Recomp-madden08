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

// Function: sub_00524C38
// Address: 0x524c38 - 0x524c60
void sub_00524C38_0x524c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00524C38_0x524c38");
#endif

    switch (ctx->pc) {
        case 0x524c48u: goto label_524c48;
        case 0x524c50u: goto label_524c50;
        default: break;
    }

    ctx->pc = 0x524c38u;

    // 0x524c38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x524c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x524c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x524c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x524c40: 0xc14909c  jal         func_524270
    ctx->pc = 0x524C40u;
    SET_GPR_U32(ctx, 31, 0x524C48u);
    ctx->pc = 0x524270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524270u, 0x524C40u, 0x524C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524C48u;
label_524c48:
    // 0x524c48: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x524C48u;
    SET_GPR_U32(ctx, 31, 0x524C50u);
    ctx->pc = 0x524C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524C48u;
    // 0x524c4c: 0x8f848d48  lw          $a0, -0x72B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x524C48u, 0x524C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524C50u;
label_524c50:
    // 0x524c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x524c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x524c54: 0x3e00008  jr          $ra
    ctx->pc = 0x524C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x524C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524C54u;
        // 0x524c58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524C5Cu;
    // 0x524c5c: 0x0  nop
    ctx->pc = 0x524c5cu;
    // NOP
}
