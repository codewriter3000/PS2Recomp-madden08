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

// Function: sub_00717320
// Address: 0x717320 - 0x717348
void sub_00717320_0x717320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00717320_0x717320");
#endif

    switch (ctx->pc) {
        case 0x717334u: goto label_717334;
        default: break;
    }

    ctx->pc = 0x717320u;

    // 0x717320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x717320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x717324: 0x8f84cbf4  lw          $a0, -0x340C($gp)
    ctx->pc = 0x717324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953972)));
    // 0x717328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x717328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71732c: 0xc1c5ca4  jal         func_717290
    ctx->pc = 0x71732Cu;
    SET_GPR_U32(ctx, 31, 0x717334u);
    ctx->pc = 0x717290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717290u, 0x71732Cu, 0x717334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717334u;
label_717334:
    // 0x717334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x717334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x717338: 0xaf80cbf4  sw          $zero, -0x340C($gp)
    ctx->pc = 0x717338u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953972), GPR_U32(ctx, 0));
    // 0x71733c: 0x3e00008  jr          $ra
    ctx->pc = 0x71733Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x717340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71733Cu;
        // 0x717340: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71733Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x717344u;
    // 0x717344: 0x0  nop
    ctx->pc = 0x717344u;
    // NOP
}
