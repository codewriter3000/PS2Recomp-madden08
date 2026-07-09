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

// Function: FUN_006061b0
// Address: 0x6061b0 - 0x6061d0
void FUN_006061b0_0x6061b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006061b0_0x6061b0");
#endif

    switch (ctx->pc) {
        case 0x6061c4u: goto label_6061c4;
        default: break;
    }

    ctx->pc = 0x6061b0u;

    // 0x6061b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6061b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6061b4: 0x8f859b88  lw          $a1, -0x6478($gp)
    ctx->pc = 0x6061b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x6061b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6061b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6061bc: 0xc14df54  jal         func_537D50
    ctx->pc = 0x6061BCu;
    SET_GPR_U32(ctx, 31, 0x6061C4u);
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x6061BCu, 0x6061C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6061C4u;
label_6061c4:
    // 0x6061c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6061c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6061c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6061C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6061CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6061C8u;
        // 0x6061cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6061C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6061D0u;
}
