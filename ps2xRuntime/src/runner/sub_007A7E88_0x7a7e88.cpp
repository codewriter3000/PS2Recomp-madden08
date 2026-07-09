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

// Function: sub_007A7E88
// Address: 0x7a7e88 - 0x7a7ec8
void sub_007A7E88_0x7a7e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A7E88_0x7a7e88");
#endif

    ctx->pc = 0x7a7e88u;

    // 0x7a7e88: 0x8f825898  lw          $v0, 0x5898($gp)
    ctx->pc = 0x7a7e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
    // 0x7a7e8c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7a7e8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7e90: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7a7e90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a7e94: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A7E94u;
    {
        const bool branch_taken_0x7a7e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7E94u;
        // 0x7a7e98: 0x8f8458b0  lw          $a0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7e94) {
            ctx->pc = 0x7A7EBCu;
            goto label_7a7ebc;
        }
    }
    ctx->pc = 0x7A7E9Cu;
    // 0x7a7e9c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x7a7e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x7a7ea0: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x7a7ea0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7a7ea4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a7ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a7ea8: 0x94620014  lhu         $v0, 0x14($v1)
    ctx->pc = 0x7a7ea8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7a7eac: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A7EACu;
    {
        const bool branch_taken_0x7a7eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x7a7eac) {
            ctx->pc = 0x7A7EBCu;
            goto label_7a7ebc;
        }
    }
    ctx->pc = 0x7A7EB4u;
    // 0x7a7eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7EB4u;
        // 0x7a7eb8: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7EBCu;
label_7a7ebc:
    // 0x7a7ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7EBCu;
        // 0x7a7ec0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7EC4u;
    // 0x7a7ec4: 0x0  nop
    ctx->pc = 0x7a7ec4u;
    // NOP
}
