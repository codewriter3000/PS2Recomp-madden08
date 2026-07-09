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

// Function: sub_0083B828
// Address: 0x83b828 - 0x83b908
void sub_0083B828_0x83b828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083B828_0x83b828");
#endif

    switch (ctx->pc) {
        case 0x83b860u: goto label_83b860;
        case 0x83b878u: goto label_83b878;
        case 0x83b8b0u: goto label_83b8b0;
        case 0x83b8e8u: goto label_83b8e8;
        default: break;
    }

    ctx->pc = 0x83b828u;

    // 0x83b828: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83b828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83b82c: 0x24021203  addiu       $v0, $zero, 0x1203
    ctx->pc = 0x83b82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4611));
    // 0x83b830: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83b830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x83b834: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83b834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x83b838: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83b838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b83c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83b83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x83b840: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x83b840u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b844: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83b844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83b848: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x83b848u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x83b84c: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x83B84Cu;
    {
        const bool branch_taken_0x83b84c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x83B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B84Cu;
        // 0x83b850: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b84c) {
            ctx->pc = 0x83B8E8u;
            goto label_83b8e8;
        }
    }
    ctx->pc = 0x83B854u;
    // 0x83b854: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x83b854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b858: 0xc1e8988  jal         func_7A2620
    ctx->pc = 0x83B858u;
    SET_GPR_U32(ctx, 31, 0x83B860u);
    ctx->pc = 0x83B85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B858u;
    // 0x83b85c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2620u, 0x83B858u, 0x83B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B860u;
label_83b860:
    // 0x83b860: 0x3c080095  lui         $t0, 0x95
    ctx->pc = 0x83b860u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)149 << 16));
    // 0x83b864: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x83b864u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83b868: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x83b868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83b86c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83b86cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b870: 0x25040aa8  addiu       $a0, $t0, 0xAA8
    ctx->pc = 0x83b870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 2728));
    // 0x83b874: 0x0  nop
    ctx->pc = 0x83b874u;
    // NOP
label_83b878:
    // 0x83b878: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x83b878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83b87c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x83B87Cu;
    {
        const bool branch_taken_0x83b87c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B87Cu;
        // 0x83b880: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b87c) {
            ctx->pc = 0x83B89Cu;
            goto label_83b89c;
        }
    }
    ctx->pc = 0x83B884u;
    // 0x83b884: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x83b884u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x83b888: 0x14470004  bne         $v0, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x83B888u;
    {
        const bool branch_taken_0x83b888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x83b888) {
            ctx->pc = 0x83B89Cu;
            goto label_83b89c;
        }
    }
    ctx->pc = 0x83B890u;
    // 0x83b890: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x83b890u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x83b894: 0x10450015  beq         $v0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x83B894u;
    {
        const bool branch_taken_0x83b894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x83B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B894u;
        // 0x83b898: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b894) {
            ctx->pc = 0x83B8ECu;
            goto label_83b8ec;
        }
    }
    ctx->pc = 0x83B89Cu;
label_83b89c:
    // 0x83b89c: 0x28c20008  slti        $v0, $a2, 0x8
    ctx->pc = 0x83b89cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x83b8a0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x83B8A0u;
    {
        const bool branch_taken_0x83b8a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83B8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B8A0u;
        // 0x83b8a4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b8a0) {
            ctx->pc = 0x83B878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83b878;
        }
    }
    ctx->pc = 0x83B8A8u;
    // 0x83b8a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83b8a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b8ac: 0x11203c  dsll32      $a0, $s1, 0
    ctx->pc = 0x83b8acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 0));
label_83b8b0:
    // 0x83b8b0: 0x28c20008  slti        $v0, $a2, 0x8
    ctx->pc = 0x83b8b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x83b8b4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x83B8B4u;
    {
        const bool branch_taken_0x83b8b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B8B4u;
        // 0x83b8b8: 0x25070aa8  addiu       $a3, $t0, 0xAA8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 2728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b8b4) {
            ctx->pc = 0x83B8E0u;
            goto label_83b8e0;
        }
    }
    ctx->pc = 0x83B8BCu;
    // 0x83b8bc: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x83b8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x83b8c0: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x83b8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x83b8c4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x83b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83b8c8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x83B8C8u;
    {
        const bool branch_taken_0x83b8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83B8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B8C8u;
        // 0x83b8cc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b8c8) {
            ctx->pc = 0x83B8B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83b8b0;
        }
    }
    ctx->pc = 0x83B8D0u;
    // 0x83b8d0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x83b8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x83b8d4: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x83b8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x83b8d8: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x83b8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x83b8dc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x83b8dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83b8e0:
    // 0x83b8e0: 0xc20ede0  jal         func_83B780
    ctx->pc = 0x83B8E0u;
    SET_GPR_U32(ctx, 31, 0x83B8E8u);
    ctx->pc = 0x83B8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B8E0u;
    // 0x83b8e4: 0x4203e  dsrl32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B780u, 0x83B8E0u, 0x83B8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B8E8u;
label_83b8e8:
    // 0x83b8e8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x83b8e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83b8ec:
    // 0x83b8ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83b8ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83b8f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83b8f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83b8f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83b8f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83b8f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83b8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83b8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x83B8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B8FCu;
        // 0x83b900: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B904u;
    // 0x83b904: 0x0  nop
    ctx->pc = 0x83b904u;
    // NOP
}
