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

// Function: sub_0067D698
// Address: 0x67d698 - 0x67d6b8
void sub_0067D698_0x67d698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067D698_0x67d698");
#endif

    switch (ctx->pc) {
        case 0x67d6a8u: goto label_67d6a8;
        default: break;
    }

    ctx->pc = 0x67d698u;

    // 0x67d698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67d698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67d69c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67d69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67d6a0: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x67D6A0u;
    SET_GPR_U32(ctx, 31, 0x67D6A8u);
    ctx->pc = 0x67D6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D6A0u;
    // 0x67d6a4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x67D6A0u, 0x67D6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D6A8u;
label_67d6a8:
    // 0x67d6a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67d6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67d6ac: 0x3e00008  jr          $ra
    ctx->pc = 0x67D6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D6ACu;
        // 0x67d6b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67D6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67D6B4u;
    // 0x67d6b4: 0x0  nop
    ctx->pc = 0x67d6b4u;
    // NOP
}
