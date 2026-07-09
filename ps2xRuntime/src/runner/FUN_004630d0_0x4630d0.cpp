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

// Function: FUN_004630d0
// Address: 0x4630d0 - 0x4630f8
void FUN_004630d0_0x4630d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004630d0_0x4630d0");
#endif

    switch (ctx->pc) {
        case 0x4630e4u: goto label_4630e4;
        default: break;
    }

    ctx->pc = 0x4630d0u;

    // 0x4630d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4630d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4630d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4630d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4630d8: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x4630d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x4630dc: 0xc0fb8ec  jal         func_3EE3B0
    ctx->pc = 0x4630DCu;
    SET_GPR_U32(ctx, 31, 0x4630E4u);
    ctx->pc = 0x4630E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4630DCu;
    // 0x4630e0: 0x8c840038  lw          $a0, 0x38($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE3B0u, 0x4630DCu, 0x4630E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4630E4u;
label_4630e4:
    // 0x4630e4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4630e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4630e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4630e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4630ec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4630ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4630f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4630F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4630F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4630F0u;
        // 0x4630f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4630F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4630F8u;
}
