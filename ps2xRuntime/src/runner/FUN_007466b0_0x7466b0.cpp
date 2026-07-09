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

// Function: FUN_007466b0
// Address: 0x7466b0 - 0x7466d4
void FUN_007466b0_0x7466b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007466b0_0x7466b0");
#endif

    switch (ctx->pc) {
        case 0x7466c8u: goto label_7466c8;
        default: break;
    }

    ctx->pc = 0x7466b0u;

    // 0x7466b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7466b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7466b4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7466b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7466b8: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x7466b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x7466bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7466bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7466c0: 0xc1d1cc0  jal         func_747300
    ctx->pc = 0x7466C0u;
    SET_GPR_U32(ctx, 31, 0x7466C8u);
    ctx->pc = 0x7466C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7466C0u;
    // 0x7466c4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747300u, 0x7466C0u, 0x7466C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7466C8u;
label_7466c8:
    // 0x7466c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7466c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7466cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7466CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7466D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7466CCu;
        // 0x7466d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7466CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7466D4u;
}
