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

// Function: FUN_007c5840
// Address: 0x7c5840 - 0x7c5918
void FUN_007c5840_0x7c5840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c5840_0x7c5840");
#endif

    switch (ctx->pc) {
        case 0x7c5898u: goto label_7c5898;
        case 0x7c58d0u: goto label_7c58d0;
        default: break;
    }

    ctx->pc = 0x7c5840u;

    // 0x7c5840: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c5840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c5844: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7c5844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7c5848: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7c5848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7c584c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7c584cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5850: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7c5850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7c5854: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7c5854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5858: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7c5858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7c585c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7c585cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5860: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7c5860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7c5864: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C5864u;
    {
        const bool branch_taken_0x7c5864 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C5868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5864u;
        // 0x7c5868: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5864) {
            ctx->pc = 0x7C5874u;
            goto label_7c5874;
        }
    }
    ctx->pc = 0x7C586Cu;
    // 0x7c586c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x7C586Cu;
    {
        const bool branch_taken_0x7c586c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C586Cu;
        // 0x7c5870: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c586c) {
            ctx->pc = 0x7C58F8u;
            goto label_7c58f8;
        }
    }
    ctx->pc = 0x7C5874u;
label_7c5874:
    // 0x7c5874: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x7c5874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7c5878: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7c5878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c587c: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x7c587cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c5880: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7c5880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c5884: 0x2450fff4  addiu       $s0, $v0, -0xC
    ctx->pc = 0x7c5884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x7c5888: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x7c5888u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7c588c: 0x10640019  beq         $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7C588Cu;
    {
        const bool branch_taken_0x7c588c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7C5890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C588Cu;
        // 0x7c5890: 0x92050002  lbu         $a1, 0x2($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c588c) {
            ctx->pc = 0x7C58F4u;
            goto label_7c58f4;
        }
    }
    ctx->pc = 0x7C5894u;
    // 0x7c5894: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x7c5894u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7c5898:
    // 0x7c5898: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7c5898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7c589c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c589cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c58a0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7c58a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c58a4: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x7c58a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x7c58a8: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x7c58a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7c58ac: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7C58ACu;
    {
        const bool branch_taken_0x7c58ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c58ac) {
            ctx->pc = 0x7C58B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C58ACu;
            // 0x7c58b0: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C58DCu;
            goto label_7c58dc;
        }
    }
    ctx->pc = 0x7C58B4u;
    // 0x7c58b4: 0x54a00009  bnel        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7C58B4u;
    {
        const bool branch_taken_0x7c58b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c58b4) {
            ctx->pc = 0x7C58B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C58B4u;
            // 0x7c58b8: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C58DCu;
            goto label_7c58dc;
        }
    }
    ctx->pc = 0x7C58BCu;
    // 0x7c58bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c58bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c58c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7c58c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c58c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7c58c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c58c8: 0xc1f154a  jal         func_7C5528
    ctx->pc = 0x7C58C8u;
    SET_GPR_U32(ctx, 31, 0x7C58D0u);
    ctx->pc = 0x7C58CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C58C8u;
    // 0x7c58cc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5528u, 0x7C58C8u, 0x7C58D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C58D0u;
label_7c58d0:
    // 0x7c58d0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7C58D0u;
    {
        const bool branch_taken_0x7c58d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c58d0) {
            ctx->pc = 0x7C58D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C58D0u;
            // 0x7c58d4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C58FCu;
            goto label_7c58fc;
        }
    }
    ctx->pc = 0x7C58D8u;
    // 0x7c58d8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7c58d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7c58dc:
    // 0x7c58dc: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x7c58dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7c58e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c58e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c58e4: 0x2470fff8  addiu       $s0, $v1, -0x8
    ctx->pc = 0x7c58e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x7c58e8: 0x82020002  lb          $v0, 0x2($s0)
    ctx->pc = 0x7c58e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7c58ec: 0x1454ffea  bne         $v0, $s4, . + 4 + (-0x16 << 2)
    ctx->pc = 0x7C58ECu;
    {
        const bool branch_taken_0x7c58ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x7C58F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C58ECu;
        // 0x7c58f0: 0x92050002  lbu         $a1, 0x2($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c58ec) {
            ctx->pc = 0x7C5898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c5898;
        }
    }
    ctx->pc = 0x7C58F4u;
label_7c58f4:
    // 0x7c58f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c58f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c58f8:
    // 0x7c58f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7c58f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7c58fc:
    // 0x7c58fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7c58fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c5900: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7c5900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c5904: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7c5904u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c5908: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7c5908u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c590c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c590cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c5910: 0x3e00008  jr          $ra
    ctx->pc = 0x7C5910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C5914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5910u;
        // 0x7c5914: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C5918u;
}
