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

// Function: sub_004B3070
// Address: 0x4b3070 - 0x4b30c0
void sub_004B3070_0x4b3070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B3070_0x4b3070");
#endif

    switch (ctx->pc) {
        case 0x4b3090u: goto label_4b3090;
        default: break;
    }

    ctx->pc = 0x4b3070u;

    // 0x4b3070: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4b3070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4b3074: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x4b3074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3078: 0x8c43a0f8  lw          $v1, -0x5F08($v0)
    ctx->pc = 0x4b3078u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85A0F8u));
    // 0x4b307c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x4b307cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3080: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4b3080u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3084: 0x10c3000a  beq         $a2, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4B3084u;
    {
        const bool branch_taken_0x4b3084 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3084u;
        // 0x4b3088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3084) {
            ctx->pc = 0x4B30B0u;
            goto label_4b30b0;
        }
    }
    ctx->pc = 0x4B308Cu;
    // 0x4b308c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x4b308cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_4b3090:
    // 0x4b3090: 0x28a20007  slti        $v0, $a1, 0x7
    ctx->pc = 0x4b3090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x4b3094: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B3094u;
    {
        const bool branch_taken_0x4b3094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3094u;
        // 0x4b3098: 0x2502a0f8  addiu       $v0, $t0, -0x5F08 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294942968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3094) {
            ctx->pc = 0x4B30B4u;
            goto label_4b30b4;
        }
    }
    ctx->pc = 0x4B309Cu;
    // 0x4b309c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4b309cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4b30a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b30a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b30a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b30a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b30a8: 0x14c4fff9  bne         $a2, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x4B30A8u;
    {
        const bool branch_taken_0x4b30a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        ctx->pc = 0x4B30ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B30A8u;
        // 0x4b30ac: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b30a8) {
            ctx->pc = 0x4B3090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b3090;
        }
    }
    ctx->pc = 0x4B30B0u;
label_4b30b0:
    // 0x4b30b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4b30b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b30b4:
    // 0x4b30b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4B30B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B30B4u;
        // 0x4b30b8: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B30B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B30BCu;
    // 0x4b30bc: 0x0  nop
    ctx->pc = 0x4b30bcu;
    // NOP
}
