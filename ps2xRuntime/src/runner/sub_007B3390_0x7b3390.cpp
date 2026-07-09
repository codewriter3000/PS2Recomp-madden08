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

// Function: sub_007B3390
// Address: 0x7b3390 - 0x7b3418
void sub_007B3390_0x7b3390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3390_0x7b3390");
#endif

    switch (ctx->pc) {
        case 0x7b33b8u: goto label_7b33b8;
        case 0x7b33d4u: goto label_7b33d4;
        default: break;
    }

    ctx->pc = 0x7b3390u;

    // 0x7b3390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b3390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b3394: 0x8f851ac0  lw          $a1, 0x1AC0($gp)
    ctx->pc = 0x7b3394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6848)));
    // 0x7b3398: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b3398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b339c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b339cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b33a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b33a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b33a4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x7b33a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b33a8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7B33A8u;
    {
        const bool branch_taken_0x7b33a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B33ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B33A8u;
        // 0x7b33ac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b33a8) {
            ctx->pc = 0x7B33FCu;
            goto label_7b33fc;
        }
    }
    ctx->pc = 0x7B33B0u;
    // 0x7b33b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7b33b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b33b4: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x7b33b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_7b33b8:
    // 0x7b33b8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7b33b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b33bc: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x7b33bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7b33c0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B33C0u;
    {
        const bool branch_taken_0x7b33c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B33C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B33C0u;
        // 0x7b33c4: 0x8f851ac0  lw          $a1, 0x1AC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b33c0) {
            ctx->pc = 0x7B33E8u;
            goto label_7b33e8;
        }
    }
    ctx->pc = 0x7B33C8u;
    // 0x7b33c8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x7b33c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7b33cc: 0xc1ed158  jal         func_7B4560
    ctx->pc = 0x7B33CCu;
    SET_GPR_U32(ctx, 31, 0x7B33D4u);
    ctx->pc = 0x7B33D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B33CCu;
    // 0x7b33d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4560u, 0x7B33CCu, 0x7B33D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B33D4u;
label_7b33d4:
    // 0x7b33d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B33D4u;
    {
        const bool branch_taken_0x7b33d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B33D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B33D4u;
        // 0x7b33d8: 0x8f821ac0  lw          $v0, 0x1AC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b33d4) {
            ctx->pc = 0x7B33E4u;
            goto label_7b33e4;
        }
    }
    ctx->pc = 0x7B33DCu;
    // 0x7b33dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7B33DCu;
    {
        const bool branch_taken_0x7b33dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B33E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B33DCu;
        // 0x7b33e0: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b33dc) {
            ctx->pc = 0x7B3400u;
            goto label_7b3400;
        }
    }
    ctx->pc = 0x7B33E4u;
label_7b33e4:
    // 0x7b33e4: 0x8f851ac0  lw          $a1, 0x1AC0($gp)
    ctx->pc = 0x7b33e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6848)));
label_7b33e8:
    // 0x7b33e8: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x7b33e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x7b33ec: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x7b33ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x7b33f0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7b33f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7b33f4: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7B33F4u;
    {
        const bool branch_taken_0x7b33f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B33F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B33F4u;
        // 0x7b33f8: 0x2051821  addu        $v1, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b33f4) {
            ctx->pc = 0x7B33B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b33b8;
        }
    }
    ctx->pc = 0x7B33FCu;
label_7b33fc:
    // 0x7b33fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7b33fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b3400:
    // 0x7b3400: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b3400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b3404: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b3404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b3408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b340c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B340Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B340Cu;
        // 0x7b3410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B340Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3414u;
    // 0x7b3414: 0x0  nop
    ctx->pc = 0x7b3414u;
    // NOP
}
