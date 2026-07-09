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

// Function: FUN_00785bc0
// Address: 0x785bc0 - 0x785c48
void FUN_00785bc0_0x785bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00785bc0_0x785bc0");
#endif

    switch (ctx->pc) {
        case 0x785bd8u: goto label_785bd8;
        default: break;
    }

    ctx->pc = 0x785bc0u;

    // 0x785bc0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x785bc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785bc4: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x785bc4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785bc8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x785bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x785bcc: 0x8cc90000  lw          $t1, 0x0($a2)
    ctx->pc = 0x785bccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x785bd0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x785BD0u;
    {
        const bool branch_taken_0x785bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785BD0u;
        // 0x785bd4: 0x8cea0000  lw          $t2, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785bd0) {
            ctx->pc = 0x785C3Cu;
            goto label_785c3c;
        }
    }
    ctx->pc = 0x785BD8u;
label_785bd8:
    // 0x785bd8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x785bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x785bdc: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x785BDCu;
    {
        const bool branch_taken_0x785bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x785bdc) {
            ctx->pc = 0x785BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x785BDCu;
            // 0x785be0: 0x8d020000  lw          $v0, 0x0($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x785C2Cu;
            goto label_785c2c;
        }
    }
    ctx->pc = 0x785BE4u;
    // 0x785be4: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x785be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x785be8: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x785BE8u;
    {
        const bool branch_taken_0x785be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x785be8) {
            ctx->pc = 0x785BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x785BE8u;
            // 0x785bec: 0x8d020000  lw          $v0, 0x0($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x785C2Cu;
            goto label_785c2c;
        }
    }
    ctx->pc = 0x785BF0u;
    // 0x785bf0: 0x8d640004  lw          $a0, 0x4($t3)
    ctx->pc = 0x785bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x785bf4: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x785bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x785bf8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x785bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x785bfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x785bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x785c00: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x785c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x785c04: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x785c04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
    // 0x785c08: 0xad640004  sw          $a0, 0x4($t3)
    ctx->pc = 0x785c08u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 4));
    // 0x785c0c: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x785c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x785c10: 0x8d04000c  lw          $a0, 0xC($t0)
    ctx->pc = 0x785c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x785c14: 0x69282b  sltu        $a1, $v1, $t1
    ctx->pc = 0x785c14u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x785c18: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x785c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x785c1c: 0x65480b  movn        $t1, $v1, $a1
    ctx->pc = 0x785c1cu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
    // 0x785c20: 0x144102b  sltu        $v0, $t2, $a0
    ctx->pc = 0x785c20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x785c24: 0x82500b  movn        $t2, $a0, $v0
    ctx->pc = 0x785c24u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 4));
    // 0x785c28: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x785c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_785c2c:
    // 0x785c2c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x785c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x785c30: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x785c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x785c34: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x785C34u;
    {
        const bool branch_taken_0x785c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x785C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785C34u;
        // 0x785c38: 0x24480004  addiu       $t0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785c34) {
            ctx->pc = 0x785BD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785bd8;
        }
    }
    ctx->pc = 0x785C3Cu;
label_785c3c:
    // 0x785c3c: 0xacc90000  sw          $t1, 0x0($a2)
    ctx->pc = 0x785c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 9));
    // 0x785c40: 0x3e00008  jr          $ra
    ctx->pc = 0x785C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785C40u;
        // 0x785c44: 0xacea0000  sw          $t2, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785C48u;
}
