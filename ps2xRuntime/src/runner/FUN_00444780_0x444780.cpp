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

// Function: FUN_00444780
// Address: 0x444780 - 0x4447a4
void FUN_00444780_0x444780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00444780_0x444780");
#endif

    switch (ctx->pc) {
        case 0x444798u: goto label_444798;
        default: break;
    }

    ctx->pc = 0x444780u;

    // 0x444780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x444780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x444784: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x444784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x444788: 0x8c84ebc8  lw          $a0, -0x1438($a0)
    ctx->pc = 0x444788u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90EBC8u));
    // 0x44478c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44478cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x444790: 0xc1d19be  jal         func_7466F8
    ctx->pc = 0x444790u;
    SET_GPR_U32(ctx, 31, 0x444798u);
    ctx->pc = 0x7466F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7466F8u, 0x444790u, 0x444798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444798u;
label_444798:
    // 0x444798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x444798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44479c: 0x3e00008  jr          $ra
    ctx->pc = 0x44479Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4447A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44479Cu;
        // 0x4447a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44479Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4447A4u;
}
