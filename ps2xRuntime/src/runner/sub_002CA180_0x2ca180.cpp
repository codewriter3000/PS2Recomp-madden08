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

// Function: sub_002CA180
// Address: 0x2ca180 - 0x2ca4e0
void sub_002CA180_0x2ca180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CA180_0x2ca180");
#endif

    switch (ctx->pc) {
        case 0x2ca1f0u: goto label_2ca1f0;
        case 0x2ca218u: goto label_2ca218;
        case 0x2ca278u: goto label_2ca278;
        case 0x2ca2ecu: goto label_2ca2ec;
        case 0x2ca324u: goto label_2ca324;
        case 0x2ca3e0u: goto label_2ca3e0;
        case 0x2ca460u: goto label_2ca460;
        case 0x2ca49cu: goto label_2ca49c;
        default: break;
    }

    ctx->pc = 0x2ca180u;

    // 0x2ca180: 0x27bdfd00  addiu       $sp, $sp, -0x300
    ctx->pc = 0x2ca180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966528));
    // 0x2ca184: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2ca184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2ca188: 0xafa40234  sw          $a0, 0x234($sp)
    ctx->pc = 0x2ca188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 564), GPR_U32(ctx, 4));
    // 0x2ca18c: 0x7fb002f0  sq          $s0, 0x2F0($sp)
    ctx->pc = 0x2ca18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 16));
    // 0x2ca190: 0x7fb102e0  sq          $s1, 0x2E0($sp)
    ctx->pc = 0x2ca190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 17));
    // 0x2ca194: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2ca194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ca198: 0x7fb202d0  sq          $s2, 0x2D0($sp)
    ctx->pc = 0x2ca198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 18));
    // 0x2ca19c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ca19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca1a0: 0x7fb302c0  sq          $s3, 0x2C0($sp)
    ctx->pc = 0x2ca1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 19));
    // 0x2ca1a4: 0x7fb402b0  sq          $s4, 0x2B0($sp)
    ctx->pc = 0x2ca1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 20));
    // 0x2ca1a8: 0x7fb502a0  sq          $s5, 0x2A0($sp)
    ctx->pc = 0x2ca1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 21));
    // 0x2ca1ac: 0x7fb60290  sq          $s6, 0x290($sp)
    ctx->pc = 0x2ca1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 22));
    // 0x2ca1b0: 0x7fb70280  sq          $s7, 0x280($sp)
    ctx->pc = 0x2ca1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 23));
    // 0x2ca1b4: 0x7fbe0270  sq          $fp, 0x270($sp)
    ctx->pc = 0x2ca1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 30));
    // 0x2ca1b8: 0xffbf0260  sd          $ra, 0x260($sp)
    ctx->pc = 0x2ca1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 31));
    // 0x2ca1bc: 0xafa00238  sw          $zero, 0x238($sp)
    ctx->pc = 0x2ca1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 0));
    // 0x2ca1c0: 0x9042437e  lbu         $v0, 0x437E($v0)
    ctx->pc = 0x2ca1c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17278)));
    // 0x2ca1c4: 0x104000af  beqz        $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x2CA1C4u;
    {
        const bool branch_taken_0x2ca1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA1C4u;
        // 0x2ca1c8: 0xafa2023c  sw          $v0, 0x23C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca1c4) {
            ctx->pc = 0x2CA484u;
            goto label_2ca484;
        }
    }
    ctx->pc = 0x2CA1CCu;
    // 0x2ca1cc: 0x27a201e0  addiu       $v0, $sp, 0x1E0
    ctx->pc = 0x2ca1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x2ca1d0: 0x27a301ec  addiu       $v1, $sp, 0x1EC
    ctx->pc = 0x2ca1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 492));
    // 0x2ca1d4: 0xafa20240  sw          $v0, 0x240($sp)
    ctx->pc = 0x2ca1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 2));
    // 0x2ca1d8: 0x27a70200  addiu       $a3, $sp, 0x200
    ctx->pc = 0x2ca1d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x2ca1dc: 0x27a20210  addiu       $v0, $sp, 0x210
    ctx->pc = 0x2ca1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x2ca1e0: 0xafa30244  sw          $v1, 0x244($sp)
    ctx->pc = 0x2ca1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 3));
    // 0x2ca1e4: 0xafa70248  sw          $a3, 0x248($sp)
    ctx->pc = 0x2ca1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 7));
    // 0x2ca1e8: 0xafa2024c  sw          $v0, 0x24C($sp)
    ctx->pc = 0x2ca1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 588), GPR_U32(ctx, 2));
    // 0x2ca1ec: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x2ca1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
label_2ca1f0:
    // 0x2ca1f0: 0x34039754  ori         $v1, $zero, 0x9754
    ctx->pc = 0x2ca1f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38740);
    // 0x2ca1f4: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x2ca1f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2ca1f8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ca1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2ca1fc: 0xafa40250  sw          $a0, 0x250($sp)
    ctx->pc = 0x2ca1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 4));
    // 0x2ca200: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ca200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca204: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ca204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ca208: 0x8fa30234  lw          $v1, 0x234($sp)
    ctx->pc = 0x2ca208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x2ca20c: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x2ca20cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ca210: 0x24870001  addiu       $a3, $a0, 0x1
    ctx->pc = 0x2ca210u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2ca214: 0x0  nop
    ctx->pc = 0x2ca214u;
    // NOP
label_2ca218:
    // 0x2ca218: 0x2641821  addu        $v1, $s3, $a0
    ctx->pc = 0x2ca218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x2ca21c: 0xafa70254  sw          $a3, 0x254($sp)
    ctx->pc = 0x2ca21cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 596), GPR_U32(ctx, 7));
    // 0x2ca220: 0x9062018a  lbu         $v0, 0x18A($v1)
    ctx->pc = 0x2ca220u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 394)));
    // 0x2ca224: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x2CA224u;
    {
        const bool branch_taken_0x2ca224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA224u;
        // 0x2ca228: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca224) {
            ctx->pc = 0x2CA460u;
            goto label_2ca460;
        }
    }
    ctx->pc = 0x2CA22Cu;
    // 0x2ca22c: 0x4b880  sll         $s7, $a0, 2
    ctx->pc = 0x2ca22cu;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ca230: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2ca230u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2ca234: 0x3c070017  lui         $a3, 0x17
    ctx->pc = 0x2ca234u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)23 << 16));
    // 0x2ca238: 0x24846f3c  addiu       $a0, $a0, 0x6F3C
    ctx->pc = 0x2ca238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28476));
    // 0x2ca23c: 0x24e76f38  addiu       $a3, $a3, 0x6F38
    ctx->pc = 0x2ca23cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 28472));
    // 0x2ca240: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2ca240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ca244: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2ca244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2ca248: 0x8c750000  lw          $s5, 0x0($v1)
    ctx->pc = 0x2ca248u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ca24c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2ca24cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ca250: 0x2b1182a  slt         $v1, $s5, $s1
    ctx->pc = 0x2ca250u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2ca254: 0x14600049  bnez        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x2CA254u;
    {
        const bool branch_taken_0x2ca254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA254u;
        // 0x2ca258: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca254) {
            ctx->pc = 0x2CA37Cu;
            goto label_2ca37c;
        }
    }
    ctx->pc = 0x2CA25Cu;
    // 0x2ca25c: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2ca25cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2ca260: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2ca260u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2ca264: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2ca264u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2ca268: 0x24636de8  addiu       $v1, $v1, 0x6DE8
    ctx->pc = 0x2ca268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28136));
    // 0x2ca26c: 0x24846e00  addiu       $a0, $a0, 0x6E00
    ctx->pc = 0x2ca26cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28160));
    // 0x2ca270: 0x2e3f021  addu        $fp, $s7, $v1
    ctx->pc = 0x2ca270u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x2ca274: 0x449021  addu        $s2, $v0, $a0
    ctx->pc = 0x2ca274u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ca278:
    // 0x2ca278: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x2ca278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x2ca27c: 0x9043013c  lbu         $v1, 0x13C($v0)
    ctx->pc = 0x2ca27cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 316)));
    // 0x2ca280: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x2CA280u;
    {
        const bool branch_taken_0x2ca280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA280u;
        // 0x2ca284: 0x143900  sll         $a3, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca280) {
            ctx->pc = 0x2CA36Cu;
            goto label_2ca36c;
        }
    }
    ctx->pc = 0x2CA288u;
    // 0x2ca288: 0x27a20004  addiu       $v0, $sp, 0x4
    ctx->pc = 0x2ca288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2ca28c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x2ca28cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2ca290: 0x474021  addu        $t0, $v0, $a3
    ctx->pc = 0x2ca290u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2ca294: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2ca294u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2ca298: 0x27a20008  addiu       $v0, $sp, 0x8
    ctx->pc = 0x2ca298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x2ca29c: 0xad040000  sw          $a0, 0x0($t0)
    ctx->pc = 0x2ca29cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 4));
    // 0x2ca2a0: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2ca2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2ca2a4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x2ca2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2ca2a8: 0x474821  addu        $t1, $v0, $a3
    ctx->pc = 0x2ca2a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2ca2ac: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x2ca2acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2ca2b0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2ca2b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca2b4: 0xad250000  sw          $a1, 0x0($t1)
    ctx->pc = 0x2ca2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 5));
    // 0x2ca2b8: 0x3a73021  addu        $a2, $sp, $a3
    ctx->pc = 0x2ca2b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x2ca2bc: 0x938207c8  lbu         $v0, 0x7C8($gp)
    ctx->pc = 0x2ca2bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1992)));
    // 0x2ca2c0: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2CA2C0u;
    {
        const bool branch_taken_0x2ca2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA2C0u;
        // 0x2ca2c4: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca2c0) {
            ctx->pc = 0x2CA364u;
            goto label_2ca364;
        }
    }
    ctx->pc = 0x2CA2C8u;
    // 0x2ca2c8: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x2ca2c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2ca2cc: 0x3c070017  lui         $a3, 0x17
    ctx->pc = 0x2ca2ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)23 << 16));
    // 0x2ca2d0: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x2ca2d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2ca2d4: 0x24e56658  addiu       $a1, $a3, 0x6658
    ctx->pc = 0x2ca2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 26200));
    // 0x2ca2d8: 0x8e690000  lw          $t1, 0x0($s3)
    ctx->pc = 0x2ca2d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2ca2dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ca2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca2e0: 0x27a70230  addiu       $a3, $sp, 0x230
    ctx->pc = 0x2ca2e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x2ca2e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2CA2E4u;
    SET_GPR_U32(ctx, 31, 0x2CA2ECu);
    ctx->pc = 0x2CA2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA2E4u;
    // 0x2ca2e8: 0xafa00230  sw          $zero, 0x230($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2CA2E4u, 0x2CA2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA2ECu;
label_2ca2ec:
    // 0x2ca2ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2ca2ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca2f0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CA2F0u;
    {
        const bool branch_taken_0x2ca2f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA2F0u;
        // 0x2ca2f4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca2f0) {
            ctx->pc = 0x2CA304u;
            goto label_2ca304;
        }
    }
    ctx->pc = 0x2CA2F8u;
    // 0x2ca2f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ca2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ca2fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CA2FCu;
    {
        const bool branch_taken_0x2ca2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA2FCu;
        // 0x2ca300: 0xafa20238  sw          $v0, 0x238($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca2fc) {
            ctx->pc = 0x2CA314u;
            goto label_2ca314;
        }
    }
    ctx->pc = 0x2CA304u;
label_2ca304:
    // 0x2ca304: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CA304u;
    {
        const bool branch_taken_0x2ca304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CA308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA304u;
        // 0x2ca308: 0x148100  sll         $s0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca304) {
            ctx->pc = 0x2CA318u;
            goto label_2ca318;
        }
    }
    ctx->pc = 0x2CA30Cu;
    // 0x2ca30c: 0xafa00230  sw          $zero, 0x230($sp)
    ctx->pc = 0x2ca30cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 0));
    // 0x2ca310: 0xafa00238  sw          $zero, 0x238($sp)
    ctx->pc = 0x2ca310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 0));
label_2ca314:
    // 0x2ca314: 0x148100  sll         $s0, $s4, 4
    ctx->pc = 0x2ca314u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
label_2ca318:
    // 0x2ca318: 0x2d01021  addu        $v0, $s6, $s0
    ctx->pc = 0x2ca318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x2ca31c: 0xc18ff3a  jal         func_63FCE8
    ctx->pc = 0x2CA31Cu;
    SET_GPR_U32(ctx, 31, 0x2CA324u);
    ctx->pc = 0x2CA320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA31Cu;
    // 0x2ca320: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FCE8u, 0x2CA31Cu, 0x2CA324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA324u;
label_2ca324:
    // 0x2ca324: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CA324u;
    {
        const bool branch_taken_0x2ca324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA324u;
        // 0x2ca328: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca324) {
            ctx->pc = 0x2CA344u;
            goto label_2ca344;
        }
    }
    ctx->pc = 0x2CA32Cu;
    // 0x2ca32c: 0x3b02021  addu        $a0, $sp, $s0
    ctx->pc = 0x2ca32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x2ca330: 0x8fa30230  lw          $v1, 0x230($sp)
    ctx->pc = 0x2ca330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x2ca334: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ca334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ca338: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ca338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ca33c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2CA33Cu;
    {
        const bool branch_taken_0x2ca33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA33Cu;
        // 0x2ca340: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca33c) {
            ctx->pc = 0x2CA364u;
            goto label_2ca364;
        }
    }
    ctx->pc = 0x2CA344u;
label_2ca344:
    // 0x2ca344: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CA344u;
    {
        const bool branch_taken_0x2ca344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2CA348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA344u;
        // 0x2ca348: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca344) {
            ctx->pc = 0x2CA368u;
            goto label_2ca368;
        }
    }
    ctx->pc = 0x2CA34Cu;
    // 0x2ca34c: 0x3b02021  addu        $a0, $sp, $s0
    ctx->pc = 0x2ca34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x2ca350: 0x8fa30230  lw          $v1, 0x230($sp)
    ctx->pc = 0x2ca350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x2ca354: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ca354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ca358: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2ca358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2ca35c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CA35Cu;
    {
        const bool branch_taken_0x2ca35c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ca35c) {
            ctx->pc = 0x2CA360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA35Cu;
            // 0x2ca360: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA364u;
            goto label_2ca364;
        }
    }
    ctx->pc = 0x2CA364u;
label_2ca364:
    // 0x2ca364: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x2ca364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_2ca368:
    // 0x2ca368: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x2ca368u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2ca36c:
    // 0x2ca36c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ca36cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2ca370: 0x2b1102a  slt         $v0, $s5, $s1
    ctx->pc = 0x2ca370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2ca374: 0x1040ffc0  beqz        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x2CA374u;
    {
        const bool branch_taken_0x2ca374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA374u;
        // 0x2ca378: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca374) {
            ctx->pc = 0x2CA278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ca278;
        }
    }
    ctx->pc = 0x2CA37Cu;
label_2ca37c:
    // 0x2ca37c: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2ca37cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2ca380: 0x8e690000  lw          $t1, 0x0($s3)
    ctx->pc = 0x2ca380u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2ca384: 0x24846de8  addiu       $a0, $a0, 0x6DE8
    ctx->pc = 0x2ca384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28136));
    // 0x2ca388: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x2ca388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x2ca38c: 0x2e41021  addu        $v0, $s7, $a0
    ctx->pc = 0x2ca38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x2ca390: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x2ca390u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x2ca394: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x2ca394u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x2ca398: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2ca398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ca39c: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x2ca39cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x2ca3a0: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2ca3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2ca3a4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2ca3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2ca3a8: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x2ca3a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x2ca3ac: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x2ca3acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x2ca3b0: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x2ca3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x2ca3b4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2ca3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2ca3b8: 0xac680008  sw          $t0, 0x8($v1)
    ctx->pc = 0x2ca3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 8));
    // 0x2ca3bc: 0xac680004  sw          $t0, 0x4($v1)
    ctx->pc = 0x2ca3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 8));
    // 0x2ca3c0: 0x8fa70238  lw          $a3, 0x238($sp)
    ctx->pc = 0x2ca3c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x2ca3c4: 0x14e00008  bnez        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CA3C4u;
    {
        const bool branch_taken_0x2ca3c4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA3C4u;
        // 0x2ca3c8: 0x8fa20240  lw          $v0, 0x240($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca3c4) {
            ctx->pc = 0x2CA3E8u;
            goto label_2ca3e8;
        }
    }
    ctx->pc = 0x2CA3CCu;
    // 0x2ca3cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ca3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca3d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ca3d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca3d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2ca3d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca3d8: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x2CA3D8u;
    SET_GPR_U32(ctx, 31, 0x2CA3E0u);
    ctx->pc = 0x2CA3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA3D8u;
    // 0x2ca3dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x2CA3D8u, 0x2CA3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA3E0u;
label_2ca3e0:
    // 0x2ca3e0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2CA3E0u;
    {
        const bool branch_taken_0x2ca3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA3E0u;
        // 0x2ca3e4: 0x8fa40254  lw          $a0, 0x254($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca3e0) {
            ctx->pc = 0x2CA464u;
            goto label_2ca464;
        }
    }
    ctx->pc = 0x2CA3E8u;
label_2ca3e8:
    // 0x2ca3e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2ca3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ca3ec: 0xafa501e0  sw          $a1, 0x1E0($sp)
    ctx->pc = 0x2ca3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 5));
    // 0x2ca3f0: 0x5303c  dsll32      $a2, $a1, 0
    ctx->pc = 0x2ca3f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 0));
    // 0x2ca3f4: 0xafa001e8  sw          $zero, 0x1E8($sp)
    ctx->pc = 0x2ca3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 0));
    // 0x2ca3f8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2ca3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ca3fc: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x2ca3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x2ca400: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2ca400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2ca404: 0xafa801ec  sw          $t0, 0x1EC($sp)
    ctx->pc = 0x2ca404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 8));
    // 0x2ca408: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x2ca408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x2ca40c: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x2ca40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x2ca410: 0x8fa70244  lw          $a3, 0x244($sp)
    ctx->pc = 0x2ca410u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x2ca414: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x2ca414u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x2ca418: 0xafa001f4  sw          $zero, 0x1F4($sp)
    ctx->pc = 0x2ca418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 0));
    // 0x2ca41c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x2ca41cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x2ca420: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2ca420u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
    // 0x2ca424: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2ca424u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca428: 0xafa50200  sw          $a1, 0x200($sp)
    ctx->pc = 0x2ca428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 5));
    // 0x2ca42c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ca42cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca430: 0x8fa20248  lw          $v0, 0x248($sp)
    ctx->pc = 0x2ca430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x2ca434: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2ca434u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca438: 0xafa30220  sw          $v1, 0x220($sp)
    ctx->pc = 0x2ca438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 3));
    // 0x2ca43c: 0x8fa50240  lw          $a1, 0x240($sp)
    ctx->pc = 0x2ca43cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x2ca440: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2ca440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ca444: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x2ca444u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
    // 0x2ca448: 0x8fa2024c  lw          $v0, 0x24C($sp)
    ctx->pc = 0x2ca448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x2ca44c: 0x8fa60248  lw          $a2, 0x248($sp)
    ctx->pc = 0x2ca44cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x2ca450: 0xafa30210  sw          $v1, 0x210($sp)
    ctx->pc = 0x2ca450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 3));
    // 0x2ca454: 0xac490008  sw          $t1, 0x8($v0)
    ctx->pc = 0x2ca454u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 9));
    // 0x2ca458: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x2CA458u;
    SET_GPR_U32(ctx, 31, 0x2CA460u);
    ctx->pc = 0x2CA45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA458u;
    // 0x2ca45c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x2CA458u, 0x2CA460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA460u;
label_2ca460:
    // 0x2ca460: 0x8fa40254  lw          $a0, 0x254($sp)
    ctx->pc = 0x2ca460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
label_2ca464:
    // 0x2ca464: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x2ca464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2ca468: 0x1440ff6b  bnez        $v0, . + 4 + (-0x95 << 2)
    ctx->pc = 0x2CA468u;
    {
        const bool branch_taken_0x2ca468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA468u;
        // 0x2ca46c: 0x24870001  addiu       $a3, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca468) {
            ctx->pc = 0x2CA218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ca218;
        }
    }
    ctx->pc = 0x2CA470u;
    // 0x2ca470: 0x8fa40250  lw          $a0, 0x250($sp)
    ctx->pc = 0x2ca470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x2ca474: 0x8fa3023c  lw          $v1, 0x23C($sp)
    ctx->pc = 0x2ca474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
    // 0x2ca478: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x2ca478u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2ca47c: 0x1440ff5c  bnez        $v0, . + 4 + (-0xA4 << 2)
    ctx->pc = 0x2CA47Cu;
    {
        const bool branch_taken_0x2ca47c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA47Cu;
        // 0x2ca480: 0x24020190  addiu       $v0, $zero, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca47c) {
            ctx->pc = 0x2CA1F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ca1f0;
        }
    }
    ctx->pc = 0x2CA484u;
label_2ca484:
    // 0x2ca484: 0x8fa70234  lw          $a3, 0x234($sp)
    ctx->pc = 0x2ca484u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x2ca488: 0x34049754  ori         $a0, $zero, 0x9754
    ctx->pc = 0x2ca488u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38740);
    // 0x2ca48c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ca48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca490: 0x3406abe0  ori         $a2, $zero, 0xABE0
    ctx->pc = 0x2ca490u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44000);
    // 0x2ca494: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2CA494u;
    SET_GPR_U32(ctx, 31, 0x2CA49Cu);
    ctx->pc = 0x2CA498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA494u;
    // 0x2ca498: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2CA494u, 0x2CA49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA49Cu;
label_2ca49c:
    // 0x2ca49c: 0x8fa20234  lw          $v0, 0x234($sp)
    ctx->pc = 0x2ca49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x2ca4a0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2ca4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2ca4a4: 0x7bb002f0  lq          $s0, 0x2F0($sp)
    ctx->pc = 0x2ca4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x2ca4a8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2ca4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ca4ac: 0x7bb102e0  lq          $s1, 0x2E0($sp)
    ctx->pc = 0x2ca4acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x2ca4b0: 0x7bb202d0  lq          $s2, 0x2D0($sp)
    ctx->pc = 0x2ca4b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x2ca4b4: 0x7bb302c0  lq          $s3, 0x2C0($sp)
    ctx->pc = 0x2ca4b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x2ca4b8: 0x7bb402b0  lq          $s4, 0x2B0($sp)
    ctx->pc = 0x2ca4b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x2ca4bc: 0x7bb502a0  lq          $s5, 0x2A0($sp)
    ctx->pc = 0x2ca4bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x2ca4c0: 0x7bb60290  lq          $s6, 0x290($sp)
    ctx->pc = 0x2ca4c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x2ca4c4: 0x7bb70280  lq          $s7, 0x280($sp)
    ctx->pc = 0x2ca4c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x2ca4c8: 0x7bbe0270  lq          $fp, 0x270($sp)
    ctx->pc = 0x2ca4c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x2ca4cc: 0xdfbf0260  ld          $ra, 0x260($sp)
    ctx->pc = 0x2ca4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x2ca4d0: 0xa060437e  sb          $zero, 0x437E($v1)
    ctx->pc = 0x2ca4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17278), (uint8_t)GPR_U32(ctx, 0));
    // 0x2ca4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2CA4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CA4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA4D4u;
        // 0x2ca4d8: 0x27bd0300  addiu       $sp, $sp, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CA4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CA4DCu;
    // 0x2ca4dc: 0x0  nop
    ctx->pc = 0x2ca4dcu;
    // NOP
}
