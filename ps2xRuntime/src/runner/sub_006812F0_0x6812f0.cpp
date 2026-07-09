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

// Function: sub_006812F0
// Address: 0x6812f0 - 0x681320
void sub_006812F0_0x6812f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006812F0_0x6812f0");
#endif

    switch (ctx->pc) {
        case 0x681300u: goto label_681300;
        default: break;
    }

    ctx->pc = 0x6812f0u;

    // 0x6812f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6812f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6812f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6812f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6812f8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x6812F8u;
    SET_GPR_U32(ctx, 31, 0x681300u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x6812F8u, 0x681300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681300u;
label_681300:
    // 0x681300: 0x8f84a63c  lw          $a0, -0x59C4($gp)
    ctx->pc = 0x681300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681304: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x681304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x681308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x681308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68130c: 0xac830034  sw          $v1, 0x34($a0)
    ctx->pc = 0x68130cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 3));
    // 0x681310: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x681310u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x681314: 0x3e00008  jr          $ra
    ctx->pc = 0x681314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x681318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681314u;
        // 0x681318: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68131Cu;
    // 0x68131c: 0x0  nop
    ctx->pc = 0x68131cu;
    // NOP
}
