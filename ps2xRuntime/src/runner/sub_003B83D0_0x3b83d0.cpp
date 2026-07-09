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

// Function: sub_003B83D0
// Address: 0x3b83d0 - 0x3b83f0
void sub_003B83D0_0x3b83d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B83D0_0x3b83d0");
#endif

    switch (ctx->pc) {
        case 0x3b83e0u: goto label_3b83e0;
        default: break;
    }

    ctx->pc = 0x3b83d0u;

    // 0x3b83d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b83d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b83d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b83d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b83d8: 0xc0ee98c  jal         func_3BA630
    ctx->pc = 0x3B83D8u;
    SET_GPR_U32(ctx, 31, 0x3B83E0u);
    ctx->pc = 0x3B83DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B83D8u;
    // 0x3b83dc: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BA630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BA630u, 0x3B83D8u, 0x3B83E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B83E0u;
label_3b83e0:
    // 0x3b83e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b83e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b83e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B83E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B83E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B83E4u;
        // 0x3b83e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B83E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B83ECu;
    // 0x3b83ec: 0x0  nop
    ctx->pc = 0x3b83ecu;
    // NOP
}
