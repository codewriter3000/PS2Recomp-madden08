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

// Function: FUN_0054f838
// Address: 0x54f838 - 0x54f880
void FUN_0054f838_0x54f838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054f838_0x54f838");
#endif

    ctx->pc = 0x54f838u;

    // 0x54f838: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x54f838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x54f83c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x54f83cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x54f840: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x54f840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f844: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x54f844u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x54f848: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x54F848u;
    {
        const bool branch_taken_0x54f848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54f848) {
            ctx->pc = 0x54F84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54F848u;
            // 0x54f84c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54F850u;
            goto label_54f850;
        }
    }
    ctx->pc = 0x54F850u;
label_54f850:
    // 0x54f850: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x54f850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x54f854: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x54F854u;
    {
        const bool branch_taken_0x54f854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F854u;
        // 0x54f858: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f854) {
            ctx->pc = 0x54F860u;
            goto label_54f860;
        }
    }
    ctx->pc = 0x54F85Cu;
    // 0x54f85c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x54f85cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_54f860:
    // 0x54f860: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x54f860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x54f864: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x54f864u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x54f868: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x54f868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x54f86c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x54f86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x54f870: 0x2463c318  addiu       $v1, $v1, -0x3CE8
    ctx->pc = 0x54f870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951704));
    // 0x54f874: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x54f874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x54f878: 0x3e00008  jr          $ra
    ctx->pc = 0x54F878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54F87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F878u;
        // 0x54f87c: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54F880u;
}
