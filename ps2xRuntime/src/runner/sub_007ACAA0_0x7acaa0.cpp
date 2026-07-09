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

// Function: sub_007ACAA0
// Address: 0x7acaa0 - 0x7acb70
void sub_007ACAA0_0x7acaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ACAA0_0x7acaa0");
#endif

    switch (ctx->pc) {
        case 0x7acad8u: goto label_7acad8;
        case 0x7acaf8u: goto label_7acaf8;
        case 0x7acb00u: goto label_7acb00;
        case 0x7acb24u: goto label_7acb24;
        case 0x7acb30u: goto label_7acb30;
        case 0x7acb3cu: goto label_7acb3c;
        default: break;
    }

    ctx->pc = 0x7acaa0u;

    // 0x7acaa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7acaa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7acaa4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7acaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7acaa8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7acaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7acaac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7acaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7acab0: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x7acab0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acab4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7acab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7acab8: 0x2463c620  addiu       $v1, $v1, -0x39E0
    ctx->pc = 0x7acab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952480));
    // 0x7acabc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7acabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7acac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7acac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7acac4: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x7acac4u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x88C622u));
    // 0x7acac8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7ACAC8u;
    {
        const bool branch_taken_0x7acac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ACACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACAC8u;
        // 0x7acacc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7acac8) {
            ctx->pc = 0x7ACB18u;
            goto label_7acb18;
        }
    }
    ctx->pc = 0x7ACAD0u;
    // 0x7acad0: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x7acad0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acad4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7acad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7acad8:
    // 0x7acad8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x7acad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7acadc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7acadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7acae0: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x7acae0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7acae4: 0x92020049  lbu         $v0, 0x49($s0)
    ctx->pc = 0x7acae4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 73)));
    // 0x7acae8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ACAE8u;
    {
        const bool branch_taken_0x7acae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7acae8) {
            ctx->pc = 0x7ACAF8u;
            goto label_7acaf8;
        }
    }
    ctx->pc = 0x7ACAF0u;
    // 0x7acaf0: 0xc1eb326  jal         func_7ACC98
    ctx->pc = 0x7ACAF0u;
    SET_GPR_U32(ctx, 31, 0x7ACAF8u);
    ctx->pc = 0x7ACAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACAF0u;
    // 0x7acaf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ACC98u, 0x7ACAF0u, 0x7ACAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACAF8u;
label_7acaf8:
    // 0x7acaf8: 0xc1eb460  jal         func_7AD180
    ctx->pc = 0x7ACAF8u;
    SET_GPR_U32(ctx, 31, 0x7ACB00u);
    ctx->pc = 0x7ACAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACAF8u;
    // 0x7acafc: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD180u, 0x7ACAF8u, 0x7ACB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACB00u;
label_7acb00:
    // 0x7acb00: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x7acb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7acb04: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x7acb04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7acb08: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x7acb08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7acb0c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7acb0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7acb10: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x7ACB10u;
    {
        const bool branch_taken_0x7acb10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7acb10) {
            ctx->pc = 0x7ACB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ACB10u;
            // 0x7acb14: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ACAD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7acad8;
        }
    }
    ctx->pc = 0x7ACB18u;
label_7acb18:
    // 0x7acb18: 0x2670c620  addiu       $s0, $s3, -0x39E0
    ctx->pc = 0x7acb18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952480));
    // 0x7acb1c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7ACB1Cu;
    SET_GPR_U32(ctx, 31, 0x7ACB24u);
    ctx->pc = 0x7ACB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACB1Cu;
    // 0x7acb20: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7ACB1Cu, 0x7ACB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACB24u;
label_7acb24:
    // 0x7acb24: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7acb24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7acb28: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7ACB28u;
    SET_GPR_U32(ctx, 31, 0x7ACB30u);
    ctx->pc = 0x7ACB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACB28u;
    // 0x7acb2c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7ACB28u, 0x7ACB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACB30u;
label_7acb30:
    // 0x7acb30: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x7acb30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7acb34: 0xc1eb4fe  jal         func_7AD3F8
    ctx->pc = 0x7ACB34u;
    SET_GPR_U32(ctx, 31, 0x7ACB3Cu);
    ctx->pc = 0x7ACB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACB34u;
    // 0x7acb38: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD3F8u, 0x7ACB34u, 0x7ACB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACB3Cu;
label_7acb3c:
    // 0x7acb3c: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x7acb3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x7acb40: 0xa260c620  sb          $zero, -0x39E0($s3)
    ctx->pc = 0x7acb40u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4294952480), (uint8_t)GPR_U32(ctx, 0));
    // 0x7acb44: 0xa6000002  sh          $zero, 0x2($s0)
    ctx->pc = 0x7acb44u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x7acb48: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7acb48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7acb4c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7acb4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7acb50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7acb50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7acb54: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7acb54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7acb58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7acb58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7acb5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7ACB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ACB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACB5Cu;
        // 0x7acb60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ACB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ACB64u;
    // 0x7acb64: 0x0  nop
    ctx->pc = 0x7acb64u;
    // NOP
    // 0x7acb68: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7acb68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7acb6c: 0x0  nop
    ctx->pc = 0x7acb6cu;
    // NOP
}
