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

// Function: sub_007E0A98
// Address: 0x7e0a98 - 0x7e0ab8
void sub_007E0A98_0x7e0a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E0A98_0x7e0a98");
#endif

    switch (ctx->pc) {
        case 0x7e0aa8u: goto label_7e0aa8;
        default: break;
    }

    ctx->pc = 0x7e0a98u;

    // 0x7e0a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e0a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e0a9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e0a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e0aa0: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x7E0AA0u;
    SET_GPR_U32(ctx, 31, 0x7E0AA8u);
    ctx->pc = 0x7E0AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0AA0u;
    // 0x7e0aa4: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x7E0AA0u, 0x7E0AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0AA8u;
label_7e0aa8:
    // 0x7e0aa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e0aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e0aac: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0AACu;
        // 0x7e0ab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0AB4u;
    // 0x7e0ab4: 0x0  nop
    ctx->pc = 0x7e0ab4u;
    // NOP
}
