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

// Function: FUN_008448c8
// Address: 0x8448c8 - 0x845130
void FUN_008448c8_0x8448c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008448c8_0x8448c8");
#endif

    switch (ctx->pc) {
        case 0x844938u: goto label_844938;
        case 0x844980u: goto label_844980;
        case 0x8449e8u: goto label_8449e8;
        case 0x844af0u: goto label_844af0;
        case 0x844cd8u: goto label_844cd8;
        case 0x844d70u: goto label_844d70;
        case 0x844e78u: goto label_844e78;
        case 0x845020u: goto label_845020;
        case 0x845090u: goto label_845090;
        default: break;
    }

    ctx->pc = 0x8448c8u;

    // 0x8448c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x8448c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x8448cc: 0x878b5b82  lh          $t3, 0x5B82($gp)
    ctx->pc = 0x8448ccu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x8448d0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x8448d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x8448d4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x8448d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x8448d8: 0x25630001  addiu       $v1, $t3, 0x1
    ctx->pc = 0x8448d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x8448dc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x8448dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x8448e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x8448e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x8448e4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x8448e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x8448e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x8448e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x8448ec: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x8448ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x8448f0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x8448f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x8448f4: 0x7fbe0000  sq          $fp, 0x0($sp)
    ctx->pc = 0x8448f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 30));
    // 0x8448f8: 0x8f825b78  lw          $v0, 0x5B78($gp)
    ctx->pc = 0x8448f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x8448fc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x8448fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x844900: 0x87875b8a  lh          $a3, 0x5B8A($gp)
    ctx->pc = 0x844900u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23434)));
    // 0x844904: 0x90560018  lbu         $s6, 0x18($v0)
    ctx->pc = 0x844904u;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x844908: 0x87885b80  lh          $t0, 0x5B80($gp)
    ctx->pc = 0x844908u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23424)));
    // 0x84490c: 0x8f895b84  lw          $t1, 0x5B84($gp)
    ctx->pc = 0x84490cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23428)));
    // 0x844910: 0x8f8c5b90  lw          $t4, 0x5B90($gp)
    ctx->pc = 0x844910u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x844914: 0x8f8e5b94  lw          $t6, 0x5B94($gp)
    ctx->pc = 0x844914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23444)));
    // 0x844918: 0x8f905b98  lw          $s0, 0x5B98($gp)
    ctx->pc = 0x844918u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x84491c: 0x10670011  beq         $v1, $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x84491Cu;
    {
        const bool branch_taken_0x84491c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x844920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84491Cu;
        // 0x844920: 0x8f995b9c  lw          $t9, 0x5B9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84491c) {
            ctx->pc = 0x844964u;
            goto label_844964;
        }
    }
    ctx->pc = 0x844924u;
    // 0x844924: 0x1980000f  blez        $t4, . + 4 + (0xF << 2)
    ctx->pc = 0x844924u;
    {
        const bool branch_taken_0x844924 = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x844928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844924u;
        // 0x844928: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844924) {
            ctx->pc = 0x844964u;
            goto label_844964;
        }
    }
    ctx->pc = 0x84492Cu;
    // 0x84492c: 0x2446ebf0  addiu       $a2, $v0, -0x1410
    ctx->pc = 0x84492cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x844930: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x844930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844934: 0x0  nop
    ctx->pc = 0x844934u;
    // NOP
label_844938:
    // 0x844938: 0x1661021  addu        $v0, $t3, $a2
    ctx->pc = 0x844938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x84493c: 0x91c30000  lbu         $v1, 0x0($t6)
    ctx->pc = 0x84493cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x844940: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x844940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x844944: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x844944u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844948: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x844948u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x84494c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x84494cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x844950: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x844950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x844954: 0x10670003  beq         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x844954u;
    {
        const bool branch_taken_0x844954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x844958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844954u;
        // 0x844958: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844954) {
            ctx->pc = 0x844964u;
            goto label_844964;
        }
    }
    ctx->pc = 0x84495Cu;
    // 0x84495c: 0x1d80fff6  bgtz        $t4, . + 4 + (-0xA << 2)
    ctx->pc = 0x84495Cu;
    {
        const bool branch_taken_0x84495c = (GPR_S32(ctx, 12) > 0);
        ctx->pc = 0x844960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84495Cu;
        // 0x844960: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84495c) {
            ctx->pc = 0x844938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844938;
        }
    }
    ctx->pc = 0x844964u;
label_844964:
    // 0x844964: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x844964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x844968: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x844968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x84496c: 0x2457cfb0  addiu       $s7, $v0, -0x3050
    ctx->pc = 0x84496cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954928));
    // 0x844970: 0x247e4910  addiu       $fp, $v1, 0x4910
    ctx->pc = 0x844970u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 18704));
    // 0x844974: 0x3c140098  lui         $s4, 0x98
    ctx->pc = 0x844974u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)152 << 16));
    // 0x844978: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x844978u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x84497c: 0x0  nop
    ctx->pc = 0x84497cu;
    // NOP
label_844980:
    // 0x844980: 0x15800014  bnez        $t4, . + 4 + (0x14 << 2)
    ctx->pc = 0x844980u;
    {
        const bool branch_taken_0x844980 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x844984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844980u;
        // 0x844984: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844980) {
            ctx->pc = 0x8449D4u;
            goto label_8449d4;
        }
    }
    ctx->pc = 0x844988u;
    // 0x844988: 0x16c00013  bnez        $s6, . + 4 + (0x13 << 2)
    ctx->pc = 0x844988u;
    {
        const bool branch_taken_0x844988 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x84498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844988u;
        // 0x84498c: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844988) {
            ctx->pc = 0x8449D8u;
            goto label_8449d8;
        }
    }
    ctx->pc = 0x844990u;
    // 0x844990: 0x8f835b78  lw          $v1, 0x5B78($gp)
    ctx->pc = 0x844990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x844994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x844994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x844998: 0xa78b5b82  sh          $t3, 0x5B82($gp)
    ctx->pc = 0x844998u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23426), (uint16_t)GPR_U32(ctx, 11));
    // 0x84499c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x84499cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x8449a0: 0xa7875b8a  sh          $a3, 0x5B8A($gp)
    ctx->pc = 0x8449a0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23434), (uint16_t)GPR_U32(ctx, 7));
    // 0x8449a4: 0xa7885b80  sh          $t0, 0x5B80($gp)
    ctx->pc = 0x8449a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 8));
    // 0x8449a8: 0xaf895b84  sw          $t1, 0x5B84($gp)
    ctx->pc = 0x8449a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 9));
    // 0x8449ac: 0xaf8e5b94  sw          $t6, 0x5B94($gp)
    ctx->pc = 0x8449acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23444), GPR_U32(ctx, 14));
    // 0x8449b0: 0xaf995b9c  sw          $t9, 0x5B9C($gp)
    ctx->pc = 0x8449b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23452), GPR_U32(ctx, 25));
    // 0x8449b4: 0xaf805b90  sw          $zero, 0x5B90($gp)
    ctx->pc = 0x8449b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23440), GPR_U32(ctx, 0));
    // 0x8449b8: 0xaf905b98  sw          $s0, 0x5B98($gp)
    ctx->pc = 0x8449b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23448), GPR_U32(ctx, 16));
    // 0x8449bc: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x8449bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x8449c0: 0x8f845b7c  lw          $a0, 0x5B7C($gp)
    ctx->pc = 0x8449c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x8449c4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x8449c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8449c8: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x8449c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x8449cc: 0x100001cd  b           . + 4 + (0x1CD << 2)
    ctx->pc = 0x8449CCu;
    {
        const bool branch_taken_0x8449cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8449D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8449CCu;
        // 0x8449d0: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8449cc) {
            ctx->pc = 0x845104u;
            goto label_845104;
        }
    }
    ctx->pc = 0x8449D4u;
label_8449d4:
    // 0x8449d4: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x8449d4u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8449d8:
    // 0x8449d8: 0x244fc240  addiu       $t7, $v0, -0x3DC0
    ctx->pc = 0x8449d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951488));
    // 0x8449dc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x8449dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8449e0: 0x3c120098  lui         $s2, 0x98
    ctx->pc = 0x8449e0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)152 << 16));
    // 0x8449e4: 0x181080  sll         $v0, $t8, 2
    ctx->pc = 0x8449e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
label_8449e8:
    // 0x8449e8: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x8449e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x8449ec: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x8449ecu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x8449f0: 0xc8182a  slt         $v1, $a2, $t0
    ctx->pc = 0x8449f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x8449f4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x8449F4u;
    {
        const bool branch_taken_0x8449f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8449F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8449F4u;
        // 0x8449f8: 0x1061023  subu        $v0, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8449f4) {
            ctx->pc = 0x844A20u;
            goto label_844a20;
        }
    }
    ctx->pc = 0x8449FCu;
    // 0x8449fc: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x8449fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844a00: 0x34403  sra         $t0, $v1, 16
    ctx->pc = 0x844a00u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844a04: 0x491006  srlv        $v0, $t1, $v0
    ctx->pc = 0x844a04u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x844a08: 0x1111804  sllv        $v1, $s1, $t0
    ctx->pc = 0x844a08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 8) & 0x1F));
    // 0x844a0c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844a10: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x844a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x844a14: 0x25403  sra         $t2, $v0, 16
    ctx->pc = 0x844a14u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 16));
    // 0x844a18: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x844A18u;
    {
        const bool branch_taken_0x844a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844A18u;
        // 0x844a1c: 0x1234824  and         $t1, $t1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844a18) {
            ctx->pc = 0x844B4Cu;
            goto label_844b4c;
        }
    }
    ctx->pc = 0x844A20u;
label_844a20:
    // 0x844a20: 0xc81023  subu        $v0, $a2, $t0
    ctx->pc = 0x844a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x844a24: 0x91c00  sll         $v1, $t1, 16
    ctx->pc = 0x844a24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x844a28: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844a28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844a2c: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x844a2cu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844a30: 0x10eb0027  beq         $a3, $t3, . + 4 + (0x27 << 2)
    ctx->pc = 0x844A30u;
    {
        const bool branch_taken_0x844a30 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844A30u;
        // 0x844a34: 0x23403  sra         $a2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844a30) {
            ctx->pc = 0x844AD0u;
            goto label_844ad0;
        }
    }
    ctx->pc = 0x844A38u;
    // 0x844a38: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844a38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844a3c: 0x2685ebf0  addiu       $a1, $s4, -0x1410
    ctx->pc = 0x844a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962160));
    // 0x844a40: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x844a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x844a44: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844a48: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x844a48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x844a4c: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x844a4cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844a50: 0x10eb001d  beq         $a3, $t3, . + 4 + (0x1D << 2)
    ctx->pc = 0x844A50u;
    {
        const bool branch_taken_0x844a50 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844A50u;
        // 0x844a54: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844a50) {
            ctx->pc = 0x844AC8u;
            goto label_844ac8;
        }
    }
    ctx->pc = 0x844A58u;
    // 0x844a58: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844a5c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844a60: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844a60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844a64: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844a68: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844a68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844a6c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844a6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844a70: 0x10eb0013  beq         $a3, $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x844A70u;
    {
        const bool branch_taken_0x844a70 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844A70u;
        // 0x844a74: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844a70) {
            ctx->pc = 0x844AC0u;
            goto label_844ac0;
        }
    }
    ctx->pc = 0x844A78u;
    // 0x844a78: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844a7c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844a80: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844a80u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844a84: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844a88: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844a88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844a8c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844a8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844a90: 0x10eb0009  beq         $a3, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x844A90u;
    {
        const bool branch_taken_0x844a90 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844A90u;
        // 0x844a94: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844a90) {
            ctx->pc = 0x844AB8u;
            goto label_844ab8;
        }
    }
    ctx->pc = 0x844A98u;
    // 0x844a98: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844a9c: 0x92200  sll         $a0, $t1, 8
    ctx->pc = 0x844a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844aa0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x844aa0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844aa4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844aa8: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844aa8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844aac: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x844aacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x844ab0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x844AB0u;
    {
        const bool branch_taken_0x844ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844AB0u;
        // 0x844ab4: 0x834825  or          $t1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ab0) {
            ctx->pc = 0x844AD4u;
            goto label_844ad4;
        }
    }
    ctx->pc = 0x844AB8u;
label_844ab8:
    // 0x844ab8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x844AB8u;
    {
        const bool branch_taken_0x844ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844AB8u;
        // 0x844abc: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ab8) {
            ctx->pc = 0x844AD4u;
            goto label_844ad4;
        }
    }
    ctx->pc = 0x844AC0u;
label_844ac0:
    // 0x844ac0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x844AC0u;
    {
        const bool branch_taken_0x844ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844AC0u;
        // 0x844ac4: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ac0) {
            ctx->pc = 0x844AD4u;
            goto label_844ad4;
        }
    }
    ctx->pc = 0x844AC8u;
label_844ac8:
    // 0x844ac8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x844AC8u;
    {
        const bool branch_taken_0x844ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844AC8u;
        // 0x844acc: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ac8) {
            ctx->pc = 0x844AD4u;
            goto label_844ad4;
        }
    }
    ctx->pc = 0x844AD0u;
label_844ad0:
    // 0x844ad0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x844ad0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_844ad4:
    // 0x844ad4: 0x25620001  addiu       $v0, $t3, 0x1
    ctx->pc = 0x844ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x844ad8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x844ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x844adc: 0x1067000f  beq         $v1, $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x844ADCu;
    {
        const bool branch_taken_0x844adc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x844adc) {
            ctx->pc = 0x844B1Cu;
            goto label_844b1c;
        }
    }
    ctx->pc = 0x844AE4u;
    // 0x844ae4: 0x1980000d  blez        $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x844AE4u;
    {
        const bool branch_taken_0x844ae4 = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x844AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844AE4u;
        // 0x844ae8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ae4) {
            ctx->pc = 0x844B1Cu;
            goto label_844b1c;
        }
    }
    ctx->pc = 0x844AECu;
    // 0x844aec: 0x264debf0  addiu       $t5, $s2, -0x1410
    ctx->pc = 0x844aecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962160));
label_844af0:
    // 0x844af0: 0x16d1021  addu        $v0, $t3, $t5
    ctx->pc = 0x844af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x844af4: 0x91c30000  lbu         $v1, 0x0($t6)
    ctx->pc = 0x844af4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x844af8: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x844af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x844afc: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x844afcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844b00: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x844b00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x844b04: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x844b04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x844b08: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x844b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x844b0c: 0x10670003  beq         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x844B0Cu;
    {
        const bool branch_taken_0x844b0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x844B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844B0Cu;
        // 0x844b10: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844b0c) {
            ctx->pc = 0x844B1Cu;
            goto label_844b1c;
        }
    }
    ctx->pc = 0x844B14u;
    // 0x844b14: 0x1d80fff6  bgtz        $t4, . + 4 + (-0xA << 2)
    ctx->pc = 0x844B14u;
    {
        const bool branch_taken_0x844b14 = (GPR_S32(ctx, 12) > 0);
        ctx->pc = 0x844B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844B14u;
        // 0x844b18: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844b14) {
            ctx->pc = 0x844AF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844af0;
        }
    }
    ctx->pc = 0x844B1Cu;
label_844b1c:
    // 0x844b1c: 0x18c0000b  blez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x844B1Cu;
    {
        const bool branch_taken_0x844b1c = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x844B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844B1Cu;
        // 0x844b20: 0x1061023  subu        $v0, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844b1c) {
            ctx->pc = 0x844B4Cu;
            goto label_844b4c;
        }
    }
    ctx->pc = 0x844B24u;
    // 0x844b24: 0xca1804  sllv        $v1, $t2, $a2
    ctx->pc = 0x844b24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 6) & 0x1F));
    // 0x844b28: 0x22400  sll         $a0, $v0, 16
    ctx->pc = 0x844b28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844b2c: 0x491006  srlv        $v0, $t1, $v0
    ctx->pc = 0x844b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x844b30: 0x44403  sra         $t0, $a0, 16
    ctx->pc = 0x844b30u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 4), 16));
    // 0x844b34: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x844b34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x844b38: 0x1112004  sllv        $a0, $s1, $t0
    ctx->pc = 0x844b38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 8) & 0x1F));
    // 0x844b3c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x844b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x844b40: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x844b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x844b44: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x844b44u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844b48: 0x1244824  and         $t1, $t1, $a0
    ctx->pc = 0x844b48u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 4));
label_844b4c:
    // 0x844b4c: 0x181880  sll         $v1, $t8, 2
    ctx->pc = 0x844b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
    // 0x844b50: 0x6f1821  addu        $v1, $v1, $t7
    ctx->pc = 0x844b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x844b54: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x844b54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x844b58: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x844b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x844b5c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844b60: 0x2c403  sra         $t8, $v0, 16
    ctx->pc = 0x844b60u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 2), 16));
    // 0x844b64: 0x182080  sll         $a0, $t8, 2
    ctx->pc = 0x844b64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
    // 0x844b68: 0x8f1021  addu        $v0, $a0, $t7
    ctx->pc = 0x844b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x844b6c: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x844b6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x844b70: 0x1460ff9d  bnez        $v1, . + 4 + (-0x63 << 2)
    ctx->pc = 0x844B70u;
    {
        const bool branch_taken_0x844b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x844B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844B70u;
        // 0x844b74: 0x181080  sll         $v0, $t8, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844b70) {
            ctx->pc = 0x8449E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8449e8;
        }
    }
    ctx->pc = 0x844B78u;
    // 0x844b78: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x844b78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x844b7c: 0x2463c240  addiu       $v1, $v1, -0x3DC0
    ctx->pc = 0x844b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951488));
    // 0x844b80: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x844b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x844b84: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x844b84u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844b88: 0x28c30100  slti        $v1, $a2, 0x100
    ctx->pc = 0x844b88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x844b8c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x844B8Cu;
    {
        const bool branch_taken_0x844b8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x844B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844B8Cu;
        // 0x844b90: 0x28c20101  slti        $v0, $a2, 0x101 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)257) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x844b8c) {
            ctx->pc = 0x844BA4u;
            goto label_844ba4;
        }
    }
    ctx->pc = 0x844B94u;
    // 0x844b94: 0xa3260000  sb          $a2, 0x0($t9)
    ctx->pc = 0x844b94u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x844b98: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x844b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x844b9c: 0x1000ff78  b           . + 4 + (-0x88 << 2)
    ctx->pc = 0x844B9Cu;
    {
        const bool branch_taken_0x844b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844B9Cu;
        // 0x844ba0: 0x27390001  addiu       $t9, $t9, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844b9c) {
            ctx->pc = 0x844980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844980;
        }
    }
    ctx->pc = 0x844BA4u;
label_844ba4:
    // 0x844ba4: 0x14400143  bnez        $v0, . + 4 + (0x143 << 2)
    ctx->pc = 0x844BA4u;
    {
        const bool branch_taken_0x844ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x844BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844BA4u;
        // 0x844ba8: 0x24c2feff  addiu       $v0, $a2, -0x101 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967039));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ba4) {
            ctx->pc = 0x8450B4u;
            goto label_8450b4;
        }
    }
    ctx->pc = 0x844BACu;
    // 0x844bac: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844bb0: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x844bb0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x844bb4: 0x28c30008  slti        $v1, $a2, 0x8
    ctx->pc = 0x844bb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x844bb8: 0x14600062  bnez        $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x844BB8u;
    {
        const bool branch_taken_0x844bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x844BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844BB8u;
        // 0x844bbc: 0x24c20003  addiu       $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844bb8) {
            ctx->pc = 0x844D44u;
            goto label_844d44;
        }
    }
    ctx->pc = 0x844BC0u;
    // 0x844bc0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x844bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x844bc4: 0x24424890  addiu       $v0, $v0, 0x4890
    ctx->pc = 0x844bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18576));
    // 0x844bc8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x844bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x844bcc: 0x904a0000  lbu         $t2, 0x0($v0)
    ctx->pc = 0x844bccu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844bd0: 0x1940005f  blez        $t2, . + 4 + (0x5F << 2)
    ctx->pc = 0x844BD0u;
    {
        const bool branch_taken_0x844bd0 = (GPR_S32(ctx, 10) <= 0);
        ctx->pc = 0x844BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844BD0u;
        // 0x844bd4: 0x148102a  slt         $v0, $t2, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x844bd0) {
            ctx->pc = 0x844D50u;
            goto label_844d50;
        }
    }
    ctx->pc = 0x844BD8u;
    // 0x844bd8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x844BD8u;
    {
        const bool branch_taken_0x844bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x844BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844BD8u;
        // 0x844bdc: 0x10a1023  subu        $v0, $t0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844bd8) {
            ctx->pc = 0x844C04u;
            goto label_844c04;
        }
    }
    ctx->pc = 0x844BE0u;
    // 0x844be0: 0x66840  sll         $t5, $a2, 1
    ctx->pc = 0x844be0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x844be4: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x844be4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844be8: 0x34403  sra         $t0, $v1, 16
    ctx->pc = 0x844be8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844bec: 0x491006  srlv        $v0, $t1, $v0
    ctx->pc = 0x844becu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x844bf0: 0x1151804  sllv        $v1, $s5, $t0
    ctx->pc = 0x844bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 8) & 0x1F));
    // 0x844bf4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844bf8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x844bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x844bfc: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x844BFCu;
    {
        const bool branch_taken_0x844bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844BFCu;
        // 0x844c00: 0x2c403  sra         $t8, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844bfc) {
            ctx->pc = 0x844D2Cu;
            goto label_844d2c;
        }
    }
    ctx->pc = 0x844C04u;
label_844c04:
    // 0x844c04: 0x1481023  subu        $v0, $t2, $t0
    ctx->pc = 0x844c04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x844c08: 0x91c00  sll         $v1, $t1, 16
    ctx->pc = 0x844c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x844c0c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844c10: 0x3c403  sra         $t8, $v1, 16
    ctx->pc = 0x844c10u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844c14: 0x10eb0027  beq         $a3, $t3, . + 4 + (0x27 << 2)
    ctx->pc = 0x844C14u;
    {
        const bool branch_taken_0x844c14 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844C14u;
        // 0x844c18: 0x25403  sra         $t2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844c14) {
            ctx->pc = 0x844CB4u;
            goto label_844cb4;
        }
    }
    ctx->pc = 0x844C1Cu;
    // 0x844c1c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844c1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844c20: 0x2685ebf0  addiu       $a1, $s4, -0x1410
    ctx->pc = 0x844c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962160));
    // 0x844c24: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x844c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x844c28: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844c2c: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x844c2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x844c30: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x844c30u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844c34: 0x10eb001d  beq         $a3, $t3, . + 4 + (0x1D << 2)
    ctx->pc = 0x844C34u;
    {
        const bool branch_taken_0x844c34 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844C34u;
        // 0x844c38: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844c34) {
            ctx->pc = 0x844CACu;
            goto label_844cac;
        }
    }
    ctx->pc = 0x844C3Cu;
    // 0x844c3c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844c40: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844c40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844c44: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844c44u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844c48: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844c48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844c4c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844c4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844c50: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844c50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844c54: 0x10eb0013  beq         $a3, $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x844C54u;
    {
        const bool branch_taken_0x844c54 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844C54u;
        // 0x844c58: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844c54) {
            ctx->pc = 0x844CA4u;
            goto label_844ca4;
        }
    }
    ctx->pc = 0x844C5Cu;
    // 0x844c5c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844c60: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844c60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844c64: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844c64u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844c68: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844c6c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844c6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844c70: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844c70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844c74: 0x10eb0009  beq         $a3, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x844C74u;
    {
        const bool branch_taken_0x844c74 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844C74u;
        // 0x844c78: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844c74) {
            ctx->pc = 0x844C9Cu;
            goto label_844c9c;
        }
    }
    ctx->pc = 0x844C7Cu;
    // 0x844c7c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844c80: 0x92200  sll         $a0, $t1, 8
    ctx->pc = 0x844c80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844c84: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x844c84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844c88: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844c88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844c8c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844c8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844c90: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x844c90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x844c94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x844C94u;
    {
        const bool branch_taken_0x844c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844C94u;
        // 0x844c98: 0x834825  or          $t1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844c94) {
            ctx->pc = 0x844CB8u;
            goto label_844cb8;
        }
    }
    ctx->pc = 0x844C9Cu;
label_844c9c:
    // 0x844c9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x844C9Cu;
    {
        const bool branch_taken_0x844c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844C9Cu;
        // 0x844ca0: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844c9c) {
            ctx->pc = 0x844CB8u;
            goto label_844cb8;
        }
    }
    ctx->pc = 0x844CA4u;
label_844ca4:
    // 0x844ca4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x844CA4u;
    {
        const bool branch_taken_0x844ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844CA4u;
        // 0x844ca8: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ca4) {
            ctx->pc = 0x844CB8u;
            goto label_844cb8;
        }
    }
    ctx->pc = 0x844CACu;
label_844cac:
    // 0x844cac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x844CACu;
    {
        const bool branch_taken_0x844cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844CACu;
        // 0x844cb0: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844cac) {
            ctx->pc = 0x844CB8u;
            goto label_844cb8;
        }
    }
    ctx->pc = 0x844CB4u;
label_844cb4:
    // 0x844cb4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x844cb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_844cb8:
    // 0x844cb8: 0x25620001  addiu       $v0, $t3, 0x1
    ctx->pc = 0x844cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x844cbc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x844cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x844cc0: 0x1067000f  beq         $v1, $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x844CC0u;
    {
        const bool branch_taken_0x844cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x844CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844CC0u;
        // 0x844cc4: 0x66840  sll         $t5, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844cc0) {
            ctx->pc = 0x844D00u;
            goto label_844d00;
        }
    }
    ctx->pc = 0x844CC8u;
    // 0x844cc8: 0x1980000d  blez        $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x844CC8u;
    {
        const bool branch_taken_0x844cc8 = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x844CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844CC8u;
        // 0x844ccc: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844cc8) {
            ctx->pc = 0x844D00u;
            goto label_844d00;
        }
    }
    ctx->pc = 0x844CD0u;
    // 0x844cd0: 0x2446ebf0  addiu       $a2, $v0, -0x1410
    ctx->pc = 0x844cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x844cd4: 0x91c40000  lbu         $a0, 0x0($t6)
    ctx->pc = 0x844cd4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_844cd8:
    // 0x844cd8: 0x1661021  addu        $v0, $t3, $a2
    ctx->pc = 0x844cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x844cdc: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x844cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x844ce0: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x844ce0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844ce4: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x844ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x844ce8: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x844ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x844cec: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x844cecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x844cf0: 0x10670003  beq         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x844CF0u;
    {
        const bool branch_taken_0x844cf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x844CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844CF0u;
        // 0x844cf4: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844cf0) {
            ctx->pc = 0x844D00u;
            goto label_844d00;
        }
    }
    ctx->pc = 0x844CF8u;
    // 0x844cf8: 0x5d80fff7  bgtzl       $t4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x844CF8u;
    {
        const bool branch_taken_0x844cf8 = (GPR_S32(ctx, 12) > 0);
        if (branch_taken_0x844cf8) {
            ctx->pc = 0x844CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x844CF8u;
            // 0x844cfc: 0x91c40000  lbu         $a0, 0x0($t6) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x844CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844cd8;
        }
    }
    ctx->pc = 0x844D00u;
label_844d00:
    // 0x844d00: 0x1940000b  blez        $t2, . + 4 + (0xB << 2)
    ctx->pc = 0x844D00u;
    {
        const bool branch_taken_0x844d00 = (GPR_S32(ctx, 10) <= 0);
        ctx->pc = 0x844D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844D00u;
        // 0x844d04: 0x10a1023  subu        $v0, $t0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844d00) {
            ctx->pc = 0x844D30u;
            goto label_844d30;
        }
    }
    ctx->pc = 0x844D08u;
    // 0x844d08: 0x1582004  sllv        $a0, $t8, $t2
    ctx->pc = 0x844d08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 10) & 0x1F));
    // 0x844d0c: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x844d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844d10: 0x491006  srlv        $v0, $t1, $v0
    ctx->pc = 0x844d10u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x844d14: 0x34403  sra         $t0, $v1, 16
    ctx->pc = 0x844d14u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844d18: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x844d18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x844d1c: 0x1151804  sllv        $v1, $s5, $t0
    ctx->pc = 0x844d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 8) & 0x1F));
    // 0x844d20: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x844d20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x844d24: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x844d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x844d28: 0x4c403  sra         $t8, $a0, 16
    ctx->pc = 0x844d28u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 4), 16));
label_844d2c:
    // 0x844d2c: 0x1234824  and         $t1, $t1, $v1
    ctx->pc = 0x844d2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 3));
label_844d30:
    // 0x844d30: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x844d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x844d34: 0x244248b0  addiu       $v0, $v0, 0x48B0
    ctx->pc = 0x844d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18608));
    // 0x844d38: 0x1a21821  addu        $v1, $t5, $v0
    ctx->pc = 0x844d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x844d3c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x844d3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x844d40: 0x3021021  addu        $v0, $t8, $v0
    ctx->pc = 0x844d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
label_844d44:
    // 0x844d44: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844d44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844d48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x844D48u;
    {
        const bool branch_taken_0x844d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844D48u;
        // 0x844d4c: 0x2c403  sra         $t8, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844d48) {
            ctx->pc = 0x844D54u;
            goto label_844d54;
        }
    }
    ctx->pc = 0x844D50u;
label_844d50:
    // 0x844d50: 0x241800e3  addiu       $t8, $zero, 0xE3
    ctx->pc = 0x844d50u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
label_844d54:
    // 0x844d54: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x844d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x844d58: 0x2189823  subu        $s3, $s0, $t8
    ctx->pc = 0x844d58u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 24)));
    // 0x844d5c: 0x2450cfb0  addiu       $s0, $v0, -0x3050
    ctx->pc = 0x844d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954928));
    // 0x844d60: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x844d60u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844d64: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x844d64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x844d68: 0x3c120098  lui         $s2, 0x98
    ctx->pc = 0x844d68u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)152 << 16));
    // 0x844d6c: 0xf1080  sll         $v0, $t7, 2
    ctx->pc = 0x844d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_844d70:
    // 0x844d70: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x844d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x844d74: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x844d74u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x844d78: 0xc8182a  slt         $v1, $a2, $t0
    ctx->pc = 0x844d78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x844d7c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x844D7Cu;
    {
        const bool branch_taken_0x844d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x844D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844D7Cu;
        // 0x844d80: 0x1061023  subu        $v0, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844d7c) {
            ctx->pc = 0x844DA8u;
            goto label_844da8;
        }
    }
    ctx->pc = 0x844D84u;
    // 0x844d84: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x844d84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844d88: 0x34403  sra         $t0, $v1, 16
    ctx->pc = 0x844d88u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844d8c: 0x491006  srlv        $v0, $t1, $v0
    ctx->pc = 0x844d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x844d90: 0x1111804  sllv        $v1, $s1, $t0
    ctx->pc = 0x844d90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 8) & 0x1F));
    // 0x844d94: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844d98: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x844d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x844d9c: 0x25403  sra         $t2, $v0, 16
    ctx->pc = 0x844d9cu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 16));
    // 0x844da0: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x844DA0u;
    {
        const bool branch_taken_0x844da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844DA0u;
        // 0x844da4: 0x1234824  and         $t1, $t1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844da0) {
            ctx->pc = 0x844ED4u;
            goto label_844ed4;
        }
    }
    ctx->pc = 0x844DA8u;
label_844da8:
    // 0x844da8: 0xc81023  subu        $v0, $a2, $t0
    ctx->pc = 0x844da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x844dac: 0x91c00  sll         $v1, $t1, 16
    ctx->pc = 0x844dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x844db0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844db0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844db4: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x844db4u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844db8: 0x10eb0027  beq         $a3, $t3, . + 4 + (0x27 << 2)
    ctx->pc = 0x844DB8u;
    {
        const bool branch_taken_0x844db8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844DB8u;
        // 0x844dbc: 0x23403  sra         $a2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844db8) {
            ctx->pc = 0x844E58u;
            goto label_844e58;
        }
    }
    ctx->pc = 0x844DC0u;
    // 0x844dc0: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844dc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844dc4: 0x2685ebf0  addiu       $a1, $s4, -0x1410
    ctx->pc = 0x844dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962160));
    // 0x844dc8: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x844dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x844dcc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844dd0: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x844dd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x844dd4: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x844dd4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844dd8: 0x10eb001d  beq         $a3, $t3, . + 4 + (0x1D << 2)
    ctx->pc = 0x844DD8u;
    {
        const bool branch_taken_0x844dd8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844DD8u;
        // 0x844ddc: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844dd8) {
            ctx->pc = 0x844E50u;
            goto label_844e50;
        }
    }
    ctx->pc = 0x844DE0u;
    // 0x844de0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844de4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844de4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844de8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844de8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844dec: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844decu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844df0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844df0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844df4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844df4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844df8: 0x10eb0013  beq         $a3, $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x844DF8u;
    {
        const bool branch_taken_0x844df8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844DF8u;
        // 0x844dfc: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844df8) {
            ctx->pc = 0x844E48u;
            goto label_844e48;
        }
    }
    ctx->pc = 0x844E00u;
    // 0x844e00: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844e04: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844e04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844e08: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844e08u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844e0c: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844e10: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844e10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844e14: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844e14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844e18: 0x10eb0009  beq         $a3, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x844E18u;
    {
        const bool branch_taken_0x844e18 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E18u;
        // 0x844e1c: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e18) {
            ctx->pc = 0x844E40u;
            goto label_844e40;
        }
    }
    ctx->pc = 0x844E20u;
    // 0x844e20: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844e24: 0x92200  sll         $a0, $t1, 8
    ctx->pc = 0x844e24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844e28: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x844e28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844e2c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844e2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844e30: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844e30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844e34: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x844e34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x844e38: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x844E38u;
    {
        const bool branch_taken_0x844e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E38u;
        // 0x844e3c: 0x834825  or          $t1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e38) {
            ctx->pc = 0x844E5Cu;
            goto label_844e5c;
        }
    }
    ctx->pc = 0x844E40u;
label_844e40:
    // 0x844e40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x844E40u;
    {
        const bool branch_taken_0x844e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E40u;
        // 0x844e44: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e40) {
            ctx->pc = 0x844E5Cu;
            goto label_844e5c;
        }
    }
    ctx->pc = 0x844E48u;
label_844e48:
    // 0x844e48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x844E48u;
    {
        const bool branch_taken_0x844e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E48u;
        // 0x844e4c: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e48) {
            ctx->pc = 0x844E5Cu;
            goto label_844e5c;
        }
    }
    ctx->pc = 0x844E50u;
label_844e50:
    // 0x844e50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x844E50u;
    {
        const bool branch_taken_0x844e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E50u;
        // 0x844e54: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e50) {
            ctx->pc = 0x844E5Cu;
            goto label_844e5c;
        }
    }
    ctx->pc = 0x844E58u;
label_844e58:
    // 0x844e58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x844e58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_844e5c:
    // 0x844e5c: 0x25620001  addiu       $v0, $t3, 0x1
    ctx->pc = 0x844e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x844e60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x844e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x844e64: 0x1067000f  beq         $v1, $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x844E64u;
    {
        const bool branch_taken_0x844e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x844e64) {
            ctx->pc = 0x844EA4u;
            goto label_844ea4;
        }
    }
    ctx->pc = 0x844E6Cu;
    // 0x844e6c: 0x1980000d  blez        $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x844E6Cu;
    {
        const bool branch_taken_0x844e6c = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x844E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E6Cu;
        // 0x844e70: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e6c) {
            ctx->pc = 0x844EA4u;
            goto label_844ea4;
        }
    }
    ctx->pc = 0x844E74u;
    // 0x844e74: 0x264debf0  addiu       $t5, $s2, -0x1410
    ctx->pc = 0x844e74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962160));
label_844e78:
    // 0x844e78: 0x16d1021  addu        $v0, $t3, $t5
    ctx->pc = 0x844e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x844e7c: 0x91c30000  lbu         $v1, 0x0($t6)
    ctx->pc = 0x844e7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x844e80: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x844e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x844e84: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x844e84u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844e88: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x844e88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x844e8c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x844e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x844e90: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x844e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x844e94: 0x10670003  beq         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x844E94u;
    {
        const bool branch_taken_0x844e94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x844E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E94u;
        // 0x844e98: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e94) {
            ctx->pc = 0x844EA4u;
            goto label_844ea4;
        }
    }
    ctx->pc = 0x844E9Cu;
    // 0x844e9c: 0x1d80fff6  bgtz        $t4, . + 4 + (-0xA << 2)
    ctx->pc = 0x844E9Cu;
    {
        const bool branch_taken_0x844e9c = (GPR_S32(ctx, 12) > 0);
        ctx->pc = 0x844EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E9Cu;
        // 0x844ea0: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e9c) {
            ctx->pc = 0x844E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844e78;
        }
    }
    ctx->pc = 0x844EA4u;
label_844ea4:
    // 0x844ea4: 0x18c0000b  blez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x844EA4u;
    {
        const bool branch_taken_0x844ea4 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x844EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844EA4u;
        // 0x844ea8: 0x1061023  subu        $v0, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ea4) {
            ctx->pc = 0x844ED4u;
            goto label_844ed4;
        }
    }
    ctx->pc = 0x844EACu;
    // 0x844eac: 0xca1804  sllv        $v1, $t2, $a2
    ctx->pc = 0x844eacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 6) & 0x1F));
    // 0x844eb0: 0x22400  sll         $a0, $v0, 16
    ctx->pc = 0x844eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844eb4: 0x491006  srlv        $v0, $t1, $v0
    ctx->pc = 0x844eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x844eb8: 0x44403  sra         $t0, $a0, 16
    ctx->pc = 0x844eb8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 4), 16));
    // 0x844ebc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x844ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x844ec0: 0x1112004  sllv        $a0, $s1, $t0
    ctx->pc = 0x844ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 8) & 0x1F));
    // 0x844ec4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x844ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x844ec8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x844ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x844ecc: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x844eccu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844ed0: 0x1244824  and         $t1, $t1, $a0
    ctx->pc = 0x844ed0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 4));
label_844ed4:
    // 0x844ed4: 0xf1080  sll         $v0, $t7, 2
    ctx->pc = 0x844ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x844ed8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x844ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x844edc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x844edcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844ee0: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x844ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x844ee4: 0x306fffff  andi        $t7, $v1, 0xFFFF
    ctx->pc = 0x844ee4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x844ee8: 0xf2080  sll         $a0, $t7, 2
    ctx->pc = 0x844ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x844eec: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x844eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x844ef0: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x844ef0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x844ef4: 0x1460ff9e  bnez        $v1, . + 4 + (-0x62 << 2)
    ctx->pc = 0x844EF4u;
    {
        const bool branch_taken_0x844ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x844EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844EF4u;
        // 0x844ef8: 0xf1080  sll         $v0, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ef4) {
            ctx->pc = 0x844D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844d70;
        }
    }
    ctx->pc = 0x844EFCu;
    // 0x844efc: 0x971021  addu        $v0, $a0, $s7
    ctx->pc = 0x844efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x844f00: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x844f00u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844f04: 0x28c30004  slti        $v1, $a2, 0x4
    ctx->pc = 0x844f04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x844f08: 0x1460005d  bnez        $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x844F08u;
    {
        const bool branch_taken_0x844f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x844F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844F08u;
        // 0x844f0c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844f08) {
            ctx->pc = 0x845080u;
            goto label_845080;
        }
    }
    ctx->pc = 0x844F10u;
    // 0x844f10: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x844f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x844f14: 0x244248f0  addiu       $v0, $v0, 0x48F0
    ctx->pc = 0x844f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18672));
    // 0x844f18: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x844f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x844f1c: 0x904a0000  lbu         $t2, 0x0($v0)
    ctx->pc = 0x844f1cu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844f20: 0x148182a  slt         $v1, $t2, $t0
    ctx->pc = 0x844f20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x844f24: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x844F24u;
    {
        const bool branch_taken_0x844f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x844F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844F24u;
        // 0x844f28: 0x10a1023  subu        $v0, $t0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844f24) {
            ctx->pc = 0x844F50u;
            goto label_844f50;
        }
    }
    ctx->pc = 0x844F2Cu;
    // 0x844f2c: 0x66840  sll         $t5, $a2, 1
    ctx->pc = 0x844f2cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x844f30: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x844f30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844f34: 0x34403  sra         $t0, $v1, 16
    ctx->pc = 0x844f34u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844f38: 0x491006  srlv        $v0, $t1, $v0
    ctx->pc = 0x844f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x844f3c: 0x1151804  sllv        $v1, $s5, $t0
    ctx->pc = 0x844f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 8) & 0x1F));
    // 0x844f40: 0x304fffff  andi        $t7, $v0, 0xFFFF
    ctx->pc = 0x844f40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x844f44: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x844f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x844f48: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x844F48u;
    {
        const bool branch_taken_0x844f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844F48u;
        // 0x844f4c: 0x1234824  and         $t1, $t1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844f48) {
            ctx->pc = 0x845074u;
            goto label_845074;
        }
    }
    ctx->pc = 0x844F50u;
label_844f50:
    // 0x844f50: 0x1481023  subu        $v0, $t2, $t0
    ctx->pc = 0x844f50u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x844f54: 0x312fffff  andi        $t7, $t1, 0xFFFF
    ctx->pc = 0x844f54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x844f58: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844f58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844f5c: 0x10eb0027  beq         $a3, $t3, . + 4 + (0x27 << 2)
    ctx->pc = 0x844F5Cu;
    {
        const bool branch_taken_0x844f5c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844F5Cu;
        // 0x844f60: 0x25403  sra         $t2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844f5c) {
            ctx->pc = 0x844FFCu;
            goto label_844ffc;
        }
    }
    ctx->pc = 0x844F64u;
    // 0x844f64: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844f64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844f68: 0x2685ebf0  addiu       $a1, $s4, -0x1410
    ctx->pc = 0x844f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962160));
    // 0x844f6c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x844f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x844f70: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844f74: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x844f74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x844f78: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x844f78u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844f7c: 0x10eb001d  beq         $a3, $t3, . + 4 + (0x1D << 2)
    ctx->pc = 0x844F7Cu;
    {
        const bool branch_taken_0x844f7c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844F7Cu;
        // 0x844f80: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844f7c) {
            ctx->pc = 0x844FF4u;
            goto label_844ff4;
        }
    }
    ctx->pc = 0x844F84u;
    // 0x844f84: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844f88: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844f88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844f8c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844f8cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844f90: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844f90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844f94: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844f94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844f98: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844f98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844f9c: 0x10eb0013  beq         $a3, $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x844F9Cu;
    {
        const bool branch_taken_0x844f9c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844F9Cu;
        // 0x844fa0: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844f9c) {
            ctx->pc = 0x844FECu;
            goto label_844fec;
        }
    }
    ctx->pc = 0x844FA4u;
    // 0x844fa4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844fa8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844fa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844fac: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844facu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844fb0: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844fb4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844fb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844fb8: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844fb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844fbc: 0x10eb0009  beq         $a3, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x844FBCu;
    {
        const bool branch_taken_0x844fbc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844FBCu;
        // 0x844fc0: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844fbc) {
            ctx->pc = 0x844FE4u;
            goto label_844fe4;
        }
    }
    ctx->pc = 0x844FC4u;
    // 0x844fc4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844fc8: 0x92200  sll         $a0, $t1, 8
    ctx->pc = 0x844fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844fcc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x844fccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844fd0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844fd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844fd4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844fd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844fd8: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x844fd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x844fdc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x844FDCu;
    {
        const bool branch_taken_0x844fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844FDCu;
        // 0x844fe0: 0x834825  or          $t1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844fdc) {
            ctx->pc = 0x845000u;
            goto label_845000;
        }
    }
    ctx->pc = 0x844FE4u;
label_844fe4:
    // 0x844fe4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x844FE4u;
    {
        const bool branch_taken_0x844fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844FE4u;
        // 0x844fe8: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844fe4) {
            ctx->pc = 0x845000u;
            goto label_845000;
        }
    }
    ctx->pc = 0x844FECu;
label_844fec:
    // 0x844fec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x844FECu;
    {
        const bool branch_taken_0x844fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844FECu;
        // 0x844ff0: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844fec) {
            ctx->pc = 0x845000u;
            goto label_845000;
        }
    }
    ctx->pc = 0x844FF4u;
label_844ff4:
    // 0x844ff4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x844FF4u;
    {
        const bool branch_taken_0x844ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844FF4u;
        // 0x844ff8: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ff4) {
            ctx->pc = 0x845000u;
            goto label_845000;
        }
    }
    ctx->pc = 0x844FFCu;
label_844ffc:
    // 0x844ffc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x844ffcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_845000:
    // 0x845000: 0x25620001  addiu       $v0, $t3, 0x1
    ctx->pc = 0x845000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x845004: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x845004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x845008: 0x1067000f  beq         $v1, $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x845008u;
    {
        const bool branch_taken_0x845008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x84500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845008u;
        // 0x84500c: 0x66840  sll         $t5, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845008) {
            ctx->pc = 0x845048u;
            goto label_845048;
        }
    }
    ctx->pc = 0x845010u;
    // 0x845010: 0x1980000d  blez        $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x845010u;
    {
        const bool branch_taken_0x845010 = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x845014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845010u;
        // 0x845014: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845010) {
            ctx->pc = 0x845048u;
            goto label_845048;
        }
    }
    ctx->pc = 0x845018u;
    // 0x845018: 0x2446ebf0  addiu       $a2, $v0, -0x1410
    ctx->pc = 0x845018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x84501c: 0x91c40000  lbu         $a0, 0x0($t6)
    ctx->pc = 0x84501cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_845020:
    // 0x845020: 0x1661021  addu        $v0, $t3, $a2
    ctx->pc = 0x845020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x845024: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x845024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x845028: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x845028u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84502c: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x84502cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x845030: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x845030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x845034: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x845034u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x845038: 0x10670003  beq         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x845038u;
    {
        const bool branch_taken_0x845038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x84503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845038u;
        // 0x84503c: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845038) {
            ctx->pc = 0x845048u;
            goto label_845048;
        }
    }
    ctx->pc = 0x845040u;
    // 0x845040: 0x5d80fff7  bgtzl       $t4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x845040u;
    {
        const bool branch_taken_0x845040 = (GPR_S32(ctx, 12) > 0);
        if (branch_taken_0x845040) {
            ctx->pc = 0x845044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x845040u;
            // 0x845044: 0x91c40000  lbu         $a0, 0x0($t6) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x845020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845020;
        }
    }
    ctx->pc = 0x845048u;
label_845048:
    // 0x845048: 0x1940000a  blez        $t2, . + 4 + (0xA << 2)
    ctx->pc = 0x845048u;
    {
        const bool branch_taken_0x845048 = (GPR_S32(ctx, 10) <= 0);
        ctx->pc = 0x84504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845048u;
        // 0x84504c: 0x10a1823  subu        $v1, $t0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845048) {
            ctx->pc = 0x845074u;
            goto label_845074;
        }
    }
    ctx->pc = 0x845050u;
    // 0x845050: 0x14f2004  sllv        $a0, $t7, $t2
    ctx->pc = 0x845050u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 10) & 0x1F));
    // 0x845054: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x845054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x845058: 0x24403  sra         $t0, $v0, 16
    ctx->pc = 0x845058u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 16));
    // 0x84505c: 0x691806  srlv        $v1, $t1, $v1
    ctx->pc = 0x84505cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 3) & 0x1F));
    // 0x845060: 0x1151004  sllv        $v0, $s5, $t0
    ctx->pc = 0x845060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 8) & 0x1F));
    // 0x845064: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x845064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x845068: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x845068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x84506c: 0x308fffff  andi        $t7, $a0, 0xFFFF
    ctx->pc = 0x84506cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x845070: 0x1224824  and         $t1, $t1, $v0
    ctx->pc = 0x845070u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 2));
label_845074:
    // 0x845074: 0x1be1821  addu        $v1, $t5, $fp
    ctx->pc = 0x845074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 30)));
    // 0x845078: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x845078u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x84507c: 0x1e21021  addu        $v0, $t7, $v0
    ctx->pc = 0x84507cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_845080:
    // 0x845080: 0x304fffff  andi        $t7, $v0, 0xFFFF
    ctx->pc = 0x845080u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x845084: 0x32f2023  subu        $a0, $t9, $t7
    ctx->pc = 0x845084u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 15)));
    // 0x845088: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x845088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84508c: 0x982821  addu        $a1, $a0, $t8
    ctx->pc = 0x84508cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 24)));
label_845090:
    // 0x845090: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x845090u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x845094: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x845094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x845098: 0xa3220000  sb          $v0, 0x0($t9)
    ctx->pc = 0x845098u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x84509c: 0x85182b  sltu        $v1, $a0, $a1
    ctx->pc = 0x84509cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x8450a0: 0x0  nop
    ctx->pc = 0x8450a0u;
    // NOP
    // 0x8450a4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8450A4u;
    {
        const bool branch_taken_0x8450a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8450A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8450A4u;
        // 0x8450a8: 0x27390001  addiu       $t9, $t9, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8450a4) {
            ctx->pc = 0x845090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845090;
        }
    }
    ctx->pc = 0x8450ACu;
    // 0x8450ac: 0x1000fe34  b           . + 4 + (-0x1CC << 2)
    ctx->pc = 0x8450ACu;
    {
        const bool branch_taken_0x8450ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8450ac) {
            ctx->pc = 0x844980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844980;
        }
    }
    ctx->pc = 0x8450B4u;
label_8450b4:
    // 0x8450b4: 0x8f865b78  lw          $a2, 0x5B78($gp)
    ctx->pc = 0x8450b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x8450b8: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x8450b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
    // 0x8450bc: 0xa78b5b82  sh          $t3, 0x5B82($gp)
    ctx->pc = 0x8450bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23426), (uint16_t)GPR_U32(ctx, 11));
    // 0x8450c0: 0x24a54330  addiu       $a1, $a1, 0x4330
    ctx->pc = 0x8450c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17200));
    // 0x8450c4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x8450c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8450c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8450c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8450cc: 0xa7875b8a  sh          $a3, 0x5B8A($gp)
    ctx->pc = 0x8450ccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23434), (uint16_t)GPR_U32(ctx, 7));
    // 0x8450d0: 0x6c1823  subu        $v1, $v1, $t4
    ctx->pc = 0x8450d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x8450d4: 0xa7885b80  sh          $t0, 0x5B80($gp)
    ctx->pc = 0x8450d4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 8));
    // 0x8450d8: 0xaf895b84  sw          $t1, 0x5B84($gp)
    ctx->pc = 0x8450d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 9));
    // 0x8450dc: 0xaf8e5b94  sw          $t6, 0x5B94($gp)
    ctx->pc = 0x8450dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23444), GPR_U32(ctx, 14));
    // 0x8450e0: 0xaf995b9c  sw          $t9, 0x5B9C($gp)
    ctx->pc = 0x8450e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23452), GPR_U32(ctx, 25));
    // 0x8450e4: 0xaf8c5b90  sw          $t4, 0x5B90($gp)
    ctx->pc = 0x8450e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23440), GPR_U32(ctx, 12));
    // 0x8450e8: 0xaf905b98  sw          $s0, 0x5B98($gp)
    ctx->pc = 0x8450e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23448), GPR_U32(ctx, 16));
    // 0x8450ec: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x8450ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x8450f0: 0x8f845b7c  lw          $a0, 0x5B7C($gp)
    ctx->pc = 0x8450f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x8450f4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x8450f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8450f8: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x8450f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x8450fc: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x8450fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x845100: 0xaf855b28  sw          $a1, 0x5B28($gp)
    ctx->pc = 0x845100u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 5));
label_845104:
    // 0x845104: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x845104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x845108: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x845108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x84510c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x84510cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x845110: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x845110u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x845114: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x845114u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x845118: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x845118u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x84511c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x84511cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x845120: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x845120u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x845124: 0x7bbe0000  lq          $fp, 0x0($sp)
    ctx->pc = 0x845124u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x845128: 0x3e00008  jr          $ra
    ctx->pc = 0x845128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x84512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845128u;
        // 0x84512c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x845128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x845130u;
}
