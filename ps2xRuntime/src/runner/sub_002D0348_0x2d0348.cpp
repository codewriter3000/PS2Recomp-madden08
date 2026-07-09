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

// Function: sub_002D0348
// Address: 0x2d0348 - 0x2d0670
void sub_002D0348_0x2d0348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D0348_0x2d0348");
#endif

    switch (ctx->pc) {
        case 0x2d0364u: goto label_2d0364;
        case 0x2d0374u: goto label_2d0374;
        case 0x2d0398u: goto label_2d0398;
        case 0x2d03a8u: goto label_2d03a8;
        case 0x2d042cu: goto label_2d042c;
        case 0x2d0474u: goto label_2d0474;
        case 0x2d048cu: goto label_2d048c;
        case 0x2d049cu: goto label_2d049c;
        case 0x2d04acu: goto label_2d04ac;
        case 0x2d04b4u: goto label_2d04b4;
        case 0x2d04c0u: goto label_2d04c0;
        case 0x2d04d8u: goto label_2d04d8;
        case 0x2d04f0u: goto label_2d04f0;
        case 0x2d057cu: goto label_2d057c;
        case 0x2d0584u: goto label_2d0584;
        case 0x2d0598u: goto label_2d0598;
        case 0x2d05b4u: goto label_2d05b4;
        case 0x2d05f4u: goto label_2d05f4;
        case 0x2d0614u: goto label_2d0614;
        case 0x2d0640u: goto label_2d0640;
        default: break;
    }

    ctx->pc = 0x2d0348u;

    // 0x2d0348: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2d0348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2d034c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2d034cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2d0350: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2d0350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2d0354: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2d0354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2d0358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d0358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d035c: 0xc0b40ba  jal         func_2D02E8
    ctx->pc = 0x2D035Cu;
    SET_GPR_U32(ctx, 31, 0x2D0364u);
    ctx->pc = 0x2D0360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D035Cu;
    // 0x2d0360: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D02E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D02E8u, 0x2D035Cu, 0x2D0364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0364u;
label_2d0364:
    // 0x2d0364: 0x104000bb  beqz        $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x2D0364u;
    {
        const bool branch_taken_0x2d0364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0364u;
        // 0x2d0368: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0364) {
            ctx->pc = 0x2D0654u;
            goto label_2d0654;
        }
    }
    ctx->pc = 0x2D036Cu;
    // 0x2d036c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2D036Cu;
    SET_GPR_U32(ctx, 31, 0x2D0374u);
    ctx->pc = 0x2D0370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D036Cu;
    // 0x2d0370: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2D036Cu, 0x2D0374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0374u;
label_2d0374:
    // 0x2d0374: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d0374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0378: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d0378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d037c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d037cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d0380: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2d0380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2d0384: 0x8c434350  lw          $v1, 0x4350($v0)
    ctx->pc = 0x2d0384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17232)));
    // 0x2d0388: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D0388u;
    {
        const bool branch_taken_0x2d0388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2d0388) {
            ctx->pc = 0x2D03A0u;
            goto label_2d03a0;
        }
    }
    ctx->pc = 0x2D0390u;
    // 0x2d0390: 0xc198e3a  jal         func_6638E8
    ctx->pc = 0x2D0390u;
    SET_GPR_U32(ctx, 31, 0x2D0398u);
    ctx->pc = 0x6638E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6638E8u, 0x2D0390u, 0x2D0398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0398u;
label_2d0398:
    // 0x2d0398: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D0398u;
    {
        const bool branch_taken_0x2d0398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0398u;
        // 0x2d039c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0398) {
            ctx->pc = 0x2D03ACu;
            goto label_2d03ac;
        }
    }
    ctx->pc = 0x2D03A0u;
label_2d03a0:
    // 0x2d03a0: 0xc198e3a  jal         func_6638E8
    ctx->pc = 0x2D03A0u;
    SET_GPR_U32(ctx, 31, 0x2D03A8u);
    ctx->pc = 0x2D03A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D03A0u;
    // 0x2d03a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6638E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6638E8u, 0x2D03A0u, 0x2D03A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D03A8u;
label_2d03a8:
    // 0x2d03a8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d03a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2d03ac:
    // 0x2d03ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d03acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d03b0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2d03b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2d03b4: 0x8c434350  lw          $v1, 0x4350($v0)
    ctx->pc = 0x2d03b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17232)));
    // 0x2d03b8: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D03B8u;
    {
        const bool branch_taken_0x2d03b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2D03BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D03B8u;
        // 0x2d03bc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d03b8) {
            ctx->pc = 0x2D03D0u;
            goto label_2d03d0;
        }
    }
    ctx->pc = 0x2D03C0u;
    // 0x2d03c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d03c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d03c4: 0xae224c04  sw          $v0, 0x4C04($s1)
    ctx->pc = 0x2d03c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 19460), GPR_U32(ctx, 2));
    // 0x2d03c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D03C8u;
    {
        const bool branch_taken_0x2d03c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D03CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D03C8u;
        // 0x2d03cc: 0xae220070  sw          $v0, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d03c8) {
            ctx->pc = 0x2D03ECu;
            goto label_2d03ec;
        }
    }
    ctx->pc = 0x2D03D0u;
label_2d03d0:
    // 0x2d03d0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D03D0u;
    {
        const bool branch_taken_0x2d03d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D03D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D03D0u;
        // 0x2d03d4: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d03d0) {
            ctx->pc = 0x2D03F0u;
            goto label_2d03f0;
        }
    }
    ctx->pc = 0x2D03D8u;
    // 0x2d03d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d03d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d03dc: 0xae244c04  sw          $a0, 0x4C04($s1)
    ctx->pc = 0x2d03dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 19460), GPR_U32(ctx, 4));
    // 0x2d03e0: 0xae224c08  sw          $v0, 0x4C08($s1)
    ctx->pc = 0x2d03e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 19464), GPR_U32(ctx, 2));
    // 0x2d03e4: 0xae240070  sw          $a0, 0x70($s1)
    ctx->pc = 0x2d03e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 4));
    // 0x2d03e8: 0xae220074  sw          $v0, 0x74($s1)
    ctx->pc = 0x2d03e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 2));
label_2d03ec:
    // 0x2d03ec: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x2d03ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_2d03f0:
    // 0x2d03f0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2d03f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d03f4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D03F4u;
    {
        const bool branch_taken_0x2d03f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D03F4u;
        // 0x2d03f8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d03f4) {
            ctx->pc = 0x2D0424u;
            goto label_2d0424;
        }
    }
    ctx->pc = 0x2D03FCu;
    // 0x2d03fc: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D03FCu;
    {
        const bool branch_taken_0x2d03fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D0400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D03FCu;
        // 0x2d0400: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d03fc) {
            ctx->pc = 0x2D0424u;
            goto label_2d0424;
        }
    }
    ctx->pc = 0x2D0404u;
    // 0x2d0404: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D0404u;
    {
        const bool branch_taken_0x2d0404 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D0408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0404u;
        // 0x2d0408: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0404) {
            ctx->pc = 0x2D0424u;
            goto label_2d0424;
        }
    }
    ctx->pc = 0x2D040Cu;
    // 0x2d040c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D040Cu;
    {
        const bool branch_taken_0x2d040c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D040Cu;
        // 0x2d0410: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d040c) {
            ctx->pc = 0x2D0424u;
            goto label_2d0424;
        }
    }
    ctx->pc = 0x2D0414u;
    // 0x2d0414: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D0414u;
    {
        const bool branch_taken_0x2d0414 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D0418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0414u;
        // 0x2d0418: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0414) {
            ctx->pc = 0x2D0424u;
            goto label_2d0424;
        }
    }
    ctx->pc = 0x2D041Cu;
    // 0x2d041c: 0x5602001c  bnel        $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2D041Cu;
    {
        const bool branch_taken_0x2d041c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d041c) {
            ctx->pc = 0x2D0420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D041Cu;
            // 0x2d0420: 0x8e260024  lw          $a2, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0490u;
            goto label_2d0490;
        }
    }
    ctx->pc = 0x2D0424u;
label_2d0424:
    // 0x2d0424: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x2D0424u;
    SET_GPR_U32(ctx, 31, 0x2D042Cu);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x2D0424u, 0x2D042Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D042Cu;
label_2d042c:
    // 0x2d042c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D042Cu;
    {
        const bool branch_taken_0x2d042c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D042Cu;
        // 0x2d0430: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d042c) {
            ctx->pc = 0x2D0444u;
            goto label_2d0444;
        }
    }
    ctx->pc = 0x2D0434u;
    // 0x2d0434: 0x38420096  xori        $v0, $v0, 0x96
    ctx->pc = 0x2d0434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)150);
    // 0x2d0438: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2d0438u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2d043c: 0x54430014  bnel        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2D043Cu;
    {
        const bool branch_taken_0x2d043c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d043c) {
            ctx->pc = 0x2D0440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D043Cu;
            // 0x2d0440: 0x8e260024  lw          $a2, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0490u;
            goto label_2d0490;
        }
    }
    ctx->pc = 0x2D0444u;
label_2d0444:
    // 0x2d0444: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d0444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d0448: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d0448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d044c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2d044cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2d0450: 0x8c434350  lw          $v1, 0x4350($v0)
    ctx->pc = 0x2d0450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17232)));
    // 0x2d0454: 0x5464000e  bnel        $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x2D0454u;
    {
        const bool branch_taken_0x2d0454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2d0454) {
            ctx->pc = 0x2D0458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0454u;
            // 0x2d0458: 0x8e260024  lw          $a2, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0490u;
            goto label_2d0490;
        }
    }
    ctx->pc = 0x2D045Cu;
    // 0x2d045c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x2d045cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2d0460: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x2d0460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
    // 0x2d0464: 0x3c064147  lui         $a2, 0x4147
    ctx->pc = 0x2d0464u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16711 << 16));
    // 0x2d0468: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x2d0468u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x2d046c: 0xc19299c  jal         func_64A670
    ctx->pc = 0x2D046Cu;
    SET_GPR_U32(ctx, 31, 0x2D0474u);
    ctx->pc = 0x2D0470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D046Cu;
    // 0x2d0470: 0x34c64344  ori         $a2, $a2, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A670u, 0x2D046Cu, 0x2D0474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0474u;
label_2d0474:
    // 0x2d0474: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x2d0474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
    // 0x2d0478: 0x3c064147  lui         $a2, 0x4147
    ctx->pc = 0x2d0478u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16711 << 16));
    // 0x2d047c: 0x8e244bb8  lw          $a0, 0x4BB8($s1)
    ctx->pc = 0x2d047cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 19384)));
    // 0x2d0480: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x2d0480u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x2d0484: 0xc19299c  jal         func_64A670
    ctx->pc = 0x2D0484u;
    SET_GPR_U32(ctx, 31, 0x2D048Cu);
    ctx->pc = 0x2D0488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0484u;
    // 0x2d0488: 0x34c64344  ori         $a2, $a2, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A670u, 0x2D0484u, 0x2D048Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D048Cu;
label_2d048c:
    // 0x2d048c: 0x8e260024  lw          $a2, 0x24($s1)
    ctx->pc = 0x2d048cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2d0490:
    // 0x2d0490: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d0490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0494: 0xc0b433c  jal         func_2D0CF0
    ctx->pc = 0x2D0494u;
    SET_GPR_U32(ctx, 31, 0x2D049Cu);
    ctx->pc = 0x2D0498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0494u;
    // 0x2d0498: 0x26250024  addiu       $a1, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0CF0u, 0x2D0494u, 0x2D049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D049Cu;
label_2d049c:
    // 0x2d049c: 0x8e264bb8  lw          $a2, 0x4BB8($s1)
    ctx->pc = 0x2d049cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 19384)));
    // 0x2d04a0: 0x26254bb8  addiu       $a1, $s1, 0x4BB8
    ctx->pc = 0x2d04a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 19384));
    // 0x2d04a4: 0xc0b433c  jal         func_2D0CF0
    ctx->pc = 0x2D04A4u;
    SET_GPR_U32(ctx, 31, 0x2D04ACu);
    ctx->pc = 0x2D04A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D04A4u;
    // 0x2d04a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0CF0u, 0x2D04A4u, 0x2D04ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D04ACu;
label_2d04ac:
    // 0x2d04ac: 0xc0b43ea  jal         func_2D0FA8
    ctx->pc = 0x2D04ACu;
    SET_GPR_U32(ctx, 31, 0x2D04B4u);
    ctx->pc = 0x2D04B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D04ACu;
    // 0x2d04b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0FA8u, 0x2D04ACu, 0x2D04B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D04B4u;
label_2d04b4:
    // 0x2d04b4: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2d04b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2d04b8: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2D04B8u;
    SET_GPR_U32(ctx, 31, 0x2D04C0u);
    ctx->pc = 0x2D04BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D04B8u;
    // 0x2d04bc: 0x248469c0  addiu       $a0, $a0, 0x69C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2D04B8u, 0x2D04C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D04C0u;
label_2d04c0:
    // 0x2d04c0: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x2d04c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x2d04c4: 0x92250068  lbu         $a1, 0x68($s1)
    ctx->pc = 0x2d04c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x2d04c8: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x2d04c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2d04cc: 0x92264bfc  lbu         $a2, 0x4BFC($s1)
    ctx->pc = 0x2d04ccu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19452)));
    // 0x2d04d0: 0xc0b4610  jal         func_2D1840
    ctx->pc = 0x2D04D0u;
    SET_GPR_U32(ctx, 31, 0x2D04D8u);
    ctx->pc = 0x2D04D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D04D0u;
    // 0x2d04d4: 0x8e044350  lw          $a0, 0x4350($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1840u, 0x2D04D0u, 0x2D04D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D04D8u;
label_2d04d8:
    // 0x2d04d8: 0x240b4b94  addiu       $t3, $zero, 0x4B94
    ctx->pc = 0x2d04d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2d04dc: 0x260a4374  addiu       $t2, $s0, 0x4374
    ctx->pc = 0x2d04dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 17268));
    // 0x2d04e0: 0x26290068  addiu       $t1, $s1, 0x68
    ctx->pc = 0x2d04e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x2d04e4: 0x2628006c  addiu       $t0, $s1, 0x6C
    ctx->pc = 0x2d04e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x2d04e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d04e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d04ec: 0x0  nop
    ctx->pc = 0x2d04ecu;
    // NOP
label_2d04f0:
    // 0x2d04f0: 0xeb2018  mult        $a0, $a3, $t3
    ctx->pc = 0x2d04f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2d04f4: 0x8e024350  lw          $v0, 0x4350($s0)
    ctx->pc = 0x2d04f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17232)));
    // 0x2d04f8: 0x24e60001  addiu       $a2, $a3, 0x1
    ctx->pc = 0x2d04f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2d04fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d04fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2d0500: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2d0500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2d0504: 0x1242821  addu        $a1, $t1, $a0
    ctx->pc = 0x2d0504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2d0508: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2d0508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2d050c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x2d050cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2d0510: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x2d0510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x2d0514: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x2d0514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x2d0518: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x2d0518u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2d051c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x2d051cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d0520: 0x2ce60002  sltiu       $a2, $a3, 0x2
    ctx->pc = 0x2d0520u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0524: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d0524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d0528: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2d0528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2d052c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d052cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d0530: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2d0530u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2d0534: 0x14c0ffee  bnez        $a2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2D0534u;
    {
        const bool branch_taken_0x2d0534 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0534u;
        // 0x2d0538: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0534) {
            ctx->pc = 0x2D04F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d04f0;
        }
    }
    ctx->pc = 0x2D053Cu;
    // 0x2d053c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d053cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d0540: 0x8f8307bc  lw          $v1, 0x7BC($gp)
    ctx->pc = 0x2d0540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1980)));
    // 0x2d0544: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x2d0544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2d0548: 0xaca34354  sw          $v1, 0x4354($a1)
    ctx->pc = 0x2d0548u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 17236), GPR_U32(ctx, 3));
    // 0x2d054c: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x2d054cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x2d0550: 0x8e224c00  lw          $v0, 0x4C00($s1)
    ctx->pc = 0x2d0550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 19456)));
    // 0x2d0554: 0x1482001a  bne         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2D0554u;
    {
        const bool branch_taken_0x2d0554 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D0558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0554u;
        // 0x2d0558: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0554) {
            ctx->pc = 0x2D05C0u;
            goto label_2d05c0;
        }
    }
    ctx->pc = 0x2D055Cu;
    // 0x2d055c: 0x8ca34350  lw          $v1, 0x4350($a1)
    ctx->pc = 0x2d055cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17232)));
    // 0x2d0560: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2d0560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d0564: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2D0564u;
    {
        const bool branch_taken_0x2d0564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D0568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0564u;
        // 0x2d0568: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0564) {
            ctx->pc = 0x2D05A4u;
            goto label_2d05a4;
        }
    }
    ctx->pc = 0x2D056Cu;
    // 0x2d056c: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2D056Cu;
    {
        const bool branch_taken_0x2d056c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D0570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D056Cu;
        // 0x2d0570: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d056c) {
            ctx->pc = 0x2D05C0u;
            goto label_2d05c0;
        }
    }
    ctx->pc = 0x2D0574u;
    // 0x2d0574: 0xc0b463c  jal         func_2D18F0
    ctx->pc = 0x2D0574u;
    SET_GPR_U32(ctx, 31, 0x2D057Cu);
    ctx->pc = 0x2D18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D18F0u, 0x2D0574u, 0x2D057Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D057Cu;
label_2d057c:
    // 0x2d057c: 0xc0b4644  jal         func_2D1910
    ctx->pc = 0x2D057Cu;
    SET_GPR_U32(ctx, 31, 0x2D0584u);
    ctx->pc = 0x2D0580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D057Cu;
    // 0x2d0580: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1910u, 0x2D057Cu, 0x2D0584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0584u;
label_2d0584:
    // 0x2d0584: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x2d0584u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d0588: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x2D0588u;
    {
        const bool branch_taken_0x2d0588 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0588u;
        // 0x2d058c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0588) {
            ctx->pc = 0x2D05BCu;
            goto label_2d05bc;
        }
    }
    ctx->pc = 0x2D0590u;
    // 0x2d0590: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2D0590u;
    SET_GPR_U32(ctx, 31, 0x2D0598u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2D0590u, 0x2D0598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0598u;
label_2d0598:
    // 0x2d0598: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x2d0598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2d059c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D059Cu;
    {
        const bool branch_taken_0x2d059c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d059c) {
            ctx->pc = 0x2D05ACu;
            goto label_2d05ac;
        }
    }
    ctx->pc = 0x2D05A4u;
label_2d05a4:
    // 0x2d05a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D05A4u;
    {
        const bool branch_taken_0x2d05a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D05A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D05A4u;
        // 0x2d05a8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d05a4) {
            ctx->pc = 0x2D05BCu;
            goto label_2d05bc;
        }
    }
    ctx->pc = 0x2D05ACu;
label_2d05ac:
    // 0x2d05ac: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2D05ACu;
    SET_GPR_U32(ctx, 31, 0x2D05B4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2D05ACu, 0x2D05B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D05B4u;
label_2d05b4:
    // 0x2d05b4: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x2d05b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x2d05b8: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2d05b8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2d05bc:
    // 0x2d05bc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d05bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2d05c0:
    // 0x2d05c0: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x2d05c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2d05c4: 0x8e034350  lw          $v1, 0x4350($s0)
    ctx->pc = 0x2d05c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17232)));
    // 0x2d05c8: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x2d05c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2d05cc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D05CCu;
    {
        const bool branch_taken_0x2d05cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D05D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D05CCu;
        // 0x2d05d0: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d05cc) {
            ctx->pc = 0x2D05D8u;
            goto label_2d05d8;
        }
    }
    ctx->pc = 0x2D05D4u;
    // 0x2d05d4: 0xae024350  sw          $v0, 0x4350($s0)
    ctx->pc = 0x2d05d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17232), GPR_U32(ctx, 2));
label_2d05d8:
    // 0x2d05d8: 0x8e024348  lw          $v0, 0x4348($s0)
    ctx->pc = 0x2d05d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17224)));
    // 0x2d05dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d05dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d05e0: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x2D05E0u;
    {
        const bool branch_taken_0x2d05e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D05E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D05E0u;
        // 0x2d05e4: 0xae024348  sw          $v0, 0x4348($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d05e0) {
            ctx->pc = 0x2D060Cu;
            goto label_2d060c;
        }
    }
    ctx->pc = 0x2D05E8u;
    // 0x2d05e8: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2d05e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2d05ec: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2D05ECu;
    SET_GPR_U32(ctx, 31, 0x2D05F4u);
    ctx->pc = 0x2D05F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D05ECu;
    // 0x2d05f0: 0x248469d8  addiu       $a0, $a0, 0x69D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2D05ECu, 0x2D05F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D05F4u;
label_2d05f4:
    // 0x2d05f4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2d05f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d05f8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2d05f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2d05fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d05fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0600: 0xae024350  sw          $v0, 0x4350($s0)
    ctx->pc = 0x2d0600u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17232), GPR_U32(ctx, 2));
    // 0x2d0604: 0xae034348  sw          $v1, 0x4348($s0)
    ctx->pc = 0x2d0604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17224), GPR_U32(ctx, 3));
    // 0x2d0608: 0xa204437f  sb          $a0, 0x437F($s0)
    ctx->pc = 0x2d0608u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17279), (uint8_t)GPR_U32(ctx, 4));
label_2d060c:
    // 0x2d060c: 0xc0b25b0  jal         func_2C96C0
    ctx->pc = 0x2D060Cu;
    SET_GPR_U32(ctx, 31, 0x2D0614u);
    ctx->pc = 0x2D0610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D060Cu;
    // 0x2d0610: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C96C0u, 0x2D060Cu, 0x2D0614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0614u;
label_2d0614:
    // 0x2d0614: 0x8e044348  lw          $a0, 0x4348($s0)
    ctx->pc = 0x2d0614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17224)));
    // 0x2d0618: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2d0618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2d061c: 0x24636dc0  addiu       $v1, $v1, 0x6DC0
    ctx->pc = 0x2d061cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28096));
    // 0x2d0620: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d0620u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d0624: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2d0624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2d0628: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d0628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d062c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2d062cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0630: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D0630u;
    {
        const bool branch_taken_0x2d0630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0630) {
            ctx->pc = 0x2D0634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0630u;
            // 0x2d0634: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0654u;
            goto label_2d0654;
        }
    }
    ctx->pc = 0x2D0638u;
    // 0x2d0638: 0xc0b2b88  jal         func_2CAE20
    ctx->pc = 0x2D0638u;
    SET_GPR_U32(ctx, 31, 0x2D0640u);
    ctx->pc = 0x2D063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0638u;
    // 0x2d063c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAE20u, 0x2D0638u, 0x2D0640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0640u;
label_2d0640:
    // 0x2d0640: 0x8e02436c  lw          $v0, 0x436C($s0)
    ctx->pc = 0x2d0640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17260)));
    // 0x2d0644: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x2d0644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2d0648: 0xae024338  sw          $v0, 0x4338($s0)
    ctx->pc = 0x2d0648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17208), GPR_U32(ctx, 2));
    // 0x2d064c: 0xae03433c  sw          $v1, 0x433C($s0)
    ctx->pc = 0x2d064cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17212), GPR_U32(ctx, 3));
    // 0x2d0650: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2d0650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d0654:
    // 0x2d0654: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d0654u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0658: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2d0658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d065c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2d065cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d0660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d0660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d0664: 0x3e00008  jr          $ra
    ctx->pc = 0x2D0664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D0668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0664u;
        // 0x2d0668: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D066Cu;
    // 0x2d066c: 0x0  nop
    ctx->pc = 0x2d066cu;
    // NOP
}
