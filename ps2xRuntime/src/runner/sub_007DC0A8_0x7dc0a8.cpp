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

// Function: sub_007DC0A8
// Address: 0x7dc0a8 - 0x7dc0e0
void sub_007DC0A8_0x7dc0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC0A8_0x7dc0a8");
#endif

    ctx->pc = 0x7dc0a8u;

    // 0x7dc0a8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc0ac: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x7dc0acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x7dc0b0: 0x8c4598b8  lw          $a1, -0x6748($v0)
    ctx->pc = 0x7dc0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dc0b4: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x7dc0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x7dc0b8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dc0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dc0bc: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x7dc0bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x7dc0c0: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dc0c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dc0c4: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DC0C4u;
    {
        const bool branch_taken_0x7dc0c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC0C4u;
        // 0x7dc0c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc0c4) {
            ctx->pc = 0x7DC0D4u;
            goto label_7dc0d4;
        }
    }
    ctx->pc = 0x7DC0CCu;
    // 0x7dc0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC0CCu;
        // 0x7dc0d0: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC0D4u;
label_7dc0d4:
    // 0x7dc0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC0DCu;
    // 0x7dc0dc: 0x0  nop
    ctx->pc = 0x7dc0dcu;
    // NOP
}
