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

// Function: FUN_006db648
// Address: 0x6db648 - 0x6db7f8
void FUN_006db648_0x6db648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006db648_0x6db648");
#endif

    switch (ctx->pc) {
        case 0x6db690u: goto label_6db690;
        case 0x6db698u: goto label_6db698;
        case 0x6db6bcu: goto label_6db6bc;
        case 0x6db6d0u: goto label_6db6d0;
        case 0x6db700u: goto label_6db700;
        case 0x6db720u: goto label_6db720;
        case 0x6db734u: goto label_6db734;
        case 0x6db754u: goto label_6db754;
        case 0x6db784u: goto label_6db784;
        case 0x6db790u: goto label_6db790;
        case 0x6db7b8u: goto label_6db7b8;
        case 0x6db7ccu: goto label_6db7cc;
        default: break;
    }

    ctx->pc = 0x6db648u;

label_6db648:
    // 0x6db648: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6db648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6db64c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6db64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6db650: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6db650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6db654: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6db654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db658: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6db658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6db65c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6db65cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db660: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6db660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6db664: 0x1240005d  beqz        $s2, . + 4 + (0x5D << 2)
    ctx->pc = 0x6DB664u;
    {
        const bool branch_taken_0x6db664 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB664u;
        // 0x6db668: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db664) {
            ctx->pc = 0x6DB7DCu;
            goto label_6db7dc;
        }
    }
    ctx->pc = 0x6DB66Cu;
    // 0x6db66c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6db66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6db670: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6db670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6db674: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6DB674u;
    {
        const bool branch_taken_0x6db674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DB678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB674u;
        // 0x6db678: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db674) {
            ctx->pc = 0x6DB6B4u;
            goto label_6db6b4;
        }
    }
    ctx->pc = 0x6DB67Cu;
    // 0x6db67c: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x6db67cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6db680: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x6DB680u;
    {
        const bool branch_taken_0x6db680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB680u;
        // 0x6db684: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db680) {
            ctx->pc = 0x6DB7DCu;
            goto label_6db7dc;
        }
    }
    ctx->pc = 0x6DB688u;
    // 0x6db688: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6db688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db68c: 0x0  nop
    ctx->pc = 0x6db68cu;
    // NOP
label_6db690:
    // 0x6db690: 0xc1b6d92  jal         func_6DB648
    ctx->pc = 0x6DB690u;
    SET_GPR_U32(ctx, 31, 0x6DB698u);
    ctx->pc = 0x6DB694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB690u;
    // 0x6db694: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB648u;
    goto label_6db648;
    ctx->pc = 0x6DB698u;
label_6db698:
    // 0x6db698: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6db698u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6db69c: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x6db69cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6db6a0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6db6a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6db6a4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6DB6A4u;
    {
        const bool branch_taken_0x6db6a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DB6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB6A4u;
        // 0x6db6a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db6a4) {
            ctx->pc = 0x6DB690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6db690;
        }
    }
    ctx->pc = 0x6DB6ACu;
    // 0x6db6ac: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x6DB6ACu;
    {
        const bool branch_taken_0x6db6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB6ACu;
        // 0x6db6b0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db6ac) {
            ctx->pc = 0x6DB7E0u;
            goto label_6db7e0;
        }
    }
    ctx->pc = 0x6DB6B4u;
label_6db6b4:
    // 0x6db6b4: 0xc1b6c4e  jal         func_6DB138
    ctx->pc = 0x6DB6B4u;
    SET_GPR_U32(ctx, 31, 0x6DB6BCu);
    ctx->pc = 0x6DB6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB6B4u;
    // 0x6db6b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB138u, 0x6DB6B4u, 0x6DB6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB6BCu;
label_6db6bc:
    // 0x6db6bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6db6bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db6c0: 0x56200044  bnel        $s1, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x6DB6C0u;
    {
        const bool branch_taken_0x6db6c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6db6c0) {
            ctx->pc = 0x6DB6C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB6C0u;
            // 0x6db6c4: 0x9622000c  lhu         $v0, 0xC($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB7D4u;
            goto label_6db7d4;
        }
    }
    ctx->pc = 0x6DB6C8u;
    // 0x6db6c8: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x6DB6C8u;
    SET_GPR_U32(ctx, 31, 0x6DB6D0u);
    ctx->pc = 0x6DB6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB6C8u;
    // 0x6db6cc: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x6DB6C8u, 0x6DB6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB6D0u;
label_6db6d0:
    // 0x6db6d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6db6d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db6d4: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x6db6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x6db6d8: 0xa220000e  sb          $zero, 0xE($s1)
    ctx->pc = 0x6db6d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x6db6dc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x6db6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6db6e0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6DB6E0u;
    {
        const bool branch_taken_0x6db6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB6E0u;
        // 0x6db6e4: 0x109880  sll         $s3, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db6e0) {
            ctx->pc = 0x6DB728u;
            goto label_6db728;
        }
    }
    ctx->pc = 0x6DB6E8u;
    // 0x6db6e8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x6db6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x6db6ec: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x6db6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6db6f0: 0x5080000e  beql        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x6DB6F0u;
    {
        const bool branch_taken_0x6db6f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6db6f0) {
            ctx->pc = 0x6DB6F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB6F0u;
            // 0x6db6f4: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB72Cu;
            goto label_6db72c;
        }
    }
    ctx->pc = 0x6DB6F8u;
    // 0x6db6f8: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x6DB6F8u;
    SET_GPR_U32(ctx, 31, 0x6DB700u);
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x6DB6F8u, 0x6DB700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB700u;
label_6db700:
    // 0x6db700: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6DB700u;
    {
        const bool branch_taken_0x6db700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB700u;
        // 0x6db704: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db700) {
            ctx->pc = 0x6DB70Cu;
            goto label_6db70c;
        }
    }
    ctx->pc = 0x6DB708u;
    // 0x6db708: 0xa222000e  sb          $v0, 0xE($s1)
    ctx->pc = 0x6db708u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 2));
label_6db70c:
    // 0x6db70c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x6db70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6db710: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x6db710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6db714: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x6db714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x6db718: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x6DB718u;
    SET_GPR_U32(ctx, 31, 0x6DB720u);
    ctx->pc = 0x6DB71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB718u;
    // 0x6db71c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x6DB718u, 0x6DB720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB720u;
label_6db720:
    // 0x6db720: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6DB720u;
    {
        const bool branch_taken_0x6db720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB720u;
        // 0x6db724: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db720) {
            ctx->pc = 0x6DB788u;
            goto label_6db788;
        }
    }
    ctx->pc = 0x6DB728u;
label_6db728:
    // 0x6db728: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x6db728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_6db72c:
    // 0x6db72c: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x6DB72Cu;
    SET_GPR_U32(ctx, 31, 0x6DB734u);
    ctx->pc = 0x6DB730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB72Cu;
    // 0x6db730: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x6DB72Cu, 0x6DB734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB734u;
label_6db734:
    // 0x6db734: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6DB734u;
    {
        const bool branch_taken_0x6db734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB734u;
        // 0x6db738: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db734) {
            ctx->pc = 0x6DB740u;
            goto label_6db740;
        }
    }
    ctx->pc = 0x6DB73Cu;
    // 0x6db73c: 0xa222000e  sb          $v0, 0xE($s1)
    ctx->pc = 0x6db73cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 2));
label_6db740:
    // 0x6db740: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x6db740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6db744: 0x5602000a  bnel        $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6DB744u;
    {
        const bool branch_taken_0x6db744 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6db744) {
            ctx->pc = 0x6DB748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB744u;
            // 0x6db748: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB770u;
            goto label_6db770;
        }
    }
    ctx->pc = 0x6DB74Cu;
    // 0x6db74c: 0xc128748  jal         func_4A1D20
    ctx->pc = 0x6DB74Cu;
    SET_GPR_U32(ctx, 31, 0x6DB754u);
    ctx->pc = 0x4A1D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1D20u, 0x6DB74Cu, 0x6DB754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB754u;
label_6db754:
    // 0x6db754: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DB754u;
    {
        const bool branch_taken_0x6db754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB754u;
        // 0x6db758: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db754) {
            ctx->pc = 0x6DB76Cu;
            goto label_6db76c;
        }
    }
    ctx->pc = 0x6DB75Cu;
    // 0x6db75c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x6db75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x6db760: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x6db760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x6db764: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6DB764u;
    {
        const bool branch_taken_0x6db764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB764u;
        // 0x6db768: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db764) {
            ctx->pc = 0x6DB77Cu;
            goto label_6db77c;
        }
    }
    ctx->pc = 0x6DB76Cu;
label_6db76c:
    // 0x6db76c: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x6db76cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_6db770:
    // 0x6db770: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6db770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db774: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x6db774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x6db778: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x6db778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_6db77c:
    // 0x6db77c: 0xc1f59e6  jal         func_7D6798
    ctx->pc = 0x6DB77Cu;
    SET_GPR_U32(ctx, 31, 0x6DB784u);
    ctx->pc = 0x7D6798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6798u, 0x6DB77Cu, 0x6DB784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB784u;
label_6db784:
    // 0x6db784: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x6db784u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_6db788:
    // 0x6db788: 0xc1f6280  jal         func_7D8A00
    ctx->pc = 0x6DB788u;
    SET_GPR_U32(ctx, 31, 0x6DB790u);
    ctx->pc = 0x6DB78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB788u;
    // 0x6db78c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A00u, 0x6DB788u, 0x6DB790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB790u;
label_6db790:
    // 0x6db790: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6db790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6db794: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x6db794u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x6db798: 0xa623000c  sh          $v1, 0xC($s1)
    ctx->pc = 0x6db798u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x6db79c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6db79cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db7a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6db7a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db7a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6db7a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db7a8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6db7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6db7ac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6db7acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db7b0: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x6DB7B0u;
    SET_GPR_U32(ctx, 31, 0x6DB7B8u);
    ctx->pc = 0x6DB7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB7B0u;
    // 0x6db7b4: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x6DB7B0u, 0x6DB7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB7B8u;
label_6db7b8:
    // 0x6db7b8: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x6db7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x6db7bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6db7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db7c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6db7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6db7c4: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x6DB7C4u;
    SET_GPR_U32(ctx, 31, 0x6DB7CCu);
    ctx->pc = 0x6DB7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB7C4u;
    // 0x6db7c8: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x6DB7C4u, 0x6DB7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB7CCu;
label_6db7cc:
    // 0x6db7cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6DB7CCu;
    {
        const bool branch_taken_0x6db7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB7CCu;
        // 0x6db7d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db7cc) {
            ctx->pc = 0x6DB7E0u;
            goto label_6db7e0;
        }
    }
    ctx->pc = 0x6DB7D4u;
label_6db7d4:
    // 0x6db7d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6db7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6db7d8: 0xa622000c  sh          $v0, 0xC($s1)
    ctx->pc = 0x6db7d8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 2));
label_6db7dc:
    // 0x6db7dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6db7dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6db7e0:
    // 0x6db7e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6db7e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6db7e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6db7e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6db7e8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6db7e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6db7ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6db7ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6db7f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6DB7F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DB7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB7F0u;
        // 0x6db7f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DB7F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DB7F8u;
}
