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

// Function: sub_0057DDB8
// Address: 0x57ddb8 - 0x57dde8
void sub_0057DDB8_0x57ddb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057DDB8_0x57ddb8");
#endif

    switch (ctx->pc) {
        case 0x57ddd0u: goto label_57ddd0;
        case 0x57ddd8u: goto label_57ddd8;
        default: break;
    }

    ctx->pc = 0x57ddb8u;

    // 0x57ddb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57ddb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57ddbc: 0x8f829370  lw          $v0, -0x6C90($gp)
    ctx->pc = 0x57ddbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939504)));
    // 0x57ddc0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57DDC0u;
    {
        const bool branch_taken_0x57ddc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DDC0u;
        // 0x57ddc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ddc0) {
            ctx->pc = 0x57DDD8u;
            goto label_57ddd8;
        }
    }
    ctx->pc = 0x57DDC8u;
    // 0x57ddc8: 0xc15f668  jal         func_57D9A0
    ctx->pc = 0x57DDC8u;
    SET_GPR_U32(ctx, 31, 0x57DDD0u);
    ctx->pc = 0x57D9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D9A0u, 0x57DDC8u, 0x57DDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DDD0u;
label_57ddd0:
    // 0x57ddd0: 0xc15f72e  jal         func_57DCB8
    ctx->pc = 0x57DDD0u;
    SET_GPR_U32(ctx, 31, 0x57DDD8u);
    ctx->pc = 0x57DCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DCB8u, 0x57DDD0u, 0x57DDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DDD8u;
label_57ddd8:
    // 0x57ddd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57ddd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57dddc: 0x3e00008  jr          $ra
    ctx->pc = 0x57DDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DDDCu;
        // 0x57dde0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57DDE4u;
    // 0x57dde4: 0x0  nop
    ctx->pc = 0x57dde4u;
    // NOP
}
