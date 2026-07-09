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

// Function: sub_00772600
// Address: 0x772600 - 0x772830
void sub_00772600_0x772600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00772600_0x772600");
#endif

    switch (ctx->pc) {
        case 0x772688u: goto label_772688;
        case 0x77269cu: goto label_77269c;
        case 0x7726b4u: goto label_7726b4;
        case 0x7726c4u: goto label_7726c4;
        case 0x7726dcu: goto label_7726dc;
        case 0x7726ecu: goto label_7726ec;
        case 0x772704u: goto label_772704;
        case 0x772714u: goto label_772714;
        case 0x772724u: goto label_772724;
        case 0x772730u: goto label_772730;
        case 0x772744u: goto label_772744;
        case 0x772760u: goto label_772760;
        case 0x77276cu: goto label_77276c;
        case 0x77277cu: goto label_77277c;
        case 0x772798u: goto label_772798;
        case 0x7727b4u: goto label_7727b4;
        case 0x7727bcu: goto label_7727bc;
        case 0x7727d0u: goto label_7727d0;
        case 0x7727e0u: goto label_7727e0;
        case 0x7727f0u: goto label_7727f0;
        case 0x7727f8u: goto label_7727f8;
        case 0x77280cu: goto label_77280c;
        default: break;
    }

    ctx->pc = 0x772600u;

    // 0x772600: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x772600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x772604: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x772604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x772608: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x772608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x77260c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x77260cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772610: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x772610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x772614: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x772614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x772618: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x772618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x77261c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77261cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x772620: 0x92420f81  lbu         $v0, 0xF81($s2)
    ctx->pc = 0x772620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3969)));
    // 0x772624: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x772624u;
    {
        const bool branch_taken_0x772624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x772628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772624u;
        // 0x772628: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772624) {
            ctx->pc = 0x772644u;
            goto label_772644;
        }
    }
    ctx->pc = 0x77262Cu;
    // 0x77262c: 0x4400077  bltz        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x77262Cu;
    {
        const bool branch_taken_0x77262c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x772630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77262Cu;
        // 0x772630: 0x28420003  slti        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77262c) {
            ctx->pc = 0x77280Cu;
            goto label_77280c;
        }
    }
    ctx->pc = 0x772634u;
    // 0x772634: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x772634u;
    {
        const bool branch_taken_0x772634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x772638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772634u;
        // 0x772638: 0x2650054c  addiu       $s0, $s2, 0x54C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1356));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772634) {
            ctx->pc = 0x77280Cu;
            goto label_77280c;
        }
    }
    ctx->pc = 0x77263Cu;
    // 0x77263c: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x77263Cu;
    {
        const bool branch_taken_0x77263c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77263Cu;
        // 0x772640: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77263c) {
            ctx->pc = 0x7727C4u;
            goto label_7727c4;
        }
    }
    ctx->pc = 0x772644u;
label_772644:
    // 0x772644: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x772644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x772648: 0x10a20020  beq         $a1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x772648u;
    {
        const bool branch_taken_0x772648 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x77264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772648u;
        // 0x77264c: 0x24130200  addiu       $s3, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772648) {
            ctx->pc = 0x7726CCu;
            goto label_7726cc;
        }
    }
    ctx->pc = 0x772650u;
    // 0x772650: 0x2ca20009  sltiu       $v0, $a1, 0x9
    ctx->pc = 0x772650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x772654: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x772654u;
    {
        const bool branch_taken_0x772654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x772658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772654u;
        // 0x772658: 0x2650054c  addiu       $s0, $s2, 0x54C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1356));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772654) {
            ctx->pc = 0x7726F4u;
            goto label_7726f4;
        }
    }
    ctx->pc = 0x77265Cu;
    // 0x77265c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77265cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x772660: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x772660u;
    {
        const bool branch_taken_0x772660 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x772664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772660u;
        // 0x772664: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772660) {
            ctx->pc = 0x772678u;
            goto label_772678;
        }
    }
    ctx->pc = 0x772668u;
    // 0x772668: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x772668u;
    {
        const bool branch_taken_0x772668 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x77266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772668u;
        // 0x77266c: 0x2644054c  addiu       $a0, $s2, 0x54C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1356));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772668) {
            ctx->pc = 0x7726A4u;
            goto label_7726a4;
        }
    }
    ctx->pc = 0x772670u;
    // 0x772670: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x772670u;
    {
        const bool branch_taken_0x772670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772670u;
        // 0x772674: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772670) {
            ctx->pc = 0x7726F8u;
            goto label_7726f8;
        }
    }
    ctx->pc = 0x772678u;
label_772678:
    // 0x772678: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x772678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x77267c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77267cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772680: 0xc204702  jal         func_811C08
    ctx->pc = 0x772680u;
    SET_GPR_U32(ctx, 31, 0x772688u);
    ctx->pc = 0x772684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772680u;
    // 0x772684: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772680u, 0x772688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772688u;
label_772688:
    // 0x772688: 0x24130201  addiu       $s3, $zero, 0x201
    ctx->pc = 0x772688u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 513));
    // 0x77268c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77268cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772690: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x772690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x772694: 0xc204702  jal         func_811C08
    ctx->pc = 0x772694u;
    SET_GPR_U32(ctx, 31, 0x77269Cu);
    ctx->pc = 0x772698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772694u;
    // 0x772698: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772694u, 0x77269Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77269Cu;
label_77269c:
    // 0x77269c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x77269Cu;
    {
        const bool branch_taken_0x77269c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7726A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77269Cu;
        // 0x7726a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77269c) {
            ctx->pc = 0x772728u;
            goto label_772728;
        }
    }
    ctx->pc = 0x7726A4u;
label_7726a4:
    // 0x7726a4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7726a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7726a8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7726a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7726ac: 0xc204702  jal         func_811C08
    ctx->pc = 0x7726ACu;
    SET_GPR_U32(ctx, 31, 0x7726B4u);
    ctx->pc = 0x7726B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7726ACu;
    // 0x7726b0: 0x24130202  addiu       $s3, $zero, 0x202 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 514));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7726ACu, 0x7726B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7726B4u;
label_7726b4:
    // 0x7726b4: 0x26440478  addiu       $a0, $s2, 0x478
    ctx->pc = 0x7726b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1144));
    // 0x7726b8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7726b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7726bc: 0xc204702  jal         func_811C08
    ctx->pc = 0x7726BCu;
    SET_GPR_U32(ctx, 31, 0x7726C4u);
    ctx->pc = 0x7726C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7726BCu;
    // 0x7726c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7726BCu, 0x7726C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7726C4u;
label_7726c4:
    // 0x7726c4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7726C4u;
    {
        const bool branch_taken_0x7726c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7726C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7726C4u;
        // 0x7726c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7726c4) {
            ctx->pc = 0x772728u;
            goto label_772728;
        }
    }
    ctx->pc = 0x7726CCu;
label_7726cc:
    // 0x7726cc: 0x2644054c  addiu       $a0, $s2, 0x54C
    ctx->pc = 0x7726ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1356));
    // 0x7726d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7726d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7726d4: 0xc204702  jal         func_811C08
    ctx->pc = 0x7726D4u;
    SET_GPR_U32(ctx, 31, 0x7726DCu);
    ctx->pc = 0x7726D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7726D4u;
    // 0x7726d8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7726D4u, 0x7726DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7726DCu;
label_7726dc:
    // 0x7726dc: 0x26440478  addiu       $a0, $s2, 0x478
    ctx->pc = 0x7726dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1144));
    // 0x7726e0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7726e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7726e4: 0xc204702  jal         func_811C08
    ctx->pc = 0x7726E4u;
    SET_GPR_U32(ctx, 31, 0x7726ECu);
    ctx->pc = 0x7726E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7726E4u;
    // 0x7726e8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7726E4u, 0x7726ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7726ECu;
label_7726ec:
    // 0x7726ec: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7726ECu;
    {
        const bool branch_taken_0x7726ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7726F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7726ECu;
        // 0x7726f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7726ec) {
            ctx->pc = 0x772728u;
            goto label_772728;
        }
    }
    ctx->pc = 0x7726F4u;
label_7726f4:
    // 0x7726f4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7726f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7726f8:
    // 0x7726f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7726f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7726fc: 0xc204702  jal         func_811C08
    ctx->pc = 0x7726FCu;
    SET_GPR_U32(ctx, 31, 0x772704u);
    ctx->pc = 0x772700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7726FCu;
    // 0x772700: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7726FCu, 0x772704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772704u;
label_772704:
    // 0x772704: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772708: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x772708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x77270c: 0xc204702  jal         func_811C08
    ctx->pc = 0x77270Cu;
    SET_GPR_U32(ctx, 31, 0x772714u);
    ctx->pc = 0x772710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77270Cu;
    // 0x772710: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x77270Cu, 0x772714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772714u;
label_772714:
    // 0x772714: 0x26440478  addiu       $a0, $s2, 0x478
    ctx->pc = 0x772714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1144));
    // 0x772718: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x772718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x77271c: 0xc204702  jal         func_811C08
    ctx->pc = 0x77271Cu;
    SET_GPR_U32(ctx, 31, 0x772724u);
    ctx->pc = 0x772720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77271Cu;
    // 0x772720: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x77271Cu, 0x772724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772724u;
label_772724:
    // 0x772724: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_772728:
    // 0x772728: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772728u;
    SET_GPR_U32(ctx, 31, 0x772730u);
    ctx->pc = 0x77272Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772728u;
    // 0x77272c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772728u, 0x772730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772730u;
label_772730:
    // 0x772730: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x772730u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x772734: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x772734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772738: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77273c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x77273Cu;
    SET_GPR_U32(ctx, 31, 0x772744u);
    ctx->pc = 0x772740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77273Cu;
    // 0x772740: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x77273Cu, 0x772744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772744u;
label_772744:
    // 0x772744: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x772744u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772748: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x772748u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77274c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77274cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772750: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x772750u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772758: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x772758u;
    SET_GPR_U32(ctx, 31, 0x772760u);
    ctx->pc = 0x77275Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772758u;
    // 0x77275c: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x772758u, 0x772760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772760u;
label_772760:
    // 0x772760: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x772760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772764: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772764u;
    SET_GPR_U32(ctx, 31, 0x77276Cu);
    ctx->pc = 0x772768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772764u;
    // 0x772768: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772764u, 0x77276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77276Cu;
label_77276c:
    // 0x77276c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x77276cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772770: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772774: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772774u;
    SET_GPR_U32(ctx, 31, 0x77277Cu);
    ctx->pc = 0x772778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772774u;
    // 0x772778: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772774u, 0x77277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77277Cu;
label_77277c:
    // 0x77277c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x77277cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772780: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x772780u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772784: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x772784u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77278c: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x77278cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x772790: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x772790u;
    SET_GPR_U32(ctx, 31, 0x772798u);
    ctx->pc = 0x772794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772790u;
    // 0x772794: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x772790u, 0x772798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772798u;
label_772798:
    // 0x772798: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77279c: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x77279cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7727a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7727a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7727a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7727a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7727a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7727a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7727ac: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7727ACu;
    SET_GPR_U32(ctx, 31, 0x7727B4u);
    ctx->pc = 0x7727B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7727ACu;
    // 0x7727b0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7727ACu, 0x7727B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7727B4u;
label_7727b4:
    // 0x7727b4: 0xc16004a  jal         func_580128
    ctx->pc = 0x7727B4u;
    SET_GPR_U32(ctx, 31, 0x7727BCu);
    ctx->pc = 0x7727B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7727B4u;
    // 0x7727b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580128u, 0x7727B4u, 0x7727BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7727BCu;
label_7727bc:
    // 0x7727bc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7727BCu;
    {
        const bool branch_taken_0x7727bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7727C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7727BCu;
        // 0x7727c0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7727bc) {
            ctx->pc = 0x772810u;
            goto label_772810;
        }
    }
    ctx->pc = 0x7727C4u;
label_7727c4:
    // 0x7727c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7727c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7727c8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7727C8u;
    SET_GPR_U32(ctx, 31, 0x7727D0u);
    ctx->pc = 0x7727CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7727C8u;
    // 0x7727cc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7727C8u, 0x7727D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7727D0u;
label_7727d0:
    // 0x7727d0: 0x26440478  addiu       $a0, $s2, 0x478
    ctx->pc = 0x7727d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1144));
    // 0x7727d4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7727d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7727d8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7727D8u;
    SET_GPR_U32(ctx, 31, 0x7727E0u);
    ctx->pc = 0x7727DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7727D8u;
    // 0x7727dc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7727D8u, 0x7727E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7727E0u;
label_7727e0:
    // 0x7727e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7727e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7727e4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7727e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7727e8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7727E8u;
    SET_GPR_U32(ctx, 31, 0x7727F0u);
    ctx->pc = 0x7727ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7727E8u;
    // 0x7727ec: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7727E8u, 0x7727F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7727F0u;
label_7727f0:
    // 0x7727f0: 0xc160010  jal         func_580040
    ctx->pc = 0x7727F0u;
    SET_GPR_U32(ctx, 31, 0x7727F8u);
    ctx->pc = 0x7727F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7727F0u;
    // 0x7727f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580040u, 0x7727F0u, 0x7727F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7727F8u;
label_7727f8:
    // 0x7727f8: 0x8e440da0  lw          $a0, 0xDA0($s2)
    ctx->pc = 0x7727f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3488)));
    // 0x7727fc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7727FCu;
    {
        const bool branch_taken_0x7727fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x772800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7727FCu;
        // 0x772800: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7727fc) {
            ctx->pc = 0x772810u;
            goto label_772810;
        }
    }
    ctx->pc = 0x772804u;
    // 0x772804: 0xc1602b4  jal         func_580AD0
    ctx->pc = 0x772804u;
    SET_GPR_U32(ctx, 31, 0x77280Cu);
    ctx->pc = 0x772808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772804u;
    // 0x772808: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580AD0u, 0x772804u, 0x77280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77280Cu;
label_77280c:
    // 0x77280c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x77280cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_772810:
    // 0x772810: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x772810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x772814: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x772814u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x772818: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x772818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77281c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x77281cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x772820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x772820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x772824: 0x3e00008  jr          $ra
    ctx->pc = 0x772824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x772828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772824u;
        // 0x772828: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x772824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77282Cu;
    // 0x77282c: 0x0  nop
    ctx->pc = 0x77282cu;
    // NOP
}
