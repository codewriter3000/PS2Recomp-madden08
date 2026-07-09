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

// Function: FUN_004395c0
// Address: 0x4395c0 - 0x4395f0
void FUN_004395c0_0x4395c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004395c0_0x4395c0");
#endif

    switch (ctx->pc) {
        case 0x4395e4u: goto label_4395e4;
        default: break;
    }

    ctx->pc = 0x4395c0u;

    // 0x4395c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4395c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4395c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4395c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4395c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4395c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4395cc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4395ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4395d0: 0x2442a010  addiu       $v0, $v0, -0x5FF0
    ctx->pc = 0x4395d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942736));
    // 0x4395d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4395d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4395d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4395d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4395dc: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x4395DCu;
    SET_GPR_U32(ctx, 31, 0x4395E4u);
    ctx->pc = 0x4395E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4395DCu;
    // 0x4395e0: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x4395DCu, 0x4395E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4395E4u;
label_4395e4:
    // 0x4395e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4395e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4395e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4395E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4395ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4395E8u;
        // 0x4395ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4395E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4395F0u;
}
