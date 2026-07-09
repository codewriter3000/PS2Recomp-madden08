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

// Function: sub_007DFB80
// Address: 0x7dfb80 - 0x7dfba0
void sub_007DFB80_0x7dfb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DFB80_0x7dfb80");
#endif

    switch (ctx->pc) {
        case 0x7dfb90u: goto label_7dfb90;
        default: break;
    }

    ctx->pc = 0x7dfb80u;

    // 0x7dfb80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dfb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7dfb84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dfb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dfb88: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x7DFB88u;
    SET_GPR_U32(ctx, 31, 0x7DFB90u);
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x7DFB88u, 0x7DFB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFB90u;
label_7dfb90:
    // 0x7dfb90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dfb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dfb94: 0x3e00008  jr          $ra
    ctx->pc = 0x7DFB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DFB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFB94u;
        // 0x7dfb98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DFB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DFB9Cu;
    // 0x7dfb9c: 0x0  nop
    ctx->pc = 0x7dfb9cu;
    // NOP
}
