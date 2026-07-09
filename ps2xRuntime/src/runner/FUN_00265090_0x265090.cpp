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

// Function: FUN_00265090
// Address: 0x265090 - 0x2651a0
void FUN_00265090_0x265090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00265090_0x265090");
#endif

    switch (ctx->pc) {
        case 0x2650b0u: goto label_2650b0;
        case 0x2650b8u: goto label_2650b8;
        case 0x2650c0u: goto label_2650c0;
        case 0x2650e4u: goto label_2650e4;
        case 0x265100u: goto label_265100;
        default: break;
    }

    ctx->pc = 0x265090u;

    // 0x265090: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x265090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x265094: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x265094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x265098: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x265098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x26509c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26509cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2650a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2650a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2650a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2650a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2650a8: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x2650A8u;
    SET_GPR_U32(ctx, 31, 0x2650B0u);
    ctx->pc = 0x2650ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2650A8u;
    // 0x2650ac: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x2650A8u, 0x2650B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2650B0u;
label_2650b0:
    // 0x2650b0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2650B0u;
    SET_GPR_U32(ctx, 31, 0x2650B8u);
    ctx->pc = 0x2650B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2650B0u;
    // 0x2650b4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2650B0u, 0x2650B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2650B8u;
label_2650b8:
    // 0x2650b8: 0xc09948c  jal         func_265230
    ctx->pc = 0x2650B8u;
    SET_GPR_U32(ctx, 31, 0x2650C0u);
    ctx->pc = 0x2650BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2650B8u;
    // 0x2650bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265230u, 0x2650B8u, 0x2650C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2650C0u;
label_2650c0:
    // 0x2650c0: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x2650c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x2650c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2650C4u;
    {
        const bool branch_taken_0x2650c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2650C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650C4u;
        // 0x2650c8: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2650c4) {
            ctx->pc = 0x2650D4u;
            goto label_2650d4;
        }
    }
    ctx->pc = 0x2650CCu;
    // 0x2650cc: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2650CCu;
    {
        const bool branch_taken_0x2650cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2650D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650CCu;
        // 0x2650d0: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2650cc) {
            ctx->pc = 0x265184u;
            goto label_265184;
        }
    }
    ctx->pc = 0x2650D4u;
label_2650d4:
    // 0x2650d4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2650d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2650d8: 0x24a5a470  addiu       $a1, $a1, -0x5B90
    ctx->pc = 0x2650d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943856));
    // 0x2650dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2650DCu;
    SET_GPR_U32(ctx, 31, 0x2650E4u);
    ctx->pc = 0x2650E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2650DCu;
    // 0x2650e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2650DCu, 0x2650E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2650E4u;
label_2650e4:
    // 0x2650e4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2650e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2650e8: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x2650e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2650ec: 0x24a5a498  addiu       $a1, $a1, -0x5B68
    ctx->pc = 0x2650ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943896));
    // 0x2650f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2650f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2650f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2650f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2650f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2650F8u;
    SET_GPR_U32(ctx, 31, 0x265100u);
    ctx->pc = 0x2650FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2650F8u;
    // 0x2650fc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2650F8u, 0x265100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265100u;
label_265100:
    // 0x265100: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x265100u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x265104: 0x2c630037  sltiu       $v1, $v1, 0x37
    ctx->pc = 0x265104u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x265108: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x265108u;
    {
        const bool branch_taken_0x265108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265108u;
        // 0x26510c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265108) {
            ctx->pc = 0x265128u;
            goto label_265128;
        }
    }
    ctx->pc = 0x265110u;
    // 0x265110: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x265110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x265114: 0x8c422ed8  lw          $v0, 0x2ED8($v0)
    ctx->pc = 0x265114u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912ED8u));
    // 0x265118: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x265118u;
    {
        const bool branch_taken_0x265118 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x26511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265118u;
        // 0x26511c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265118) {
            ctx->pc = 0x265128u;
            goto label_265128;
        }
    }
    ctx->pc = 0x265120u;
    // 0x265120: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x265120u;
    {
        const bool branch_taken_0x265120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265120u;
        // 0x265124: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265120) {
            ctx->pc = 0x265184u;
            goto label_265184;
        }
    }
    ctx->pc = 0x265128u;
label_265128:
    // 0x265128: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x265128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26512c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x26512cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x265130: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x265130u;
    {
        const bool branch_taken_0x265130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x265134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265130u;
        // 0x265134: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265130) {
            ctx->pc = 0x265188u;
            goto label_265188;
        }
    }
    ctx->pc = 0x265138u;
    // 0x265138: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x265138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x26513c: 0x8c422ed8  lw          $v0, 0x2ED8($v0)
    ctx->pc = 0x26513cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912ED8u));
    // 0x265140: 0x16220011  bne         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x265140u;
    {
        const bool branch_taken_0x265140 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x265144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265140u;
        // 0x265144: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265140) {
            ctx->pc = 0x265188u;
            goto label_265188;
        }
    }
    ctx->pc = 0x265148u;
    // 0x265148: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x265148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x26514c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x26514cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x265150: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x265150u;
    {
        const bool branch_taken_0x265150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x265154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265150u;
        // 0x265154: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265150) {
            ctx->pc = 0x265188u;
            goto label_265188;
        }
    }
    ctx->pc = 0x265158u;
    // 0x265158: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x265158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26515c: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x26515Cu;
    {
        const bool branch_taken_0x26515c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x265160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26515Cu;
        // 0x265160: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26515c) {
            ctx->pc = 0x265184u;
            goto label_265184;
        }
    }
    ctx->pc = 0x265164u;
    // 0x265164: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x265164u;
    {
        const bool branch_taken_0x265164 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x265168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265164u;
        // 0x265168: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265164) {
            ctx->pc = 0x265184u;
            goto label_265184;
        }
    }
    ctx->pc = 0x26516Cu;
    // 0x26516c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26516Cu;
    {
        const bool branch_taken_0x26516c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x265170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26516Cu;
        // 0x265170: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26516c) {
            ctx->pc = 0x265184u;
            goto label_265184;
        }
    }
    ctx->pc = 0x265174u;
    // 0x265174: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x265174u;
    {
        const bool branch_taken_0x265174 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x265178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265174u;
        // 0x265178: 0x3a020019  xori        $v0, $s0, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)25);
        ctx->in_delay_slot = false;
        if (branch_taken_0x265174) {
            ctx->pc = 0x265184u;
            goto label_265184;
        }
    }
    ctx->pc = 0x26517Cu;
    // 0x26517c: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x26517cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x265180: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x265180u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_265184:
    // 0x265184: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x265184u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_265188:
    // 0x265188: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x265188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26518c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x26518cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x265190: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x265190u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x265194: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x265194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x265198: 0x3e00008  jr          $ra
    ctx->pc = 0x265198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265198u;
        // 0x26519c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2651A0u;
}
