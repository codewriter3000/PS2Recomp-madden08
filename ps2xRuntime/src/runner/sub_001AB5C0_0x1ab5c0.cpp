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

// Function: sub_001AB5C0
// Address: 0x1ab5c0 - 0x1ab728
void sub_001AB5C0_0x1ab5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB5C0_0x1ab5c0");
#endif

    switch (ctx->pc) {
        case 0x1ab624u: goto label_1ab624;
        case 0x1ab640u: goto label_1ab640;
        case 0x1ab658u: goto label_1ab658;
        case 0x1ab66cu: goto label_1ab66c;
        case 0x1ab6b4u: goto label_1ab6b4;
        case 0x1ab6dcu: goto label_1ab6dc;
        default: break;
    }

    ctx->pc = 0x1ab5c0u;

    // 0x1ab5c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1ab5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1ab5c4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1ab5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1ab5c8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ab5c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab5cc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1ab5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1ab5d0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1ab5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1ab5d4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ab5d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab5d8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1ab5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1ab5dc: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x1ab5dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab5e0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1ab5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1ab5e4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ab5e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab5e8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1ab5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x1ab5ec: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1ab5ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab5f0: 0x311600ff  andi        $s6, $t0, 0xFF
    ctx->pc = 0x1ab5f0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1ab5f4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ab5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ab5f8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1ab5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1ab5fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ab5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab600: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ab600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ab604: 0x24a5c3e0  addiu       $a1, $a1, -0x3C20
    ctx->pc = 0x1ab604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951904));
    // 0x1ab608: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1ab608u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1ab60c: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x1ab60cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1ab610: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x1ab610u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ab614: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x1ab614u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1ab618: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x1ab618u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab61c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AB61Cu;
    SET_GPR_U32(ctx, 31, 0x1AB624u);
    ctx->pc = 0x1AB620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB61Cu;
    // 0x1ab620: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AB61Cu, 0x1AB624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB624u;
label_1ab624:
    // 0x1ab624: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ab624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab628: 0x1600002d  bnez        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1AB628u;
    {
        const bool branch_taken_0x1ab628 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB628u;
        // 0x1ab62c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab628) {
            ctx->pc = 0x1AB6E0u;
            goto label_1ab6e0;
        }
    }
    ctx->pc = 0x1AB630u;
    // 0x1ab630: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB630u;
    {
        const bool branch_taken_0x1ab630 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AB634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB630u;
        // 0x1ab634: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab630) {
            ctx->pc = 0x1AB648u;
            goto label_1ab648;
        }
    }
    ctx->pc = 0x1AB638u;
    // 0x1ab638: 0xc18f39e  jal         func_63CE78
    ctx->pc = 0x1AB638u;
    SET_GPR_U32(ctx, 31, 0x1AB640u);
    ctx->pc = 0x1AB63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB638u;
    // 0x1ab63c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CE78u, 0x1AB638u, 0x1AB640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB640u;
label_1ab640:
    // 0x1ab640: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1AB640u;
    {
        const bool branch_taken_0x1ab640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab640) {
            ctx->pc = 0x1AB694u;
            goto label_1ab694;
        }
    }
    ctx->pc = 0x1AB648u;
label_1ab648:
    // 0x1ab648: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ab648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab64c: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x1ab64cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x1ab650: 0xc18f3d2  jal         func_63CF48
    ctx->pc = 0x1AB650u;
    SET_GPR_U32(ctx, 31, 0x1AB658u);
    ctx->pc = 0x1AB654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB650u;
    // 0x1ab654: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CF48u, 0x1AB650u, 0x1AB658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB658u;
label_1ab658:
    // 0x1ab658: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ab658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab65c: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1AB65Cu;
    {
        const bool branch_taken_0x1ab65c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB65Cu;
        // 0x1ab660: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab65c) {
            ctx->pc = 0x1AB6E0u;
            goto label_1ab6e0;
        }
    }
    ctx->pc = 0x1AB664u;
    // 0x1ab664: 0xc18e81e  jal         func_63A078
    ctx->pc = 0x1AB664u;
    SET_GPR_U32(ctx, 31, 0x1AB66Cu);
    ctx->pc = 0x1AB668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB664u;
    // 0x1ab668: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A078u, 0x1AB664u, 0x1AB66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB66Cu;
label_1ab66c:
    // 0x1ab66c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ab66cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab670: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB670u;
    {
        const bool branch_taken_0x1ab670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB670u;
        // 0x1ab674: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab670) {
            ctx->pc = 0x1AB688u;
            goto label_1ab688;
        }
    }
    ctx->pc = 0x1AB678u;
    // 0x1ab678: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB678u;
    {
        const bool branch_taken_0x1ab678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB678u;
        // 0x1ab67c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab678) {
            ctx->pc = 0x1AB690u;
            goto label_1ab690;
        }
    }
    ctx->pc = 0x1AB680u;
    // 0x1ab680: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB680u;
    {
        const bool branch_taken_0x1ab680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab680) {
            ctx->pc = 0x1AB694u;
            goto label_1ab694;
        }
    }
    ctx->pc = 0x1AB688u;
label_1ab688:
    // 0x1ab688: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1AB688u;
    {
        const bool branch_taken_0x1ab688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB688u;
        // 0x1ab68c: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab688) {
            ctx->pc = 0x1AB694u;
            goto label_1ab694;
        }
    }
    ctx->pc = 0x1AB690u;
label_1ab690:
    // 0x1ab690: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x1ab690u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_1ab694:
    // 0x1ab694: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1AB694u;
    {
        const bool branch_taken_0x1ab694 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB694u;
        // 0x1ab698: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab694) {
            ctx->pc = 0x1AB6E0u;
            goto label_1ab6e0;
        }
    }
    ctx->pc = 0x1AB69Cu;
    // 0x1ab69c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ab69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab6a0: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1ab6a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ab6a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ab6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab6a8: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x1ab6a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1ab6ac: 0xc194a86  jal         func_652A18
    ctx->pc = 0x1AB6ACu;
    SET_GPR_U32(ctx, 31, 0x1AB6B4u);
    ctx->pc = 0x1AB6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB6ACu;
    // 0x1ab6b0: 0x8fa90010  lw          $t1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652A18u, 0x1AB6ACu, 0x1AB6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB6B4u;
label_1ab6b4:
    // 0x1ab6b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1ab6b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab6b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ab6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab6bc: 0x16c20008  bne         $s6, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB6BCu;
    {
        const bool branch_taken_0x1ab6bc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AB6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB6BCu;
        // 0x1ab6c0: 0xafa70014  sw          $a3, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab6bc) {
            ctx->pc = 0x1AB6E0u;
            goto label_1ab6e0;
        }
    }
    ctx->pc = 0x1AB6C4u;
    // 0x1ab6c4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ab6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ab6c8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1ab6c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab6cc: 0x24a5c448  addiu       $a1, $a1, -0x3BB8
    ctx->pc = 0x1ab6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952008));
    // 0x1ab6d0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1ab6d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab6d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AB6D4u;
    SET_GPR_U32(ctx, 31, 0x1AB6DCu);
    ctx->pc = 0x1AB6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB6D4u;
    // 0x1ab6d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AB6D4u, 0x1AB6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB6DCu;
label_1ab6dc:
    // 0x1ab6dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ab6dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ab6e0:
    // 0x1ab6e0: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AB6E0u;
    {
        const bool branch_taken_0x1ab6e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB6E0u;
        // 0x1ab6e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab6e0) {
            ctx->pc = 0x1AB6FCu;
            goto label_1ab6fc;
        }
    }
    ctx->pc = 0x1AB6E8u;
    // 0x1ab6e8: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AB6E8u;
    {
        const bool branch_taken_0x1ab6e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB6E8u;
        // 0x1ab6ec: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab6e8) {
            ctx->pc = 0x1AB6F4u;
            goto label_1ab6f4;
        }
    }
    ctx->pc = 0x1AB6F0u;
    // 0x1ab6f0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ab6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ab6f4:
    // 0x1ab6f4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1ab6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1ab6f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ab6f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ab6fc:
    // 0x1ab6fc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1ab6fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ab700: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1ab700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ab704: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1ab704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ab708: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1ab708u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ab70c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1ab70cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ab710: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1ab710u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ab714: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x1ab714u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ab718: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ab718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab71c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB71Cu;
        // 0x1ab720: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB724u;
    // 0x1ab724: 0x0  nop
    ctx->pc = 0x1ab724u;
    // NOP
}
