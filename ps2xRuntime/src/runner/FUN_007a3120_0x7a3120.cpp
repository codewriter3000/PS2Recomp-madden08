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

// Function: FUN_007a3120
// Address: 0x7a3120 - 0x7a3168
void FUN_007a3120_0x7a3120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a3120_0x7a3120");
#endif

    ctx->pc = 0x7a3120u;

    // 0x7a3120: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a3120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a3124: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x7a3124u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7a3128: 0x24480c28  addiu       $t0, $v0, 0xC28
    ctx->pc = 0x7a3128u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 3112));
    // 0x7a312c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7a312cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3130: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x7a3130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x7a3134: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x7a3134u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7a3138: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7a3138u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a313c: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A313Cu;
    {
        const bool branch_taken_0x7a313c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x7A3140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A313Cu;
        // 0x7a3140: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a313c) {
            ctx->pc = 0x7A3160u;
            goto label_7a3160;
        }
    }
    ctx->pc = 0x7A3144u;
    // 0x7a3144: 0x90c20008  lbu         $v0, 0x8($a2)
    ctx->pc = 0x7a3144u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7a3148: 0x3044000f  andi        $a0, $v0, 0xF
    ctx->pc = 0x7a3148u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x7a314c: 0x18800004  blez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A314Cu;
    {
        const bool branch_taken_0x7a314c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x7A3150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A314Cu;
        // 0x7a3150: 0x1051821  addu        $v1, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a314c) {
            ctx->pc = 0x7A3160u;
            goto label_7a3160;
        }
    }
    ctx->pc = 0x7A3154u;
    // 0x7a3154: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7a3154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7a3158: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x7a3158u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7a315c: 0x2380a  movz        $a3, $zero, $v0
    ctx->pc = 0x7a315cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
label_7a3160:
    // 0x7a3160: 0x3e00008  jr          $ra
    ctx->pc = 0x7A3160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A3164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3160u;
        // 0x7a3164: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A3160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A3168u;
}
