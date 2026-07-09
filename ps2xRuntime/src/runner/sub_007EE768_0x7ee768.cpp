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

// Function: sub_007EE768
// Address: 0x7ee768 - 0x7ee9a8
void sub_007EE768_0x7ee768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EE768_0x7ee768");
#endif

    switch (ctx->pc) {
        case 0x7ee7a4u: goto label_7ee7a4;
        case 0x7ee7b0u: goto label_7ee7b0;
        case 0x7ee838u: goto label_7ee838;
        case 0x7ee84cu: goto label_7ee84c;
        case 0x7ee858u: goto label_7ee858;
        case 0x7ee878u: goto label_7ee878;
        case 0x7ee884u: goto label_7ee884;
        case 0x7ee8bcu: goto label_7ee8bc;
        case 0x7ee8c4u: goto label_7ee8c4;
        case 0x7ee928u: goto label_7ee928;
        default: break;
    }

    ctx->pc = 0x7ee768u;

    // 0x7ee768: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ee768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ee76c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7ee76cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7ee770: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ee770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ee774: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x7ee774u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7ee778: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x7ee778u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x7ee77c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ee77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ee780: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7ee780u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7ee784: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x7ee784u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x7ee788: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ee788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ee78c: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7EE78Cu;
    {
        const bool branch_taken_0x7ee78c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EE790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE78Cu;
        // 0x7ee790: 0x78403  sra         $s0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee78c) {
            ctx->pc = 0x7EE7B0u;
            goto label_7ee7b0;
        }
    }
    ctx->pc = 0x7EE794u;
    // 0x7ee794: 0x50c20007  beql        $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EE794u;
    {
        const bool branch_taken_0x7ee794 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ee794) {
            ctx->pc = 0x7EE798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EE794u;
            // 0x7ee798: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EE7B4u;
            goto label_7ee7b4;
        }
    }
    ctx->pc = 0x7EE79Cu;
    // 0x7ee79c: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7EE79Cu;
    SET_GPR_U32(ctx, 31, 0x7EE7A4u);
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7EE79Cu, 0x7EE7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE7A4u;
label_7ee7a4:
    // 0x7ee7a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ee7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee7a8: 0xc1fbaca  jal         func_7EEB28
    ctx->pc = 0x7EE7A8u;
    SET_GPR_U32(ctx, 31, 0x7EE7B0u);
    ctx->pc = 0x7EE7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE7A8u;
    // 0x7ee7ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEB28u, 0x7EE7A8u, 0x7EE7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE7B0u;
label_7ee7b0:
    // 0x7ee7b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ee7b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7ee7b4:
    // 0x7ee7b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ee7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ee7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE7B8u;
        // 0x7ee7bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE7C0u;
    // 0x7ee7c0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7ee7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7ee7c4: 0x0  nop
    ctx->pc = 0x7ee7c4u;
    // NOP
    // 0x7ee7c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7ee7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7ee7cc: 0x0  nop
    ctx->pc = 0x7ee7ccu;
    // NOP
    // 0x7ee7d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7ee7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7ee7d4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7ee7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7ee7d8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7ee7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7ee7dc: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7ee7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x7ee7e0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7ee7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7ee7e4: 0x5a403  sra         $s4, $a1, 16
    ctx->pc = 0x7ee7e4u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7ee7e8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7ee7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7ee7ec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7ee7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee7f0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7ee7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7ee7f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7ee7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7ee7f8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7ee7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7ee7fc: 0x49c03  sra         $s3, $a0, 16
    ctx->pc = 0x7ee7fcu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 4), 16));
    // 0x7ee800: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7ee800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7ee804: 0x30f1ffff  andi        $s1, $a3, 0xFFFF
    ctx->pc = 0x7ee804u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x7ee808: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7ee808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7ee80c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7ee80cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7ee810: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7ee810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7ee814: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7ee814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee818: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ee818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ee81c: 0x311500ff  andi        $s5, $t0, 0xFF
    ctx->pc = 0x7ee81cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x7ee820: 0x24a5f740  addiu       $a1, $a1, -0x8C0
    ctx->pc = 0x7ee820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965056));
    // 0x7ee824: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7ee824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee828: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x7ee828u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee82c: 0x2452f748  addiu       $s2, $v0, -0x8B8
    ctx->pc = 0x7ee82cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965064));
    // 0x7ee830: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7EE830u;
    SET_GPR_U32(ctx, 31, 0x7EE838u);
    ctx->pc = 0x7EE834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE830u;
    // 0x7ee834: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7EE830u, 0x7EE838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE838u;
label_7ee838:
    // 0x7ee838: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ee838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee83c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ee83cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee840: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7ee840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee844: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x7EE844u;
    SET_GPR_U32(ctx, 31, 0x7EE84Cu);
    ctx->pc = 0x7EE848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE844u;
    // 0x7ee848: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x7EE844u, 0x7EE84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE84Cu;
label_7ee84c:
    // 0x7ee84c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ee84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee850: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7EE850u;
    SET_GPR_U32(ctx, 31, 0x7EE858u);
    ctx->pc = 0x7EE854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE850u;
    // 0x7ee854: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7EE850u, 0x7EE858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE858u;
label_7ee858:
    // 0x7ee858: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x7ee858u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee85c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7ee85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7ee860: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7EE860u;
    {
        const bool branch_taken_0x7ee860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EE864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE860u;
        // 0x7ee864: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee860) {
            ctx->pc = 0x7EE88Cu;
            goto label_7ee88c;
        }
    }
    ctx->pc = 0x7EE868u;
    // 0x7ee868: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7ee868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee86c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ee86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee870: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x7EE870u;
    SET_GPR_U32(ctx, 31, 0x7EE878u);
    ctx->pc = 0x7EE874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE870u;
    // 0x7ee874: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x7EE870u, 0x7EE878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE878u;
label_7ee878:
    // 0x7ee878: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ee878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee87c: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7EE87Cu;
    SET_GPR_U32(ctx, 31, 0x7EE884u);
    ctx->pc = 0x7EE880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE87Cu;
    // 0x7ee880: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7EE87Cu, 0x7EE884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE884u;
label_7ee884:
    // 0x7ee884: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7EE884u;
    {
        const bool branch_taken_0x7ee884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EE888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE884u;
        // 0x7ee888: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee884) {
            ctx->pc = 0x7EE89Cu;
            goto label_7ee89c;
        }
    }
    ctx->pc = 0x7EE88Cu;
label_7ee88c:
    // 0x7ee88c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ee88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ee890: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ee890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ee894: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x7ee894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x7ee898: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ee898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ee89c:
    // 0x7ee89c: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EE89Cu;
    {
        const bool branch_taken_0x7ee89c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EE8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE89Cu;
        // 0x7ee8a0: 0xa202001c  sb          $v0, 0x1C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee89c) {
            ctx->pc = 0x7EE8BCu;
            goto label_7ee8bc;
        }
    }
    ctx->pc = 0x7EE8A4u;
    // 0x7ee8a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7ee8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee8a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7ee8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee8ac: 0x26c8f748  addiu       $t0, $s6, -0x8B8
    ctx->pc = 0x7ee8acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965064));
    // 0x7ee8b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7ee8b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee8b4: 0xc1fba6a  jal         func_7EE9A8
    ctx->pc = 0x7EE8B4u;
    SET_GPR_U32(ctx, 31, 0x7EE8BCu);
    ctx->pc = 0x7EE8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE8B4u;
    // 0x7ee8b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE9A8u, 0x7EE8B4u, 0x7EE8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE8BCu;
label_7ee8bc:
    // 0x7ee8bc: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x7EE8BCu;
    SET_GPR_U32(ctx, 31, 0x7EE8C4u);
    ctx->pc = 0x7EE8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE8BCu;
    // 0x7ee8c0: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x7EE8BCu, 0x7EE8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE8C4u;
label_7ee8c4:
    // 0x7ee8c4: 0x90450004  lbu         $a1, 0x4($v0)
    ctx->pc = 0x7ee8c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7ee8c8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7ee8c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ee8cc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7ee8ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ee8d0: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x7ee8d0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x7ee8d4: 0x52bb8  dsll        $a1, $a1, 14
    ctx->pc = 0x7ee8d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 14);
    // 0x7ee8d8: 0x90460005  lbu         $a2, 0x5($v0)
    ctx->pc = 0x7ee8d8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x7ee8dc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7ee8dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7ee8e0: 0x90470005  lbu         $a3, 0x5($v0)
    ctx->pc = 0x7ee8e0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x7ee8e4: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x7ee8e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x7ee8e8: 0x63538  dsll        $a2, $a2, 20
    ctx->pc = 0x7ee8e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 20);
    // 0x7ee8ec: 0x90450007  lbu         $a1, 0x7($v0)
    ctx->pc = 0x7ee8ecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x7ee8f0: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x7ee8f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x7ee8f4: 0x38e70001  xori        $a3, $a3, 0x1
    ctx->pc = 0x7ee8f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)1);
    // 0x7ee8f8: 0x426b8  dsll        $a0, $a0, 26
    ctx->pc = 0x7ee8f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 26);
    // 0x7ee8fc: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7ee8fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7ee900: 0x7400a  movz        $t0, $zero, $a3
    ctx->pc = 0x7ee900u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x7ee904: 0x52fb8  dsll        $a1, $a1, 30
    ctx->pc = 0x7ee904u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 30);
    // 0x7ee908: 0x840bc  dsll32      $t0, $t0, 2
    ctx->pc = 0x7ee908u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 2));
    // 0x7ee90c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7ee90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7ee910: 0x8e0a0024  lw          $t2, 0x24($s0)
    ctx->pc = 0x7ee910u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7ee914: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x7ee914u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x7ee918: 0x1149000c  beq         $t2, $t1, . + 4 + (0xC << 2)
    ctx->pc = 0x7EE918u;
    {
        const bool branch_taken_0x7ee918 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 9));
        ctx->pc = 0x7EE91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE918u;
        // 0x7ee91c: 0x688825  or          $s1, $v1, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee918) {
            ctx->pc = 0x7EE94Cu;
            goto label_7ee94c;
        }
    }
    ctx->pc = 0x7EE920u;
    // 0x7ee920: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x7EE920u;
    SET_GPR_U32(ctx, 31, 0x7EE928u);
    ctx->pc = 0x7EE924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE920u;
    // 0x7ee924: 0x140202d  daddu       $a0, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x7EE920u, 0x7EE928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE928u;
label_7ee928:
    // 0x7ee928: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x7ee928u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x7ee92c: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x7ee92cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7ee930: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x7ee930u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x7ee934: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7ee934u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ee938: 0x2252825  or          $a1, $s1, $a1
    ctx->pc = 0x7ee938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 5));
    // 0x7ee93c: 0x424fc  dsll32      $a0, $a0, 19
    ctx->pc = 0x7ee93cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 19));
    // 0x7ee940: 0x3197c  dsll32      $v1, $v1, 5
    ctx->pc = 0x7ee940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 5));
    // 0x7ee944: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7ee944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7ee948: 0xa38825  or          $s1, $a1, $v1
    ctx->pc = 0x7ee948u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_7ee94c:
    // 0x7ee94c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7ee94cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ee950: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x7ee950u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7ee954: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EE954u;
    {
        const bool branch_taken_0x7ee954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EE958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE954u;
        // 0x7ee958: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee954) {
            ctx->pc = 0x7EE96Cu;
            goto label_7ee96c;
        }
    }
    ctx->pc = 0x7EE95Cu;
    // 0x7ee95c: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x7ee95cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7ee960: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x7ee960u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7ee964: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7EE964u;
    {
        const bool branch_taken_0x7ee964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ee964) {
            ctx->pc = 0x7EE968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EE964u;
            // 0x7ee968: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EE96Cu;
            goto label_7ee96c;
        }
    }
    ctx->pc = 0x7EE96Cu;
label_7ee96c:
    // 0x7ee96c: 0xfe110028  sd          $s1, 0x28($s0)
    ctx->pc = 0x7ee96cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 17));
    // 0x7ee970: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x7ee970u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee974: 0xfe030030  sd          $v1, 0x30($s0)
    ctx->pc = 0x7ee974u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 3));
    // 0x7ee978: 0xfe000038  sd          $zero, 0x38($s0)
    ctx->pc = 0x7ee978u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 0));
    // 0x7ee97c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7ee97cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7ee980: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7ee980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7ee984: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7ee984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ee988: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7ee988u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ee98c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7ee98cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ee990: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7ee990u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ee994: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7ee994u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ee998: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7ee998u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ee99c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ee99cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ee9a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE9A0u;
        // 0x7ee9a4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE9A8u;
}
