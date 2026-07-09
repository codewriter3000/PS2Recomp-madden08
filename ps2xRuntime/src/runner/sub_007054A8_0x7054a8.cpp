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

// Function: sub_007054A8
// Address: 0x7054a8 - 0x705768
void sub_007054A8_0x7054a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007054A8_0x7054a8");
#endif

    switch (ctx->pc) {
        case 0x705508u: goto label_705508;
        case 0x705518u: goto label_705518;
        case 0x705524u: goto label_705524;
        case 0x705534u: goto label_705534;
        case 0x70555cu: goto label_70555c;
        case 0x70556cu: goto label_70556c;
        case 0x705574u: goto label_705574;
        case 0x705588u: goto label_705588;
        case 0x705598u: goto label_705598;
        case 0x7055d4u: goto label_7055d4;
        case 0x7055e4u: goto label_7055e4;
        case 0x70560cu: goto label_70560c;
        case 0x70561cu: goto label_70561c;
        case 0x705630u: goto label_705630;
        case 0x705648u: goto label_705648;
        case 0x705654u: goto label_705654;
        case 0x705664u: goto label_705664;
        case 0x70568cu: goto label_70568c;
        case 0x70569cu: goto label_70569c;
        case 0x7056a4u: goto label_7056a4;
        case 0x7056b8u: goto label_7056b8;
        case 0x7056c0u: goto label_7056c0;
        case 0x7056d4u: goto label_7056d4;
        case 0x7056e8u: goto label_7056e8;
        case 0x7056f0u: goto label_7056f0;
        case 0x705700u: goto label_705700;
        case 0x705734u: goto label_705734;
        case 0x705744u: goto label_705744;
        default: break;
    }

    ctx->pc = 0x7054a8u;

    // 0x7054a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7054a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7054ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7054acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7054b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7054b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7054b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7054b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7054b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7054b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7054bc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7054bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7054c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7054c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7054c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7054c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7054c8: 0x2e22000c  sltiu       $v0, $s1, 0xC
    ctx->pc = 0x7054c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x7054cc: 0x10400092  beqz        $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x7054CCu;
    {
        const bool branch_taken_0x7054cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7054D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7054CCu;
        // 0x7054d0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7054cc) {
            ctx->pc = 0x705718u;
            goto label_705718;
        }
    }
    ctx->pc = 0x7054D4u;
    // 0x7054d4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7054d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7054d8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x7054d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7054dc: 0x24423c20  addiu       $v0, $v0, 0x3C20
    ctx->pc = 0x7054dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15392));
    // 0x7054e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7054e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7054e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7054e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7054e8: 0x800008  jr          $a0
    ctx->pc = 0x7054E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7054F0u: goto label_7054f0;
            case 0x7054F8u: goto label_7054f8;
            case 0x705510u: goto label_705510;
            case 0x70553Cu: goto label_70553c;
            case 0x705590u: goto label_705590;
            case 0x705624u: goto label_705624;
            case 0x705640u: goto label_705640;
            case 0x70566Cu: goto label_70566c;
            case 0x7056F8u: goto label_7056f8;
            case 0x705718u: goto label_705718;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7054E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7054F0u;
label_7054f0:
    // 0x7054f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7054F0u;
    {
        const bool branch_taken_0x7054f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7054F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7054F0u;
        // 0x7054f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7054f0) {
            ctx->pc = 0x705500u;
            goto label_705500;
        }
    }
    ctx->pc = 0x7054F8u;
label_7054f8:
    // 0x7054f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7054f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7054fc: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x7054fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_705500:
    // 0x705500: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x705500u;
    SET_GPR_U32(ctx, 31, 0x705508u);
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x705500u, 0x705508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705508u;
label_705508:
    // 0x705508: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x705508u;
    {
        const bool branch_taken_0x705508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705508u;
        // 0x70550c: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705508) {
            ctx->pc = 0x705718u;
            goto label_705718;
        }
    }
    ctx->pc = 0x705510u;
label_705510:
    // 0x705510: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x705510u;
    SET_GPR_U32(ctx, 31, 0x705518u);
    ctx->pc = 0x705514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705510u;
    // 0x705514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x705510u, 0x705518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705518u;
label_705518:
    // 0x705518: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x705518u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x70551c: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x70551Cu;
    SET_GPR_U32(ctx, 31, 0x705524u);
    ctx->pc = 0x705520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70551Cu;
    // 0x705520: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x70551Cu, 0x705524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705524u;
label_705524:
    // 0x705524: 0x5040007d  beql        $v0, $zero, . + 4 + (0x7D << 2)
    ctx->pc = 0x705524u;
    {
        const bool branch_taken_0x705524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x705524) {
            ctx->pc = 0x705528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x705524u;
            // 0x705528: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70571Cu;
            goto label_70571c;
        }
    }
    ctx->pc = 0x70552Cu;
    // 0x70552c: 0xc1c13d8  jal         func_704F60
    ctx->pc = 0x70552Cu;
    SET_GPR_U32(ctx, 31, 0x705534u);
    ctx->pc = 0x705530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70552Cu;
    // 0x705530: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704F60u, 0x70552Cu, 0x705534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705534u;
label_705534:
    // 0x705534: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x705534u;
    {
        const bool branch_taken_0x705534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705534u;
        // 0x705538: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705534) {
            ctx->pc = 0x70571Cu;
            goto label_70571c;
        }
    }
    ctx->pc = 0x70553Cu;
label_70553c:
    // 0x70553c: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x70553cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x705540: 0x8f82c8c0  lw          $v0, -0x3740($gp)
    ctx->pc = 0x705540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953152)));
    // 0x705544: 0x2442ffd3  addiu       $v0, $v0, -0x2D
    ctx->pc = 0x705544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967251));
    // 0x705548: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x705548u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x70554c: 0x54400073  bnel        $v0, $zero, . + 4 + (0x73 << 2)
    ctx->pc = 0x70554Cu;
    {
        const bool branch_taken_0x70554c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70554c) {
            ctx->pc = 0x705550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70554Cu;
            // 0x705550: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70571Cu;
            goto label_70571c;
        }
    }
    ctx->pc = 0x705554u;
    // 0x705554: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x705554u;
    SET_GPR_U32(ctx, 31, 0x70555Cu);
    ctx->pc = 0x705558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705554u;
    // 0x705558: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x705554u, 0x70555Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70555Cu;
label_70555c:
    // 0x70555c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x70555Cu;
    {
        const bool branch_taken_0x70555c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x705560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70555Cu;
        // 0x705560: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70555c) {
            ctx->pc = 0x705578u;
            goto label_705578;
        }
    }
    ctx->pc = 0x705564u;
    // 0x705564: 0xc1c13b6  jal         func_704ED8
    ctx->pc = 0x705564u;
    SET_GPR_U32(ctx, 31, 0x70556Cu);
    ctx->pc = 0x705568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705564u;
    // 0x705568: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704ED8u, 0x705564u, 0x70556Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70556Cu;
label_70556c:
    // 0x70556c: 0xc1f2c2a  jal         func_7CB0A8
    ctx->pc = 0x70556Cu;
    SET_GPR_U32(ctx, 31, 0x705574u);
    ctx->pc = 0x7CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB0A8u, 0x70556Cu, 0x705574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705574u;
label_705574:
    // 0x705574: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x705574u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_705578:
    // 0x705578: 0x50400068  beql        $v0, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x705578u;
    {
        const bool branch_taken_0x705578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x705578) {
            ctx->pc = 0x70557Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x705578u;
            // 0x70557c: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70571Cu;
            goto label_70571c;
        }
    }
    ctx->pc = 0x705580u;
    // 0x705580: 0xc1c13b6  jal         func_704ED8
    ctx->pc = 0x705580u;
    SET_GPR_U32(ctx, 31, 0x705588u);
    ctx->pc = 0x705584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705580u;
    // 0x705584: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704ED8u, 0x705580u, 0x705588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705588u;
label_705588:
    // 0x705588: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x705588u;
    {
        const bool branch_taken_0x705588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705588u;
        // 0x70558c: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705588) {
            ctx->pc = 0x70571Cu;
            goto label_70571c;
        }
    }
    ctx->pc = 0x705590u;
label_705590:
    // 0x705590: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x705590u;
    SET_GPR_U32(ctx, 31, 0x705598u);
    ctx->pc = 0x705594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705590u;
    // 0x705594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x705590u, 0x705598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705598u;
label_705598:
    // 0x705598: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x705598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x70559c: 0x1060006a  beqz        $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x70559Cu;
    {
        const bool branch_taken_0x70559c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7055A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70559Cu;
        // 0x7055a0: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70559c) {
            ctx->pc = 0x705748u;
            goto label_705748;
        }
    }
    ctx->pc = 0x7055A4u;
    // 0x7055a4: 0x8f82c8c0  lw          $v0, -0x3740($gp)
    ctx->pc = 0x7055a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953152)));
    // 0x7055a8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7055A8u;
    {
        const bool branch_taken_0x7055a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7055ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7055A8u;
        // 0x7055ac: 0x9384c8c4  lbu         $a0, -0x373C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7055a8) {
            ctx->pc = 0x7055CCu;
            goto label_7055cc;
        }
    }
    ctx->pc = 0x7055B0u;
    // 0x7055b0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7055B0u;
    {
        const bool branch_taken_0x7055b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7055b0) {
            ctx->pc = 0x7055CCu;
            goto label_7055cc;
        }
    }
    ctx->pc = 0x7055B8u;
    // 0x7055b8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7055b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7055bc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7055BCu;
    {
        const bool branch_taken_0x7055bc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7055C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7055BCu;
        // 0x7055c0: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7055bc) {
            ctx->pc = 0x7055CCu;
            goto label_7055cc;
        }
    }
    ctx->pc = 0x7055C4u;
    // 0x7055c4: 0xaf82c8c0  sw          $v0, -0x3740($gp)
    ctx->pc = 0x7055c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953152), GPR_U32(ctx, 2));
    // 0x7055c8: 0x9384c8c4  lbu         $a0, -0x373C($gp)
    ctx->pc = 0x7055c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953156)));
label_7055cc:
    // 0x7055cc: 0xc070d1a  jal         func_1C3468
    ctx->pc = 0x7055CCu;
    SET_GPR_U32(ctx, 31, 0x7055D4u);
    ctx->pc = 0x7055D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7055CCu;
    // 0x7055d0: 0x8f85c8c0  lw          $a1, -0x3740($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3468u, 0x7055CCu, 0x7055D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7055D4u;
label_7055d4:
    // 0x7055d4: 0xaf82c8c0  sw          $v0, -0x3740($gp)
    ctx->pc = 0x7055d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953152), GPR_U32(ctx, 2));
    // 0x7055d8: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x7055d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7055dc: 0xc1c24a6  jal         func_709298
    ctx->pc = 0x7055DCu;
    SET_GPR_U32(ctx, 31, 0x7055E4u);
    ctx->pc = 0x7055E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7055DCu;
    // 0x7055e0: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709298u, 0x7055DCu, 0x7055E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7055E4u;
label_7055e4:
    // 0x7055e4: 0x8f82c8c0  lw          $v0, -0x3740($gp)
    ctx->pc = 0x7055e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953152)));
    // 0x7055e8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7055E8u;
    {
        const bool branch_taken_0x7055e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7055ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7055E8u;
        // 0x7055ec: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7055e8) {
            ctx->pc = 0x705614u;
            goto label_705614;
        }
    }
    ctx->pc = 0x7055F0u;
    // 0x7055f0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7055f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7055f4: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7055F4u;
    {
        const bool branch_taken_0x7055f4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7055F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7055F4u;
        // 0x7055f8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7055f4) {
            ctx->pc = 0x705614u;
            goto label_705614;
        }
    }
    ctx->pc = 0x7055FCu;
    // 0x7055fc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7055fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x705600: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x705600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x705604: 0xc1c2092  jal         func_708248
    ctx->pc = 0x705604u;
    SET_GPR_U32(ctx, 31, 0x70560Cu);
    ctx->pc = 0x705608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705604u;
    // 0x705608: 0x8c468480  lw          $a2, -0x7B80($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294935680)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708248u, 0x705604u, 0x70560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70560Cu;
label_70560c:
    // 0x70560c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x70560Cu;
    {
        const bool branch_taken_0x70560c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70560Cu;
        // 0x705610: 0xaf80c8c8  sw          $zero, -0x3738($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70560c) {
            ctx->pc = 0x705710u;
            goto label_705710;
        }
    }
    ctx->pc = 0x705614u;
label_705614:
    // 0x705614: 0xc1c21f6  jal         func_7087D8
    ctx->pc = 0x705614u;
    SET_GPR_U32(ctx, 31, 0x70561Cu);
    ctx->pc = 0x705618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705614u;
    // 0x705618: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7087D8u, 0x705614u, 0x70561Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70561Cu;
label_70561c:
    // 0x70561c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x70561Cu;
    {
        const bool branch_taken_0x70561c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70561Cu;
        // 0x705620: 0xaf80c8c8  sw          $zero, -0x3738($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70561c) {
            ctx->pc = 0x705710u;
            goto label_705710;
        }
    }
    ctx->pc = 0x705624u;
label_705624:
    // 0x705624: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x705624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705628: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x705628u;
    SET_GPR_U32(ctx, 31, 0x705630u);
    ctx->pc = 0x70562Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705628u;
    // 0x70562c: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x705628u, 0x705630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705630u;
label_705630:
    // 0x705630: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x705630u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x705634: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x705634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x705638: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x705638u;
    {
        const bool branch_taken_0x705638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705638u;
        // 0x70563c: 0xa382c8c5  sb          $v0, -0x373B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953157), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705638) {
            ctx->pc = 0x705718u;
            goto label_705718;
        }
    }
    ctx->pc = 0x705640u;
label_705640:
    // 0x705640: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x705640u;
    SET_GPR_U32(ctx, 31, 0x705648u);
    ctx->pc = 0x705644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705640u;
    // 0x705644: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x705640u, 0x705648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705648u;
label_705648:
    // 0x705648: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x705648u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x70564c: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x70564Cu;
    SET_GPR_U32(ctx, 31, 0x705654u);
    ctx->pc = 0x705650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70564Cu;
    // 0x705650: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x70564Cu, 0x705654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705654u;
label_705654:
    // 0x705654: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x705654u;
    {
        const bool branch_taken_0x705654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x705654) {
            ctx->pc = 0x705658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x705654u;
            // 0x705658: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70571Cu;
            goto label_70571c;
        }
    }
    ctx->pc = 0x70565Cu;
    // 0x70565c: 0xc1c141a  jal         func_705068
    ctx->pc = 0x70565Cu;
    SET_GPR_U32(ctx, 31, 0x705664u);
    ctx->pc = 0x705660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70565Cu;
    // 0x705660: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705068u, 0x70565Cu, 0x705664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705664u;
label_705664:
    // 0x705664: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x705664u;
    {
        const bool branch_taken_0x705664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705664u;
        // 0x705668: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705664) {
            ctx->pc = 0x70571Cu;
            goto label_70571c;
        }
    }
    ctx->pc = 0x70566Cu;
label_70566c:
    // 0x70566c: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x70566cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x705670: 0x8f82c8c0  lw          $v0, -0x3740($gp)
    ctx->pc = 0x705670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953152)));
    // 0x705674: 0x2442ffd3  addiu       $v0, $v0, -0x2D
    ctx->pc = 0x705674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967251));
    // 0x705678: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x705678u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x70567c: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x70567Cu;
    {
        const bool branch_taken_0x70567c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70567c) {
            ctx->pc = 0x705680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70567Cu;
            // 0x705680: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70571Cu;
            goto label_70571c;
        }
    }
    ctx->pc = 0x705684u;
    // 0x705684: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x705684u;
    SET_GPR_U32(ctx, 31, 0x70568Cu);
    ctx->pc = 0x705688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705684u;
    // 0x705688: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x705684u, 0x70568Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70568Cu;
label_70568c:
    // 0x70568c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x70568Cu;
    {
        const bool branch_taken_0x70568c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x705690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70568Cu;
        // 0x705690: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70568c) {
            ctx->pc = 0x7056D8u;
            goto label_7056d8;
        }
    }
    ctx->pc = 0x705694u;
    // 0x705694: 0xc1c13b6  jal         func_704ED8
    ctx->pc = 0x705694u;
    SET_GPR_U32(ctx, 31, 0x70569Cu);
    ctx->pc = 0x704ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704ED8u, 0x705694u, 0x70569Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70569Cu;
label_70569c:
    // 0x70569c: 0xc1c1474  jal         func_7051D0
    ctx->pc = 0x70569Cu;
    SET_GPR_U32(ctx, 31, 0x7056A4u);
    ctx->pc = 0x7056A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70569Cu;
    // 0x7056a0: 0x8f84c8c0  lw          $a0, -0x3740($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7051D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7051D0u, 0x70569Cu, 0x7056A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7056A4u;
label_7056a4:
    // 0x7056a4: 0x9382c8c6  lbu         $v0, -0x373A($gp)
    ctx->pc = 0x7056a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953158)));
    // 0x7056a8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7056A8u;
    {
        const bool branch_taken_0x7056a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7056ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7056A8u;
        // 0x7056ac: 0x8f8453ac  lw          $a0, 0x53AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21420)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7056a8) {
            ctx->pc = 0x7056CCu;
            goto label_7056cc;
        }
    }
    ctx->pc = 0x7056B0u;
    // 0x7056b0: 0xc06f38e  jal         func_1BCE38
    ctx->pc = 0x7056B0u;
    SET_GPR_U32(ctx, 31, 0x7056B8u);
    ctx->pc = 0x7056B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7056B0u;
    // 0x7056b4: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCE38u, 0x7056B0u, 0x7056B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7056B8u;
label_7056b8:
    // 0x7056b8: 0xc1f2bf2  jal         func_7CAFC8
    ctx->pc = 0x7056B8u;
    SET_GPR_U32(ctx, 31, 0x7056C0u);
    ctx->pc = 0x7CAFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAFC8u, 0x7056B8u, 0x7056C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7056C0u;
label_7056c0:
    // 0x7056c0: 0xa380c8c6  sb          $zero, -0x373A($gp)
    ctx->pc = 0x7056c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953158), (uint8_t)GPR_U32(ctx, 0));
    // 0x7056c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7056C4u;
    {
        const bool branch_taken_0x7056c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7056C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7056C4u;
        // 0x7056c8: 0xa380c8c5  sb          $zero, -0x373B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953157), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7056c4) {
            ctx->pc = 0x7056D4u;
            goto label_7056d4;
        }
    }
    ctx->pc = 0x7056CCu;
label_7056cc:
    // 0x7056cc: 0xc1f2c2a  jal         func_7CB0A8
    ctx->pc = 0x7056CCu;
    SET_GPR_U32(ctx, 31, 0x7056D4u);
    ctx->pc = 0x7056D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7056CCu;
    // 0x7056d0: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB0A8u, 0x7056CCu, 0x7056D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7056D4u;
label_7056d4:
    // 0x7056d4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x7056d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_7056d8:
    // 0x7056d8: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x7056D8u;
    {
        const bool branch_taken_0x7056d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7056d8) {
            ctx->pc = 0x7056DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7056D8u;
            // 0x7056dc: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70571Cu;
            goto label_70571c;
        }
    }
    ctx->pc = 0x7056E0u;
    // 0x7056e0: 0xc1c13b6  jal         func_704ED8
    ctx->pc = 0x7056E0u;
    SET_GPR_U32(ctx, 31, 0x7056E8u);
    ctx->pc = 0x7056E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7056E0u;
    // 0x7056e4: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704ED8u, 0x7056E0u, 0x7056E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7056E8u;
label_7056e8:
    // 0x7056e8: 0xc1c1474  jal         func_7051D0
    ctx->pc = 0x7056E8u;
    SET_GPR_U32(ctx, 31, 0x7056F0u);
    ctx->pc = 0x7056ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7056E8u;
    // 0x7056ec: 0x8f84c8c0  lw          $a0, -0x3740($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7051D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7051D0u, 0x7056E8u, 0x7056F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7056F0u;
label_7056f0:
    // 0x7056f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7056F0u;
    {
        const bool branch_taken_0x7056f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7056F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7056F0u;
        // 0x7056f4: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7056f0) {
            ctx->pc = 0x70571Cu;
            goto label_70571c;
        }
    }
    ctx->pc = 0x7056F8u;
label_7056f8:
    // 0x7056f8: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x7056F8u;
    SET_GPR_U32(ctx, 31, 0x705700u);
    ctx->pc = 0x7056FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7056F8u;
    // 0x7056fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x7056F8u, 0x705700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705700u;
label_705700:
    // 0x705700: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x705700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x705704: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x705704u;
    {
        const bool branch_taken_0x705704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x705708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705704u;
        // 0x705708: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705704) {
            ctx->pc = 0x705748u;
            goto label_705748;
        }
    }
    ctx->pc = 0x70570Cu;
    // 0x70570c: 0xaf80c8c8  sw          $zero, -0x3738($gp)
    ctx->pc = 0x70570cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953160), GPR_U32(ctx, 0));
label_705710:
    // 0x705710: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x705710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705714: 0xaf80c8d0  sw          $zero, -0x3730($gp)
    ctx->pc = 0x705714u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953168), GPR_U32(ctx, 0));
label_705718:
    // 0x705718: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x705718u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_70571c:
    // 0x70571c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x70571Cu;
    {
        const bool branch_taken_0x70571c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x705720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70571Cu;
        // 0x705720: 0x9382c8d4  lbu         $v0, -0x372C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70571c) {
            ctx->pc = 0x705748u;
            goto label_705748;
        }
    }
    ctx->pc = 0x705724u;
    // 0x705724: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x705724u;
    {
        const bool branch_taken_0x705724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x705728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705724u;
        // 0x705728: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705724) {
            ctx->pc = 0x70574Cu;
            goto label_70574c;
        }
    }
    ctx->pc = 0x70572Cu;
    // 0x70572c: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x70572Cu;
    SET_GPR_U32(ctx, 31, 0x705734u);
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x70572Cu, 0x705734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705734u;
label_705734:
    // 0x705734: 0x3c050071  lui         $a1, 0x71
    ctx->pc = 0x705734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)113 << 16));
    // 0x705738: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x705738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70573c: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x70573Cu;
    SET_GPR_U32(ctx, 31, 0x705744u);
    ctx->pc = 0x705740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70573Cu;
    // 0x705740: 0x24a597c8  addiu       $a1, $a1, -0x6838 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x70573Cu, 0x705744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705744u;
label_705744:
    // 0x705744: 0xa380c8d4  sb          $zero, -0x372C($gp)
    ctx->pc = 0x705744u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953172), (uint8_t)GPR_U32(ctx, 0));
label_705748:
    // 0x705748: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x705748u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_70574c:
    // 0x70574c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70574cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x705750: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x705750u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x705754: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x705754u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x705758: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x705758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70575c: 0x3e00008  jr          $ra
    ctx->pc = 0x70575Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x705760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70575Cu;
        // 0x705760: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70575Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x705764u;
    // 0x705764: 0x0  nop
    ctx->pc = 0x705764u;
    // NOP
}
