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

// Function: FUN_004570c0
// Address: 0x4570c0 - 0x4570f0
void FUN_004570c0_0x4570c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004570c0_0x4570c0");
#endif

    switch (ctx->pc) {
        case 0x4570e0u: goto label_4570e0;
        default: break;
    }

    ctx->pc = 0x4570c0u;

    // 0x4570c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4570c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4570c4: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x4570c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x4570c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4570c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4570cc: 0x34a56c66  ori         $a1, $a1, 0x6C66
    ctx->pc = 0x4570ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27750);
    // 0x4570d0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x4570d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x4570d4: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x4570d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x4570d8: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x4570D8u;
    SET_GPR_U32(ctx, 31, 0x4570E0u);
    ctx->pc = 0x4570DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4570D8u;
    // 0x4570dc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x4570D8u, 0x4570E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4570E0u;
label_4570e0:
    // 0x4570e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4570e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4570e4: 0x24420170  addiu       $v0, $v0, 0x170
    ctx->pc = 0x4570e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 368));
    // 0x4570e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4570E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4570ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4570E8u;
        // 0x4570ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4570E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4570F0u;
}
