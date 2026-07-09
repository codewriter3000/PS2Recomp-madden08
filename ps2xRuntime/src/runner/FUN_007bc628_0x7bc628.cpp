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

// Function: FUN_007bc628
// Address: 0x7bc628 - 0x7bc750
void FUN_007bc628_0x7bc628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bc628_0x7bc628");
#endif

    switch (ctx->pc) {
        case 0x7bc688u: goto label_7bc688;
        case 0x7bc690u: goto label_7bc690;
        case 0x7bc6a4u: goto label_7bc6a4;
        case 0x7bc6b8u: goto label_7bc6b8;
        case 0x7bc6d4u: goto label_7bc6d4;
        case 0x7bc6e8u: goto label_7bc6e8;
        case 0x7bc6f8u: goto label_7bc6f8;
        case 0x7bc724u: goto label_7bc724;
        case 0x7bc72cu: goto label_7bc72c;
        default: break;
    }

    ctx->pc = 0x7bc628u;

    // 0x7bc628: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7bc628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7bc62c: 0x93821b98  lbu         $v0, 0x1B98($gp)
    ctx->pc = 0x7bc62cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7064)));
    // 0x7bc630: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7bc630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7bc634: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7bc634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7bc638: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7bc638u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc63c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7bc63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7bc640: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7bc640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc644: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7bc644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7bc648: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7bc648u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc64c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7bc64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7bc650: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BC650u;
    {
        const bool branch_taken_0x7bc650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BC654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC650u;
        // 0x7bc654: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc650) {
            ctx->pc = 0x7BC664u;
            goto label_7bc664;
        }
    }
    ctx->pc = 0x7BC658u;
    // 0x7bc658: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x7bc658u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x7bc65c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x7BC65Cu;
    {
        const bool branch_taken_0x7bc65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC65Cu;
        // 0x7bc660: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc65c) {
            ctx->pc = 0x7BC708u;
            goto label_7bc708;
        }
    }
    ctx->pc = 0x7BC664u;
label_7bc664:
    // 0x7bc664: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bc664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bc668: 0x804379f0  lb          $v1, 0x79F0($v0)
    ctx->pc = 0x7bc668u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x9579F0u));
    // 0x7bc66c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7bc66cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc670: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BC670u;
    {
        const bool branch_taken_0x7bc670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BC674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC670u;
        // 0x7bc674: 0x245279f0  addiu       $s2, $v0, 0x79F0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 31216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc670) {
            ctx->pc = 0x7BC688u;
            goto label_7bc688;
        }
    }
    ctx->pc = 0x7BC678u;
    // 0x7bc678: 0x2644001c  addiu       $a0, $s2, 0x1C
    ctx->pc = 0x7bc678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x7bc67c: 0x26450020  addiu       $a1, $s2, 0x20
    ctx->pc = 0x7bc67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x7bc680: 0xc1ef72c  jal         func_7BDCB0
    ctx->pc = 0x7BC680u;
    SET_GPR_U32(ctx, 31, 0x7BC688u);
    ctx->pc = 0x7BC684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC680u;
    // 0x7bc684: 0x26460024  addiu       $a2, $s2, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BDCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BDCB0u, 0x7BC680u, 0x7BC688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC688u;
label_7bc688:
    // 0x7bc688: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7BC688u;
    SET_GPR_U32(ctx, 31, 0x7BC690u);
    ctx->pc = 0x7BC68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC688u;
    // 0x7bc68c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7BC688u, 0x7BC690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC690u;
label_7bc690:
    // 0x7bc690: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bc690u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc694: 0x56200005  bnel        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BC694u;
    {
        const bool branch_taken_0x7bc694 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bc694) {
            ctx->pc = 0x7BC698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BC694u;
            // 0x7bc698: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BC6ACu;
            goto label_7bc6ac;
        }
    }
    ctx->pc = 0x7BC69Cu;
    // 0x7bc69c: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7BC69Cu;
    SET_GPR_U32(ctx, 31, 0x7BC6A4u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7BC69Cu, 0x7BC6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC6A4u;
label_7bc6a4:
    // 0x7bc6a4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7BC6A4u;
    {
        const bool branch_taken_0x7bc6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC6A4u;
        // 0x7bc6a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc6a4) {
            ctx->pc = 0x7BC708u;
            goto label_7bc708;
        }
    }
    ctx->pc = 0x7BC6ACu;
label_7bc6ac:
    // 0x7bc6ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7bc6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc6b0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7BC6B0u;
    SET_GPR_U32(ctx, 31, 0x7BC6B8u);
    ctx->pc = 0x7BC6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC6B0u;
    // 0x7bc6b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7BC6B0u, 0x7BC6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC6B8u;
label_7bc6b8:
    // 0x7bc6b8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7BC6B8u;
    {
        const bool branch_taken_0x7bc6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC6B8u;
        // 0x7bc6bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc6b8) {
            ctx->pc = 0x7BC6F0u;
            goto label_7bc6f0;
        }
    }
    ctx->pc = 0x7BC6C0u;
    // 0x7bc6c0: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x7bc6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x7bc6c4: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x7bc6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x7bc6c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bc6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc6cc: 0xc1ef0e8  jal         func_7BC3A0
    ctx->pc = 0x7BC6CCu;
    SET_GPR_U32(ctx, 31, 0x7BC6D4u);
    ctx->pc = 0x7BC6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC6CCu;
    // 0x7bc6d0: 0xae330000  sw          $s3, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC3A0u, 0x7BC6CCu, 0x7BC6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC6D4u;
label_7bc6d4:
    // 0x7bc6d4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x7bc6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7bc6d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bc6d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc6dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7bc6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc6e0: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7BC6E0u;
    SET_GPR_U32(ctx, 31, 0x7BC6E8u);
    ctx->pc = 0x7BC6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC6E0u;
    // 0x7bc6e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7BC6E0u, 0x7BC6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC6E8u;
label_7bc6e8:
    // 0x7bc6e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7BC6E8u;
    {
        const bool branch_taken_0x7bc6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC6E8u;
        // 0x7bc6ec: 0x928279f0  lbu         $v0, 0x79F0($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 31216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc6e8) {
            ctx->pc = 0x7BC700u;
            goto label_7bc700;
        }
    }
    ctx->pc = 0x7BC6F0u;
label_7bc6f0:
    // 0x7bc6f0: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7BC6F0u;
    SET_GPR_U32(ctx, 31, 0x7BC6F8u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7BC6F0u, 0x7BC6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC6F8u;
label_7bc6f8:
    // 0x7bc6f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bc6f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc6fc: 0x928279f0  lbu         $v0, 0x79F0($s4)
    ctx->pc = 0x7bc6fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 31216)));
label_7bc700:
    // 0x7bc700: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7bc700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7bc704: 0xa28279f0  sb          $v0, 0x79F0($s4)
    ctx->pc = 0x7bc704u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 31216), (uint8_t)GPR_U32(ctx, 2));
label_7bc708:
    // 0x7bc708: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BC708u;
    {
        const bool branch_taken_0x7bc708 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bc708) {
            ctx->pc = 0x7BC724u;
            goto label_7bc724;
        }
    }
    ctx->pc = 0x7BC710u;
    // 0x7bc710: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BC710u;
    {
        const bool branch_taken_0x7bc710 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC710u;
        // 0x7bc714: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc710) {
            ctx->pc = 0x7BC724u;
            goto label_7bc724;
        }
    }
    ctx->pc = 0x7BC718u;
    // 0x7bc718: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7bc718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc71c: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7BC71Cu;
    SET_GPR_U32(ctx, 31, 0x7BC724u);
    ctx->pc = 0x7BC720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC71Cu;
    // 0x7bc720: 0x8c4479f4  lw          $a0, 0x79F4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31220)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7BC71Cu, 0x7BC724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC724u;
label_7bc724:
    // 0x7bc724: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BC724u;
    SET_GPR_U32(ctx, 31, 0x7BC72Cu);
    ctx->pc = 0x7BC728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC724u;
    // 0x7bc728: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BC724u, 0x7BC72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC72Cu;
label_7bc72c:
    // 0x7bc72c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7bc72cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc730: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7bc730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bc734: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7bc734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7bc738: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7bc738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bc73c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7bc73cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bc740: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7bc740u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bc744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bc744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bc748: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC748u;
        // 0x7bc74c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC750u;
}
