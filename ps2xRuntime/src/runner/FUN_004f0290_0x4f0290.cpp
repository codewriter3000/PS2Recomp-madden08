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

// Function: FUN_004f0290
// Address: 0x4f0290 - 0x4f0450
void FUN_004f0290_0x4f0290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f0290_0x4f0290");
#endif

    switch (ctx->pc) {
        case 0x4f02c8u: goto label_4f02c8;
        case 0x4f02e8u: goto label_4f02e8;
        case 0x4f0300u: goto label_4f0300;
        case 0x4f0310u: goto label_4f0310;
        case 0x4f0414u: goto label_4f0414;
        case 0x4f0424u: goto label_4f0424;
        default: break;
    }

    ctx->pc = 0x4f0290u;

    // 0x4f0290: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4f0290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4f0294: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4f0294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4f0298: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4f0298u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x4f029c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4f029cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4f02a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4f02a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4f02a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4f02a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f02a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4f02a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4f02ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4f02acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f02b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4f02b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4f02b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4f02b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f02b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F02B8u;
    {
        const bool branch_taken_0x4f02b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F02BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F02B8u;
        // 0x4f02bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f02b8) {
            ctx->pc = 0x4F02D0u;
            goto label_4f02d0;
        }
    }
    ctx->pc = 0x4F02C0u;
    // 0x4f02c0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4F02C0u;
    SET_GPR_U32(ctx, 31, 0x4F02C8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4F02C0u, 0x4F02C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F02C8u;
label_4f02c8:
    // 0x4f02c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F02C8u;
    {
        const bool branch_taken_0x4f02c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F02CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F02C8u;
        // 0x4f02cc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f02c8) {
            ctx->pc = 0x4F02D8u;
            goto label_4f02d8;
        }
    }
    ctx->pc = 0x4F02D0u;
label_4f02d0:
    // 0x4f02d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f02d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f02d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4f02d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4f02d8:
    // 0x4f02d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F02D8u;
    {
        const bool branch_taken_0x4f02d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f02d8) {
            ctx->pc = 0x4F02F8u;
            goto label_4f02f8;
        }
    }
    ctx->pc = 0x4F02E0u;
    // 0x4f02e0: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x4F02E0u;
    SET_GPR_U32(ctx, 31, 0x4F02E8u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x4F02E0u, 0x4F02E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F02E8u;
label_4f02e8:
    // 0x4f02e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F02E8u;
    {
        const bool branch_taken_0x4f02e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f02e8) {
            ctx->pc = 0x4F02F8u;
            goto label_4f02f8;
        }
    }
    ctx->pc = 0x4F02F0u;
    // 0x4f02f0: 0x16000050  bnez        $s0, . + 4 + (0x50 << 2)
    ctx->pc = 0x4F02F0u;
    {
        const bool branch_taken_0x4f02f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F02F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F02F0u;
        // 0x4f02f4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f02f0) {
            ctx->pc = 0x4F0434u;
            goto label_4f0434;
        }
    }
    ctx->pc = 0x4F02F8u;
label_4f02f8:
    // 0x4f02f8: 0xc183cee  jal         func_60F3B8
    ctx->pc = 0x4F02F8u;
    SET_GPR_U32(ctx, 31, 0x4F0300u);
    ctx->pc = 0x60F3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F3B8u, 0x4F02F8u, 0x4F0300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0300u;
label_4f0300:
    // 0x4f0300: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4f0300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0304: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4f0304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0308: 0xc189a7e  jal         func_6269F8
    ctx->pc = 0x4F0308u;
    SET_GPR_U32(ctx, 31, 0x4F0310u);
    ctx->pc = 0x4F030Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0308u;
    // 0x4f030c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6269F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6269F8u, 0x4F0308u, 0x4F0310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0310u;
label_4f0310:
    // 0x4f0310: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4f0310u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0314: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4f0314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4f0318: 0x12020029  beq         $s0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4F0318u;
    {
        const bool branch_taken_0x4f0318 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0318u;
        // 0x4f031c: 0x2e020009  sltiu       $v0, $s0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0318) {
            ctx->pc = 0x4F03C0u;
            goto label_4f03c0;
        }
    }
    ctx->pc = 0x4F0320u;
    // 0x4f0320: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4F0320u;
    {
        const bool branch_taken_0x4f0320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0320u;
        // 0x4f0324: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0320) {
            ctx->pc = 0x4F0350u;
            goto label_4f0350;
        }
    }
    ctx->pc = 0x4F0328u;
    // 0x4f0328: 0x12040019  beq         $s0, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F0328u;
    {
        const bool branch_taken_0x4f0328 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x4F032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0328u;
        // 0x4f032c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0328) {
            ctx->pc = 0x4F0390u;
            goto label_4f0390;
        }
    }
    ctx->pc = 0x4F0330u;
    // 0x4f0330: 0x1200003e  beqz        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x4F0330u;
    {
        const bool branch_taken_0x4f0330 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0330u;
        // 0x4f0334: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0330) {
            ctx->pc = 0x4F042Cu;
            goto label_4f042c;
        }
    }
    ctx->pc = 0x4F0338u;
    // 0x4f0338: 0x12020018  beq         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4F0338u;
    {
        const bool branch_taken_0x4f0338 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0338u;
        // 0x4f033c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0338) {
            ctx->pc = 0x4F039Cu;
            goto label_4f039c;
        }
    }
    ctx->pc = 0x4F0340u;
    // 0x4f0340: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4F0340u;
    {
        const bool branch_taken_0x4f0340 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F0344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0340u;
        // 0x4f0344: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0340) {
            ctx->pc = 0x4F03ACu;
            goto label_4f03ac;
        }
    }
    ctx->pc = 0x4F0348u;
    // 0x4f0348: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4F0348u;
    {
        const bool branch_taken_0x4f0348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F034Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0348u;
        // 0x4f034c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0348) {
            ctx->pc = 0x4F0438u;
            goto label_4f0438;
        }
    }
    ctx->pc = 0x4F0350u;
label_4f0350:
    // 0x4f0350: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x4f0350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4f0354: 0x12020023  beq         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4F0354u;
    {
        const bool branch_taken_0x4f0354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F0358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0354u;
        // 0x4f0358: 0x2e020021  sltiu       $v0, $s0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0354) {
            ctx->pc = 0x4F03E4u;
            goto label_4f03e4;
        }
    }
    ctx->pc = 0x4F035Cu;
    // 0x4f035c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F035Cu;
    {
        const bool branch_taken_0x4f035c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F035Cu;
        // 0x4f0360: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f035c) {
            ctx->pc = 0x4F0374u;
            goto label_4f0374;
        }
    }
    ctx->pc = 0x4F0364u;
    // 0x4f0364: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4F0364u;
    {
        const bool branch_taken_0x4f0364 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F0368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0364u;
        // 0x4f0368: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0364) {
            ctx->pc = 0x4F03D0u;
            goto label_4f03d0;
        }
    }
    ctx->pc = 0x4F036Cu;
    // 0x4f036c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x4F036Cu;
    {
        const bool branch_taken_0x4f036c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F036Cu;
        // 0x4f0370: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f036c) {
            ctx->pc = 0x4F0438u;
            goto label_4f0438;
        }
    }
    ctx->pc = 0x4F0374u;
label_4f0374:
    // 0x4f0374: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x4f0374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x4f0378: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4F0378u;
    {
        const bool branch_taken_0x4f0378 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0378u;
        // 0x4f037c: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0378) {
            ctx->pc = 0x4F03F8u;
            goto label_4f03f8;
        }
    }
    ctx->pc = 0x4F0380u;
    // 0x4f0380: 0x12020022  beq         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4F0380u;
    {
        const bool branch_taken_0x4f0380 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F0384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0380u;
        // 0x4f0384: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0380) {
            ctx->pc = 0x4F040Cu;
            goto label_4f040c;
        }
    }
    ctx->pc = 0x4F0388u;
    // 0x4f0388: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x4F0388u;
    {
        const bool branch_taken_0x4f0388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0388u;
        // 0x4f038c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0388) {
            ctx->pc = 0x4F0438u;
            goto label_4f0438;
        }
    }
    ctx->pc = 0x4F0390u;
label_4f0390:
    // 0x4f0390: 0x11100b  movn        $v0, $zero, $s1
    ctx->pc = 0x4f0390u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x4f0394: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4F0394u;
    {
        const bool branch_taken_0x4f0394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0394u;
        // 0x4f0398: 0x43900b  movn        $s2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0394) {
            ctx->pc = 0x4F0430u;
            goto label_4f0430;
        }
    }
    ctx->pc = 0x4F039Cu;
label_4f039c:
    // 0x4f039c: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x4F039Cu;
    {
        const bool branch_taken_0x4f039c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F03A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F039Cu;
        // 0x4f03a0: 0x3a220001  xori        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f039c) {
            ctx->pc = 0x4F0430u;
            goto label_4f0430;
        }
    }
    ctx->pc = 0x4F03A4u;
    // 0x4f03a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4F03A4u;
    {
        const bool branch_taken_0x4f03a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F03A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F03A4u;
        // 0x4f03a8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f03a4) {
            ctx->pc = 0x4F03B8u;
            goto label_4f03b8;
        }
    }
    ctx->pc = 0x4F03ACu;
label_4f03ac:
    // 0x4f03ac: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x4F03ACu;
    {
        const bool branch_taken_0x4f03ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F03B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F03ACu;
        // 0x4f03b0: 0x3a220002  xori        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f03ac) {
            ctx->pc = 0x4F0430u;
            goto label_4f0430;
        }
    }
    ctx->pc = 0x4F03B4u;
    // 0x4f03b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4f03b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4f03b8:
    // 0x4f03b8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4F03B8u;
    {
        const bool branch_taken_0x4f03b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F03BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F03B8u;
        // 0x4f03bc: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f03b8) {
            ctx->pc = 0x4F0430u;
            goto label_4f0430;
        }
    }
    ctx->pc = 0x4F03C0u;
label_4f03c0:
    // 0x4f03c0: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4F03C0u;
    {
        const bool branch_taken_0x4f03c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F03C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F03C0u;
        // 0x4f03c4: 0x2e220003  sltiu       $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f03c0) {
            ctx->pc = 0x4F0430u;
            goto label_4f0430;
        }
    }
    ctx->pc = 0x4F03C8u;
    // 0x4f03c8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4F03C8u;
    {
        const bool branch_taken_0x4f03c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F03CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F03C8u;
        // 0x4f03cc: 0x38520001  xori        $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f03c8) {
            ctx->pc = 0x4F0430u;
            goto label_4f0430;
        }
    }
    ctx->pc = 0x4F03D0u;
label_4f03d0:
    // 0x4f03d0: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F03D0u;
    {
        const bool branch_taken_0x4f03d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F03D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F03D0u;
        // 0x4f03d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f03d0) {
            ctx->pc = 0x4F0438u;
            goto label_4f0438;
        }
    }
    ctx->pc = 0x4F03D8u;
    // 0x4f03d8: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x4f03d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x4f03dc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4F03DCu;
    {
        const bool branch_taken_0x4f03dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F03E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F03DCu;
        // 0x4f03e0: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f03dc) {
            ctx->pc = 0x4F0430u;
            goto label_4f0430;
        }
    }
    ctx->pc = 0x4F03E4u;
label_4f03e4:
    // 0x4f03e4: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4F03E4u;
    {
        const bool branch_taken_0x4f03e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F03E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F03E4u;
        // 0x4f03e8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f03e4) {
            ctx->pc = 0x4F0434u;
            goto label_4f0434;
        }
    }
    ctx->pc = 0x4F03ECu;
    // 0x4f03ec: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x4f03ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x4f03f0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4F03F0u;
    {
        const bool branch_taken_0x4f03f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F03F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F03F0u;
        // 0x4f03f4: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f03f0) {
            ctx->pc = 0x4F0430u;
            goto label_4f0430;
        }
    }
    ctx->pc = 0x4F03F8u;
label_4f03f8:
    // 0x4f03f8: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4F03F8u;
    {
        const bool branch_taken_0x4f03f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F03FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F03F8u;
        // 0x4f03fc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f03f8) {
            ctx->pc = 0x4F0434u;
            goto label_4f0434;
        }
    }
    ctx->pc = 0x4F0400u;
    // 0x4f0400: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x4f0400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4f0404: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4F0404u;
    {
        const bool branch_taken_0x4f0404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0404u;
        // 0x4f0408: 0x38520001  xori        $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0404) {
            ctx->pc = 0x4F0430u;
            goto label_4f0430;
        }
    }
    ctx->pc = 0x4F040Cu;
label_4f040c:
    // 0x4f040c: 0xc184400  jal         func_611000
    ctx->pc = 0x4F040Cu;
    SET_GPR_U32(ctx, 31, 0x4F0414u);
    ctx->pc = 0x611000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611000u, 0x4F040Cu, 0x4F0414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0414u;
label_4f0414:
    // 0x4f0414: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F0414u;
    {
        const bool branch_taken_0x4f0414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f0414) {
            ctx->pc = 0x4F0418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F0414u;
            // 0x4f0418: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F0430u;
            goto label_4f0430;
        }
    }
    ctx->pc = 0x4F041Cu;
    // 0x4f041c: 0xc13c052  jal         func_4F0148
    ctx->pc = 0x4F041Cu;
    SET_GPR_U32(ctx, 31, 0x4F0424u);
    ctx->pc = 0x4F0420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F041Cu;
    // 0x4f0420: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F0148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0148u, 0x4F041Cu, 0x4F0424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0424u;
label_4f0424:
    // 0x4f0424: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F0424u;
    {
        const bool branch_taken_0x4f0424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0424u;
        // 0x4f0428: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0424) {
            ctx->pc = 0x4F0434u;
            goto label_4f0434;
        }
    }
    ctx->pc = 0x4F042Cu;
label_4f042c:
    // 0x4f042c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4f042cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f0430:
    // 0x4f0430: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4f0430u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4f0434:
    // 0x4f0434: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4f0434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4f0438:
    // 0x4f0438: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4f0438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f043c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4f043cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f0440: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4f0440u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f0444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f0444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f0448: 0x3e00008  jr          $ra
    ctx->pc = 0x4F0448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0448u;
        // 0x4f044c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F0448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F0450u;
}
