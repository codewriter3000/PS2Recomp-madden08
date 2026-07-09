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

// Function: sub_0028A5B0
// Address: 0x28a5b0 - 0x28a5e8
void sub_0028A5B0_0x28a5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028A5B0_0x28a5b0");
#endif

    switch (ctx->pc) {
        case 0x28a5d8u: goto label_28a5d8;
        default: break;
    }

    ctx->pc = 0x28a5b0u;

    // 0x28a5b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28a5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28a5b4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x28a5b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28a5b8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28a5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28a5bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28a5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28a5c0: 0x24425a58  addiu       $v0, $v0, 0x5A58
    ctx->pc = 0x28a5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23128));
    // 0x28a5c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x28a5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x28a5c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x28a5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28a5cc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x28a5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a5d0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x28A5D0u;
    SET_GPR_U32(ctx, 31, 0x28A5D8u);
    ctx->pc = 0x28A5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A5D0u;
    // 0x28a5d4: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x28A5D0u, 0x28A5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A5D8u;
label_28a5d8:
    // 0x28a5d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28a5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x28A5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A5DCu;
        // 0x28a5e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A5E4u;
    // 0x28a5e4: 0x0  nop
    ctx->pc = 0x28a5e4u;
    // NOP
}
