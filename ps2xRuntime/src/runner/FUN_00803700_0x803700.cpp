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

// Function: FUN_00803700
// Address: 0x803700 - 0x803818
void FUN_00803700_0x803700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00803700_0x803700");
#endif

    switch (ctx->pc) {
        case 0x803750u: goto label_803750;
        case 0x8037b4u: goto label_8037b4;
        case 0x8037d4u: goto label_8037d4;
        default: break;
    }

    ctx->pc = 0x803700u;

    // 0x803700: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x803700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x803704: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x803704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x803708: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x803708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x80370c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x80370cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803710: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x803710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x803714: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x803714u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803718: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x803718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x80371c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x80371cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x803720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x803720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x803724: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x803724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x803728: 0x12020032  beq         $s0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x803728u;
    {
        const bool branch_taken_0x803728 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x80372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803728u;
        // 0x80372c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803728) {
            ctx->pc = 0x8037F4u;
            goto label_8037f4;
        }
    }
    ctx->pc = 0x803730u;
    // 0x803730: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x803730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x803734: 0x8482000c  lh          $v0, 0xC($a0)
    ctx->pc = 0x803734u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x803738: 0x5443002e  bnel        $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x803738u;
    {
        const bool branch_taken_0x803738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x803738) {
            ctx->pc = 0x80373Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x803738u;
            // 0x80373c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8037F4u;
            goto label_8037f4;
        }
    }
    ctx->pc = 0x803740u;
    // 0x803740: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x803740u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x803744: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x803744u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x803748: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x803748u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x80374c: 0x0  nop
    ctx->pc = 0x80374cu;
    // NOP
label_803750:
    // 0x803750: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x803750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x803754: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x803754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x803758: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x803758u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x80375c: 0x2cd10001  sltiu       $s1, $a2, 0x1
    ctx->pc = 0x80375cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x803760: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x803760u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x803764: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x803764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x803768: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x803768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80376c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x80376Cu;
    {
        const bool branch_taken_0x80376c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x803770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80376Cu;
        // 0x803770: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80376c) {
            ctx->pc = 0x803794u;
            goto label_803794;
        }
    }
    ctx->pc = 0x803774u;
    // 0x803774: 0x8462000c  lh          $v0, 0xC($v1)
    ctx->pc = 0x803774u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x803778: 0x14530006  bne         $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x803778u;
    {
        const bool branch_taken_0x803778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x80377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803778u;
        // 0x80377c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803778) {
            ctx->pc = 0x803794u;
            goto label_803794;
        }
    }
    ctx->pc = 0x803780u;
    // 0x803780: 0xa480000c  sh          $zero, 0xC($a0)
    ctx->pc = 0x803780u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x803784: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x803784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803788: 0xa460000c  sh          $zero, 0xC($v1)
    ctx->pc = 0x803788u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x80378c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x80378Cu;
    {
        const bool branch_taken_0x80378c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80378Cu;
        // 0x803790: 0xa4f3000c  sh          $s3, 0xC($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 12), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80378c) {
            ctx->pc = 0x8037D4u;
            goto label_8037d4;
        }
    }
    ctx->pc = 0x803794u;
label_803794:
    // 0x803794: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x803794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x803798: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x803798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80379c: 0x56030006  bnel        $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x80379Cu;
    {
        const bool branch_taken_0x80379c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x80379c) {
            ctx->pc = 0x8037A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80379Cu;
            // 0x8037a0: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8037B8u;
            goto label_8037b8;
        }
    }
    ctx->pc = 0x8037A4u;
    // 0x8037a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8037a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8037a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8037a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8037ac: 0xc200d9c  jal         func_803670
    ctx->pc = 0x8037ACu;
    SET_GPR_U32(ctx, 31, 0x8037B4u);
    ctx->pc = 0x8037B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8037ACu;
    // 0x8037b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803670u, 0x8037ACu, 0x8037B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8037B4u;
label_8037b4:
    // 0x8037b4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8037b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_8037b8:
    // 0x8037b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x8037b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8037bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8037bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8037c0: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x8037c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x8037c4: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x8037c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x8037c8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x8037c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8037cc: 0xc200d9c  jal         func_803670
    ctx->pc = 0x8037CCu;
    SET_GPR_U32(ctx, 31, 0x8037D4u);
    ctx->pc = 0x8037D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8037CCu;
    // 0x8037d0: 0xa4f4000c  sh          $s4, 0xC($a3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 7), 12), (uint16_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803670u, 0x8037CCu, 0x8037D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8037D4u;
label_8037d4:
    // 0x8037d4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8037d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8037d8: 0x52020007  beql        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8037D8u;
    {
        const bool branch_taken_0x8037d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x8037d8) {
            ctx->pc = 0x8037DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8037D8u;
            // 0x8037dc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8037F8u;
            goto label_8037f8;
        }
    }
    ctx->pc = 0x8037E0u;
    // 0x8037e0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x8037e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8037e4: 0x8482000c  lh          $v0, 0xC($a0)
    ctx->pc = 0x8037e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8037e8: 0x5053ffd9  beql        $v0, $s3, . + 4 + (-0x27 << 2)
    ctx->pc = 0x8037E8u;
    {
        const bool branch_taken_0x8037e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x8037e8) {
            ctx->pc = 0x8037ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8037E8u;
            // 0x8037ec: 0x8c870008  lw          $a3, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x803750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_803750;
        }
    }
    ctx->pc = 0x8037F0u;
    // 0x8037f0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8037f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8037f4:
    // 0x8037f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x8037f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_8037f8:
    // 0x8037f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x8037f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8037fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x8037fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x803800: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x803800u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x803804: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x803804u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x803808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x803808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80380c: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x80380cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x803810: 0x3e00008  jr          $ra
    ctx->pc = 0x803810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x803814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803810u;
        // 0x803814: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x803818u;
}
