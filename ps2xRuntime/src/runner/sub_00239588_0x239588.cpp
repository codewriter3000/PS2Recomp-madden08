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

// Function: sub_00239588
// Address: 0x239588 - 0x2396e8
void sub_00239588_0x239588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239588_0x239588");
#endif

    switch (ctx->pc) {
        case 0x2395ccu: goto label_2395cc;
        case 0x2395f8u: goto label_2395f8;
        case 0x239600u: goto label_239600;
        case 0x239610u: goto label_239610;
        case 0x23962cu: goto label_23962c;
        case 0x239658u: goto label_239658;
        case 0x239670u: goto label_239670;
        case 0x239688u: goto label_239688;
        case 0x2396a8u: goto label_2396a8;
        case 0x2396b8u: goto label_2396b8;
        case 0x2396ccu: goto label_2396cc;
        default: break;
    }

    ctx->pc = 0x239588u;

    // 0x239588: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x239588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23958c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x23958cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x239590: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x239590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x239594: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x239594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x239598: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x239598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23959c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23959cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2395a0: 0x9383de12  lbu         $v1, -0x21EE($gp)
    ctx->pc = 0x2395a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958610)));
    // 0x2395a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2395a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2395a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2395a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2395ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2395acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2395b0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2395b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2395b4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2395B4u;
    {
        const bool branch_taken_0x2395b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2395B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2395B4u;
        // 0x2395b8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2395b4) {
            ctx->pc = 0x2395D4u;
            goto label_2395d4;
        }
    }
    ctx->pc = 0x2395BCu;
    // 0x2395bc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2395bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2395c0: 0xac202e90  sw          $zero, 0x2E90($at)
    ctx->pc = 0x2395c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E90u, _value); } while (0);
    // 0x2395c4: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x2395C4u;
    SET_GPR_U32(ctx, 31, 0x2395CCu);
    ctx->pc = 0x2395C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2395C4u;
    // 0x2395c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x2395C4u, 0x2395CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2395CCu;
label_2395cc:
    // 0x2395cc: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2395CCu;
    {
        const bool branch_taken_0x2395cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2395D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2395CCu;
        // 0x2395d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2395cc) {
            ctx->pc = 0x2396D0u;
            goto label_2396d0;
        }
    }
    ctx->pc = 0x2395D4u;
label_2395d4:
    // 0x2395d4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2395d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2395d8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2395d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2395dc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2395dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2395e0: 0xac222e90  sw          $v0, 0x2E90($at)
    ctx->pc = 0x2395e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912E90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E90u, _value); } while (0);
    // 0x2395e4: 0x24a59fa0  addiu       $a1, $a1, -0x6060
    ctx->pc = 0x2395e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942624));
    // 0x2395e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2395e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2395ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2395ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2395f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2395F0u;
    SET_GPR_U32(ctx, 31, 0x2395F8u);
    ctx->pc = 0x2395F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2395F0u;
    // 0x2395f4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2395F0u, 0x2395F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2395F8u;
label_2395f8:
    // 0x2395f8: 0xc19b800  jal         func_66E000
    ctx->pc = 0x2395F8u;
    SET_GPR_U32(ctx, 31, 0x239600u);
    ctx->pc = 0x2395FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2395F8u;
    // 0x2395fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E000u, 0x2395F8u, 0x239600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239600u;
label_239600:
    // 0x239600: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x239600u;
    {
        const bool branch_taken_0x239600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x239600) {
            ctx->pc = 0x239618u;
            goto label_239618;
        }
    }
    ctx->pc = 0x239608u;
    // 0x239608: 0xc19b7e2  jal         func_66DF88
    ctx->pc = 0x239608u;
    SET_GPR_U32(ctx, 31, 0x239610u);
    ctx->pc = 0x66DF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DF88u, 0x239608u, 0x239610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239610u;
label_239610:
    // 0x239610: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x239610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239614: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x239614u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_239618:
    // 0x239618: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x239618u;
    {
        const bool branch_taken_0x239618 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x23961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239618u;
        // 0x23961c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239618) {
            ctx->pc = 0x239690u;
            goto label_239690;
        }
    }
    ctx->pc = 0x239620u;
    // 0x239620: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x239620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239624: 0xc19b820  jal         func_66E080
    ctx->pc = 0x239624u;
    SET_GPR_U32(ctx, 31, 0x23962Cu);
    ctx->pc = 0x239628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239624u;
    // 0x239628: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E080u, 0x239624u, 0x23962Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23962Cu;
label_23962c:
    // 0x23962c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23962cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239630: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x239630u;
    {
        const bool branch_taken_0x239630 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x239634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239630u;
        // 0x239634: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239630) {
            ctx->pc = 0x239690u;
            goto label_239690;
        }
    }
    ctx->pc = 0x239638u;
    // 0x239638: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x239638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23963c: 0x3c080300  lui         $t0, 0x300
    ctx->pc = 0x23963cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)768 << 16));
    // 0x239640: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x239640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239644: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x239644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239648: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x239648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23964c: 0x35080030  ori         $t0, $t0, 0x30
    ctx->pc = 0x23964cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)48);
    // 0x239650: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x239650u;
    SET_GPR_U32(ctx, 31, 0x239658u);
    ctx->pc = 0x239654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239650u;
    // 0x239654: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x239650u, 0x239658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239658u;
label_239658:
    // 0x239658: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x239658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23965c: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x23965Cu;
    {
        const bool branch_taken_0x23965c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x239660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23965Cu;
        // 0x239660: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23965c) {
            ctx->pc = 0x239690u;
            goto label_239690;
        }
    }
    ctx->pc = 0x239664u;
    // 0x239664: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x239664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239668: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x239668u;
    SET_GPR_U32(ctx, 31, 0x239670u);
    ctx->pc = 0x23966Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239668u;
    // 0x23966c: 0xaf915720  sw          $s1, 0x5720($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22304), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x239668u, 0x239670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239670u;
label_239670:
    // 0x239670: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x239670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x239674: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x239674u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x239678: 0x8cc62e90  lw          $a2, 0x2E90($a2)
    ctx->pc = 0x239678u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912E90u));
    // 0x23967c: 0x24a5a110  addiu       $a1, $a1, -0x5EF0
    ctx->pc = 0x23967cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942992));
    // 0x239680: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x239680u;
    SET_GPR_U32(ctx, 31, 0x239688u);
    ctx->pc = 0x239684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239680u;
    // 0x239684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x239680u, 0x239688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239688u;
label_239688:
    // 0x239688: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x239688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23968c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23968cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_239690:
    // 0x239690: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x239690u;
    {
        const bool branch_taken_0x239690 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x239690) {
            ctx->pc = 0x2396B8u;
            goto label_2396b8;
        }
    }
    ctx->pc = 0x239698u;
    // 0x239698: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x239698u;
    {
        const bool branch_taken_0x239698 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x239698) {
            ctx->pc = 0x2396B0u;
            goto label_2396b0;
        }
    }
    ctx->pc = 0x2396A0u;
    // 0x2396a0: 0xc19b804  jal         func_66E010
    ctx->pc = 0x2396A0u;
    SET_GPR_U32(ctx, 31, 0x2396A8u);
    ctx->pc = 0x66E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E010u, 0x2396A0u, 0x2396A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2396A8u;
label_2396a8:
    // 0x2396a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2396A8u;
    {
        const bool branch_taken_0x2396a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2396ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2396A8u;
        // 0x2396ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2396a8) {
            ctx->pc = 0x2396B8u;
            goto label_2396b8;
        }
    }
    ctx->pc = 0x2396B0u;
label_2396b0:
    // 0x2396b0: 0xc19b804  jal         func_66E010
    ctx->pc = 0x2396B0u;
    SET_GPR_U32(ctx, 31, 0x2396B8u);
    ctx->pc = 0x66E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E010u, 0x2396B0u, 0x2396B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2396B8u;
label_2396b8:
    // 0x2396b8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2396B8u;
    {
        const bool branch_taken_0x2396b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2396BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2396B8u;
        // 0x2396bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2396b8) {
            ctx->pc = 0x2396D0u;
            goto label_2396d0;
        }
    }
    ctx->pc = 0x2396C0u;
    // 0x2396c0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2396c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2396c4: 0xc1c21d2  jal         func_708748
    ctx->pc = 0x2396C4u;
    SET_GPR_U32(ctx, 31, 0x2396CCu);
    ctx->pc = 0x2396C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2396C4u;
    // 0x2396c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708748u, 0x2396C4u, 0x2396CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2396CCu;
label_2396cc:
    // 0x2396cc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2396ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2396d0:
    // 0x2396d0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2396d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2396d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2396d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2396d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2396d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2396dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2396DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2396E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2396DCu;
        // 0x2396e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2396DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2396E4u;
    // 0x2396e4: 0x0  nop
    ctx->pc = 0x2396e4u;
    // NOP
}
