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

// Function: FUN_001d0318
// Address: 0x1d0318 - 0x1d0468
void FUN_001d0318_0x1d0318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d0318_0x1d0318");
#endif

    switch (ctx->pc) {
        case 0x1d0374u: goto label_1d0374;
        case 0x1d03b8u: goto label_1d03b8;
        case 0x1d03dcu: goto label_1d03dc;
        case 0x1d0408u: goto label_1d0408;
        case 0x1d0440u: goto label_1d0440;
        default: break;
    }

    ctx->pc = 0x1d0318u;

    // 0x1d0318: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1d0318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1d031c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1d031cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d0320: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1d0320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1d0324: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1d0324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1d0328: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1d0328u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d032c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1d032cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1d0330: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d0330u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0334: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d0334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d0338: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1d0338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d033c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1d033cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1d0340: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1d0340u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0344: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d0344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d0348: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x1d0348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d034c: 0x12220012  beq         $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D034Cu;
    {
        const bool branch_taken_0x1d034c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D0350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D034Cu;
        // 0x1d0350: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d034c) {
            ctx->pc = 0x1D0398u;
            goto label_1d0398;
        }
    }
    ctx->pc = 0x1D0354u;
    // 0x1d0354: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D0354u;
    {
        const bool branch_taken_0x1d0354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D0358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0354u;
        // 0x1d0358: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0354) {
            ctx->pc = 0x1D037Cu;
            goto label_1d037c;
        }
    }
    ctx->pc = 0x1D035Cu;
    // 0x1d035c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1d035cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0360: 0x24a55260  addiu       $a1, $a1, 0x5260
    ctx->pc = 0x1d0360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21088));
    // 0x1d0364: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1d0364u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0368: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1d0368u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d036c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D036Cu;
    SET_GPR_U32(ctx, 31, 0x1D0374u);
    ctx->pc = 0x1D0370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D036Cu;
    // 0x1d0370: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D036Cu, 0x1D0374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0374u;
label_1d0374:
    // 0x1d0374: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1D0374u;
    {
        const bool branch_taken_0x1d0374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0374u;
        // 0x1d0378: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0374) {
            ctx->pc = 0x1D03BCu;
            goto label_1d03bc;
        }
    }
    ctx->pc = 0x1D037Cu;
label_1d037c:
    // 0x1d037c: 0x12300005  beq         $s1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D037Cu;
    {
        const bool branch_taken_0x1d037c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x1D0380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D037Cu;
        // 0x1d0380: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d037c) {
            ctx->pc = 0x1D0394u;
            goto label_1d0394;
        }
    }
    ctx->pc = 0x1D0384u;
    // 0x1d0384: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0388: 0x24a552c0  addiu       $a1, $a1, 0x52C0
    ctx->pc = 0x1d0388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21184));
    // 0x1d038c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D038Cu;
    {
        const bool branch_taken_0x1d038c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D038Cu;
        // 0x1d0390: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d038c) {
            ctx->pc = 0x1D03ACu;
            goto label_1d03ac;
        }
    }
    ctx->pc = 0x1D0394u;
label_1d0394:
    // 0x1d0394: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1d0394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1d0398:
    // 0x1d0398: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D0398u;
    {
        const bool branch_taken_0x1d0398 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0398u;
        // 0x1d039c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0398) {
            ctx->pc = 0x1D03BCu;
            goto label_1d03bc;
        }
    }
    ctx->pc = 0x1D03A0u;
    // 0x1d03a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d03a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d03a4: 0x24a55318  addiu       $a1, $a1, 0x5318
    ctx->pc = 0x1d03a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21272));
    // 0x1d03a8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1d03a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d03ac:
    // 0x1d03ac: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1d03acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d03b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D03B0u;
    SET_GPR_U32(ctx, 31, 0x1D03B8u);
    ctx->pc = 0x1D03B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D03B0u;
    // 0x1d03b4: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D03B0u, 0x1D03B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D03B8u;
label_1d03b8:
    // 0x1d03b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d03b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d03bc:
    // 0x1d03bc: 0x14800021  bnez        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D03BCu;
    {
        const bool branch_taken_0x1d03bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D03C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D03BCu;
        // 0x1d03c0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d03bc) {
            ctx->pc = 0x1D0444u;
            goto label_1d0444;
        }
    }
    ctx->pc = 0x1D03C4u;
    // 0x1d03c4: 0x241403ff  addiu       $s4, $zero, 0x3FF
    ctx->pc = 0x1d03c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d03c8: 0x12340005  beq         $s1, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D03C8u;
    {
        const bool branch_taken_0x1d03c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        if (branch_taken_0x1d03c8) {
            ctx->pc = 0x1D03E0u;
            goto label_1d03e0;
        }
    }
    ctx->pc = 0x1D03D0u;
    // 0x1d03d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d03d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d03d4: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x1D03D4u;
    SET_GPR_U32(ctx, 31, 0x1D03DCu);
    ctx->pc = 0x1D03D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D03D4u;
    // 0x1d03d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x1D03D4u, 0x1D03DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D03DCu;
label_1d03dc:
    // 0x1d03dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d03dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d03e0:
    // 0x1d03e0: 0x54800019  bnel        $a0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D03E0u;
    {
        const bool branch_taken_0x1d03e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d03e0) {
            ctx->pc = 0x1D03E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D03E0u;
            // 0x1d03e4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0448u;
            goto label_1d0448;
        }
    }
    ctx->pc = 0x1D03E8u;
    // 0x1d03e8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1d03e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d03ec: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D03ECu;
    {
        const bool branch_taken_0x1d03ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d03ec) {
            ctx->pc = 0x1D040Cu;
            goto label_1d040c;
        }
    }
    ctx->pc = 0x1D03F4u;
    // 0x1d03f4: 0x12140005  beq         $s0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D03F4u;
    {
        const bool branch_taken_0x1d03f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        if (branch_taken_0x1d03f4) {
            ctx->pc = 0x1D040Cu;
            goto label_1d040c;
        }
    }
    ctx->pc = 0x1D03FCu;
    // 0x1d03fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d03fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0400: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x1D0400u;
    SET_GPR_U32(ctx, 31, 0x1D0408u);
    ctx->pc = 0x1D0404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0400u;
    // 0x1d0404: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x1D0400u, 0x1D0408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0408u;
label_1d0408:
    // 0x1d0408: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d0408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d040c:
    // 0x1d040c: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D040Cu;
    {
        const bool branch_taken_0x1d040c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D040Cu;
        // 0x1d0410: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d040c) {
            ctx->pc = 0x1D0448u;
            goto label_1d0448;
        }
    }
    ctx->pc = 0x1D0414u;
    // 0x1d0414: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1d0414u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0418: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d041c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D041Cu;
    {
        const bool branch_taken_0x1d041c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D0420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D041Cu;
        // 0x1d0420: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d041c) {
            ctx->pc = 0x1D044Cu;
            goto label_1d044c;
        }
    }
    ctx->pc = 0x1D0424u;
    // 0x1d0424: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d0424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d0428: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d042c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1d042cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0430: 0x24a55178  addiu       $a1, $a1, 0x5178
    ctx->pc = 0x1d0430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20856));
    // 0x1d0434: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1d0434u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0438: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D0438u;
    SET_GPR_U32(ctx, 31, 0x1D0440u);
    ctx->pc = 0x1D043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0438u;
    // 0x1d043c: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0438u, 0x1D0440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0440u;
label_1d0440:
    // 0x1d0440: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d0440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0444:
    // 0x1d0444: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1d0444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1d0448:
    // 0x1d0448: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d0448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d044c:
    // 0x1d044c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1d044cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d0450: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1d0450u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d0454: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d0454u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d0458: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1d0458u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d045c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d045cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0460: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0460u;
        // 0x1d0464: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0468u;
}
