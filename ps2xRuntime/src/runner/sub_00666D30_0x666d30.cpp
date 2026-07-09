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

// Function: sub_00666D30
// Address: 0x666d30 - 0x666d58
void sub_00666D30_0x666d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00666D30_0x666d30");
#endif

    switch (ctx->pc) {
        case 0x666d40u: goto label_666d40;
        default: break;
    }

    ctx->pc = 0x666d30u;

    // 0x666d30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x666d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x666d34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x666d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x666d38: 0xc06cd46  jal         func_1B3518
    ctx->pc = 0x666D38u;
    SET_GPR_U32(ctx, 31, 0x666D40u);
    ctx->pc = 0x1B3518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3518u, 0x666D38u, 0x666D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666D40u;
label_666d40:
    // 0x666d40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x666d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x666d44: 0xaf80a398  sw          $zero, -0x5C68($gp)
    ctx->pc = 0x666d44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943640), GPR_U32(ctx, 0));
    // 0x666d48: 0xaf80a39c  sw          $zero, -0x5C64($gp)
    ctx->pc = 0x666d48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943644), GPR_U32(ctx, 0));
    // 0x666d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x666D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666D4Cu;
        // 0x666d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x666D54u;
    // 0x666d54: 0x0  nop
    ctx->pc = 0x666d54u;
    // NOP
}
