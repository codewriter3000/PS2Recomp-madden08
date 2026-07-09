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

// Function: sub_004AB788
// Address: 0x4ab788 - 0x4ab8d8
void sub_004AB788_0x4ab788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AB788_0x4ab788");
#endif

    switch (ctx->pc) {
        case 0x4ab7bcu: goto label_4ab7bc;
        case 0x4ab7ccu: goto label_4ab7cc;
        case 0x4ab830u: goto label_4ab830;
        case 0x4ab868u: goto label_4ab868;
        case 0x4ab8b0u: goto label_4ab8b0;
        default: break;
    }

    ctx->pc = 0x4ab788u;

    // 0x4ab788: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4ab788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4ab78c: 0x240200db  addiu       $v0, $zero, 0xDB
    ctx->pc = 0x4ab78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x4ab790: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4ab790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4ab794: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4ab794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4ab798: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4ab798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab79c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4ab79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4ab7a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4ab7a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab7a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4ab7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4ab7a8: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x4ab7a8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4ab7ac: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AB7ACu;
    {
        const bool branch_taken_0x4ab7ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4AB7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB7ACu;
        // 0x4ab7b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab7ac) {
            ctx->pc = 0x4AB7C4u;
            goto label_4ab7c4;
        }
    }
    ctx->pc = 0x4AB7B4u;
    // 0x4ab7b4: 0xc12ada4  jal         func_4AB690
    ctx->pc = 0x4AB7B4u;
    SET_GPR_U32(ctx, 31, 0x4AB7BCu);
    ctx->pc = 0x4AB690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB690u, 0x4AB7B4u, 0x4AB7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB7BCu;
label_4ab7bc:
    // 0x4ab7bc: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x4AB7BCu;
    {
        const bool branch_taken_0x4ab7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB7BCu;
        // 0x4ab7c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab7bc) {
            ctx->pc = 0x4AB8A0u;
            goto label_4ab8a0;
        }
    }
    ctx->pc = 0x4AB7C4u;
label_4ab7c4:
    // 0x4ab7c4: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4AB7C4u;
    SET_GPR_U32(ctx, 31, 0x4AB7CCu);
    ctx->pc = 0x4AB7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB7C4u;
    // 0x4ab7c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4AB7C4u, 0x4AB7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB7CCu;
label_4ab7cc:
    // 0x4ab7cc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4AB7CCu;
    {
        const bool branch_taken_0x4ab7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB7CCu;
        // 0x4ab7d0: 0x2e0200d0  sltiu       $v0, $s0, 0xD0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)208) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab7cc) {
            ctx->pc = 0x4AB7F8u;
            goto label_4ab7f8;
        }
    }
    ctx->pc = 0x4AB7D4u;
    // 0x4ab7d4: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4AB7D4u;
    {
        const bool branch_taken_0x4ab7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AB7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB7D4u;
        // 0x4ab7d8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab7d4) {
            ctx->pc = 0x4AB8A0u;
            goto label_4ab8a0;
        }
    }
    ctx->pc = 0x4AB7DCu;
    // 0x4ab7dc: 0x2e0200d2  sltiu       $v0, $s0, 0xD2
    ctx->pc = 0x4ab7dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)210) ? 1 : 0);
    // 0x4ab7e0: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4AB7E0u;
    {
        const bool branch_taken_0x4ab7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AB7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB7E0u;
        // 0x4ab7e4: 0x240200da  addiu       $v0, $zero, 0xDA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab7e0) {
            ctx->pc = 0x4AB8A0u;
            goto label_4ab8a0;
        }
    }
    ctx->pc = 0x4AB7E8u;
    // 0x4ab7e8: 0x1602002d  bne         $s0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4AB7E8u;
    {
        const bool branch_taken_0x4ab7e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ab7e8) {
            ctx->pc = 0x4AB8A0u;
            goto label_4ab8a0;
        }
    }
    ctx->pc = 0x4AB7F0u;
    // 0x4ab7f0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4AB7F0u;
    {
        const bool branch_taken_0x4ab7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB7F0u;
        // 0x4ab7f4: 0x8e4601c8  lw          $a2, 0x1C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab7f0) {
            ctx->pc = 0x4AB878u;
            goto label_4ab878;
        }
    }
    ctx->pc = 0x4AB7F8u;
label_4ab7f8:
    // 0x4ab7f8: 0x240200d1  addiu       $v0, $zero, 0xD1
    ctx->pc = 0x4ab7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    // 0x4ab7fc: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4AB7FCu;
    {
        const bool branch_taken_0x4ab7fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AB800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB7FCu;
        // 0x4ab800: 0x2e0200d2  sltiu       $v0, $s0, 0xD2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)210) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab7fc) {
            ctx->pc = 0x4AB84Cu;
            goto label_4ab84c;
        }
    }
    ctx->pc = 0x4AB804u;
    // 0x4ab804: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AB804u;
    {
        const bool branch_taken_0x4ab804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB804u;
        // 0x4ab808: 0x240200d0  addiu       $v0, $zero, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab804) {
            ctx->pc = 0x4AB81Cu;
            goto label_4ab81c;
        }
    }
    ctx->pc = 0x4AB80Cu;
    // 0x4ab80c: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AB80Cu;
    {
        const bool branch_taken_0x4ab80c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ab80c) {
            ctx->pc = 0x4AB810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AB80Cu;
            // 0x4ab810: 0x8e44020c  lw          $a0, 0x20C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 524)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AB824u;
            goto label_4ab824;
        }
    }
    ctx->pc = 0x4AB814u;
    // 0x4ab814: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4AB814u;
    {
        const bool branch_taken_0x4ab814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB814u;
        // 0x4ab818: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab814) {
            ctx->pc = 0x4AB858u;
            goto label_4ab858;
        }
    }
    ctx->pc = 0x4AB81Cu;
label_4ab81c:
    // 0x4ab81c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4AB81Cu;
    {
        const bool branch_taken_0x4ab81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB81Cu;
        // 0x4ab820: 0x240200da  addiu       $v0, $zero, 0xDA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab81c) {
            ctx->pc = 0x4AB854u;
            goto label_4ab854;
        }
    }
    ctx->pc = 0x4AB824u;
label_4ab824:
    // 0x4ab824: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4ab824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4ab828: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AB828u;
    SET_GPR_U32(ctx, 31, 0x4AB830u);
    ctx->pc = 0x4AB82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB828u;
    // 0x4ab82c: 0x3c100080  lui         $s0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AB828u, 0x4AB830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB830u;
label_4ab830:
    // 0x4ab830: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x4ab830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x4ab834: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x4ab834u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x4ab838: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x4ab838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x4ab83c: 0x3484c71c  ori         $a0, $a0, 0xC71C
    ctx->pc = 0x4ab83cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)50972);
    // 0x4ab840: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ab840u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ab844: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4AB844u;
    {
        const bool branch_taken_0x4ab844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB844u;
        // 0x4ab848: 0x83800a  movz        $s0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab844) {
            ctx->pc = 0x4AB858u;
            goto label_4ab858;
        }
    }
    ctx->pc = 0x4AB84Cu;
label_4ab84c:
    // 0x4ab84c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4AB84Cu;
    {
        const bool branch_taken_0x4ab84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB84Cu;
        // 0x4ab850: 0x3c100080  lui         $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab84c) {
            ctx->pc = 0x4AB858u;
            goto label_4ab858;
        }
    }
    ctx->pc = 0x4AB854u;
label_4ab854:
    // 0x4ab854: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4ab854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ab858:
    // 0x4ab858: 0x8e44020c  lw          $a0, 0x20C($s2)
    ctx->pc = 0x4ab858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 524)));
    // 0x4ab85c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4ab85cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ab860: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AB860u;
    SET_GPR_U32(ctx, 31, 0x4AB868u);
    ctx->pc = 0x4AB864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB860u;
    // 0x4ab864: 0x8e4501c8  lw          $a1, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AB860u, 0x4AB868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB868u;
label_4ab868:
    // 0x4ab868: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4ab868u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ab86c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4AB86Cu;
    {
        const bool branch_taken_0x4ab86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ab86c) {
            ctx->pc = 0x4AB8A0u;
            goto label_4ab8a0;
        }
    }
    ctx->pc = 0x4AB874u;
    // 0x4ab874: 0x8e4601c8  lw          $a2, 0x1C8($s2)
    ctx->pc = 0x4ab874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
label_4ab878:
    // 0x4ab878: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4ab878u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4ab87c: 0x8e42020c  lw          $v0, 0x20C($s2)
    ctx->pc = 0x4ab87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 524)));
    // 0x4ab880: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4ab880u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4ab884: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4ab884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4ab888: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x4ab888u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4ab88c: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x4ab88cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4ab890: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x4ab890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4ab894: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4ab894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4ab898: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ab898u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ab89c: 0xa3880b  movn        $s1, $a1, $v1
    ctx->pc = 0x4ab89cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
label_4ab8a0:
    // 0x4ab8a0: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AB8A0u;
    {
        const bool branch_taken_0x4ab8a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB8A0u;
        // 0x4ab8a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab8a0) {
            ctx->pc = 0x4AB8B8u;
            goto label_4ab8b8;
        }
    }
    ctx->pc = 0x4AB8A8u;
    // 0x4ab8a8: 0xc12adca  jal         func_4AB728
    ctx->pc = 0x4AB8A8u;
    SET_GPR_U32(ctx, 31, 0x4AB8B0u);
    ctx->pc = 0x4AB8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB8A8u;
    // 0x4ab8ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB728u, 0x4AB8A8u, 0x4AB8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB8B0u;
label_4ab8b0:
    // 0x4ab8b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ab8b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab8b4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4ab8b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4ab8b8:
    // 0x4ab8b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4ab8b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ab8bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4ab8bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ab8c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4ab8c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ab8c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4ab8c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ab8c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ab8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ab8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AB8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB8CCu;
        // 0x4ab8d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB8D4u;
    // 0x4ab8d4: 0x0  nop
    ctx->pc = 0x4ab8d4u;
    // NOP
}
