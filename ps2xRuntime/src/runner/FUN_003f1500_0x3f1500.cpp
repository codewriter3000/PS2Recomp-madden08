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

// Function: FUN_003f1500
// Address: 0x3f1500 - 0x3f1538
void FUN_003f1500_0x3f1500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f1500_0x3f1500");
#endif

    ctx->pc = 0x3f1500u;

    // 0x3f1500: 0x94820034  lhu         $v0, 0x34($a0)
    ctx->pc = 0x3f1500u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x3f1504: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x3f1504u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f1508: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F1508u;
    {
        const bool branch_taken_0x3f1508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f1508) {
            ctx->pc = 0x3F150Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F1508u;
            // 0x3f150c: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1518u;
            goto label_3f1518;
        }
    }
    ctx->pc = 0x3F1510u;
    // 0x3f1510: 0x3e00008  jr          $ra
    ctx->pc = 0x3F1510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F1514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1510u;
        // 0x3f1514: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F1518u;
label_3f1518:
    // 0x3f1518: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F1518u;
    {
        const bool branch_taken_0x3f1518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1518u;
        // 0x3f151c: 0x518c0  sll         $v1, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1518) {
            ctx->pc = 0x3F1530u;
            goto label_3f1530;
        }
    }
    ctx->pc = 0x3F1520u;
    // 0x3f1520: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3f1520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x3f1524: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f1524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f1528: 0x3e00008  jr          $ra
    ctx->pc = 0x3F1528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1528u;
        // 0x3f152c: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F1530u;
label_3f1530:
    // 0x3f1530: 0x3e00008  jr          $ra
    ctx->pc = 0x3F1530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F1538u;
}
