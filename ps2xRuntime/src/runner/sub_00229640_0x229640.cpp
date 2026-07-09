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

// Function: sub_00229640
// Address: 0x229640 - 0x2297b8
void sub_00229640_0x229640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229640_0x229640");
#endif

    switch (ctx->pc) {
        case 0x229694u: goto label_229694;
        case 0x2296a4u: goto label_2296a4;
        case 0x2296b8u: goto label_2296b8;
        case 0x2296c4u: goto label_2296c4;
        case 0x2296e0u: goto label_2296e0;
        case 0x2296f0u: goto label_2296f0;
        case 0x229700u: goto label_229700;
        case 0x229774u: goto label_229774;
        default: break;
    }

    ctx->pc = 0x229640u;

    // 0x229640: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x229640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x229644: 0x2c82001d  sltiu       $v0, $a0, 0x1D
    ctx->pc = 0x229644u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x229648: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x229648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x22964c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x22964cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x229650: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x229650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229654: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x229654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x229658: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x229658u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22965c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22965cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x229660: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x229660u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229664: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x229664u;
    {
        const bool branch_taken_0x229664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229664u;
        // 0x229668: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229664) {
            ctx->pc = 0x229794u;
            goto label_229794;
        }
    }
    ctx->pc = 0x22966Cu;
    // 0x22966c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22966cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x229670: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x229670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x229674: 0x24426130  addiu       $v0, $v0, 0x6130
    ctx->pc = 0x229674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24880));
    // 0x229678: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x229678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22967c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22967cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x229680: 0x800008  jr          $a0
    ctx->pc = 0x229680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x229688u: goto label_229688;
            case 0x2296ACu: goto label_2296ac;
            case 0x2296D0u: goto label_2296d0;
            case 0x229718u: goto label_229718;
            case 0x229738u: goto label_229738;
            case 0x229754u: goto label_229754;
            case 0x22975Cu: goto label_22975c;
            case 0x229788u: goto label_229788;
            case 0x229794u: goto label_229794;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229680u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x229688u;
label_229688:
    // 0x229688: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x229688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22968c: 0xc08a4d6  jal         func_229358
    ctx->pc = 0x22968Cu;
    SET_GPR_U32(ctx, 31, 0x229694u);
    ctx->pc = 0x229690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22968Cu;
    // 0x229690: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229358u, 0x22968Cu, 0x229694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229694u;
label_229694:
    // 0x229694: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x229694u;
    {
        const bool branch_taken_0x229694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229694u;
        // 0x229698: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229694) {
            ctx->pc = 0x229798u;
            goto label_229798;
        }
    }
    ctx->pc = 0x22969Cu;
    // 0x22969c: 0xc08a4fc  jal         func_2293F0
    ctx->pc = 0x22969Cu;
    SET_GPR_U32(ctx, 31, 0x2296A4u);
    ctx->pc = 0x2296A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22969Cu;
    // 0x2296a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2293F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2293F0u, 0x22969Cu, 0x2296A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2296A4u;
label_2296a4:
    // 0x2296a4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2296A4u;
    {
        const bool branch_taken_0x2296a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2296A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2296A4u;
        // 0x2296a8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2296a4) {
            ctx->pc = 0x229798u;
            goto label_229798;
        }
    }
    ctx->pc = 0x2296ACu;
label_2296ac:
    // 0x2296ac: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2296acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2296b0: 0xc08a4d6  jal         func_229358
    ctx->pc = 0x2296B0u;
    SET_GPR_U32(ctx, 31, 0x2296B8u);
    ctx->pc = 0x2296B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2296B0u;
    // 0x2296b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229358u, 0x2296B0u, 0x2296B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2296B8u;
label_2296b8:
    // 0x2296b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2296b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2296bc: 0xc08a53a  jal         func_2294E8
    ctx->pc = 0x2296BCu;
    SET_GPR_U32(ctx, 31, 0x2296C4u);
    ctx->pc = 0x2296C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2296BCu;
    // 0x2296c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2294E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2294E8u, 0x2296BCu, 0x2296C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2296C4u;
label_2296c4:
    // 0x2296c4: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x2296c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x2296c8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2296C8u;
    {
        const bool branch_taken_0x2296c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2296CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2296C8u;
        // 0x2296cc: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2296c8) {
            ctx->pc = 0x229798u;
            goto label_229798;
        }
    }
    ctx->pc = 0x2296D0u;
label_2296d0:
    // 0x2296d0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2296d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2296d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2296d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2296d8: 0xc08a4d6  jal         func_229358
    ctx->pc = 0x2296D8u;
    SET_GPR_U32(ctx, 31, 0x2296E0u);
    ctx->pc = 0x2296DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2296D8u;
    // 0x2296dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229358u, 0x2296D8u, 0x2296E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2296E0u;
label_2296e0:
    // 0x2296e0: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2296E0u;
    {
        const bool branch_taken_0x2296e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2296E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2296E0u;
        // 0x2296e4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2296e0) {
            ctx->pc = 0x22979Cu;
            goto label_22979c;
        }
    }
    ctx->pc = 0x2296E8u;
    // 0x2296e8: 0xc08a4ec  jal         func_2293B0
    ctx->pc = 0x2296E8u;
    SET_GPR_U32(ctx, 31, 0x2296F0u);
    ctx->pc = 0x2296ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2296E8u;
    // 0x2296ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2293B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2293B0u, 0x2296E8u, 0x2296F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2296F0u;
label_2296f0:
    // 0x2296f0: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2296F0u;
    {
        const bool branch_taken_0x2296f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2296F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2296F0u;
        // 0x2296f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2296f0) {
            ctx->pc = 0x22979Cu;
            goto label_22979c;
        }
    }
    ctx->pc = 0x2296F8u;
    // 0x2296f8: 0xc08a52a  jal         func_2294A8
    ctx->pc = 0x2296F8u;
    SET_GPR_U32(ctx, 31, 0x229700u);
    ctx->pc = 0x2296FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2296F8u;
    // 0x2296fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2294A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2294A8u, 0x2296F8u, 0x229700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229700u;
label_229700:
    // 0x229700: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x229700u;
    {
        const bool branch_taken_0x229700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x229704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229700u;
        // 0x229704: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229700) {
            ctx->pc = 0x22979Cu;
            goto label_22979c;
        }
    }
    ctx->pc = 0x229708u;
    // 0x229708: 0x2602fff3  addiu       $v0, $s0, -0xD
    ctx->pc = 0x229708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967283));
    // 0x22970c: 0x2c42000e  sltiu       $v0, $v0, 0xE
    ctx->pc = 0x22970cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x229710: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x229710u;
    {
        const bool branch_taken_0x229710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229710u;
        // 0x229714: 0x38510001  xori        $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229710) {
            ctx->pc = 0x229798u;
            goto label_229798;
        }
    }
    ctx->pc = 0x229718u;
label_229718:
    // 0x229718: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x229718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x22971c: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22971Cu;
    {
        const bool branch_taken_0x22971c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x229720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22971Cu;
        // 0x229720: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22971c) {
            ctx->pc = 0x229730u;
            goto label_229730;
        }
    }
    ctx->pc = 0x229724u;
    // 0x229724: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x229724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x229728: 0x1602001b  bne         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x229728u;
    {
        const bool branch_taken_0x229728 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x22972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229728u;
        // 0x22972c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229728) {
            ctx->pc = 0x229798u;
            goto label_229798;
        }
    }
    ctx->pc = 0x229730u;
label_229730:
    // 0x229730: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x229730u;
    {
        const bool branch_taken_0x229730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229730u;
        // 0x229734: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229730) {
            ctx->pc = 0x22974Cu;
            goto label_22974c;
        }
    }
    ctx->pc = 0x229738u;
label_229738:
    // 0x229738: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x229738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x22973c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22973Cu;
    {
        const bool branch_taken_0x22973c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x229740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22973Cu;
        // 0x229740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22973c) {
            ctx->pc = 0x22974Cu;
            goto label_22974c;
        }
    }
    ctx->pc = 0x229744u;
    // 0x229744: 0x3a020015  xori        $v0, $s0, 0x15
    ctx->pc = 0x229744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)21);
    // 0x229748: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x229748u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_22974c:
    // 0x22974c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x22974Cu;
    {
        const bool branch_taken_0x22974c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22974Cu;
        // 0x229750: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22974c) {
            ctx->pc = 0x229798u;
            goto label_229798;
        }
    }
    ctx->pc = 0x229754u;
label_229754:
    // 0x229754: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x229754u;
    {
        const bool branch_taken_0x229754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229754u;
        // 0x229758: 0x2a11000c  slti        $s1, $s0, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229754) {
            ctx->pc = 0x229798u;
            goto label_229798;
        }
    }
    ctx->pc = 0x22975Cu;
label_22975c:
    // 0x22975c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22975cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x229760: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x229760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229764: 0x24a560f0  addiu       $a1, $a1, 0x60F0
    ctx->pc = 0x229764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24816));
    // 0x229768: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x229768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22976c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22976Cu;
    SET_GPR_U32(ctx, 31, 0x229774u);
    ctx->pc = 0x229770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22976Cu;
    // 0x229770: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22976Cu, 0x229774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229774u;
label_229774:
    // 0x229774: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x229774u;
    {
        const bool branch_taken_0x229774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x229778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229774u;
        // 0x229778: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229774) {
            ctx->pc = 0x22979Cu;
            goto label_22979c;
        }
    }
    ctx->pc = 0x22977Cu;
    // 0x22977c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x22977cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229780: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x229780u;
    {
        const bool branch_taken_0x229780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229780u;
        // 0x229784: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229780) {
            ctx->pc = 0x229798u;
            goto label_229798;
        }
    }
    ctx->pc = 0x229788u;
label_229788:
    // 0x229788: 0x3a02000c  xori        $v0, $s0, 0xC
    ctx->pc = 0x229788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)12);
    // 0x22978c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22978Cu;
    {
        const bool branch_taken_0x22978c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22978Cu;
        // 0x229790: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22978c) {
            ctx->pc = 0x229798u;
            goto label_229798;
        }
    }
    ctx->pc = 0x229794u;
label_229794:
    // 0x229794: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x229794u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_229798:
    // 0x229798: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x229798u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22979c:
    // 0x22979c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x22979cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2297a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2297a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2297a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2297a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2297a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2297a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2297ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2297ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2297B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2297ACu;
        // 0x2297b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2297ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2297B4u;
    // 0x2297b4: 0x0  nop
    ctx->pc = 0x2297b4u;
    // NOP
}
