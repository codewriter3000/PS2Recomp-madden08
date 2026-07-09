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

// Function: FUN_002736a0
// Address: 0x2736a0 - 0x2736c0
void FUN_002736a0_0x2736a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002736a0_0x2736a0");
#endif

    switch (ctx->pc) {
        case 0x2736b4u: goto label_2736b4;
        default: break;
    }

    ctx->pc = 0x2736a0u;

    // 0x2736a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2736a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2736a4: 0xa380f07c  sb          $zero, -0xF84($gp)
    ctx->pc = 0x2736a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294963324), (uint8_t)GPR_U32(ctx, 0));
    // 0x2736a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2736a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2736ac: 0xc09cfa4  jal         func_273E90
    ctx->pc = 0x2736ACu;
    SET_GPR_U32(ctx, 31, 0x2736B4u);
    ctx->pc = 0x273E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x273E90u, 0x2736ACu, 0x2736B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2736B4u;
label_2736b4:
    // 0x2736b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2736b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2736b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2736B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2736BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2736B8u;
        // 0x2736bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2736B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2736C0u;
}
