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

// Function: FUN_0067e6b0
// Address: 0x67e6b0 - 0x67e6d8
void FUN_0067e6b0_0x67e6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067e6b0_0x67e6b0");
#endif

    switch (ctx->pc) {
        case 0x67e6c4u: goto label_67e6c4;
        default: break;
    }

    ctx->pc = 0x67e6b0u;

    // 0x67e6b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67e6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67e6b4: 0xaf84a5fc  sw          $a0, -0x5A04($gp)
    ctx->pc = 0x67e6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944252), GPR_U32(ctx, 4));
    // 0x67e6b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67e6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67e6bc: 0xc19f968  jal         func_67E5A0
    ctx->pc = 0x67E6BCu;
    SET_GPR_U32(ctx, 31, 0x67E6C4u);
    ctx->pc = 0x67E5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E5A0u, 0x67E6BCu, 0x67E6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E6C4u;
label_67e6c4:
    // 0x67e6c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67e6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67e6c8: 0xa380a60a  sb          $zero, -0x59F6($gp)
    ctx->pc = 0x67e6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944266), (uint8_t)GPR_U32(ctx, 0));
    // 0x67e6cc: 0xa380a60c  sb          $zero, -0x59F4($gp)
    ctx->pc = 0x67e6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944268), (uint8_t)GPR_U32(ctx, 0));
    // 0x67e6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x67E6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E6D0u;
        // 0x67e6d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E6D8u;
}
