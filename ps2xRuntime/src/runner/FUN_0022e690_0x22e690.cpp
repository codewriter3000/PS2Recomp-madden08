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

// Function: FUN_0022e690
// Address: 0x22e690 - 0x22e6c0
void FUN_0022e690_0x22e690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022e690_0x22e690");
#endif

    switch (ctx->pc) {
        case 0x22e6b4u: goto label_22e6b4;
        default: break;
    }

    ctx->pc = 0x22e690u;

    // 0x22e690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22e690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22e694: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x22e694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22e698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22e698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22e69c: 0x2783dba8  addiu       $v1, $gp, -0x2458
    ctx->pc = 0x22e69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957992));
    // 0x22e6a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22e6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22e6a4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22e6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e6a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e6ac: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22E6ACu;
    SET_GPR_U32(ctx, 31, 0x22E6B4u);
    ctx->pc = 0x22E6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E6ACu;
    // 0x22e6b0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22E6ACu, 0x22E6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E6B4u;
label_22e6b4:
    // 0x22e6b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e6b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e6b8: 0x3e00008  jr          $ra
    ctx->pc = 0x22E6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E6B8u;
        // 0x22e6bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E6C0u;
}
