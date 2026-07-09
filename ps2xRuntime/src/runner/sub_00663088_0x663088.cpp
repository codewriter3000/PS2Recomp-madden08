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

// Function: sub_00663088
// Address: 0x663088 - 0x663180
void sub_00663088_0x663088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00663088_0x663088");
#endif

    switch (ctx->pc) {
        case 0x6630b8u: goto label_6630b8;
        default: break;
    }

    ctx->pc = 0x663088u;

    // 0x663088: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x663088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66308c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66308cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x663090: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x663090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x663094: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x663094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x663098: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x663098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66309c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66309cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6630a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6630a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6630a4: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x6630a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6630a8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6630a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6630ac: 0x24a50990  addiu       $a1, $a1, 0x990
    ctx->pc = 0x6630acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2448));
    // 0x6630b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6630B0u;
    SET_GPR_U32(ctx, 31, 0x6630B8u);
    ctx->pc = 0x6630B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6630B0u;
    // 0x6630b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6630B0u, 0x6630B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6630B8u;
label_6630b8:
    // 0x6630b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6630b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6630bc: 0x54e0002a  bnel        $a3, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x6630BCu;
    {
        const bool branch_taken_0x6630bc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x6630bc) {
            ctx->pc = 0x6630C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6630BCu;
            // 0x6630c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x663168u;
            goto label_663168;
        }
    }
    ctx->pc = 0x6630C4u;
    // 0x6630c4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6630c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6630c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6630c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6630cc: 0x54620026  bnel        $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x6630CCu;
    {
        const bool branch_taken_0x6630cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6630cc) {
            ctx->pc = 0x6630D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6630CCu;
            // 0x6630d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x663168u;
            goto label_663168;
        }
    }
    ctx->pc = 0x6630D4u;
    // 0x6630d4: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6630d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6630d8: 0x24852d88  addiu       $a1, $a0, 0x2D88
    ctx->pc = 0x6630d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 11656));
    // 0x6630dc: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x6630dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x932D8Au));
    // 0x6630e0: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x6630E0u;
    {
        const bool branch_taken_0x6630e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6630e0) {
            ctx->pc = 0x6630E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6630E0u;
            // 0x6630e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x663168u;
            goto label_663168;
        }
    }
    ctx->pc = 0x6630E8u;
    // 0x6630e8: 0x90862d88  lbu         $a2, 0x2D88($a0)
    ctx->pc = 0x6630e8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11656)));
    // 0x6630ec: 0x54c3001e  bnel        $a2, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x6630ECu;
    {
        const bool branch_taken_0x6630ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x6630ec) {
            ctx->pc = 0x6630F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6630ECu;
            // 0x6630f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x663168u;
            goto label_663168;
        }
    }
    ctx->pc = 0x6630F4u;
    // 0x6630f4: 0x94a2002c  lhu         $v0, 0x2C($a1)
    ctx->pc = 0x6630f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x6630f8: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x6630F8u;
    {
        const bool branch_taken_0x6630f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6630f8) {
            ctx->pc = 0x6630FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6630F8u;
            // 0x6630fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x663168u;
            goto label_663168;
        }
    }
    ctx->pc = 0x663100u;
    // 0x663100: 0x94a2002e  lhu         $v0, 0x2E($a1)
    ctx->pc = 0x663100u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 46)));
    // 0x663104: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x663104u;
    {
        const bool branch_taken_0x663104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x663104) {
            ctx->pc = 0x663108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x663104u;
            // 0x663108: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x663168u;
            goto label_663168;
        }
    }
    ctx->pc = 0x66310Cu;
    // 0x66310c: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x66310cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x663110: 0x8ca30028  lw          $v1, 0x28($a1)
    ctx->pc = 0x663110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x663114: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x663114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x663118: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x663118u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x66311c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x66311Cu;
    {
        const bool branch_taken_0x66311c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66311c) {
            ctx->pc = 0x663120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66311Cu;
            // 0x663120: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x663168u;
            goto label_663168;
        }
    }
    ctx->pc = 0x663124u;
    // 0x663124: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x663124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x663128: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x663128u;
    {
        const bool branch_taken_0x663128 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x66312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663128u;
        // 0x66312c: 0x2c620008  sltiu       $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x663128) {
            ctx->pc = 0x663148u;
            goto label_663148;
        }
    }
    ctx->pc = 0x663130u;
    // 0x663130: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x663130u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x663134: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x663134u;
    {
        const bool branch_taken_0x663134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x663134) {
            ctx->pc = 0x663138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x663134u;
            // 0x663138: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x663168u;
            goto label_663168;
        }
    }
    ctx->pc = 0x66313Cu;
    // 0x66313c: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x66313cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x663140: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x663140u;
    {
        const bool branch_taken_0x663140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663140u;
        // 0x663144: 0x441023  subu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663140) {
            ctx->pc = 0x663158u;
            goto label_663158;
        }
    }
    ctx->pc = 0x663148u;
label_663148:
    // 0x663148: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x663148u;
    {
        const bool branch_taken_0x663148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x663148) {
            ctx->pc = 0x66314Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x663148u;
            // 0x66314c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x663168u;
            goto label_663168;
        }
    }
    ctx->pc = 0x663150u;
    // 0x663150: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x663150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x663154: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x663154u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_663158:
    // 0x663158: 0x2c420017  sltiu       $v0, $v0, 0x17
    ctx->pc = 0x663158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x66315c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66315Cu;
    {
        const bool branch_taken_0x66315c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66315c) {
            ctx->pc = 0x663160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66315Cu;
            // 0x663160: 0xa2060000  sb          $a2, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x663164u;
            goto label_663164;
        }
    }
    ctx->pc = 0x663164u;
label_663164:
    // 0x663164: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x663164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_663168:
    // 0x663168: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x663168u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66316c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66316cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x663170: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x663170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x663174: 0x3e00008  jr          $ra
    ctx->pc = 0x663174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x663178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663174u;
        // 0x663178: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66317Cu;
    // 0x66317c: 0x0  nop
    ctx->pc = 0x66317cu;
    // NOP
}
