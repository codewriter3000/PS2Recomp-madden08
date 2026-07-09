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

// Function: sub_0082C5E0
// Address: 0x82c5e0 - 0x82c780
void sub_0082C5E0_0x82c5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082C5E0_0x82c5e0");
#endif

    switch (ctx->pc) {
        case 0x82c650u: goto label_82c650;
        case 0x82c674u: goto label_82c674;
        case 0x82c6acu: goto label_82c6ac;
        case 0x82c6b8u: goto label_82c6b8;
        case 0x82c73cu: goto label_82c73c;
        default: break;
    }

    ctx->pc = 0x82c5e0u;

    // 0x82c5e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x82c5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x82c5e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82c5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82c5e8: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x82c5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x82c5ec: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x82c5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x82c5f0: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x82c5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x82c5f4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x82c5f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c5f8: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x82c5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x82c5fc: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x82c5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x82c600: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x82c600u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c604: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x82c604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x82c608: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x82c608u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c60c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x82c60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x82c610: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x82c610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x82c614: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x82c614u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c618: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x82c618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x82c61c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x82c61cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c620: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x82c620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x82c624: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x82c624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x82c628: 0x8fb600b0  lw          $s6, 0xB0($sp)
    ctx->pc = 0x82c628u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x82c62c: 0x8fb300b8  lw          $s3, 0xB8($sp)
    ctx->pc = 0x82c62cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x82c630: 0x1522000d  bne         $t1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x82C630u;
    {
        const bool branch_taken_0x82c630 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x82C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C630u;
        // 0x82c634: 0x8fbe00c0  lw          $fp, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c630) {
            ctx->pc = 0x82C668u;
            goto label_82c668;
        }
    }
    ctx->pc = 0x82C638u;
    // 0x82c638: 0x55400036  bnel        $t2, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x82C638u;
    {
        const bool branch_taken_0x82c638 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x82c638) {
            ctx->pc = 0x82C63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82C638u;
            // 0x82c63c: 0x1080c0  sll         $s0, $s0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82C714u;
            goto label_82c714;
        }
    }
    ctx->pc = 0x82C640u;
    // 0x82c640: 0x56600034  bnel        $s3, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x82C640u;
    {
        const bool branch_taken_0x82c640 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x82c640) {
            ctx->pc = 0x82C644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82C640u;
            // 0x82c644: 0x1080c0  sll         $s0, $s0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82C714u;
            goto label_82c714;
        }
    }
    ctx->pc = 0x82C648u;
    // 0x82c648: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82C648u;
    SET_GPR_U32(ctx, 31, 0x82C650u);
    ctx->pc = 0x82C64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C648u;
    // 0x82c64c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82C648u, 0x82C650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C650u;
label_82c650:
    // 0x82c650: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x82c650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82c654: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x82c654u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x82c658: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x82c658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x82c65c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x82c65cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x82c660: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x82C660u;
    {
        const bool branch_taken_0x82c660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C660u;
        // 0x82c664: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c660) {
            ctx->pc = 0x82C710u;
            goto label_82c710;
        }
    }
    ctx->pc = 0x82C668u;
label_82c668:
    // 0x82c668: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x82c668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c66c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82C66Cu;
    SET_GPR_U32(ctx, 31, 0x82C674u);
    ctx->pc = 0x82C670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C66Cu;
    // 0x82c670: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82C66Cu, 0x82C674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C674u;
label_82c674:
    // 0x82c674: 0x1088c0  sll         $s1, $s0, 3
    ctx->pc = 0x82c674u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x82c678: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x82c678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82c67c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x82c67cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x82c680: 0x2912821  addu        $a1, $s4, $s1
    ctx->pc = 0x82c680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x82c684: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x82c684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c688: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x82c688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x82c68c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x82c68cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c690: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x82c690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x82c694: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x82c694u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c698: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x82c698u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c69c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x82c69cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c6a0: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x82c6a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c6a4: 0xc20b06e  jal         func_82C1B8
    ctx->pc = 0x82C6A4u;
    SET_GPR_U32(ctx, 31, 0x82C6ACu);
    ctx->pc = 0x82C6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C6A4u;
    // 0x82c6a8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82C1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82C1B8u, 0x82C6A4u, 0x82C6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C6ACu;
label_82c6ac:
    // 0x82c6ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x82c6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c6b0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82C6B0u;
    SET_GPR_U32(ctx, 31, 0x82C6B8u);
    ctx->pc = 0x82C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C6B0u;
    // 0x82c6b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82C6B0u, 0x82C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C6B8u;
label_82c6b8:
    // 0x82c6b8: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x82c6b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x82c6bc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x82c6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x82c6c0: 0x2912821  addu        $a1, $s4, $s1
    ctx->pc = 0x82c6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x82c6c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x82c6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c6c8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x82c6c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c6cc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x82c6ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c6d0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x82c6d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c6d4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x82c6d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c6d8: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x82c6d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c6dc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x82c6dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x82c6e0: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x82c6e0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x82c6e4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x82c6e4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c6e8: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x82c6e8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x82c6ec: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x82c6ecu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x82c6f0: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x82c6f0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82c6f4: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x82c6f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82c6f8: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x82c6f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82c6fc: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x82c6fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82c700: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x82c700u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82c704: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82c704u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82c708: 0x820b06e  j           func_82C1B8
    ctx->pc = 0x82C708u;
    ctx->pc = 0x82C70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C708u;
    // 0x82c70c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82C1B8u;
    FUN_0082c1b8_0x82c1b8(rdram, ctx, runtime); return;
    ctx->pc = 0x82C710u;
label_82c710:
    // 0x82c710: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x82c710u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_82c714:
    // 0x82c714: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x82c714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c718: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x82c718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x82c71c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x82c71cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c720: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x82c720u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c724: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x82c724u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c728: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x82c728u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c72c: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x82c72cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c730: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x82c730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c734: 0xc20b06e  jal         func_82C1B8
    ctx->pc = 0x82C734u;
    SET_GPR_U32(ctx, 31, 0x82C73Cu);
    ctx->pc = 0x82C738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C734u;
    // 0x82c738: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82C1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82C1B8u, 0x82C734u, 0x82C73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C73Cu;
label_82c73c:
    // 0x82c73c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x82c73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x82c740: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x82c740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x82c744: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x82c744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x82c748: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x82c748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x82c74c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x82c74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x82c750: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x82c750u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x82c754: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x82c754u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x82c758: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x82c758u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x82c75c: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x82c75cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82c760: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x82c760u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82c764: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x82c764u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82c768: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x82c768u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82c76c: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x82c76cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82c770: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82c770u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82c774: 0x3e00008  jr          $ra
    ctx->pc = 0x82C774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C774u;
        // 0x82c778: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82C774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82C77Cu;
    // 0x82c77c: 0x0  nop
    ctx->pc = 0x82c77cu;
    // NOP
}
