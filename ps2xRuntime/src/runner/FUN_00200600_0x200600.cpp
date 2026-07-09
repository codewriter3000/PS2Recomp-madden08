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

// Function: FUN_00200600
// Address: 0x200600 - 0x200730
void FUN_00200600_0x200600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00200600_0x200600");
#endif

    switch (ctx->pc) {
        case 0x200630u: goto label_200630;
        case 0x200640u: goto label_200640;
        case 0x200658u: goto label_200658;
        case 0x200670u: goto label_200670;
        case 0x200688u: goto label_200688;
        case 0x2006a0u: goto label_2006a0;
        case 0x2006b8u: goto label_2006b8;
        case 0x2006d0u: goto label_2006d0;
        case 0x2006e8u: goto label_2006e8;
        case 0x200700u: goto label_200700;
        case 0x200718u: goto label_200718;
        default: break;
    }

    ctx->pc = 0x200600u;

    // 0x200600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x200600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x200604: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x200604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x200608: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x200608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x20060c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x20060cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200610: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x200610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x200614: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x200614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200618: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x200618u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20061c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20061cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200620: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x200620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x200624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x200628: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x200628u;
    SET_GPR_U32(ctx, 31, 0x200630u);
    ctx->pc = 0x20062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200628u;
    // 0x20062c: 0x24060070  addiu       $a2, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x200628u, 0x200630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200630u;
label_200630:
    // 0x200630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x200630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200634: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x200634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200638: 0xc07fd1c  jal         func_1FF470
    ctx->pc = 0x200638u;
    SET_GPR_U32(ctx, 31, 0x200640u);
    ctx->pc = 0x20063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200638u;
    // 0x20063c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF470u, 0x200638u, 0x200640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200640u;
label_200640:
    // 0x200640: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x200640u;
    {
        const bool branch_taken_0x200640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x200640) {
            ctx->pc = 0x200644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200640u;
            // 0x200644: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20071Cu;
            goto label_20071c;
        }
    }
    ctx->pc = 0x200648u;
    // 0x200648: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x200648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20064c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20064cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200650: 0xc07fd52  jal         func_1FF548
    ctx->pc = 0x200650u;
    SET_GPR_U32(ctx, 31, 0x200658u);
    ctx->pc = 0x200654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200650u;
    // 0x200654: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF548u, 0x200650u, 0x200658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200658u;
label_200658:
    // 0x200658: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x200658u;
    {
        const bool branch_taken_0x200658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x200658) {
            ctx->pc = 0x20065Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200658u;
            // 0x20065c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20071Cu;
            goto label_20071c;
        }
    }
    ctx->pc = 0x200660u;
    // 0x200660: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x200660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200664: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x200664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200668: 0xc07fe76  jal         func_1FF9D8
    ctx->pc = 0x200668u;
    SET_GPR_U32(ctx, 31, 0x200670u);
    ctx->pc = 0x20066Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200668u;
    // 0x20066c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF9D8u, 0x200668u, 0x200670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200670u;
label_200670:
    // 0x200670: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x200670u;
    {
        const bool branch_taken_0x200670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x200670) {
            ctx->pc = 0x200674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200670u;
            // 0x200674: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20071Cu;
            goto label_20071c;
        }
    }
    ctx->pc = 0x200678u;
    // 0x200678: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x200678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20067c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20067cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200680: 0xc07fed4  jal         func_1FFB50
    ctx->pc = 0x200680u;
    SET_GPR_U32(ctx, 31, 0x200688u);
    ctx->pc = 0x200684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200680u;
    // 0x200684: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFB50u, 0x200680u, 0x200688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200688u;
label_200688:
    // 0x200688: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x200688u;
    {
        const bool branch_taken_0x200688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x200688) {
            ctx->pc = 0x20068Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200688u;
            // 0x20068c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20071Cu;
            goto label_20071c;
        }
    }
    ctx->pc = 0x200690u;
    // 0x200690: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x200690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200694: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x200694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200698: 0xc07fefa  jal         func_1FFBE8
    ctx->pc = 0x200698u;
    SET_GPR_U32(ctx, 31, 0x2006A0u);
    ctx->pc = 0x20069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200698u;
    // 0x20069c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFBE8u, 0x200698u, 0x2006A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2006A0u;
label_2006a0:
    // 0x2006a0: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x2006A0u;
    {
        const bool branch_taken_0x2006a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2006a0) {
            ctx->pc = 0x2006A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2006A0u;
            // 0x2006a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20071Cu;
            goto label_20071c;
        }
    }
    ctx->pc = 0x2006A8u;
    // 0x2006a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2006a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2006ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2006acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2006b0: 0xc07ff36  jal         func_1FFCD8
    ctx->pc = 0x2006B0u;
    SET_GPR_U32(ctx, 31, 0x2006B8u);
    ctx->pc = 0x2006B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2006B0u;
    // 0x2006b4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFCD8u, 0x2006B0u, 0x2006B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2006B8u;
label_2006b8:
    // 0x2006b8: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x2006B8u;
    {
        const bool branch_taken_0x2006b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2006b8) {
            ctx->pc = 0x2006BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2006B8u;
            // 0x2006bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20071Cu;
            goto label_20071c;
        }
    }
    ctx->pc = 0x2006C0u;
    // 0x2006c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2006c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2006c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2006c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2006c8: 0xc07ff98  jal         func_1FFE60
    ctx->pc = 0x2006C8u;
    SET_GPR_U32(ctx, 31, 0x2006D0u);
    ctx->pc = 0x2006CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2006C8u;
    // 0x2006cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFE60u, 0x2006C8u, 0x2006D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2006D0u;
label_2006d0:
    // 0x2006d0: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x2006D0u;
    {
        const bool branch_taken_0x2006d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2006d0) {
            ctx->pc = 0x2006D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2006D0u;
            // 0x2006d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20071Cu;
            goto label_20071c;
        }
    }
    ctx->pc = 0x2006D8u;
    // 0x2006d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2006d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2006dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2006dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2006e0: 0xc0800dc  jal         func_200370
    ctx->pc = 0x2006E0u;
    SET_GPR_U32(ctx, 31, 0x2006E8u);
    ctx->pc = 0x2006E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2006E0u;
    // 0x2006e4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200370u, 0x2006E0u, 0x2006E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2006E8u;
label_2006e8:
    // 0x2006e8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2006E8u;
    {
        const bool branch_taken_0x2006e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2006e8) {
            ctx->pc = 0x2006ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2006E8u;
            // 0x2006ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20071Cu;
            goto label_20071c;
        }
    }
    ctx->pc = 0x2006F0u;
    // 0x2006f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2006f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2006f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2006f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2006f8: 0xc08010a  jal         func_200428
    ctx->pc = 0x2006F8u;
    SET_GPR_U32(ctx, 31, 0x200700u);
    ctx->pc = 0x2006FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2006F8u;
    // 0x2006fc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200428u, 0x2006F8u, 0x200700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200700u;
label_200700:
    // 0x200700: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x200700u;
    {
        const bool branch_taken_0x200700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x200700) {
            ctx->pc = 0x200704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200700u;
            // 0x200704: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20071Cu;
            goto label_20071c;
        }
    }
    ctx->pc = 0x200708u;
    // 0x200708: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x200708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20070c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20070cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200710: 0xc080158  jal         func_200560
    ctx->pc = 0x200710u;
    SET_GPR_U32(ctx, 31, 0x200718u);
    ctx->pc = 0x200714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200710u;
    // 0x200714: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200560u, 0x200710u, 0x200718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200718u;
label_200718:
    // 0x200718: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x200718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_20071c:
    // 0x20071c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x20071cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x200720: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x200720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x200724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x200724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x200728: 0x3e00008  jr          $ra
    ctx->pc = 0x200728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200728u;
        // 0x20072c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200730u;
}
