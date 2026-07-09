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

// Function: FUN_003ac0f8
// Address: 0x3ac0f8 - 0x3ac120
void FUN_003ac0f8_0x3ac0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ac0f8_0x3ac0f8");
#endif

    switch (ctx->pc) {
        case 0x3ac114u: goto label_3ac114;
        default: break;
    }

    ctx->pc = 0x3ac0f8u;

    // 0x3ac0f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ac0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ac0fc: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3ac0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3ac100: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ac100u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3ac104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ac108: 0xaf8242b8  sw          $v0, 0x42B8($gp)
    ctx->pc = 0x3ac108u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 17080), GPR_U32(ctx, 2));
    // 0x3ac10c: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3AC10Cu;
    SET_GPR_U32(ctx, 31, 0x3AC114u);
    ctx->pc = 0x3AC110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC10Cu;
    // 0x3ac110: 0x24a57190  addiu       $a1, $a1, 0x7190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3AC10Cu, 0x3AC114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC114u;
label_3ac114:
    // 0x3ac114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ac118: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC118u;
        // 0x3ac11c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC120u;
}
