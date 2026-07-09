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

// Function: FUN_007ef7c0
// Address: 0x7ef7c0 - 0x7efd08
void FUN_007ef7c0_0x7ef7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ef7c0_0x7ef7c0");
#endif

    switch (ctx->pc) {
        case 0x7ef948u: goto label_7ef948;
        case 0x7ef958u: goto label_7ef958;
        case 0x7ef968u: goto label_7ef968;
        case 0x7ef9fcu: goto label_7ef9fc;
        case 0x7efa04u: goto label_7efa04;
        case 0x7efa18u: goto label_7efa18;
        case 0x7efa94u: goto label_7efa94;
        case 0x7efaa4u: goto label_7efaa4;
        case 0x7efab8u: goto label_7efab8;
        case 0x7efad8u: goto label_7efad8;
        case 0x7efb28u: goto label_7efb28;
        case 0x7efb30u: goto label_7efb30;
        case 0x7efb40u: goto label_7efb40;
        case 0x7efb80u: goto label_7efb80;
        case 0x7efb90u: goto label_7efb90;
        case 0x7efbc0u: goto label_7efbc0;
        case 0x7efbe0u: goto label_7efbe0;
        case 0x7efc00u: goto label_7efc00;
        case 0x7efc24u: goto label_7efc24;
        case 0x7efc4cu: goto label_7efc4c;
        default: break;
    }

    ctx->pc = 0x7ef7c0u;

    // 0x7ef7c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7ef7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7ef7c4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x7ef7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7ef7c8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7ef7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7ef7cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7ef7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7ef7d0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x7ef7d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef7d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7ef7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7ef7d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ef7d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef7dc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7ef7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7ef7e0: 0x10a20101  beq         $a1, $v0, . + 4 + (0x101 << 2)
    ctx->pc = 0x7EF7E0u;
    {
        const bool branch_taken_0x7ef7e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF7E0u;
        // 0x7ef7e4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef7e0) {
            ctx->pc = 0x7EFBE8u;
            goto label_7efbe8;
        }
    }
    ctx->pc = 0x7EF7E8u;
    // 0x7ef7e8: 0x2ca2000f  sltiu       $v0, $a1, 0xF
    ctx->pc = 0x7ef7e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x7ef7ec: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x7EF7ECu;
    {
        const bool branch_taken_0x7ef7ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF7ECu;
        // 0x7ef7f0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef7ec) {
            ctx->pc = 0x7EF88Cu;
            goto label_7ef88c;
        }
    }
    ctx->pc = 0x7EF7F4u;
    // 0x7ef7f4: 0x10a20096  beq         $a1, $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x7EF7F4u;
    {
        const bool branch_taken_0x7ef7f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF7F4u;
        // 0x7ef7f8: 0x2ca20007  sltiu       $v0, $a1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef7f4) {
            ctx->pc = 0x7EFA50u;
            goto label_7efa50;
        }
    }
    ctx->pc = 0x7EF7FCu;
    // 0x7ef7fc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7EF7FCu;
    {
        const bool branch_taken_0x7ef7fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF7FCu;
        // 0x7ef800: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef7fc) {
            ctx->pc = 0x7EF844u;
            goto label_7ef844;
        }
    }
    ctx->pc = 0x7EF804u;
    // 0x7ef804: 0x10a2006e  beq         $a1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x7EF804u;
    {
        const bool branch_taken_0x7ef804 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF804u;
        // 0x7ef808: 0x2ca20003  sltiu       $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef804) {
            ctx->pc = 0x7EF9C0u;
            goto label_7ef9c0;
        }
    }
    ctx->pc = 0x7EF80Cu;
    // 0x7ef80c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EF80Cu;
    {
        const bool branch_taken_0x7ef80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF80Cu;
        // 0x7ef810: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef80c) {
            ctx->pc = 0x7EF82Cu;
            goto label_7ef82c;
        }
    }
    ctx->pc = 0x7EF814u;
    // 0x7ef814: 0x10a00058  beqz        $a1, . + 4 + (0x58 << 2)
    ctx->pc = 0x7EF814u;
    {
        const bool branch_taken_0x7ef814 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF814u;
        // 0x7ef818: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef814) {
            ctx->pc = 0x7EF978u;
            goto label_7ef978;
        }
    }
    ctx->pc = 0x7EF81Cu;
    // 0x7ef81c: 0x10a2005f  beq         $a1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x7EF81Cu;
    {
        const bool branch_taken_0x7ef81c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF81Cu;
        // 0x7ef820: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef81c) {
            ctx->pc = 0x7EF99Cu;
            goto label_7ef99c;
        }
    }
    ctx->pc = 0x7EF824u;
    // 0x7ef824: 0x10000133  b           . + 4 + (0x133 << 2)
    ctx->pc = 0x7EF824u;
    {
        const bool branch_taken_0x7ef824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF824u;
        // 0x7ef828: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef824) {
            ctx->pc = 0x7EFCF4u;
            goto label_7efcf4;
        }
    }
    ctx->pc = 0x7EF82Cu;
label_7ef82c:
    // 0x7ef82c: 0x10a20077  beq         $a1, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x7EF82Cu;
    {
        const bool branch_taken_0x7ef82c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF82Cu;
        // 0x7ef830: 0x2ca20005  sltiu       $v0, $a1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef82c) {
            ctx->pc = 0x7EFA0Cu;
            goto label_7efa0c;
        }
    }
    ctx->pc = 0x7EF834u;
    // 0x7ef834: 0x5040007a  beql        $v0, $zero, . + 4 + (0x7A << 2)
    ctx->pc = 0x7EF834u;
    {
        const bool branch_taken_0x7ef834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ef834) {
            ctx->pc = 0x7EF838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF834u;
            // 0x7ef838: 0x96420000  lhu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFA20u;
            goto label_7efa20;
        }
    }
    ctx->pc = 0x7EF83Cu;
    // 0x7ef83c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x7EF83Cu;
    {
        const bool branch_taken_0x7ef83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF83Cu;
        // 0x7ef840: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef83c) {
            ctx->pc = 0x7EF9F4u;
            goto label_7ef9f4;
        }
    }
    ctx->pc = 0x7EF844u;
label_7ef844:
    // 0x7ef844: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7ef844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7ef848: 0x10a200d3  beq         $a1, $v0, . + 4 + (0xD3 << 2)
    ctx->pc = 0x7EF848u;
    {
        const bool branch_taken_0x7ef848 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF848u;
        // 0x7ef84c: 0x2ca2000b  sltiu       $v0, $a1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef848) {
            ctx->pc = 0x7EFB98u;
            goto label_7efb98;
        }
    }
    ctx->pc = 0x7EF850u;
    // 0x7ef850: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EF850u;
    {
        const bool branch_taken_0x7ef850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF850u;
        // 0x7ef854: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef850) {
            ctx->pc = 0x7EF870u;
            goto label_7ef870;
        }
    }
    ctx->pc = 0x7EF858u;
    // 0x7ef858: 0x10a200bd  beq         $a1, $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x7EF858u;
    {
        const bool branch_taken_0x7ef858 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF858u;
        // 0x7ef85c: 0x2ca20009  sltiu       $v0, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef858) {
            ctx->pc = 0x7EFB50u;
            goto label_7efb50;
        }
    }
    ctx->pc = 0x7EF860u;
    // 0x7ef860: 0x504000c4  beql        $v0, $zero, . + 4 + (0xC4 << 2)
    ctx->pc = 0x7EF860u;
    {
        const bool branch_taken_0x7ef860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ef860) {
            ctx->pc = 0x7EF864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF860u;
            // 0x7ef864: 0x80f00000  lb          $s0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFB74u;
            goto label_7efb74;
        }
    }
    ctx->pc = 0x7EF868u;
    // 0x7ef868: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x7EF868u;
    {
        const bool branch_taken_0x7ef868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF868u;
        // 0x7ef86c: 0x84f30002  lh          $s3, 0x2($a3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef868) {
            ctx->pc = 0x7EFA78u;
            goto label_7efa78;
        }
    }
    ctx->pc = 0x7EF870u;
label_7ef870:
    // 0x7ef870: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7ef870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7ef874: 0x10a200cd  beq         $a1, $v0, . + 4 + (0xCD << 2)
    ctx->pc = 0x7EF874u;
    {
        const bool branch_taken_0x7ef874 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF874u;
        // 0x7ef878: 0x2ca2000d  sltiu       $v0, $a1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef874) {
            ctx->pc = 0x7EFBACu;
            goto label_7efbac;
        }
    }
    ctx->pc = 0x7EF87Cu;
    // 0x7ef87c: 0x504000d4  beql        $v0, $zero, . + 4 + (0xD4 << 2)
    ctx->pc = 0x7EF87Cu;
    {
        const bool branch_taken_0x7ef87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ef87c) {
            ctx->pc = 0x7EF880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF87Cu;
            // 0x7ef880: 0x8ce50000  lw          $a1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFBD0u;
            goto label_7efbd0;
        }
    }
    ctx->pc = 0x7EF884u;
    // 0x7ef884: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x7EF884u;
    {
        const bool branch_taken_0x7ef884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF884u;
        // 0x7ef888: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef884) {
            ctx->pc = 0x7EFBA4u;
            goto label_7efba4;
        }
    }
    ctx->pc = 0x7EF88Cu;
label_7ef88c:
    // 0x7ef88c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x7ef88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x7ef890: 0x10a20107  beq         $a1, $v0, . + 4 + (0x107 << 2)
    ctx->pc = 0x7EF890u;
    {
        const bool branch_taken_0x7ef890 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF890u;
        // 0x7ef894: 0x2ca20016  sltiu       $v0, $a1, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef890) {
            ctx->pc = 0x7EFCB0u;
            goto label_7efcb0;
        }
    }
    ctx->pc = 0x7EF898u;
    // 0x7ef898: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7EF898u;
    {
        const bool branch_taken_0x7ef898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF898u;
        // 0x7ef89c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef898) {
            ctx->pc = 0x7EF8E4u;
            goto label_7ef8e4;
        }
    }
    ctx->pc = 0x7EF8A0u;
    // 0x7ef8a0: 0x10a200f0  beq         $a1, $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x7EF8A0u;
    {
        const bool branch_taken_0x7ef8a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8A0u;
        // 0x7ef8a4: 0x2ca20012  sltiu       $v0, $a1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8a0) {
            ctx->pc = 0x7EFC64u;
            goto label_7efc64;
        }
    }
    ctx->pc = 0x7EF8A8u;
    // 0x7ef8a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EF8A8u;
    {
        const bool branch_taken_0x7ef8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8A8u;
        // 0x7ef8ac: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8a8) {
            ctx->pc = 0x7EF8C8u;
            goto label_7ef8c8;
        }
    }
    ctx->pc = 0x7EF8B0u;
    // 0x7ef8b0: 0x10a200d6  beq         $a1, $v0, . + 4 + (0xD6 << 2)
    ctx->pc = 0x7EF8B0u;
    {
        const bool branch_taken_0x7ef8b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8B0u;
        // 0x7ef8b4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8b0) {
            ctx->pc = 0x7EFC0Cu;
            goto label_7efc0c;
        }
    }
    ctx->pc = 0x7EF8B8u;
    // 0x7ef8b8: 0x10a200e7  beq         $a1, $v0, . + 4 + (0xE7 << 2)
    ctx->pc = 0x7EF8B8u;
    {
        const bool branch_taken_0x7ef8b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8B8u;
        // 0x7ef8bc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8b8) {
            ctx->pc = 0x7EFC58u;
            goto label_7efc58;
        }
    }
    ctx->pc = 0x7EF8C0u;
    // 0x7ef8c0: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x7EF8C0u;
    {
        const bool branch_taken_0x7ef8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8C0u;
        // 0x7ef8c4: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8c0) {
            ctx->pc = 0x7EFCF4u;
            goto label_7efcf4;
        }
    }
    ctx->pc = 0x7EF8C8u;
label_7ef8c8:
    // 0x7ef8c8: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x7ef8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x7ef8cc: 0x10a200ef  beq         $a1, $v0, . + 4 + (0xEF << 2)
    ctx->pc = 0x7EF8CCu;
    {
        const bool branch_taken_0x7ef8cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8CCu;
        // 0x7ef8d0: 0x2ca20014  sltiu       $v0, $a1, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8cc) {
            ctx->pc = 0x7EFC8Cu;
            goto label_7efc8c;
        }
    }
    ctx->pc = 0x7EF8D4u;
    // 0x7ef8d4: 0x504000f4  beql        $v0, $zero, . + 4 + (0xF4 << 2)
    ctx->pc = 0x7EF8D4u;
    {
        const bool branch_taken_0x7ef8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ef8d4) {
            ctx->pc = 0x7EF8D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF8D4u;
            // 0x7ef8d8: 0x86420014  lh          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFCA8u;
            goto label_7efca8;
        }
    }
    ctx->pc = 0x7EF8DCu;
    // 0x7ef8dc: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x7EF8DCu;
    {
        const bool branch_taken_0x7ef8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8DCu;
        // 0x7ef8e0: 0x96480000  lhu         $t0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8dc) {
            ctx->pc = 0x7EFC70u;
            goto label_7efc70;
        }
    }
    ctx->pc = 0x7EF8E4u;
label_7ef8e4:
    // 0x7ef8e4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ef8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ef8e8: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x7ef8e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x7ef8ec: 0x10a200ff  beq         $a1, $v0, . + 4 + (0xFF << 2)
    ctx->pc = 0x7EF8ECu;
    {
        const bool branch_taken_0x7ef8ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8ECu;
        // 0x7ef8f0: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8ec) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EF8F4u;
    // 0x7ef8f4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7EF8F4u;
    {
        const bool branch_taken_0x7ef8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EF8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8F4u;
        // 0x7ef8f8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8f4) {
            ctx->pc = 0x7EF920u;
            goto label_7ef920;
        }
    }
    ctx->pc = 0x7EF8FCu;
    // 0x7ef8fc: 0x10a200f5  beq         $a1, $v0, . + 4 + (0xF5 << 2)
    ctx->pc = 0x7EF8FCu;
    {
        const bool branch_taken_0x7ef8fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8FCu;
        // 0x7ef900: 0x2ca20017  sltiu       $v0, $a1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8fc) {
            ctx->pc = 0x7EFCD4u;
            goto label_7efcd4;
        }
    }
    ctx->pc = 0x7EF904u;
    // 0x7ef904: 0x544000ed  bnel        $v0, $zero, . + 4 + (0xED << 2)
    ctx->pc = 0x7EF904u;
    {
        const bool branch_taken_0x7ef904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ef904) {
            ctx->pc = 0x7EF908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF904u;
            // 0x7ef908: 0x82430002  lb          $v1, 0x2($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFCBCu;
            goto label_7efcbc;
        }
    }
    ctx->pc = 0x7EF90Cu;
    // 0x7ef90c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x7ef90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7ef910: 0x10a200f2  beq         $a1, $v0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x7EF910u;
    {
        const bool branch_taken_0x7ef910 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF910u;
        // 0x7ef914: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef910) {
            ctx->pc = 0x7EFCDCu;
            goto label_7efcdc;
        }
    }
    ctx->pc = 0x7EF918u;
    // 0x7ef918: 0x100000f6  b           . + 4 + (0xF6 << 2)
    ctx->pc = 0x7EF918u;
    {
        const bool branch_taken_0x7ef918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF918u;
        // 0x7ef91c: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef918) {
            ctx->pc = 0x7EFCF4u;
            goto label_7efcf4;
        }
    }
    ctx->pc = 0x7EF920u;
label_7ef920:
    // 0x7ef920: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ef920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ef924: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x7ef924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x7ef928: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EF928u;
    {
        const bool branch_taken_0x7ef928 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF928u;
        // 0x7ef92c: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef928) {
            ctx->pc = 0x7EF950u;
            goto label_7ef950;
        }
    }
    ctx->pc = 0x7EF930u;
    // 0x7ef930: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7EF930u;
    {
        const bool branch_taken_0x7ef930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF930u;
        // 0x7ef934: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef930) {
            ctx->pc = 0x7EF960u;
            goto label_7ef960;
        }
    }
    ctx->pc = 0x7EF938u;
    // 0x7ef938: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x7ef938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7ef93c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x7ef93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7ef940: 0xc1fbf42  jal         func_7EFD08
    ctx->pc = 0x7EF940u;
    SET_GPR_U32(ctx, 31, 0x7EF948u);
    ctx->pc = 0x7EF944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF940u;
    // 0x7ef944: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EFD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EFD08u, 0x7EF940u, 0x7EF948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF948u;
label_7ef948:
    // 0x7ef948: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x7EF948u;
    {
        const bool branch_taken_0x7ef948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF948u;
        // 0x7ef94c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef948) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EF950u;
label_7ef950:
    // 0x7ef950: 0xc1fbf52  jal         func_7EFD48
    ctx->pc = 0x7EF950u;
    SET_GPR_U32(ctx, 31, 0x7EF958u);
    ctx->pc = 0x7EF954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF950u;
    // 0x7ef954: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EFD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EFD48u, 0x7EF950u, 0x7EF958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF958u;
label_7ef958:
    // 0x7ef958: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x7EF958u;
    {
        const bool branch_taken_0x7ef958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF958u;
        // 0x7ef95c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef958) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EF960u;
label_7ef960:
    // 0x7ef960: 0xc1fc082  jal         func_7F0208
    ctx->pc = 0x7EF960u;
    SET_GPR_U32(ctx, 31, 0x7EF968u);
    ctx->pc = 0x7EF964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF960u;
    // 0x7ef964: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0208u, 0x7EF960u, 0x7EF968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF968u;
label_7ef968:
    // 0x7ef968: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x7ef968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7ef96c: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x7ef96cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7ef970: 0x100000de  b           . + 4 + (0xDE << 2)
    ctx->pc = 0x7EF970u;
    {
        const bool branch_taken_0x7ef970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF970u;
        // 0x7ef974: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef970) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EF978u;
label_7ef978:
    // 0x7ef978: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x7ef978u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7ef97c: 0xa2420018  sb          $v0, 0x18($s2)
    ctx->pc = 0x7ef97cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ef980: 0x90e30004  lbu         $v1, 0x4($a3)
    ctx->pc = 0x7ef980u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7ef984: 0xa2430019  sb          $v1, 0x19($s2)
    ctx->pc = 0x7ef984u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 25), (uint8_t)GPR_U32(ctx, 3));
    // 0x7ef988: 0x90e20008  lbu         $v0, 0x8($a3)
    ctx->pc = 0x7ef988u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7ef98c: 0xa242001a  sb          $v0, 0x1A($s2)
    ctx->pc = 0x7ef98cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ef990: 0x90e3000c  lbu         $v1, 0xC($a3)
    ctx->pc = 0x7ef990u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x7ef994: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x7EF994u;
    {
        const bool branch_taken_0x7ef994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF994u;
        // 0x7ef998: 0xa243001b  sb          $v1, 0x1B($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 27), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef994) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EF99Cu;
label_7ef99c:
    // 0x7ef99c: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x7ef99cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7ef9a0: 0xa242001c  sb          $v0, 0x1C($s2)
    ctx->pc = 0x7ef9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ef9a4: 0x90e30004  lbu         $v1, 0x4($a3)
    ctx->pc = 0x7ef9a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7ef9a8: 0xa243001d  sb          $v1, 0x1D($s2)
    ctx->pc = 0x7ef9a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x7ef9ac: 0x90e20008  lbu         $v0, 0x8($a3)
    ctx->pc = 0x7ef9acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7ef9b0: 0xa242001e  sb          $v0, 0x1E($s2)
    ctx->pc = 0x7ef9b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ef9b4: 0x90e3000c  lbu         $v1, 0xC($a3)
    ctx->pc = 0x7ef9b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x7ef9b8: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x7EF9B8u;
    {
        const bool branch_taken_0x7ef9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF9B8u;
        // 0x7ef9bc: 0xa243001f  sb          $v1, 0x1F($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef9b8) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EF9C0u;
label_7ef9c0:
    // 0x7ef9c0: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x7ef9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ef9c4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ef9c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7ef9c8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7ef9c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7ef9cc: 0xa242000c  sb          $v0, 0xC($s2)
    ctx->pc = 0x7ef9ccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ef9d0: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x7ef9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ef9d4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ef9d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7ef9d8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7ef9d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7ef9dc: 0xa242000d  sb          $v0, 0xD($s2)
    ctx->pc = 0x7ef9dcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ef9e0: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x7ef9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ef9e4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ef9e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7ef9e8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7ef9e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7ef9ec: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x7EF9ECu;
    {
        const bool branch_taken_0x7ef9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF9ECu;
        // 0x7ef9f0: 0xa242000e  sb          $v0, 0xE($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 14), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef9ec) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EF9F4u;
label_7ef9f4:
    // 0x7ef9f4: 0xc1fc092  jal         func_7F0248
    ctx->pc = 0x7EF9F4u;
    SET_GPR_U32(ctx, 31, 0x7EF9FCu);
    ctx->pc = 0x7EF9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF9F4u;
    // 0x7ef9f8: 0x8ce50000  lw          $a1, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0248u, 0x7EF9F4u, 0x7EF9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF9FCu;
label_7ef9fc:
    // 0x7ef9fc: 0xc1fbc60  jal         func_7EF180
    ctx->pc = 0x7EF9FCu;
    SET_GPR_U32(ctx, 31, 0x7EFA04u);
    ctx->pc = 0x7EFA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF9FCu;
    // 0x7efa00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EF180u, 0x7EF9FCu, 0x7EFA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFA04u;
label_7efa04:
    // 0x7efa04: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x7EFA04u;
    {
        const bool branch_taken_0x7efa04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA04u;
        // 0x7efa08: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa04) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFA0Cu;
label_7efa0c:
    // 0x7efa0c: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x7efa0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7efa10: 0xc1fc092  jal         func_7F0248
    ctx->pc = 0x7EFA10u;
    SET_GPR_U32(ctx, 31, 0x7EFA18u);
    ctx->pc = 0x7EFA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFA10u;
    // 0x7efa14: 0x8e450020  lw          $a1, 0x20($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0248u, 0x7EFA10u, 0x7EFA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFA18u;
label_7efa18:
    // 0x7efa18: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x7EFA18u;
    {
        const bool branch_taken_0x7efa18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA18u;
        // 0x7efa1c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa18) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFA20u;
label_7efa20:
    // 0x7efa20: 0x3042fffc  andi        $v0, $v0, 0xFFFC
    ctx->pc = 0x7efa20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65532);
    // 0x7efa24: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x7efa24u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7efa28: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x7efa28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7efa2c: 0x46000b0  bltz        $v1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x7EFA2Cu;
    {
        const bool branch_taken_0x7efa2c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7EFA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA2Cu;
        // 0x7efa30: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa2c) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFA34u;
    // 0x7efa34: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EFA34u;
    {
        const bool branch_taken_0x7efa34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7efa34) {
            ctx->pc = 0x7EFA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EFA34u;
            // 0x7efa38: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFA48u;
            goto label_7efa48;
        }
    }
    ctx->pc = 0x7EFA3Cu;
    // 0x7efa3c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7efa3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7efa40: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x7EFA40u;
    {
        const bool branch_taken_0x7efa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA40u;
        // 0x7efa44: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa40) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFA48u;
label_7efa48:
    // 0x7efa48: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x7EFA48u;
    {
        const bool branch_taken_0x7efa48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA48u;
        // 0x7efa4c: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa48) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFA50u;
label_7efa50:
    // 0x7efa50: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x7efa50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7efa54: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7efa54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7efa58: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7efa58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7efa5c: 0xa6420006  sh          $v0, 0x6($s2)
    ctx->pc = 0x7efa5cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x7efa60: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x7efa60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7efa64: 0xa640000a  sh          $zero, 0xA($s2)
    ctx->pc = 0x7efa64u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x7efa68: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7efa68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7efa6c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7efa6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7efa70: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x7EFA70u;
    {
        const bool branch_taken_0x7efa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA70u;
        // 0x7efa74: 0xa6420008  sh          $v0, 0x8($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa70) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFA78u;
label_7efa78:
    // 0x7efa78: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7efa78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7efa7c: 0x1262009b  beq         $s3, $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x7EFA7Cu;
    {
        const bool branch_taken_0x7efa7c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EFA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA7Cu;
        // 0x7efa80: 0x84f10000  lh          $s1, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa7c) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFA84u;
    // 0x7efa84: 0x1222009a  beq         $s1, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x7EFA84u;
    {
        const bool branch_taken_0x7efa84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EFA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA84u;
        // 0x7efa88: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa84) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFA8Cu;
    // 0x7efa8c: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EFA8Cu;
    SET_GPR_U32(ctx, 31, 0x7EFA94u);
    ctx->pc = 0x7EFA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFA8Cu;
    // 0x7efa90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EFA8Cu, 0x7EFA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFA94u;
label_7efa94:
    // 0x7efa94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7efa94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efa98: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7efa98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efa9c: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x7EFA9Cu;
    SET_GPR_U32(ctx, 31, 0x7EFAA4u);
    ctx->pc = 0x7EFAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFA9Cu;
    // 0x7efaa0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x7EFA9Cu, 0x7EFAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFAA4u;
label_7efaa4:
    // 0x7efaa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7efaa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efaa8: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7EFAA8u;
    {
        const bool branch_taken_0x7efaa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7efaa8) {
            ctx->pc = 0x7EFB28u;
            goto label_7efb28;
        }
    }
    ctx->pc = 0x7EFAB0u;
    // 0x7efab0: 0xc1fc082  jal         func_7F0208
    ctx->pc = 0x7EFAB0u;
    SET_GPR_U32(ctx, 31, 0x7EFAB8u);
    ctx->pc = 0x7EFAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFAB0u;
    // 0x7efab4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0208u, 0x7EFAB0u, 0x7EFAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFAB8u;
label_7efab8:
    // 0x7efab8: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x7efab8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x7efabc: 0x2647000c  addiu       $a3, $s2, 0xC
    ctx->pc = 0x7efabcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x7efac0: 0x26060005  addiu       $a2, $s0, 0x5
    ctx->pc = 0x7efac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
    // 0x7efac4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7efac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efac8: 0xa2430003  sb          $v1, 0x3($s2)
    ctx->pc = 0x7efac8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x7efacc: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7efaccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7efad0: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x7efad0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x7efad4: 0x0  nop
    ctx->pc = 0x7efad4u;
    // NOP
label_7efad8:
    // 0x7efad8: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x7efad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7efadc: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x7efadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x7efae0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7efae0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7efae4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7efae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7efae8: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x7efae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x7efaec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7EFAECu;
    {
        const bool branch_taken_0x7efaec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EFAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFAECu;
        // 0x7efaf0: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efaec) {
            ctx->pc = 0x7EFAD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7efad8;
        }
    }
    ctx->pc = 0x7EFAF4u;
    // 0x7efaf4: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7efaf4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7efaf8: 0x3043ffaf  andi        $v1, $v0, 0xFFAF
    ctx->pc = 0x7efaf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65455);
    // 0x7efafc: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x7efafcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7efb00: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x7efb00u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7efb04: 0x30820010  andi        $v0, $a0, 0x10
    ctx->pc = 0x7efb04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x7efb08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EFB08u;
    {
        const bool branch_taken_0x7efb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB08u;
        // 0x7efb0c: 0x34620010  ori         $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb08) {
            ctx->pc = 0x7EFB1Cu;
            goto label_7efb1c;
        }
    }
    ctx->pc = 0x7EFB10u;
    // 0x7efb10: 0x30820040  andi        $v0, $a0, 0x40
    ctx->pc = 0x7efb10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x7efb14: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7EFB14u;
    {
        const bool branch_taken_0x7efb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB14u;
        // 0x7efb18: 0x34620040  ori         $v0, $v1, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb14) {
            ctx->pc = 0x7EFB20u;
            goto label_7efb20;
        }
    }
    ctx->pc = 0x7EFB1Cu;
label_7efb1c:
    // 0x7efb1c: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x7efb1cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_7efb20:
    // 0x7efb20: 0xc1fbf42  jal         func_7EFD08
    ctx->pc = 0x7EFB20u;
    SET_GPR_U32(ctx, 31, 0x7EFB28u);
    ctx->pc = 0x7EFB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFB20u;
    // 0x7efb24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EFD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EFD08u, 0x7EFB20u, 0x7EFB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFB28u;
label_7efb28:
    // 0x7efb28: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EFB28u;
    SET_GPR_U32(ctx, 31, 0x7EFB30u);
    ctx->pc = 0x7EFB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFB28u;
    // 0x7efb2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EFB28u, 0x7EFB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFB30u;
label_7efb30:
    // 0x7efb30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7efb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efb34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7efb34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efb38: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x7EFB38u;
    SET_GPR_U32(ctx, 31, 0x7EFB40u);
    ctx->pc = 0x7EFB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFB38u;
    // 0x7efb3c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x7EFB38u, 0x7EFB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFB40u;
label_7efb40:
    // 0x7efb40: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7efb40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7efb44: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7efb44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x7efb48: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x7EFB48u;
    {
        const bool branch_taken_0x7efb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB48u;
        // 0x7efb4c: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb48) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFB50u;
label_7efb50:
    // 0x7efb50: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x7efb50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x7efb54: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7efb54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7efb58: 0x10640064  beq         $v1, $a0, . + 4 + (0x64 << 2)
    ctx->pc = 0x7EFB58u;
    {
        const bool branch_taken_0x7efb58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7EFB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB58u;
        // 0x7efb5c: 0x84e20000  lh          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb58) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFB60u;
    // 0x7efb60: 0x10440063  beq         $v0, $a0, . + 4 + (0x63 << 2)
    ctx->pc = 0x7EFB60u;
    {
        const bool branch_taken_0x7efb60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x7EFB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB60u;
        // 0x7efb64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb60) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFB68u;
    // 0x7efb68: 0xa2430005  sb          $v1, 0x5($s2)
    ctx->pc = 0x7efb68u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x7efb6c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x7EFB6Cu;
    {
        const bool branch_taken_0x7efb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB6Cu;
        // 0x7efb70: 0xa2420004  sb          $v0, 0x4($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb6c) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFB74u;
label_7efb74:
    // 0x7efb74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7efb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efb78: 0xc1fc082  jal         func_7F0208
    ctx->pc = 0x7EFB78u;
    SET_GPR_U32(ctx, 31, 0x7EFB80u);
    ctx->pc = 0x7EFB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFB78u;
    // 0x7efb7c: 0x80f10002  lb          $s1, 0x2($a3) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0208u, 0x7EFB78u, 0x7EFB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFB80u;
label_7efb80:
    // 0x7efb80: 0xa2500002  sb          $s0, 0x2($s2)
    ctx->pc = 0x7efb80u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x7efb84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7efb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efb88: 0xc1fbf42  jal         func_7EFD08
    ctx->pc = 0x7EFB88u;
    SET_GPR_U32(ctx, 31, 0x7EFB90u);
    ctx->pc = 0x7EFB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFB88u;
    // 0x7efb8c: 0xa2510003  sb          $s1, 0x3($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EFD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EFD08u, 0x7EFB88u, 0x7EFB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFB90u;
label_7efb90:
    // 0x7efb90: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x7EFB90u;
    {
        const bool branch_taken_0x7efb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB90u;
        // 0x7efb94: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb90) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFB98u;
label_7efb98:
    // 0x7efb98: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x7efb98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7efb9c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x7EFB9Cu;
    {
        const bool branch_taken_0x7efb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB9Cu;
        // 0x7efba0: 0xa2420018  sb          $v0, 0x18($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb9c) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFBA4u;
label_7efba4:
    // 0x7efba4: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x7EFBA4u;
    {
        const bool branch_taken_0x7efba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFBA4u;
        // 0x7efba8: 0xa242001c  sb          $v0, 0x1C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 28), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efba4) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFBACu;
label_7efbac:
    // 0x7efbac: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x7efbacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7efbb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7efbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efbb4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7efbb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efbb8: 0xc1fbbe4  jal         func_7EEF90
    ctx->pc = 0x7EFBB8u;
    SET_GPR_U32(ctx, 31, 0x7EFBC0u);
    ctx->pc = 0x7EFBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFBB8u;
    // 0x7efbbc: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEF90u, 0x7EFBB8u, 0x7EFBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFBC0u;
label_7efbc0:
    // 0x7efbc0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x7efbc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7efbc4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7efbc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7efbc8: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x7EFBC8u;
    {
        const bool branch_taken_0x7efbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFBC8u;
        // 0x7efbcc: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efbc8) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFBD0u;
label_7efbd0:
    // 0x7efbd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7efbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efbd4: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x7efbd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x7efbd8: 0xc1fbbe4  jal         func_7EEF90
    ctx->pc = 0x7EFBD8u;
    SET_GPR_U32(ctx, 31, 0x7EFBE0u);
    ctx->pc = 0x7EFBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFBD8u;
    // 0x7efbdc: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEF90u, 0x7EFBD8u, 0x7EFBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFBE0u;
label_7efbe0:
    // 0x7efbe0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x7EFBE0u;
    {
        const bool branch_taken_0x7efbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFBE0u;
        // 0x7efbe4: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efbe0) {
            ctx->pc = 0x7EFCE0u;
            goto label_7efce0;
        }
    }
    ctx->pc = 0x7EFBE8u;
label_7efbe8:
    // 0x7efbe8: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x7efbe8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7efbec: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7efbecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x7efbf0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EFBF0u;
    {
        const bool branch_taken_0x7efbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7efbf0) {
            ctx->pc = 0x7EFBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EFBF0u;
            // 0x7efbf4: 0x9242000f  lbu         $v0, 0xF($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFC04u;
            goto label_7efc04;
        }
    }
    ctx->pc = 0x7EFBF8u;
    // 0x7efbf8: 0xc1fbc60  jal         func_7EF180
    ctx->pc = 0x7EFBF8u;
    SET_GPR_U32(ctx, 31, 0x7EFC00u);
    ctx->pc = 0x7EFBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFBF8u;
    // 0x7efbfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EF180u, 0x7EFBF8u, 0x7EFC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFC00u;
label_7efc00:
    // 0x7efc00: 0x9242000f  lbu         $v0, 0xF($s2)
    ctx->pc = 0x7efc00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 15)));
label_7efc04:
    // 0x7efc04: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x7EFC04u;
    {
        const bool branch_taken_0x7efc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC04u;
        // 0x7efc08: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc04) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFC0Cu;
label_7efc0c:
    // 0x7efc0c: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x7efc0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7efc10: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7efc10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x7efc14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EFC14u;
    {
        const bool branch_taken_0x7efc14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC14u;
        // 0x7efc18: 0x8cf00000  lw          $s0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc14) {
            ctx->pc = 0x7EFC24u;
            goto label_7efc24;
        }
    }
    ctx->pc = 0x7EFC1Cu;
    // 0x7efc1c: 0xc1fbc60  jal         func_7EF180
    ctx->pc = 0x7EFC1Cu;
    SET_GPR_U32(ctx, 31, 0x7EFC24u);
    ctx->pc = 0x7EFC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFC1Cu;
    // 0x7efc20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EF180u, 0x7EFC1Cu, 0x7EFC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFC24u;
label_7efc24:
    // 0x7efc24: 0x5e000003  bgtzl       $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EFC24u;
    {
        const bool branch_taken_0x7efc24 = (GPR_S32(ctx, 16) > 0);
        if (branch_taken_0x7efc24) {
            ctx->pc = 0x7EFC28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EFC24u;
            // 0x7efc28: 0x9242000f  lbu         $v0, 0xF($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFC34u;
            goto label_7efc34;
        }
    }
    ctx->pc = 0x7EFC2Cu;
    // 0x7efc2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7EFC2Cu;
    {
        const bool branch_taken_0x7efc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC2Cu;
        // 0x7efc30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc2c) {
            ctx->pc = 0x7EFC40u;
            goto label_7efc40;
        }
    }
    ctx->pc = 0x7EFC34u;
label_7efc34:
    // 0x7efc34: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x7efc34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7efc38: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7efc38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7efc3c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x7efc3cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_7efc40:
    // 0x7efc40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7efc40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efc44: 0xc1fbc40  jal         func_7EF100
    ctx->pc = 0x7EFC44u;
    SET_GPR_U32(ctx, 31, 0x7EFC4Cu);
    ctx->pc = 0x7EFC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFC44u;
    // 0x7efc48: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EF100u, 0x7EFC44u, 0x7EFC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFC4Cu;
label_7efc4c:
    // 0x7efc4c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7efc4cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7efc50: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x7EFC50u;
    {
        const bool branch_taken_0x7efc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC50u;
        // 0x7efc54: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc50) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFC58u;
label_7efc58:
    // 0x7efc58: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x7efc58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7efc5c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x7EFC5Cu;
    {
        const bool branch_taken_0x7efc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC5Cu;
        // 0x7efc60: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc5c) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFC64u;
label_7efc64:
    // 0x7efc64: 0x92420010  lbu         $v0, 0x10($s2)
    ctx->pc = 0x7efc64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7efc68: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7EFC68u;
    {
        const bool branch_taken_0x7efc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC68u;
        // 0x7efc6c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc68) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFC70u;
label_7efc70:
    // 0x7efc70: 0x31020100  andi        $v0, $t0, 0x100
    ctx->pc = 0x7efc70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)256);
    // 0x7efc74: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7EFC74u;
    {
        const bool branch_taken_0x7efc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC74u;
        // 0x7efc78: 0x35028000  ori         $v0, $t0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc74) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFC7Cu;
    // 0x7efc7c: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x7efc7cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7efc80: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x7efc80u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7efc84: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7EFC84u;
    {
        const bool branch_taken_0x7efc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC84u;
        // 0x7efc88: 0xa6430014  sh          $v1, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc84) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFC8Cu;
label_7efc8c:
    // 0x7efc8c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7efc8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7efc90: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x7efc90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x7efc94: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7EFC94u;
    {
        const bool branch_taken_0x7efc94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC94u;
        // 0x7efc98: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc94) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFC9Cu;
    // 0x7efc9c: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x7efc9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7efca0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7EFCA0u;
    {
        const bool branch_taken_0x7efca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFCA0u;
        // 0x7efca4: 0xa6420016  sh          $v0, 0x16($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 22), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efca0) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFCA8u;
label_7efca8:
    // 0x7efca8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7EFCA8u;
    {
        const bool branch_taken_0x7efca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFCA8u;
        // 0x7efcac: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efca8) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFCB0u;
label_7efcb0:
    // 0x7efcb0: 0x86420016  lh          $v0, 0x16($s2)
    ctx->pc = 0x7efcb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x7efcb4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7EFCB4u;
    {
        const bool branch_taken_0x7efcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFCB4u;
        // 0x7efcb8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efcb4) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFCBCu;
label_7efcbc:
    // 0x7efcbc: 0x82420003  lb          $v0, 0x3($s2)
    ctx->pc = 0x7efcbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x7efcc0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x7efcc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7efcc4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7efcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7efcc8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7efcc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7efccc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7EFCCCu;
    {
        const bool branch_taken_0x7efccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFCCCu;
        // 0x7efcd0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efccc) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFCD4u;
label_7efcd4:
    // 0x7efcd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7EFCD4u;
    {
        const bool branch_taken_0x7efcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFCD4u;
        // 0x7efcd8: 0x86420006  lh          $v0, 0x6($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efcd4) {
            ctx->pc = 0x7EFCE0u;
            goto label_7efce0;
        }
    }
    ctx->pc = 0x7EFCDCu;
label_7efcdc:
    // 0x7efcdc: 0x86420008  lh          $v0, 0x8($s2)
    ctx->pc = 0x7efcdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
label_7efce0:
    // 0x7efce0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7efce0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7efce4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7efce4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7efce8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x7efce8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_7efcec:
    // 0x7efcec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7efcecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7efcf0:
    // 0x7efcf0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7efcf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7efcf4:
    // 0x7efcf4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7efcf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7efcf8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7efcf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7efcfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7efcfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7efd00: 0x3e00008  jr          $ra
    ctx->pc = 0x7EFD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EFD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFD00u;
        // 0x7efd04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EFD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EFD08u;
}
