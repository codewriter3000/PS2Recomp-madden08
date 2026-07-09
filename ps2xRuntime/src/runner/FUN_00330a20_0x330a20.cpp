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

// Function: FUN_00330a20
// Address: 0x330a20 - 0x330a48
void FUN_00330a20_0x330a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00330a20_0x330a20");
#endif

    switch (ctx->pc) {
        case 0x330a38u: goto label_330a38;
        default: break;
    }

    ctx->pc = 0x330a20u;

    // 0x330a20: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x330a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x330a24: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x330a24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x330a28: 0x8c452fc8  lw          $a1, 0x2FC8($v0)
    ctx->pc = 0x330a28u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x892FC8u));
    // 0x330a2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x330a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x330a30: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x330A30u;
    SET_GPR_U32(ctx, 31, 0x330A38u);
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x330A30u, 0x330A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330A38u;
label_330a38:
    // 0x330a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x330a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x330a3c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x330a3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x330a40: 0x3e00008  jr          $ra
    ctx->pc = 0x330A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x330A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330A40u;
        // 0x330a44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330A48u;
}
