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

// Function: sub_002239D8
// Address: 0x2239d8 - 0x223b70
void sub_002239D8_0x2239d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002239D8_0x2239d8");
#endif

    switch (ctx->pc) {
        case 0x223a7cu: goto label_223a7c;
        case 0x223aa8u: goto label_223aa8;
        default: break;
    }

    ctx->pc = 0x2239d8u;

    // 0x2239d8: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x2239d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x2239dc: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2239dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2239e0: 0x24423ca8  addiu       $v0, $v0, 0x3CA8
    ctx->pc = 0x2239e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15528));
    // 0x2239e4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2239e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2239e8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2239e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2239ec: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2239ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2239f0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2239f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2239f4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2239f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2239f8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2239f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2239fc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2239fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223a00: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x223a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
    // 0x223a04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x223a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223a08: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x223a08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x223a0c: 0x27a6007c  addiu       $a2, $sp, 0x7C
    ctx->pc = 0x223a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x223a10: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x223a10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x223a14: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x223a14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x223a18: 0x27a80084  addiu       $t0, $sp, 0x84
    ctx->pc = 0x223a18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x223a1c: 0x27a90088  addiu       $t1, $sp, 0x88
    ctx->pc = 0x223a1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x223a20: 0x27aa005c  addiu       $t2, $sp, 0x5C
    ctx->pc = 0x223a20u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x223a24: 0x27ab0060  addiu       $t3, $sp, 0x60
    ctx->pc = 0x223a24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x223a28: 0x27a30054  addiu       $v1, $sp, 0x54
    ctx->pc = 0x223a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x223a2c: 0x27ac0064  addiu       $t4, $sp, 0x64
    ctx->pc = 0x223a2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x223a30: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x223a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x223a34: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x223a34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x223a38: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x223a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x223a3c: 0x24a535e0  addiu       $a1, $a1, 0x35E0
    ctx->pc = 0x223a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13792));
    // 0x223a40: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x223a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x223a44: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x223a44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x223a48: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x223a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x223a4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223a50: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x223a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x223a54: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x223a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x223a58: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x223a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
    // 0x223a5c: 0x27a8006c  addiu       $t0, $sp, 0x6C
    ctx->pc = 0x223a5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x223a60: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x223a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x223a64: 0x27a90074  addiu       $t1, $sp, 0x74
    ctx->pc = 0x223a64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x223a68: 0x27aa0078  addiu       $t2, $sp, 0x78
    ctx->pc = 0x223a68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x223a6c: 0x27ab0070  addiu       $t3, $sp, 0x70
    ctx->pc = 0x223a6cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x223a70: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x223a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x223a74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x223A74u;
    SET_GPR_U32(ctx, 31, 0x223A7Cu);
    ctx->pc = 0x223A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223A74u;
    // 0x223a78: 0xafad0040  sw          $t5, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x223A74u, 0x223A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223A7Cu;
label_223a7c:
    // 0x223a7c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x223a7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223a80: 0x54e00035  bnel        $a3, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x223A80u;
    {
        const bool branch_taken_0x223a80 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x223a80) {
            ctx->pc = 0x223A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223A80u;
            // 0x223a84: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223B58u;
            goto label_223b58;
        }
    }
    ctx->pc = 0x223A88u;
    // 0x223a88: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x223a88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x223a8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x223a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223a90: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x223A90u;
    {
        const bool branch_taken_0x223a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x223a90) {
            ctx->pc = 0x223AD0u;
            goto label_223ad0;
        }
    }
    ctx->pc = 0x223A98u;
    // 0x223a98: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x223a98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x223a9c: 0x27a50068  addiu       $a1, $sp, 0x68
    ctx->pc = 0x223a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x223aa0: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x223aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x223aa4: 0x0  nop
    ctx->pc = 0x223aa4u;
    // NOP
label_223aa8:
    // 0x223aa8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x223aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x223aac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x223aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x223ab0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x223ab0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x223ab4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x223AB4u;
    {
        const bool branch_taken_0x223ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223ab4) {
            ctx->pc = 0x223AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223AB4u;
            // 0x223ab8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223ABCu;
            goto label_223abc;
        }
    }
    ctx->pc = 0x223ABCu;
label_223abc:
    // 0x223abc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x223abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x223ac0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x223ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x223ac4: 0x2cc2000f  sltiu       $v0, $a2, 0xF
    ctx->pc = 0x223ac4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x223ac8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x223AC8u;
    {
        const bool branch_taken_0x223ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x223ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223AC8u;
        // 0x223acc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223ac8) {
            ctx->pc = 0x223AA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_223aa8;
        }
    }
    ctx->pc = 0x223AD0u;
label_223ad0:
    // 0x223ad0: 0x54e00021  bnel        $a3, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x223AD0u;
    {
        const bool branch_taken_0x223ad0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x223ad0) {
            ctx->pc = 0x223AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223AD0u;
            // 0x223ad4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223B58u;
            goto label_223b58;
        }
    }
    ctx->pc = 0x223AD8u;
    // 0x223ad8: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x223ad8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x223adc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x223adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223ae0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x223AE0u;
    {
        const bool branch_taken_0x223ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x223AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223AE0u;
        // 0x223ae4: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223ae0) {
            ctx->pc = 0x223B00u;
            goto label_223b00;
        }
    }
    ctx->pc = 0x223AE8u;
    // 0x223ae8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x223ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x223aec: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x223AECu;
    {
        const bool branch_taken_0x223aec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x223aec) {
            ctx->pc = 0x223B00u;
            goto label_223b00;
        }
    }
    ctx->pc = 0x223AF4u;
    // 0x223af4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x223af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x223af8: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x223AF8u;
    {
        const bool branch_taken_0x223af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223af8) {
            ctx->pc = 0x223AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223AF8u;
            // 0x223afc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223B00u;
            goto label_223b00;
        }
    }
    ctx->pc = 0x223B00u;
label_223b00:
    // 0x223b00: 0x54e00015  bnel        $a3, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x223B00u;
    {
        const bool branch_taken_0x223b00 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x223b00) {
            ctx->pc = 0x223B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223B00u;
            // 0x223b04: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223B58u;
            goto label_223b58;
        }
    }
    ctx->pc = 0x223B08u;
    // 0x223b08: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x223b08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x223b0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x223b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223b10: 0x54620011  bnel        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x223B10u;
    {
        const bool branch_taken_0x223b10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x223b10) {
            ctx->pc = 0x223B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223B10u;
            // 0x223b14: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223B58u;
            goto label_223b58;
        }
    }
    ctx->pc = 0x223B18u;
    // 0x223b18: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x223b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x223b1c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x223b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x223b20: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x223b20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x223b24: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x223B24u;
    {
        const bool branch_taken_0x223b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223b24) {
            ctx->pc = 0x223B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223B24u;
            // 0x223b28: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223B54u;
            goto label_223b54;
        }
    }
    ctx->pc = 0x223B2Cu;
    // 0x223b2c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x223b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x223b30: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x223b30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x223b34: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x223B34u;
    {
        const bool branch_taken_0x223b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223b34) {
            ctx->pc = 0x223B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223B34u;
            // 0x223b38: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223B54u;
            goto label_223b54;
        }
    }
    ctx->pc = 0x223B3Cu;
    // 0x223b3c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x223b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x223b40: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x223b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x223b44: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x223b44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x223b48: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223B48u;
    {
        const bool branch_taken_0x223b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223b48) {
            ctx->pc = 0x223B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223B48u;
            // 0x223b4c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223B58u;
            goto label_223b58;
        }
    }
    ctx->pc = 0x223B50u;
    // 0x223b50: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x223b50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_223b54:
    // 0x223b54: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x223b54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_223b58:
    // 0x223b58: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x223b58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223b5c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x223b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x223b60: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x223b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x223b64: 0x3e00008  jr          $ra
    ctx->pc = 0x223B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223B64u;
        // 0x223b68: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223B6Cu;
    // 0x223b6c: 0x0  nop
    ctx->pc = 0x223b6cu;
    // NOP
}
