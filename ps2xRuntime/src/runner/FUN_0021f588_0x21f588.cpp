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

// Function: FUN_0021f588
// Address: 0x21f588 - 0x21f700
void FUN_0021f588_0x21f588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021f588_0x21f588");
#endif

    switch (ctx->pc) {
        case 0x21f5d0u: goto label_21f5d0;
        case 0x21f5e8u: goto label_21f5e8;
        case 0x21f600u: goto label_21f600;
        case 0x21f650u: goto label_21f650;
        case 0x21f668u: goto label_21f668;
        case 0x21f684u: goto label_21f684;
        case 0x21f698u: goto label_21f698;
        case 0x21f6bcu: goto label_21f6bc;
        case 0x21f6dcu: goto label_21f6dc;
        default: break;
    }

    ctx->pc = 0x21f588u;

    // 0x21f588: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x21f588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x21f58c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21f58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f590: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x21f590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x21f594: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x21f594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21f598: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x21f598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x21f59c: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x21f59cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21f5a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21f5a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f5a4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x21f5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x21f5a8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x21f5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x21f5ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21f5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f5b0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x21f5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x21f5b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21f5b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f5b8: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x21f5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x21f5bc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x21f5bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f5c0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x21f5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x21f5c4: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x21f5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x21f5c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x21F5C8u;
    SET_GPR_U32(ctx, 31, 0x21F5D0u);
    ctx->pc = 0x21F5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F5C8u;
    // 0x21f5cc: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x21F5C8u, 0x21F5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F5D0u;
label_21f5d0:
    // 0x21f5d0: 0x3c054541  lui         $a1, 0x4541
    ctx->pc = 0x21f5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17729 << 16));
    // 0x21f5d4: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x21f5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x21f5d8: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x21f5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x21f5dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f5e0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x21F5E0u;
    SET_GPR_U32(ctx, 31, 0x21F5E8u);
    ctx->pc = 0x21F5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F5E0u;
    // 0x21f5e4: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x21F5E0u, 0x21F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F5E8u;
label_21f5e8:
    // 0x21f5e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21F5E8u;
    {
        const bool branch_taken_0x21f5e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F5E8u;
        // 0x21f5ec: 0x3c054541  lui         $a1, 0x4541 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17729 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f5e8) {
            ctx->pc = 0x21F604u;
            goto label_21f604;
        }
    }
    ctx->pc = 0x21F5F0u;
    // 0x21f5f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f5f4: 0x34a55250  ori         $a1, $a1, 0x5250
    ctx->pc = 0x21f5f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    // 0x21f5f8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x21F5F8u;
    SET_GPR_U32(ctx, 31, 0x21F600u);
    ctx->pc = 0x21F5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F5F8u;
    // 0x21f5fc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x21F5F8u, 0x21F600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F600u;
label_21f600:
    // 0x21f600: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21f600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21f604:
    // 0x21f604: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x21F604u;
    {
        const bool branch_taken_0x21f604 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F604u;
        // 0x21f608: 0x27a7003c  addiu       $a3, $sp, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f604) {
            ctx->pc = 0x21F654u;
            goto label_21f654;
        }
    }
    ctx->pc = 0x21F60Cu;
    // 0x21f60c: 0x27a20034  addiu       $v0, $sp, 0x34
    ctx->pc = 0x21f60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x21f610: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x21f610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x21f614: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x21f614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x21f618: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f618u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f61c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x21f61cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x21f620: 0x24a51368  addiu       $a1, $a1, 0x1368
    ctx->pc = 0x21f620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4968));
    // 0x21f624: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x21f624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x21f628: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f62c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x21f62cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x21f630: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x21f630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21f634: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x21f634u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x21f638: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x21f638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
    // 0x21f63c: 0x27a80048  addiu       $t0, $sp, 0x48
    ctx->pc = 0x21f63cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x21f640: 0x27a9004c  addiu       $t1, $sp, 0x4C
    ctx->pc = 0x21f640u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x21f644: 0x27aa0050  addiu       $t2, $sp, 0x50
    ctx->pc = 0x21f644u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21f648: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F648u;
    SET_GPR_U32(ctx, 31, 0x21F650u);
    ctx->pc = 0x21F64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F648u;
    // 0x21f64c: 0x27ab0054  addiu       $t3, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F648u, 0x21F650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F650u;
label_21f650:
    // 0x21f650: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21f650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21f654:
    // 0x21f654: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x21F654u;
    {
        const bool branch_taken_0x21f654 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F654u;
        // 0x21f658: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f654) {
            ctx->pc = 0x21F698u;
            goto label_21f698;
        }
    }
    ctx->pc = 0x21F65Cu;
    // 0x21f65c: 0x3c054541  lui         $a1, 0x4541
    ctx->pc = 0x21f65cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17729 << 16));
    // 0x21f660: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x21F660u;
    SET_GPR_U32(ctx, 31, 0x21F668u);
    ctx->pc = 0x21F664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F660u;
    // 0x21f664: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x21F660u, 0x21F668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F668u;
label_21f668:
    // 0x21f668: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21F668u;
    {
        const bool branch_taken_0x21f668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f668) {
            ctx->pc = 0x21F698u;
            goto label_21f698;
        }
    }
    ctx->pc = 0x21F670u;
    // 0x21f670: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21F670u;
    {
        const bool branch_taken_0x21f670 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F670u;
        // 0x21f674: 0x3c054541  lui         $a1, 0x4541 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17729 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f670) {
            ctx->pc = 0x21F68Cu;
            goto label_21f68c;
        }
    }
    ctx->pc = 0x21F678u;
    // 0x21f678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f67c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x21F67Cu;
    SET_GPR_U32(ctx, 31, 0x21F684u);
    ctx->pc = 0x21F680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F67Cu;
    // 0x21f680: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x21F67Cu, 0x21F684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F684u;
label_21f684:
    // 0x21f684: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F684u;
    {
        const bool branch_taken_0x21f684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F684u;
        // 0x21f688: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f684) {
            ctx->pc = 0x21F698u;
            goto label_21f698;
        }
    }
    ctx->pc = 0x21F68Cu;
label_21f68c:
    // 0x21f68c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f690: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x21F690u;
    SET_GPR_U32(ctx, 31, 0x21F698u);
    ctx->pc = 0x21F694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F690u;
    // 0x21f694: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x21F690u, 0x21F698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F698u;
label_21f698:
    // 0x21f698: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x21F698u;
    {
        const bool branch_taken_0x21f698 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F698u;
        // 0x21f69c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f698) {
            ctx->pc = 0x21F6E4u;
            goto label_21f6e4;
        }
    }
    ctx->pc = 0x21F6A0u;
    // 0x21f6a0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x21f6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21f6a4: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x21f6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x21f6a8: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x21f6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21f6ac: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x21f6acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x21f6b0: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x21f6b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21f6b4: 0xc19e6ec  jal         func_679BB0
    ctx->pc = 0x21F6B4u;
    SET_GPR_U32(ctx, 31, 0x21F6BCu);
    ctx->pc = 0x21F6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F6B4u;
    // 0x21f6b8: 0x8fa90054  lw          $t1, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679BB0u, 0x21F6B4u, 0x21F6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F6BCu;
label_21f6bc:
    // 0x21f6bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21f6bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f6c0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21F6C0u;
    {
        const bool branch_taken_0x21f6c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F6C0u;
        // 0x21f6c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f6c0) {
            ctx->pc = 0x21F6E4u;
            goto label_21f6e4;
        }
    }
    ctx->pc = 0x21F6C8u;
    // 0x21f6c8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x21f6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21f6cc: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x21f6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21f6d0: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x21f6d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x21f6d4: 0xc19e7fe  jal         func_679FF8
    ctx->pc = 0x21F6D4u;
    SET_GPR_U32(ctx, 31, 0x21F6DCu);
    ctx->pc = 0x21F6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F6D4u;
    // 0x21f6d8: 0x8fa7003c  lw          $a3, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679FF8u, 0x21F6D4u, 0x21F6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F6DCu;
label_21f6dc:
    // 0x21f6dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21f6dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f6e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21f6e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21f6e4:
    // 0x21f6e4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x21f6e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21f6e8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x21f6e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21f6ec: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x21f6ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21f6f0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x21f6f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21f6f4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x21f6f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21f6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x21F6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F6F8u;
        // 0x21f6fc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F700u;
}
