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

// Function: sub_002445C0
// Address: 0x2445c0 - 0x2445f8
void sub_002445C0_0x2445c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002445C0_0x2445c0");
#endif

    switch (ctx->pc) {
        case 0x2445e8u: goto label_2445e8;
        default: break;
    }

    ctx->pc = 0x2445c0u;

    // 0x2445c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2445c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2445c4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2445c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2445c8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2445c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2445cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2445ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2445d0: 0x24424c00  addiu       $v0, $v0, 0x4C00
    ctx->pc = 0x2445d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19456));
    // 0x2445d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2445d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2445d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2445d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2445dc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2445dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2445e0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2445E0u;
    SET_GPR_U32(ctx, 31, 0x2445E8u);
    ctx->pc = 0x2445E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2445E0u;
    // 0x2445e4: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2445E0u, 0x2445E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2445E8u;
label_2445e8:
    // 0x2445e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2445e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2445ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2445ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2445F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2445ECu;
        // 0x2445f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2445ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2445F4u;
    // 0x2445f4: 0x0  nop
    ctx->pc = 0x2445f4u;
    // NOP
}
