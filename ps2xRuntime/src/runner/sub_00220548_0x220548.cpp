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

// Function: sub_00220548
// Address: 0x220548 - 0x2207b8
void sub_00220548_0x220548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220548_0x220548");
#endif

    switch (ctx->pc) {
        case 0x220578u: goto label_220578;
        case 0x2205acu: goto label_2205ac;
        case 0x2205bcu: goto label_2205bc;
        case 0x2205d0u: goto label_2205d0;
        case 0x2205ecu: goto label_2205ec;
        case 0x220610u: goto label_220610;
        case 0x220628u: goto label_220628;
        case 0x220650u: goto label_220650;
        case 0x220678u: goto label_220678;
        case 0x2206a8u: goto label_2206a8;
        case 0x2206ccu: goto label_2206cc;
        case 0x220738u: goto label_220738;
        case 0x22076cu: goto label_22076c;
        case 0x22077cu: goto label_22077c;
        case 0x220790u: goto label_220790;
        case 0x220798u: goto label_220798;
        default: break;
    }

    ctx->pc = 0x220548u;

    // 0x220548: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x220548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x22054c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22054cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220550: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x220550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x220554: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x220554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x220558: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x220558u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22055c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x22055cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x220560: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x220560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x220564: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x220564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220568: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x220568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x22056c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x22056cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x220570: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x220570u;
    SET_GPR_U32(ctx, 31, 0x220578u);
    ctx->pc = 0x220574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220570u;
    // 0x220574: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x220570u, 0x220578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220578u;
label_220578:
    // 0x220578: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x220578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22057c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22057cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x220580: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x220580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x220584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220588: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x220588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x22058c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x22058cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x220590: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x220590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x220594: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x220594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x220598: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x220598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x22059c: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x22059cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x2205a0: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2205a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2205a4: 0xc088032  jal         func_2200C8
    ctx->pc = 0x2205A4u;
    SET_GPR_U32(ctx, 31, 0x2205ACu);
    ctx->pc = 0x2205A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2205A4u;
    // 0x2205a8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2200C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2200C8u, 0x2205A4u, 0x2205ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2205ACu;
label_2205ac:
    // 0x2205ac: 0x3c054552  lui         $a1, 0x4552
    ctx->pc = 0x2205acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17746 << 16));
    // 0x2205b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2205b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2205b4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2205B4u;
    SET_GPR_U32(ctx, 31, 0x2205BCu);
    ctx->pc = 0x2205B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2205B4u;
    // 0x2205b8: 0x34a55070  ori         $a1, $a1, 0x5070 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20592);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2205B4u, 0x2205BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2205BCu;
label_2205bc:
    // 0x2205bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2205BCu;
    {
        const bool branch_taken_0x2205bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2205C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2205BCu;
        // 0x2205c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2205bc) {
            ctx->pc = 0x2205D4u;
            goto label_2205d4;
        }
    }
    ctx->pc = 0x2205C4u;
    // 0x2205c4: 0x3c054552  lui         $a1, 0x4552
    ctx->pc = 0x2205c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17746 << 16));
    // 0x2205c8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2205C8u;
    SET_GPR_U32(ctx, 31, 0x2205D0u);
    ctx->pc = 0x2205CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2205C8u;
    // 0x2205cc: 0x34a55070  ori         $a1, $a1, 0x5070 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20592);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2205C8u, 0x2205D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2205D0u;
label_2205d0:
    // 0x2205d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2205d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2205d4:
    // 0x2205d4: 0x16200061  bnez        $s1, . + 4 + (0x61 << 2)
    ctx->pc = 0x2205D4u;
    {
        const bool branch_taken_0x2205d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2205D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2205D4u;
        // 0x2205d8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2205d4) {
            ctx->pc = 0x22075Cu;
            goto label_22075c;
        }
    }
    ctx->pc = 0x2205DCu;
    // 0x2205dc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2205dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2205e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2205e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2205e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2205E4u;
    SET_GPR_U32(ctx, 31, 0x2205ECu);
    ctx->pc = 0x2205E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2205E4u;
    // 0x2205e8: 0x24a51cc8  addiu       $a1, $a1, 0x1CC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2205E4u, 0x2205ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2205ECu;
label_2205ec:
    // 0x2205ec: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x2205ECu;
    {
        const bool branch_taken_0x2205ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2205F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2205ECu;
        // 0x2205f0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2205ec) {
            ctx->pc = 0x22075Cu;
            goto label_22075c;
        }
    }
    ctx->pc = 0x2205F4u;
    // 0x2205f4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2205f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2205f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2205f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2205fc: 0x24a51ce0  addiu       $a1, $a1, 0x1CE0
    ctx->pc = 0x2205fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7392));
    // 0x220600: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220604: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x220604u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220608: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220608u;
    SET_GPR_U32(ctx, 31, 0x220610u);
    ctx->pc = 0x22060Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220608u;
    // 0x22060c: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220608u, 0x220610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220610u;
label_220610:
    // 0x220610: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x220610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220614: 0x1620004c  bnez        $s1, . + 4 + (0x4C << 2)
    ctx->pc = 0x220614u;
    {
        const bool branch_taken_0x220614 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x220618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220614u;
        // 0x220618: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220614) {
            ctx->pc = 0x220748u;
            goto label_220748;
        }
    }
    ctx->pc = 0x22061Cu;
    // 0x22061c: 0x3c130014  lui         $s3, 0x14
    ctx->pc = 0x22061cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20 << 16));
    // 0x220620: 0x3c120014  lui         $s2, 0x14
    ctx->pc = 0x220620u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20 << 16));
    // 0x220624: 0x27a20034  addiu       $v0, $sp, 0x34
    ctx->pc = 0x220624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_220628:
    // 0x220628: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22062c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x22062cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x220630: 0x26651d48  addiu       $a1, $s3, 0x1D48
    ctx->pc = 0x220630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 7496));
    // 0x220634: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x220634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x220638: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x220638u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22063c: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x22063cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x220640: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x220640u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x220644: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x220644u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x220648: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220648u;
    SET_GPR_U32(ctx, 31, 0x220650u);
    ctx->pc = 0x22064Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220648u;
    // 0x22064c: 0x27ab0030  addiu       $t3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220648u, 0x220650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220650u;
label_220650:
    // 0x220650: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x220650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220654: 0x1620003b  bnez        $s1, . + 4 + (0x3B << 2)
    ctx->pc = 0x220654u;
    {
        const bool branch_taken_0x220654 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x220658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220654u;
        // 0x220658: 0x8fa70028  lw          $a3, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220654) {
            ctx->pc = 0x220744u;
            goto label_220744;
        }
    }
    ctx->pc = 0x22065Cu;
    // 0x22065c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22065cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220660: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x220660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220664: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x220664u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x220668: 0x227102b  sltu        $v0, $s1, $a3
    ctx->pc = 0x220668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x22066c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22066Cu;
    {
        const bool branch_taken_0x22066c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x220670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22066Cu;
        // 0x220670: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22066c) {
            ctx->pc = 0x220694u;
            goto label_220694;
        }
    }
    ctx->pc = 0x220674u;
    // 0x220674: 0x8f84d97c  lw          $a0, -0x2684($gp)
    ctx->pc = 0x220674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957436)));
label_220678:
    // 0x220678: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x220678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22067c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x22067cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x220680: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x220680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x220684: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x220684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x220688: 0x0  nop
    ctx->pc = 0x220688u;
    // NOP
    // 0x22068c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x22068Cu;
    {
        const bool branch_taken_0x22068c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x220690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22068Cu;
        // 0x220690: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22068c) {
            ctx->pc = 0x220678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_220678;
        }
    }
    ctx->pc = 0x220694u;
label_220694:
    // 0x220694: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x220694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220698: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x220698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x22069c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22069Cu;
    {
        const bool branch_taken_0x22069c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22069c) {
            ctx->pc = 0x2206C4u;
            goto label_2206c4;
        }
    }
    ctx->pc = 0x2206A4u;
    // 0x2206a4: 0x0  nop
    ctx->pc = 0x2206a4u;
    // NOP
label_2206a8:
    // 0x2206a8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2206a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2206ac: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x2206acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x2206b0: 0x0  nop
    ctx->pc = 0x2206b0u;
    // NOP
    // 0x2206b4: 0x0  nop
    ctx->pc = 0x2206b4u;
    // NOP
    // 0x2206b8: 0x0  nop
    ctx->pc = 0x2206b8u;
    // NOP
    // 0x2206bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2206BCu;
    {
        const bool branch_taken_0x2206bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2206C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2206BCu;
        // 0x2206c0: 0x26100007  addiu       $s0, $s0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2206bc) {
            ctx->pc = 0x2206A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2206a8;
        }
    }
    ctx->pc = 0x2206C4u;
label_2206c4:
    // 0x2206c4: 0xc0884ae  jal         func_2212B8
    ctx->pc = 0x2206C4u;
    SET_GPR_U32(ctx, 31, 0x2206CCu);
    ctx->pc = 0x2206C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2206C4u;
    // 0x2206c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2212B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2212B8u, 0x2206C4u, 0x2206CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2206CCu;
label_2206cc:
    // 0x2206cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2206ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2206d0: 0x1620001c  bnez        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2206D0u;
    {
        const bool branch_taken_0x2206d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2206D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2206D0u;
        // 0x2206d4: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2206d0) {
            ctx->pc = 0x220744u;
            goto label_220744;
        }
    }
    ctx->pc = 0x2206D8u;
    // 0x2206d8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x2206d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2206dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2206dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2206e0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2206e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2206e4: 0x6010008  bgez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2206E4u;
    {
        const bool branch_taken_0x2206e4 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x2206E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2206E4u;
        // 0x2206e8: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2206e4) {
            ctx->pc = 0x220708u;
            goto label_220708;
        }
    }
    ctx->pc = 0x2206ECu;
    // 0x2206ec: 0x2d020020  sltiu       $v0, $t0, 0x20
    ctx->pc = 0x2206ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x2206f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2206F0u;
    {
        const bool branch_taken_0x2206f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2206F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2206F0u;
        // 0x2206f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2206f0) {
            ctx->pc = 0x220708u;
            goto label_220708;
        }
    }
    ctx->pc = 0x2206F8u;
    // 0x2206f8: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x2206f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2206fc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2206fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x220700: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x220700u;
    {
        const bool branch_taken_0x220700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x220700) {
            ctx->pc = 0x22073Cu;
            goto label_22073c;
        }
    }
    ctx->pc = 0x220708u;
label_220708:
    // 0x220708: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x220708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x22070c: 0x15020002  bne         $t0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22070Cu;
    {
        const bool branch_taken_0x22070c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x220710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22070Cu;
        // 0x220710: 0x8f82d978  lw          $v0, -0x2688($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22070c) {
            ctx->pc = 0x220718u;
            goto label_220718;
        }
    }
    ctx->pc = 0x220714u;
    // 0x220714: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x220714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_220718:
    // 0x220718: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x220718u;
    {
        const bool branch_taken_0x220718 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x22071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220718u;
        // 0x22071c: 0x8fa70034  lw          $a3, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220718) {
            ctx->pc = 0x220744u;
            goto label_220744;
        }
    }
    ctx->pc = 0x220720u;
    // 0x220720: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x220720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220724: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x220724u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x220728: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22072c: 0x26451dc0  addiu       $a1, $s2, 0x1DC0
    ctx->pc = 0x22072cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 7616));
    // 0x220730: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220730u;
    SET_GPR_U32(ctx, 31, 0x220738u);
    ctx->pc = 0x220734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220730u;
    // 0x220734: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220730u, 0x220738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220738u;
label_220738:
    // 0x220738: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x220738u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22073c:
    // 0x22073c: 0x1220ffba  beqz        $s1, . + 4 + (-0x46 << 2)
    ctx->pc = 0x22073Cu;
    {
        const bool branch_taken_0x22073c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x220740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22073Cu;
        // 0x220740: 0x27a20034  addiu       $v0, $sp, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22073c) {
            ctx->pc = 0x220628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_220628;
        }
    }
    ctx->pc = 0x220744u;
label_220744:
    // 0x220744: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x220744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_220748:
    // 0x220748: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x220748u;
    {
        const bool branch_taken_0x220748 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x22074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220748u;
        // 0x22074c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220748) {
            ctx->pc = 0x220758u;
            goto label_220758;
        }
    }
    ctx->pc = 0x220750u;
    // 0x220750: 0x56220001  bnel        $s1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x220750u;
    {
        const bool branch_taken_0x220750 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x220750) {
            ctx->pc = 0x220754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220750u;
            // 0x220754: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220758u;
            goto label_220758;
        }
    }
    ctx->pc = 0x220758u;
label_220758:
    // 0x220758: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x220758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22075c:
    // 0x22075c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x22075Cu;
    {
        const bool branch_taken_0x22075c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22075c) {
            ctx->pc = 0x220760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22075Cu;
            // 0x220760: 0x3c054552  lui         $a1, 0x4552 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17746 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220770u;
            goto label_220770;
        }
    }
    ctx->pc = 0x220764u;
    // 0x220764: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x220764u;
    SET_GPR_U32(ctx, 31, 0x22076Cu);
    ctx->pc = 0x220768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220764u;
    // 0x220768: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x220764u, 0x22076Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22076Cu;
label_22076c:
    // 0x22076c: 0x3c054552  lui         $a1, 0x4552
    ctx->pc = 0x22076cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17746 << 16));
label_220770:
    // 0x220770: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220774: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x220774u;
    SET_GPR_U32(ctx, 31, 0x22077Cu);
    ctx->pc = 0x220778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220774u;
    // 0x220778: 0x34a55070  ori         $a1, $a1, 0x5070 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20592);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x220774u, 0x22077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22077Cu;
label_22077c:
    // 0x22077c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22077Cu;
    {
        const bool branch_taken_0x22077c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x220780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22077Cu;
        // 0x220780: 0x3c054552  lui         $a1, 0x4552 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17746 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22077c) {
            ctx->pc = 0x220790u;
            goto label_220790;
        }
    }
    ctx->pc = 0x220784u;
    // 0x220784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220788: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x220788u;
    SET_GPR_U32(ctx, 31, 0x220790u);
    ctx->pc = 0x22078Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220788u;
    // 0x22078c: 0x34a55070  ori         $a1, $a1, 0x5070 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20592);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x220788u, 0x220790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220790u;
label_220790:
    // 0x220790: 0xc08801e  jal         func_220078
    ctx->pc = 0x220790u;
    SET_GPR_U32(ctx, 31, 0x220798u);
    ctx->pc = 0x220078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220078u, 0x220790u, 0x220798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220798u;
label_220798:
    // 0x220798: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x220798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22079c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x22079cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2207a0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2207a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2207a4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2207a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2207a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2207a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2207ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2207ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2207B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2207ACu;
        // 0x2207b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2207ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2207B4u;
    // 0x2207b4: 0x0  nop
    ctx->pc = 0x2207b4u;
    // NOP
}
