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

// Function: sub_0019C5D8
// Address: 0x19c5d8 - 0x19c760
void sub_0019C5D8_0x19c5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C5D8_0x19c5d8");
#endif

    switch (ctx->pc) {
        case 0x19c618u: goto label_19c618;
        case 0x19c630u: goto label_19c630;
        case 0x19c664u: goto label_19c664;
        case 0x19c67cu: goto label_19c67c;
        case 0x19c690u: goto label_19c690;
        case 0x19c6a8u: goto label_19c6a8;
        case 0x19c6c4u: goto label_19c6c4;
        case 0x19c6e8u: goto label_19c6e8;
        case 0x19c708u: goto label_19c708;
        case 0x19c734u: goto label_19c734;
        default: break;
    }

    ctx->pc = 0x19c5d8u;

    // 0x19c5d8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x19c5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x19c5dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c5e0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x19c5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x19c5e4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x19c5e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19c5e8: 0x309500ff  andi        $s5, $a0, 0xFF
    ctx->pc = 0x19c5e8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x19c5ec: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x19c5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x19c5f0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x19c5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x19c5f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19c5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c5f8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x19c5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x19c5fc: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x19c5fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x19c600: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x19c600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x19c604: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x19c604u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x19c608: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x19c608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x19c60c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19c60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19c610: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x19C610u;
    SET_GPR_U32(ctx, 31, 0x19C618u);
    ctx->pc = 0x19C614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C610u;
    // 0x19c614: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x19C610u, 0x19C618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C618u;
label_19c618:
    // 0x19c618: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x19c618u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19c61c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x19c61cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x19c620: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c624: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19c624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c628: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x19C628u;
    SET_GPR_U32(ctx, 31, 0x19C630u);
    ctx->pc = 0x19C62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C628u;
    // 0x19c62c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x19C628u, 0x19C630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C630u;
label_19c630:
    // 0x19c630: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x19c630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x19c634: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19c634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19c638: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x19c638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x19c63c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19c63cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c640: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x19c640u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c644: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x19c644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x19c648: 0x24a581d0  addiu       $a1, $a1, -0x7E30
    ctx->pc = 0x19c648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934992));
    // 0x19c64c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19c64cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19c650: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19c650u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c654: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19c654u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19c658: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19c658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19c65c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C65Cu;
    SET_GPR_U32(ctx, 31, 0x19C664u);
    ctx->pc = 0x19C660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C65Cu;
    // 0x19c660: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C65Cu, 0x19C664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C664u;
label_19c664:
    // 0x19c664: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x19c664u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c668: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x19c668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x19c66c: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x19c66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x19c670: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19c670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c674: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x19C674u;
    SET_GPR_U32(ctx, 31, 0x19C67Cu);
    ctx->pc = 0x19C678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C674u;
    // 0x19c678: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x19C674u, 0x19C67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C67Cu;
label_19c67c:
    // 0x19c67c: 0x97a60010  lhu         $a2, 0x10($sp)
    ctx->pc = 0x19c67cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c680: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c684: 0xaf82d71c  sw          $v0, -0x28E4($gp)
    ctx->pc = 0x19c684u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956828), GPR_U32(ctx, 2));
    // 0x19c688: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x19C688u;
    SET_GPR_U32(ctx, 31, 0x19C690u);
    ctx->pc = 0x19C68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C688u;
    // 0x19c68c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x19C688u, 0x19C690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C690u;
label_19c690:
    // 0x19c690: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x19c690u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c694: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x19C694u;
    {
        const bool branch_taken_0x19c694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C694u;
        // 0x19c698: 0x3c140011  lui         $s4, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c694) {
            ctx->pc = 0x19C720u;
            goto label_19c720;
        }
    }
    ctx->pc = 0x19C69Cu;
    // 0x19c69c: 0x3c130012  lui         $s3, 0x12
    ctx->pc = 0x19c69cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)18 << 16));
    // 0x19c6a0: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x19c6a0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
    // 0x19c6a4: 0x0  nop
    ctx->pc = 0x19c6a4u;
    // NOP
label_19c6a8:
    // 0x19c6a8: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x19C6A8u;
    {
        const bool branch_taken_0x19c6a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C6A8u;
        // 0x19c6ac: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c6a8) {
            ctx->pc = 0x19C710u;
            goto label_19c710;
        }
    }
    ctx->pc = 0x19C6B0u;
    // 0x19c6b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6b4: 0x268571d0  addiu       $a1, $s4, 0x71D0
    ctx->pc = 0x19c6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 29136));
    // 0x19c6b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19c6b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C6BCu;
    SET_GPR_U32(ctx, 31, 0x19C6C4u);
    ctx->pc = 0x19C6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C6BCu;
    // 0x19c6c0: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C6BCu, 0x19C6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C6C4u;
label_19c6c4:
    // 0x19c6c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c6c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6c8: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x19C6C8u;
    {
        const bool branch_taken_0x19c6c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C6C8u;
        // 0x19c6cc: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c6c8) {
            ctx->pc = 0x19C710u;
            goto label_19c710;
        }
    }
    ctx->pc = 0x19C6D0u;
    // 0x19c6d0: 0x8f86d71c  lw          $a2, -0x28E4($gp)
    ctx->pc = 0x19c6d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956828)));
    // 0x19c6d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6d8: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x19c6d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19c6dc: 0x26658230  addiu       $a1, $s3, -0x7DD0
    ctx->pc = 0x19c6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294935088));
    // 0x19c6e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C6E0u;
    SET_GPR_U32(ctx, 31, 0x19C6E8u);
    ctx->pc = 0x19C6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C6E0u;
    // 0x19c6e4: 0xd23021  addu        $a2, $a2, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C6E0u, 0x19C6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C6E8u;
label_19c6e8:
    // 0x19c6e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c6e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6ec: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C6ECu;
    {
        const bool branch_taken_0x19c6ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C6ECu;
        // 0x19c6f0: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c6ec) {
            ctx->pc = 0x19C710u;
            goto label_19c710;
        }
    }
    ctx->pc = 0x19C6F4u;
    // 0x19c6f4: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x19c6f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19c6f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6fc: 0x26258268  addiu       $a1, $s1, -0x7D98
    ctx->pc = 0x19c6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935144));
    // 0x19c700: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C700u;
    SET_GPR_U32(ctx, 31, 0x19C708u);
    ctx->pc = 0x19C704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C700u;
    // 0x19c704: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C700u, 0x19C708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C708u;
label_19c708:
    // 0x19c708: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c70c: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x19c70cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_19c710:
    // 0x19c710: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x19c710u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19c714: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x19c714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19c718: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x19C718u;
    {
        const bool branch_taken_0x19c718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c718) {
            ctx->pc = 0x19C6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19c6a8;
        }
    }
    ctx->pc = 0x19C720u;
label_19c720:
    // 0x19c720: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x19c720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c724: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19C724u;
    {
        const bool branch_taken_0x19c724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C724u;
        // 0x19c728: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c724) {
            ctx->pc = 0x19C738u;
            goto label_19c738;
        }
    }
    ctx->pc = 0x19C72Cu;
    // 0x19c72c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19C72Cu;
    SET_GPR_U32(ctx, 31, 0x19C734u);
    ctx->pc = 0x19C730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C72Cu;
    // 0x19c730: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19C72Cu, 0x19C734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C734u;
label_19c734:
    // 0x19c734: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19c734u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19c738:
    // 0x19c738: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x19c738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19c73c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x19c73cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19c740: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x19c740u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19c744: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x19c744u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19c748: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x19c748u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19c74c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x19c74cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19c750: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19c750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19c754: 0x3e00008  jr          $ra
    ctx->pc = 0x19C754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C754u;
        // 0x19c758: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C75Cu;
    // 0x19c75c: 0x0  nop
    ctx->pc = 0x19c75cu;
    // NOP
}
