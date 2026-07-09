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

// Function: sub_004BE628
// Address: 0x4be628 - 0x4bea08
void sub_004BE628_0x4be628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BE628_0x4be628");
#endif

    switch (ctx->pc) {
        case 0x4be644u: goto label_4be644;
        case 0x4be64cu: goto label_4be64c;
        case 0x4be654u: goto label_4be654;
        case 0x4be69cu: goto label_4be69c;
        case 0x4be6b8u: goto label_4be6b8;
        case 0x4be6c8u: goto label_4be6c8;
        case 0x4be728u: goto label_4be728;
        case 0x4be754u: goto label_4be754;
        case 0x4be7bcu: goto label_4be7bc;
        case 0x4be810u: goto label_4be810;
        case 0x4be820u: goto label_4be820;
        case 0x4be838u: goto label_4be838;
        case 0x4be854u: goto label_4be854;
        case 0x4be890u: goto label_4be890;
        case 0x4be8b4u: goto label_4be8b4;
        case 0x4be8bcu: goto label_4be8bc;
        case 0x4be8d4u: goto label_4be8d4;
        case 0x4be8e0u: goto label_4be8e0;
        case 0x4be908u: goto label_4be908;
        case 0x4be918u: goto label_4be918;
        case 0x4be928u: goto label_4be928;
        case 0x4be94cu: goto label_4be94c;
        case 0x4be95cu: goto label_4be95c;
        case 0x4be970u: goto label_4be970;
        case 0x4be980u: goto label_4be980;
        case 0x4be998u: goto label_4be998;
        case 0x4be9b0u: goto label_4be9b0;
        case 0x4be9c0u: goto label_4be9c0;
        case 0x4be9d4u: goto label_4be9d4;
        case 0x4be9e4u: goto label_4be9e4;
        default: break;
    }

    ctx->pc = 0x4be628u;

label_4be628:
    // 0x4be628: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4be628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4be62c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4be62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4be630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4be630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4be634: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4be634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be638: 0xa2000bf6  sb          $zero, 0xBF6($s0)
    ctx->pc = 0x4be638u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3062), (uint8_t)GPR_U32(ctx, 0));
    // 0x4be63c: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x4BE63Cu;
    SET_GPR_U32(ctx, 31, 0x4BE644u);
    ctx->pc = 0x4BE640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE63Cu;
    // 0x4be640: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x4BE63Cu, 0x4BE644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE644u;
label_4be644:
    // 0x4be644: 0xc12f95c  jal         func_4BE570
    ctx->pc = 0x4BE644u;
    SET_GPR_U32(ctx, 31, 0x4BE64Cu);
    ctx->pc = 0x4BE648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE644u;
    // 0x4be648: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BE570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BE570u, 0x4BE644u, 0x4BE64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE64Cu;
label_4be64c:
    // 0x4be64c: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x4BE64Cu;
    SET_GPR_U32(ctx, 31, 0x4BE654u);
    ctx->pc = 0x4BE650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE64Cu;
    // 0x4be650: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x4BE64Cu, 0x4BE654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE654u;
label_4be654:
    // 0x4be654: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4be654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4be658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4be658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4be65c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BE65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BE660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE65Cu;
        // 0x4be660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BE664u;
    // 0x4be664: 0x0  nop
    ctx->pc = 0x4be664u;
    // NOP
    // 0x4be668: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4be668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4be66c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4be66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4be670: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4be670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be674: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4be674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be678: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4be678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4be67c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4be67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4be680: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4be680u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4be684: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4be684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4be688: 0x37a60001  ori         $a2, $sp, 0x1
    ctx->pc = 0x4be688u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x4be68c: 0xa2200006  sb          $zero, 0x6($s1)
    ctx->pc = 0x4be68cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x4be690: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4be690u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4be694: 0xc19939a  jal         func_664E68
    ctx->pc = 0x4BE694u;
    SET_GPR_U32(ctx, 31, 0x4BE69Cu);
    ctx->pc = 0x4BE698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE694u;
    // 0x4be698: 0x96040b1e  lhu         $a0, 0xB1E($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E68u, 0x4BE694u, 0x4BE69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE69Cu;
label_4be69c:
    // 0x4be69c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4be69cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4be6a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4be6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be6a4: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x4be6a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x4be6a8: 0xae020150  sw          $v0, 0x150($s0)
    ctx->pc = 0x4be6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
    // 0x4be6ac: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x4be6acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x4be6b0: 0xc12f946  jal         func_4BE518
    ctx->pc = 0x4BE6B0u;
    SET_GPR_U32(ctx, 31, 0x4BE6B8u);
    ctx->pc = 0x4BE6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE6B0u;
    // 0x4be6b4: 0xa2230004  sb          $v1, 0x4($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BE518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BE518u, 0x4BE6B0u, 0x4BE6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE6B8u;
label_4be6b8:
    // 0x4be6b8: 0xa2120bf6  sb          $s2, 0xBF6($s0)
    ctx->pc = 0x4be6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3062), (uint8_t)GPR_U32(ctx, 18));
    // 0x4be6bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4be6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be6c0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4BE6C0u;
    SET_GPR_U32(ctx, 31, 0x4BE6C8u);
    ctx->pc = 0x4BE6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE6C0u;
    // 0x4be6c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4BE6C0u, 0x4BE6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE6C8u;
label_4be6c8:
    // 0x4be6c8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4be6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4be6cc: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4be6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4be6d0: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4be6d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4be6d4: 0x14440021  bne         $v0, $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4BE6D4u;
    {
        const bool branch_taken_0x4be6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4BE6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE6D4u;
        // 0x4be6d8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be6d4) {
            ctx->pc = 0x4BE75Cu;
            goto label_4be75c;
        }
    }
    ctx->pc = 0x4BE6DCu;
    // 0x4be6dc: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x4be6dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4be6e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4be6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4be6e4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4BE6E4u;
    {
        const bool branch_taken_0x4be6e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BE6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE6E4u;
        // 0x4be6e8: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be6e4) {
            ctx->pc = 0x4BE718u;
            goto label_4be718;
        }
    }
    ctx->pc = 0x4BE6ECu;
    // 0x4be6ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BE6ECu;
    {
        const bool branch_taken_0x4be6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE6ECu;
        // 0x4be6f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be6ec) {
            ctx->pc = 0x4BE704u;
            goto label_4be704;
        }
    }
    ctx->pc = 0x4BE6F4u;
    // 0x4be6f4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4BE6F4u;
    {
        const bool branch_taken_0x4be6f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BE6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE6F4u;
        // 0x4be6f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be6f4) {
            ctx->pc = 0x4BE720u;
            goto label_4be720;
        }
    }
    ctx->pc = 0x4BE6FCu;
    // 0x4be6fc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4BE6FCu;
    {
        const bool branch_taken_0x4be6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE6FCu;
        // 0x4be700: 0xa2220005  sb          $v0, 0x5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be6fc) {
            ctx->pc = 0x4BE734u;
            goto label_4be734;
        }
    }
    ctx->pc = 0x4BE704u;
label_4be704:
    // 0x4be704: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x4be704u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x4be708: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BE708u;
    {
        const bool branch_taken_0x4be708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE708u;
        // 0x4be70c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be708) {
            ctx->pc = 0x4BE730u;
            goto label_4be730;
        }
    }
    ctx->pc = 0x4BE710u;
    // 0x4be710: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4BE710u;
    {
        const bool branch_taken_0x4be710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4be710) {
            ctx->pc = 0x4BE720u;
            goto label_4be720;
        }
    }
    ctx->pc = 0x4BE718u;
label_4be718:
    // 0x4be718: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4BE718u;
    {
        const bool branch_taken_0x4be718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE718u;
        // 0x4be71c: 0xa2320005  sb          $s2, 0x5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be718) {
            ctx->pc = 0x4BE734u;
            goto label_4be734;
        }
    }
    ctx->pc = 0x4BE720u;
label_4be720:
    // 0x4be720: 0xc12f926  jal         func_4BE498
    ctx->pc = 0x4BE720u;
    SET_GPR_U32(ctx, 31, 0x4BE728u);
    ctx->pc = 0x4BE724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE720u;
    // 0x4be724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BE498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BE498u, 0x4BE720u, 0x4BE728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE728u;
label_4be728:
    // 0x4be728: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4BE728u;
    {
        const bool branch_taken_0x4be728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE728u;
        // 0x4be72c: 0x92230005  lbu         $v1, 0x5($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be728) {
            ctx->pc = 0x4BE738u;
            goto label_4be738;
        }
    }
    ctx->pc = 0x4BE730u;
label_4be730:
    // 0x4be730: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x4be730u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
label_4be734:
    // 0x4be734: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x4be734u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
label_4be738:
    // 0x4be738: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4be738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4be73c: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BE73Cu;
    {
        const bool branch_taken_0x4be73c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4be73c) {
            ctx->pc = 0x4BE740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BE73Cu;
            // 0x4be740: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BE764u;
            goto label_4be764;
        }
    }
    ctx->pc = 0x4BE744u;
    // 0x4be744: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4be744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be748: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4be748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4be74c: 0xc13a4be  jal         func_4E92F8
    ctx->pc = 0x4BE74Cu;
    SET_GPR_U32(ctx, 31, 0x4BE754u);
    ctx->pc = 0x4BE750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE74Cu;
    // 0x4be750: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E92F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E92F8u, 0x4BE74Cu, 0x4BE754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE754u;
label_4be754:
    // 0x4be754: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4BE754u;
    {
        const bool branch_taken_0x4be754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE754u;
        // 0x4be758: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be754) {
            ctx->pc = 0x4BE764u;
            goto label_4be764;
        }
    }
    ctx->pc = 0x4BE75Cu;
label_4be75c:
    // 0x4be75c: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x4be75cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x4be760: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4be760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4be764:
    // 0x4be764: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4be764u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be768: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4be768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4be76c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4be76cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4be770: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4be770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4be774: 0x3e00008  jr          $ra
    ctx->pc = 0x4BE774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BE778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE774u;
        // 0x4be778: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BE77Cu;
    // 0x4be77c: 0x0  nop
    ctx->pc = 0x4be77cu;
    // NOP
    // 0x4be780: 0x90820156  lbu         $v0, 0x156($a0)
    ctx->pc = 0x4be780u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 342)));
    // 0x4be784: 0x3e00008  jr          $ra
    ctx->pc = 0x4BE784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE784u;
        // 0x4be788: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BE78Cu;
    // 0x4be78c: 0x0  nop
    ctx->pc = 0x4be78cu;
    // NOP
    // 0x4be790: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x4be790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x4be794: 0x7fb20210  sq          $s2, 0x210($sp)
    ctx->pc = 0x4be794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 18));
    // 0x4be798: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4be798u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be79c: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x4be79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
    // 0x4be7a0: 0x7fb401f0  sq          $s4, 0x1F0($sp)
    ctx->pc = 0x4be7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 20));
    // 0x4be7a4: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x4be7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
    // 0x4be7a8: 0x26500150  addiu       $s0, $s2, 0x150
    ctx->pc = 0x4be7a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4be7ac: 0x7fb30200  sq          $s3, 0x200($sp)
    ctx->pc = 0x4be7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 19));
    // 0x4be7b0: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x4be7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
    // 0x4be7b4: 0xc12f946  jal         func_4BE518
    ctx->pc = 0x4BE7B4u;
    SET_GPR_U32(ctx, 31, 0x4BE7BCu);
    ctx->pc = 0x4BE7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE7B4u;
    // 0x4be7b8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BE518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BE518u, 0x4BE7B4u, 0x4BE7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE7BCu;
label_4be7bc:
    // 0x4be7bc: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x4be7bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x4be7c0: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x4be7c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4be7c4: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x4BE7C4u;
    {
        const bool branch_taken_0x4be7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE7C4u;
        // 0x4be7c8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be7c4) {
            ctx->pc = 0x4BE9E4u;
            goto label_4be9e4;
        }
    }
    ctx->pc = 0x4BE7CCu;
    // 0x4be7cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4be7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4be7d0: 0x24420680  addiu       $v0, $v0, 0x680
    ctx->pc = 0x4be7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1664));
    // 0x4be7d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4be7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4be7d8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4be7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4be7dc: 0x800008  jr          $a0
    ctx->pc = 0x4BE7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4BE7E4u: goto label_4be7e4;
            case 0x4BE818u: goto label_4be818;
            case 0x4BE830u: goto label_4be830;
            case 0x4BE848u: goto label_4be848;
            case 0x4BE910u: goto label_4be910;
            case 0x4BE944u: goto label_4be944;
            case 0x4BE988u: goto label_4be988;
            case 0x4BE9B0u: goto label_4be9b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE7DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4BE7E4u;
label_4be7e4:
    // 0x4be7e4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4be7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4be7e8: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4be7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4be7ec: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x4BE7ECu;
    {
        const bool branch_taken_0x4be7ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE7ECu;
        // 0x4be7f0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be7ec) {
            ctx->pc = 0x4BE9E4u;
            goto label_4be9e4;
        }
    }
    ctx->pc = 0x4BE7F4u;
    // 0x4be7f4: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x4be7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4be7f8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4be7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4be7fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4be7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be800: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4be800u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4be804: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4be804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4be808: 0xc13a4be  jal         func_4E92F8
    ctx->pc = 0x4BE808u;
    SET_GPR_U32(ctx, 31, 0x4BE810u);
    ctx->pc = 0x4BE80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE808u;
    // 0x4be80c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E92F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E92F8u, 0x4BE808u, 0x4BE810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE810u;
label_4be810:
    // 0x4be810: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4be810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4be814: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x4be814u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
label_4be818:
    // 0x4be818: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BE818u;
    SET_GPR_U32(ctx, 31, 0x4BE820u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BE818u, 0x4BE820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE820u;
label_4be820:
    // 0x4be820: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4be820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4be824: 0x1043006f  beq         $v0, $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x4BE824u;
    {
        const bool branch_taken_0x4be824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BE828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE824u;
        // 0x4be828: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be824) {
            ctx->pc = 0x4BE9E4u;
            goto label_4be9e4;
        }
    }
    ctx->pc = 0x4BE82Cu;
    // 0x4be82c: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x4be82cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
label_4be830:
    // 0x4be830: 0xc176c1c  jal         func_5DB070
    ctx->pc = 0x4BE830u;
    SET_GPR_U32(ctx, 31, 0x4BE838u);
    ctx->pc = 0x5DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB070u, 0x4BE830u, 0x4BE838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE838u;
label_4be838:
    // 0x4be838: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x4BE838u;
    {
        const bool branch_taken_0x4be838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BE83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE838u;
        // 0x4be83c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be838) {
            ctx->pc = 0x4BE9E8u;
            goto label_4be9e8;
        }
    }
    ctx->pc = 0x4BE840u;
    // 0x4be840: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4be840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4be844: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x4be844u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
label_4be848:
    // 0x4be848: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4be848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be84c: 0xc129bc0  jal         func_4A6F00
    ctx->pc = 0x4BE84Cu;
    SET_GPR_U32(ctx, 31, 0x4BE854u);
    ctx->pc = 0x4BE850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE84Cu;
    // 0x4be850: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F00u, 0x4BE84Cu, 0x4BE854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE854u;
label_4be854:
    // 0x4be854: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4be854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4be858: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4be858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4be85c: 0x2451a2f8  addiu       $s1, $v0, -0x5D08
    ctx->pc = 0x4be85cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943480));
    // 0x4be860: 0xa3a000e0  sb          $zero, 0xE0($sp)
    ctx->pc = 0x4be860u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 0));
    // 0x4be864: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4be864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4be868: 0x8fa501c4  lw          $a1, 0x1C4($sp)
    ctx->pc = 0x4be868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x4be86c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x4be86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4be870: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4be870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be874: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x4be874u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4be878: 0x34a50004  ori         $a1, $a1, 0x4
    ctx->pc = 0x4be878u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    // 0x4be87c: 0xafa501c4  sw          $a1, 0x1C4($sp)
    ctx->pc = 0x4be87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 5));
    // 0x4be880: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4be880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4be884: 0xafb200ec  sw          $s2, 0xEC($sp)
    ctx->pc = 0x4be884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 18));
    // 0x4be888: 0xc12a46c  jal         func_4A91B0
    ctx->pc = 0x4BE888u;
    SET_GPR_U32(ctx, 31, 0x4BE890u);
    ctx->pc = 0x4BE88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE888u;
    // 0x4be88c: 0xafb30004  sw          $s3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A91B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A91B0u, 0x4BE888u, 0x4BE890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE890u;
label_4be890:
    // 0x4be890: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x4BE890u;
    {
        const bool branch_taken_0x4be890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE890u;
        // 0x4be894: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be890) {
            ctx->pc = 0x4BE9E8u;
            goto label_4be9e8;
        }
    }
    ctx->pc = 0x4BE898u;
    // 0x4be898: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4be898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4be89c: 0xa2130005  sb          $s3, 0x5($s0)
    ctx->pc = 0x4be89cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 19));
    // 0x4be8a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4be8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4be8a4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4be8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4be8a8: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x4be8a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4be8ac: 0xc1c746e  jal         func_71D1B8
    ctx->pc = 0x4BE8ACu;
    SET_GPR_U32(ctx, 31, 0x4BE8B4u);
    ctx->pc = 0x4BE8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE8ACu;
    // 0x4be8b0: 0x4202b  sltu        $a0, $zero, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B8u, 0x4BE8ACu, 0x4BE8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE8B4u;
label_4be8b4:
    // 0x4be8b4: 0xc12a41c  jal         func_4A9070
    ctx->pc = 0x4BE8B4u;
    SET_GPR_U32(ctx, 31, 0x4BE8BCu);
    ctx->pc = 0x4BE8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE8B4u;
    // 0x4be8b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9070u, 0x4BE8B4u, 0x4BE8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE8BCu;
label_4be8bc:
    // 0x4be8bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4be8bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be8c0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4be8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4be8c4: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4BE8C4u;
    {
        const bool branch_taken_0x4be8c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BE8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE8C4u;
        // 0x4be8c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be8c4) {
            ctx->pc = 0x4BE8FCu;
            goto label_4be8fc;
        }
    }
    ctx->pc = 0x4BE8CCu;
    // 0x4be8cc: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4BE8CCu;
    SET_GPR_U32(ctx, 31, 0x4BE8D4u);
    ctx->pc = 0x4BE8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE8CCu;
    // 0x4be8d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4BE8CCu, 0x4BE8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE8D4u;
label_4be8d4:
    // 0x4be8d4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x4be8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4be8d8: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4BE8D8u;
    SET_GPR_U32(ctx, 31, 0x4BE8E0u);
    ctx->pc = 0x4BE8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE8D8u;
    // 0x4be8dc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4BE8D8u, 0x4BE8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE8E0u;
label_4be8e0:
    // 0x4be8e0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x4be8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x4be8e4: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x4be8e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x4be8e8: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x4be8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x4be8ec: 0xa2110004  sb          $s1, 0x4($s0)
    ctx->pc = 0x4be8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 17));
    // 0x4be8f0: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4be8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4be8f4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4BE8F4u;
    {
        const bool branch_taken_0x4be8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE8F4u;
        // 0x4be8f8: 0xa0510002  sb          $s1, 0x2($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be8f4) {
            ctx->pc = 0x4BE9E4u;
            goto label_4be9e4;
        }
    }
    ctx->pc = 0x4BE8FCu;
label_4be8fc:
    // 0x4be8fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4be8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be900: 0xc12f98a  jal         func_4BE628
    ctx->pc = 0x4BE900u;
    SET_GPR_U32(ctx, 31, 0x4BE908u);
    ctx->pc = 0x4BE904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE900u;
    // 0x4be904: 0xa2020006  sb          $v0, 0x6($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BE628u;
    goto label_4be628;
    ctx->pc = 0x4BE908u;
label_4be908:
    // 0x4be908: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x4BE908u;
    {
        const bool branch_taken_0x4be908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE908u;
        // 0x4be90c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be908) {
            ctx->pc = 0x4BE9E8u;
            goto label_4be9e8;
        }
    }
    ctx->pc = 0x4BE910u;
label_4be910:
    // 0x4be910: 0xc1293b6  jal         func_4A4ED8
    ctx->pc = 0x4BE910u;
    SET_GPR_U32(ctx, 31, 0x4BE918u);
    ctx->pc = 0x4BE914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE910u;
    // 0x4be914: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4ED8u, 0x4BE910u, 0x4BE918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE918u;
label_4be918:
    // 0x4be918: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4BE918u;
    {
        const bool branch_taken_0x4be918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE918u;
        // 0x4be91c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be918) {
            ctx->pc = 0x4BE9E8u;
            goto label_4be9e8;
        }
    }
    ctx->pc = 0x4BE920u;
    // 0x4be920: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x4BE920u;
    SET_GPR_U32(ctx, 31, 0x4BE928u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x4BE920u, 0x4BE928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE928u;
label_4be928:
    // 0x4be928: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x4be928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x4be92c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BE92Cu;
    {
        const bool branch_taken_0x4be92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BE930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE92Cu;
        // 0x4be930: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be92c) {
            ctx->pc = 0x4BE940u;
            goto label_4be940;
        }
    }
    ctx->pc = 0x4BE934u;
    // 0x4be934: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4be934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4be938: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x4BE938u;
    {
        const bool branch_taken_0x4be938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE938u;
        // 0x4be93c: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be938) {
            ctx->pc = 0x4BE9E4u;
            goto label_4be9e4;
        }
    }
    ctx->pc = 0x4BE940u;
label_4be940:
    // 0x4be940: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x4be940u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
label_4be944:
    // 0x4be944: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x4BE944u;
    SET_GPR_U32(ctx, 31, 0x4BE94Cu);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x4BE944u, 0x4BE94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE94Cu;
label_4be94c:
    // 0x4be94c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4BE94Cu;
    {
        const bool branch_taken_0x4be94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE94Cu;
        // 0x4be950: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be94c) {
            ctx->pc = 0x4BE9E8u;
            goto label_4be9e8;
        }
    }
    ctx->pc = 0x4BE954u;
    // 0x4be954: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BE954u;
    SET_GPR_U32(ctx, 31, 0x4BE95Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BE954u, 0x4BE95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE95Cu;
label_4be95c:
    // 0x4be95c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4be95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4be960: 0x14430021  bne         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x4BE960u;
    {
        const bool branch_taken_0x4be960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BE964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE960u;
        // 0x4be964: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be960) {
            ctx->pc = 0x4BE9E8u;
            goto label_4be9e8;
        }
    }
    ctx->pc = 0x4BE968u;
    // 0x4be968: 0xc14d2e4  jal         func_534B90
    ctx->pc = 0x4BE968u;
    SET_GPR_U32(ctx, 31, 0x4BE970u);
    ctx->pc = 0x534B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534B90u, 0x4BE968u, 0x4BE970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE970u;
label_4be970:
    // 0x4be970: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4BE970u;
    {
        const bool branch_taken_0x4be970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BE974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE970u;
        // 0x4be974: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be970) {
            ctx->pc = 0x4BE9E8u;
            goto label_4be9e8;
        }
    }
    ctx->pc = 0x4BE978u;
    // 0x4be978: 0xc14d25c  jal         func_534970
    ctx->pc = 0x4BE978u;
    SET_GPR_U32(ctx, 31, 0x4BE980u);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x4BE978u, 0x4BE980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE980u;
label_4be980:
    // 0x4be980: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4BE980u;
    {
        const bool branch_taken_0x4be980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE980u;
        // 0x4be984: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be980) {
            ctx->pc = 0x4BE9E8u;
            goto label_4be9e8;
        }
    }
    ctx->pc = 0x4BE988u;
label_4be988:
    // 0x4be988: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4be988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4be98c: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x4be98cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x4be990: 0xc1702de  jal         func_5C0B78
    ctx->pc = 0x4BE990u;
    SET_GPR_U32(ctx, 31, 0x4BE998u);
    ctx->pc = 0x4BE994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE990u;
    // 0x4be994: 0x96440b1e  lhu         $a0, 0xB1E($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2846)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0B78u, 0x4BE990u, 0x4BE998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE998u;
label_4be998:
    // 0x4be998: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x4be998u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
    // 0x4be99c: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x4be99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4be9a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4be9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4be9a4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x4be9a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x4be9a8: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x4BE9A8u;
    SET_GPR_U32(ctx, 31, 0x4BE9B0u);
    ctx->pc = 0x4BE9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE9A8u;
    // 0x4be9ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x4BE9A8u, 0x4BE9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE9B0u;
label_4be9b0:
    // 0x4be9b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4be9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4be9b4: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x4be9b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4be9b8: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x4BE9B8u;
    SET_GPR_U32(ctx, 31, 0x4BE9C0u);
    ctx->pc = 0x4BE9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE9B8u;
    // 0x4be9bc: 0xa2020006  sb          $v0, 0x6($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x4BE9B8u, 0x4BE9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE9C0u;
label_4be9c0:
    // 0x4be9c0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BE9C0u;
    {
        const bool branch_taken_0x4be9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BE9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE9C0u;
        // 0x4be9c4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be9c0) {
            ctx->pc = 0x4BE9E8u;
            goto label_4be9e8;
        }
    }
    ctx->pc = 0x4BE9C8u;
    // 0x4be9c8: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x4be9c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4be9cc: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x4BE9CCu;
    SET_GPR_U32(ctx, 31, 0x4BE9D4u);
    ctx->pc = 0x4BE9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE9CCu;
    // 0x4be9d0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x4BE9CCu, 0x4BE9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE9D4u;
label_4be9d4:
    // 0x4be9d4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4be9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4be9d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4be9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be9dc: 0xc12f98a  jal         func_4BE628
    ctx->pc = 0x4BE9DCu;
    SET_GPR_U32(ctx, 31, 0x4BE9E4u);
    ctx->pc = 0x4BE9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE9DCu;
    // 0x4be9e0: 0xa2020004  sb          $v0, 0x4($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BE628u;
    goto label_4be628;
    ctx->pc = 0x4BE9E4u;
label_4be9e4:
    // 0x4be9e4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4be9e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4be9e8:
    // 0x4be9e8: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x4be9e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x4be9ec: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x4be9ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x4be9f0: 0x7bb20210  lq          $s2, 0x210($sp)
    ctx->pc = 0x4be9f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x4be9f4: 0x7bb30200  lq          $s3, 0x200($sp)
    ctx->pc = 0x4be9f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x4be9f8: 0x7bb401f0  lq          $s4, 0x1F0($sp)
    ctx->pc = 0x4be9f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x4be9fc: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x4be9fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x4bea00: 0x3e00008  jr          $ra
    ctx->pc = 0x4BEA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BEA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEA00u;
        // 0x4bea04: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BEA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BEA08u;
}
