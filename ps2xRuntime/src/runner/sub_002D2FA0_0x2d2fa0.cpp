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

// Function: sub_002D2FA0
// Address: 0x2d2fa0 - 0x2d2fd8
void sub_002D2FA0_0x2d2fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D2FA0_0x2d2fa0");
#endif

    switch (ctx->pc) {
        case 0x2d2fb8u: goto label_2d2fb8;
        case 0x2d2fc8u: goto label_2d2fc8;
        default: break;
    }

    ctx->pc = 0x2d2fa0u;

    // 0x2d2fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d2fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d2fa4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2d2fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2d2fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d2fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d2fac: 0xa3800885  sb          $zero, 0x885($gp)
    ctx->pc = 0x2d2facu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2181), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d2fb0: 0xc194906  jal         func_652418
    ctx->pc = 0x2D2FB0u;
    SET_GPR_U32(ctx, 31, 0x2D2FB8u);
    ctx->pc = 0x2D2FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2FB0u;
    // 0x2d2fb4: 0xaf820888  sw          $v0, 0x888($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2184), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x2D2FB0u, 0x2D2FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2FB8u;
label_2d2fb8:
    // 0x2d2fb8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D2FB8u;
    {
        const bool branch_taken_0x2d2fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2FB8u;
        // 0x2d2fbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2fb8) {
            ctx->pc = 0x2D2FCCu;
            goto label_2d2fcc;
        }
    }
    ctx->pc = 0x2D2FC0u;
    // 0x2d2fc0: 0xc114136  jal         func_4504D8
    ctx->pc = 0x2D2FC0u;
    SET_GPR_U32(ctx, 31, 0x2D2FC8u);
    ctx->pc = 0x4504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D8u, 0x2D2FC0u, 0x2D2FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2FC8u;
label_2d2fc8:
    // 0x2d2fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d2fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d2fcc:
    // 0x2d2fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D2FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2FCCu;
        // 0x2d2fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2FD4u;
    // 0x2d2fd4: 0x0  nop
    ctx->pc = 0x2d2fd4u;
    // NOP
}
