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

// Function: sub_0027D608
// Address: 0x27d608 - 0x27d7c8
void sub_0027D608_0x27d608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027D608_0x27d608");
#endif

    switch (ctx->pc) {
        case 0x27d654u: goto label_27d654;
        case 0x27d664u: goto label_27d664;
        case 0x27d688u: goto label_27d688;
        case 0x27d6c8u: goto label_27d6c8;
        case 0x27d70cu: goto label_27d70c;
        case 0x27d7a0u: goto label_27d7a0;
        default: break;
    }

    ctx->pc = 0x27d608u;

    // 0x27d608: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x27d608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x27d60c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27d60cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27d610: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x27d610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27d614: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x27d614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x27d618: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x27d618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x27d61c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x27d61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x27d620: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x27d620u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d624: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x27d624u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x27d628: 0x1060005f  beqz        $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x27D628u;
    {
        const bool branch_taken_0x27d628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D628u;
        // 0x27d62c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d628) {
            ctx->pc = 0x27D7A8u;
            goto label_27d7a8;
        }
    }
    ctx->pc = 0x27D630u;
    // 0x27d630: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27d630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27d634: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x27d634u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27d638: 0x24421290  addiu       $v0, $v0, 0x1290
    ctx->pc = 0x27d638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4752));
    // 0x27d63c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27d63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27d640: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27d640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27d644: 0x800008  jr          $a0
    ctx->pc = 0x27D644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27D64Cu: goto label_27d64c;
            case 0x27D65Cu: goto label_27d65c;
            case 0x27D66Cu: goto label_27d66c;
            case 0x27D690u: goto label_27d690;
            case 0x27D6D0u: goto label_27d6d0;
            case 0x27D714u: goto label_27d714;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D644u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27D64Cu;
label_27d64c:
    // 0x27d64c: 0xc09f282  jal         func_27CA08
    ctx->pc = 0x27D64Cu;
    SET_GPR_U32(ctx, 31, 0x27D654u);
    ctx->pc = 0x27CA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27CA08u, 0x27D64Cu, 0x27D654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D654u;
label_27d654:
    // 0x27d654: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x27D654u;
    {
        const bool branch_taken_0x27d654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D654u;
        // 0x27d658: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d654) {
            ctx->pc = 0x27D7B4u;
            goto label_27d7b4;
        }
    }
    ctx->pc = 0x27D65Cu;
label_27d65c:
    // 0x27d65c: 0xc09f2ae  jal         func_27CAB8
    ctx->pc = 0x27D65Cu;
    SET_GPR_U32(ctx, 31, 0x27D664u);
    ctx->pc = 0x27CAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27CAB8u, 0x27D65Cu, 0x27D664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D664u;
label_27d664:
    // 0x27d664: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x27D664u;
    {
        const bool branch_taken_0x27d664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D664u;
        // 0x27d668: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d664) {
            ctx->pc = 0x27D7B4u;
            goto label_27d7b4;
        }
    }
    ctx->pc = 0x27D66Cu;
label_27d66c:
    // 0x27d66c: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x27d66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x27d670: 0x8dc50004  lw          $a1, 0x4($t6)
    ctx->pc = 0x27d670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x27d674: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x27d674u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27d678: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x27d678u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27d67c: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x27d67cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x27d680: 0xc09f33e  jal         func_27CCF8
    ctx->pc = 0x27D680u;
    SET_GPR_U32(ctx, 31, 0x27D688u);
    ctx->pc = 0x27D684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D680u;
    // 0x27d684: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27CCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27CCF8u, 0x27D680u, 0x27D688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D688u;
label_27d688:
    // 0x27d688: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x27D688u;
    {
        const bool branch_taken_0x27d688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D688u;
        // 0x27d68c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d688) {
            ctx->pc = 0x27D7B0u;
            goto label_27d7b0;
        }
    }
    ctx->pc = 0x27D690u;
label_27d690:
    // 0x27d690: 0x8dc20004  lw          $v0, 0x4($t6)
    ctx->pc = 0x27d690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x27d694: 0x8dc30008  lw          $v1, 0x8($t6)
    ctx->pc = 0x27d694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x27d698: 0x8dcb000c  lw          $t3, 0xC($t6)
    ctx->pc = 0x27d698u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x27d69c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x27d69cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27d6a0: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x27d6a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27d6a4: 0x8d6a0004  lw          $t2, 0x4($t3)
    ctx->pc = 0x27d6a4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x27d6a8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x27d6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x27d6ac: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x27d6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x27d6b0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x27d6b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x27d6b4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x27d6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27d6b8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x27d6b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x27d6bc: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x27d6bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x27d6c0: 0xc09f386  jal         func_27CE18
    ctx->pc = 0x27D6C0u;
    SET_GPR_U32(ctx, 31, 0x27D6C8u);
    ctx->pc = 0x27D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D6C0u;
    // 0x27d6c4: 0x8d690008  lw          $t1, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27CE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27CE18u, 0x27D6C0u, 0x27D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D6C8u;
label_27d6c8:
    // 0x27d6c8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x27D6C8u;
    {
        const bool branch_taken_0x27d6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D6C8u;
        // 0x27d6cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d6c8) {
            ctx->pc = 0x27D7B4u;
            goto label_27d7b4;
        }
    }
    ctx->pc = 0x27D6D0u;
label_27d6d0:
    // 0x27d6d0: 0x8dc40010  lw          $a0, 0x10($t6)
    ctx->pc = 0x27d6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x27d6d4: 0x8dc20004  lw          $v0, 0x4($t6)
    ctx->pc = 0x27d6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x27d6d8: 0x8dc3000c  lw          $v1, 0xC($t6)
    ctx->pc = 0x27d6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x27d6dc: 0x8c8b0004  lw          $t3, 0x4($a0)
    ctx->pc = 0x27d6dcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27d6e0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x27d6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27d6e4: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x27d6e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27d6e8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x27d6e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x27d6ec: 0x8c8a0008  lw          $t2, 0x8($a0)
    ctx->pc = 0x27d6ecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x27d6f0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x27d6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x27d6f4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x27d6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27d6f8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x27d6f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x27d6fc: 0x8dc70008  lw          $a3, 0x8($t6)
    ctx->pc = 0x27d6fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x27d700: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x27d700u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x27d704: 0xc09f458  jal         func_27D160
    ctx->pc = 0x27D704u;
    SET_GPR_U32(ctx, 31, 0x27D70Cu);
    ctx->pc = 0x27D708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D704u;
    // 0x27d708: 0x8dc40000  lw          $a0, 0x0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D160u, 0x27D704u, 0x27D70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D70Cu;
label_27d70c:
    // 0x27d70c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x27D70Cu;
    {
        const bool branch_taken_0x27d70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D70Cu;
        // 0x27d710: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d70c) {
            ctx->pc = 0x27D7B4u;
            goto label_27d7b4;
        }
    }
    ctx->pc = 0x27D714u;
label_27d714:
    // 0x27d714: 0x8dc30010  lw          $v1, 0x10($t6)
    ctx->pc = 0x27d714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x27d718: 0x8dc80000  lw          $t0, 0x0($t6)
    ctx->pc = 0x27d718u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x27d71c: 0x8dca0004  lw          $t2, 0x4($t6)
    ctx->pc = 0x27d71cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x27d720: 0x8dcc0008  lw          $t4, 0x8($t6)
    ctx->pc = 0x27d720u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x27d724: 0x8dcd000c  lw          $t5, 0xC($t6)
    ctx->pc = 0x27d724u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x27d728: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x27d728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x27d72c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x27d72cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x27d730: 0x8d470004  lw          $a3, 0x4($t2)
    ctx->pc = 0x27d730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x27d734: 0x8d890004  lw          $t1, 0x4($t4)
    ctx->pc = 0x27d734u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x27d738: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x27d738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x27d73c: 0x8dab0004  lw          $t3, 0x4($t5)
    ctx->pc = 0x27d73cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x27d740: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x27d740u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x27d744: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x27d744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x27d748: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x27d748u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x27d74c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x27d74cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x27d750: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x27d750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27d754: 0x8dc40014  lw          $a0, 0x14($t6)
    ctx->pc = 0x27d754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x27d758: 0x8dc60018  lw          $a2, 0x18($t6)
    ctx->pc = 0x27d758u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x27d75c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x27d75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x27d760: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x27d760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x27d764: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x27d764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x27d768: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x27d768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x27d76c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x27d76cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27d770: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x27d770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x27d774: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x27d774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x27d778: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x27d778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x27d77c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x27d77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x27d780: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x27d780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x27d784: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x27d784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x27d788: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x27d788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x27d78c: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x27d78cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x27d790: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x27d790u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x27d794: 0x8d880008  lw          $t0, 0x8($t4)
    ctx->pc = 0x27d794u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x27d798: 0xc09f506  jal         func_27D418
    ctx->pc = 0x27D798u;
    SET_GPR_U32(ctx, 31, 0x27D7A0u);
    ctx->pc = 0x27D79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D798u;
    // 0x27d79c: 0x8daa0008  lw          $t2, 0x8($t5) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D418u, 0x27D798u, 0x27D7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D7A0u;
label_27d7a0:
    // 0x27d7a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27D7A0u;
    {
        const bool branch_taken_0x27d7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D7A0u;
        // 0x27d7a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d7a0) {
            ctx->pc = 0x27D7B4u;
            goto label_27d7b4;
        }
    }
    ctx->pc = 0x27D7A8u;
label_27d7a8:
    // 0x27d7a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27D7A8u;
    {
        const bool branch_taken_0x27d7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D7A8u;
        // 0x27d7ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d7a8) {
            ctx->pc = 0x27D7B4u;
            goto label_27d7b4;
        }
    }
    ctx->pc = 0x27D7B0u;
label_27d7b0:
    // 0x27d7b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27d7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27d7b4:
    // 0x27d7b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27d7b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27d7b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x27d7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27d7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x27D7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27D7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D7BCu;
        // 0x27d7c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27D7C4u;
    // 0x27d7c4: 0x0  nop
    ctx->pc = 0x27d7c4u;
    // NOP
}
