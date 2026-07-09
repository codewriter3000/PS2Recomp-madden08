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

// Function: sub_007C96B0
// Address: 0x7c96b0 - 0x7c96e0
void sub_007C96B0_0x7c96b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C96B0_0x7c96b0");
#endif

    switch (ctx->pc) {
        case 0x7c96c0u: goto label_7c96c0;
        case 0x7c96c8u: goto label_7c96c8;
        default: break;
    }

    ctx->pc = 0x7c96b0u;

    // 0x7c96b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c96b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c96b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c96b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c96b8: 0xc1f21d0  jal         func_7C8740
    ctx->pc = 0x7C96B8u;
    SET_GPR_U32(ctx, 31, 0x7C96C0u);
    ctx->pc = 0x7C8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8740u, 0x7C96B8u, 0x7C96C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C96C0u;
label_7c96c0:
    // 0x7c96c0: 0xc20bebe  jal         func_82FAF8
    ctx->pc = 0x7C96C0u;
    SET_GPR_U32(ctx, 31, 0x7C96C8u);
    ctx->pc = 0x7C96C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C96C0u;
    // 0x7c96c4: 0x24440002  addiu       $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82FAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FAF8u, 0x7C96C0u, 0x7C96C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C96C8u;
label_7c96c8:
    // 0x7c96c8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7c96c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x7c96cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c96ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c96d0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x7c96d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x7c96d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C96D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C96D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C96D4u;
        // 0x7c96d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C96D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C96DCu;
    // 0x7c96dc: 0x0  nop
    ctx->pc = 0x7c96dcu;
    // NOP
}
