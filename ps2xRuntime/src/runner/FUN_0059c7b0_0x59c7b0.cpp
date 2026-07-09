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

// Function: FUN_0059c7b0
// Address: 0x59c7b0 - 0x59c7e8
void FUN_0059c7b0_0x59c7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059c7b0_0x59c7b0");
#endif

    ctx->pc = 0x59c7b0u;

    // 0x59c7b0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x59c7b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x59c7b4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x59C7B4u;
    {
        const bool branch_taken_0x59c7b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C7B4u;
        // 0x59c7b8: 0x8f849790  lw          $a0, -0x6870($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c7b4) {
            ctx->pc = 0x59C7D0u;
            goto label_59c7d0;
        }
    }
    ctx->pc = 0x59C7BCu;
    // 0x59c7bc: 0x8f839790  lw          $v1, -0x6870($gp)
    ctx->pc = 0x59c7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c7c0: 0x8c620424  lw          $v0, 0x424($v1)
    ctx->pc = 0x59c7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1060)));
    // 0x59c7c4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x59c7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x59c7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x59C7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C7C8u;
        // 0x59c7cc: 0xac620424  sw          $v0, 0x424($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1060), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59C7D0u;
label_59c7d0:
    // 0x59c7d0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x59c7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x59c7d4: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x59c7d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x59c7d8: 0x8c820424  lw          $v0, 0x424($a0)
    ctx->pc = 0x59c7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1060)));
    // 0x59c7dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x59c7dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x59c7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x59C7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59C7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C7E0u;
        // 0x59c7e4: 0xac820424  sw          $v0, 0x424($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 1060), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59C7E8u;
}
