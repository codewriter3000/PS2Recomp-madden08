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

// Function: sub_007D1B60
// Address: 0x7d1b60 - 0x7d1bc8
void sub_007D1B60_0x7d1b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1B60_0x7d1b60");
#endif

    switch (ctx->pc) {
        case 0x7d1bb0u: goto label_7d1bb0;
        default: break;
    }

    ctx->pc = 0x7d1b60u;

    // 0x7d1b60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d1b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d1b64: 0x8f82597c  lw          $v0, 0x597C($gp)
    ctx->pc = 0x7d1b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22908)));
    // 0x7d1b68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d1b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7d1b6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d1b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d1b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d1b74: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7d1b74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d1b78: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7D1B78u;
    {
        const bool branch_taken_0x7d1b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1B78u;
        // 0x7d1b7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1b78) {
            ctx->pc = 0x7D1BA0u;
            goto label_7d1ba0;
        }
    }
    ctx->pc = 0x7D1B80u;
    // 0x7d1b80: 0x8f82598c  lw          $v0, 0x598C($gp)
    ctx->pc = 0x7d1b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
    // 0x7d1b84: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x7d1b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x7d1b88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d1b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d1b8c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x7d1b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7d1b90: 0x54800005  bnel        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D1B90u;
    {
        const bool branch_taken_0x7d1b90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d1b90) {
            ctx->pc = 0x7D1B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D1B90u;
            // 0x7d1b94: 0x8c500010  lw          $s0, 0x10($v0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D1BA8u;
            goto label_7d1ba8;
        }
    }
    ctx->pc = 0x7D1B98u;
    // 0x7d1b98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7D1B98u;
    {
        const bool branch_taken_0x7d1b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d1b98) {
            ctx->pc = 0x7D1BA8u;
            goto label_7d1ba8;
        }
    }
    ctx->pc = 0x7D1BA0u;
label_7d1ba0:
    // 0x7d1ba0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x7d1ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x7d1ba4: 0x34a50006  ori         $a1, $a1, 0x6
    ctx->pc = 0x7d1ba4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
label_7d1ba8:
    // 0x7d1ba8: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D1BA8u;
    SET_GPR_U32(ctx, 31, 0x7D1BB0u);
    ctx->pc = 0x7D1BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1BA8u;
    // 0x7d1bac: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D1BA8u, 0x7D1BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1BB0u;
label_7d1bb0:
    // 0x7d1bb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d1bb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1bb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d1bb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d1bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d1bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x7D1BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1BBCu;
        // 0x7d1bc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1BC4u;
    // 0x7d1bc4: 0x0  nop
    ctx->pc = 0x7d1bc4u;
    // NOP
}
