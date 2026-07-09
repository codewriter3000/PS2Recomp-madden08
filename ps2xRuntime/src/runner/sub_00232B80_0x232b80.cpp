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

// Function: sub_00232B80
// Address: 0x232b80 - 0x232ba8
void sub_00232B80_0x232b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232B80_0x232b80");
#endif

    switch (ctx->pc) {
        case 0x232b90u: goto label_232b90;
        case 0x232b98u: goto label_232b98;
        default: break;
    }

    ctx->pc = 0x232b80u;

    // 0x232b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x232b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x232b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x232b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x232b88: 0xc08cb44  jal         func_232D10
    ctx->pc = 0x232B88u;
    SET_GPR_U32(ctx, 31, 0x232B90u);
    ctx->pc = 0x232D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232D10u, 0x232B88u, 0x232B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232B90u;
label_232b90:
    // 0x232b90: 0xc0b49d2  jal         func_2D2748
    ctx->pc = 0x232B90u;
    SET_GPR_U32(ctx, 31, 0x232B98u);
    ctx->pc = 0x2D2748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2748u, 0x232B90u, 0x232B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232B98u;
label_232b98:
    // 0x232b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x232b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x232B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B9Cu;
        // 0x232ba0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232BA4u;
    // 0x232ba4: 0x0  nop
    ctx->pc = 0x232ba4u;
    // NOP
}
