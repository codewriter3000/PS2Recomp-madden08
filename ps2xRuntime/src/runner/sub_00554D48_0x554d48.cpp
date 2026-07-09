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

// Function: sub_00554D48
// Address: 0x554d48 - 0x554d70
void sub_00554D48_0x554d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00554D48_0x554d48");
#endif

    switch (ctx->pc) {
        case 0x554d5cu: goto label_554d5c;
        default: break;
    }

    ctx->pc = 0x554d48u;

    // 0x554d48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x554d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x554d4c: 0x8f848fa0  lw          $a0, -0x7060($gp)
    ctx->pc = 0x554d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938528)));
    // 0x554d50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x554d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x554d54: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x554D54u;
    SET_GPR_U32(ctx, 31, 0x554D5Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x554D54u, 0x554D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554D5Cu;
label_554d5c:
    // 0x554d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x554d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x554d60: 0xaf808fa0  sw          $zero, -0x7060($gp)
    ctx->pc = 0x554d60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938528), GPR_U32(ctx, 0));
    // 0x554d64: 0x3e00008  jr          $ra
    ctx->pc = 0x554D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554D64u;
        // 0x554d68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554D6Cu;
    // 0x554d6c: 0x0  nop
    ctx->pc = 0x554d6cu;
    // NOP
}
