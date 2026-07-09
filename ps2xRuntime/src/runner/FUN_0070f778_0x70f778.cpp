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

// Function: FUN_0070f778
// Address: 0x70f778 - 0x70f7a8
void FUN_0070f778_0x70f778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070f778_0x70f778");
#endif

    switch (ctx->pc) {
        case 0x70f79cu: goto label_70f79c;
        default: break;
    }

    ctx->pc = 0x70f778u;

    // 0x70f778: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x70f778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x70f77c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70f77cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70f780: 0x24425de8  addiu       $v0, $v0, 0x5DE8
    ctx->pc = 0x70f780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24040));
    // 0x70f784: 0x3c050071  lui         $a1, 0x71
    ctx->pc = 0x70f784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)113 << 16));
    // 0x70f788: 0x8f84cba0  lw          $a0, -0x3460($gp)
    ctx->pc = 0x70f788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953888)));
    // 0x70f78c: 0x24a55488  addiu       $a1, $a1, 0x5488
    ctx->pc = 0x70f78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21640));
    // 0x70f790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70f790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70f794: 0xc206acc  jal         func_81AB30
    ctx->pc = 0x70F794u;
    SET_GPR_U32(ctx, 31, 0x70F79Cu);
    ctx->pc = 0x70F798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F794u;
    // 0x70f798: 0xaf82cba4  sw          $v0, -0x345C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953892), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AB30u, 0x70F794u, 0x70F79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F79Cu;
label_70f79c:
    // 0x70f79c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70f79cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70f7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x70F7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F7A0u;
        // 0x70f7a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F7A8u;
}
