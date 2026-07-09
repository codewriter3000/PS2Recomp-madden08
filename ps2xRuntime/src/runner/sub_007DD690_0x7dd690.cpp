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

// Function: sub_007DD690
// Address: 0x7dd690 - 0x7dd800
void sub_007DD690_0x7dd690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DD690_0x7dd690");
#endif

    switch (ctx->pc) {
        case 0x7dd704u: goto label_7dd704;
        case 0x7dd718u: goto label_7dd718;
        case 0x7dd728u: goto label_7dd728;
        case 0x7dd734u: goto label_7dd734;
        case 0x7dd748u: goto label_7dd748;
        case 0x7dd75cu: goto label_7dd75c;
        case 0x7dd784u: goto label_7dd784;
        case 0x7dd79cu: goto label_7dd79c;
        case 0x7dd7a8u: goto label_7dd7a8;
        case 0x7dd7c4u: goto label_7dd7c4;
        case 0x7dd7d0u: goto label_7dd7d0;
        default: break;
    }

    ctx->pc = 0x7dd690u;

    // 0x7dd690: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7dd690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7dd694: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7dd694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7dd698: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7dd698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7dd69c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7dd69cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7dd6a0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7dd6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7dd6a4: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x7dd6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
    // 0x7dd6a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7dd6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7dd6ac: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x7dd6acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd6b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7dd6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7dd6b4: 0x24729880  addiu       $s2, $v1, -0x6780
    ctx->pc = 0x7dd6b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940800));
    // 0x7dd6b8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7dd6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7dd6bc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x7dd6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x7dd6c0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7dd6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7dd6c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7dd6c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd6c8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7dd6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7dd6cc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7dd6ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd6d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dd6d4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7dd6d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd6d8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x7dd6d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd6dc: 0x8e490038  lw          $t1, 0x38($s2)
    ctx->pc = 0x7dd6dcu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dd6e0: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x7dd6e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x7dd6e4: 0x1224824  and         $t1, $t1, $v0
    ctx->pc = 0x7dd6e4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 2));
    // 0x7dd6e8: 0x15230039  bne         $t1, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x7DD6E8u;
    {
        const bool branch_taken_0x7dd6e8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 3));
        ctx->pc = 0x7DD6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD6E8u;
        // 0x7dd6ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd6e8) {
            ctx->pc = 0x7DD7D0u;
            goto label_7dd7d0;
        }
    }
    ctx->pc = 0x7DD6F0u;
    // 0x7dd6f0: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x7dd6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7dd6f4: 0x10800037  beqz        $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x7DD6F4u;
    {
        const bool branch_taken_0x7dd6f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DD6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD6F4u;
        // 0x7dd6f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd6f4) {
            ctx->pc = 0x7DD7D4u;
            goto label_7dd7d4;
        }
    }
    ctx->pc = 0x7DD6FCu;
    // 0x7dd6fc: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7DD6FCu;
    SET_GPR_U32(ctx, 31, 0x7DD704u);
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7DD6FCu, 0x7DD704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD704u;
label_7dd704:
    // 0x7dd704: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7dd704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd708: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x7dd708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7dd70c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dd70cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd710: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7DD710u;
    SET_GPR_U32(ctx, 31, 0x7DD718u);
    ctx->pc = 0x7DD714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD710u;
    // 0x7dd714: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7DD710u, 0x7DD718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD718u;
label_7dd718:
    // 0x7dd718: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x7dd718u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x7dd71c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7dd71cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd720: 0xc1f76ae  jal         func_7DDAB8
    ctx->pc = 0x7DD720u;
    SET_GPR_U32(ctx, 31, 0x7DD728u);
    ctx->pc = 0x7DD724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD720u;
    // 0x7dd724: 0x8e44001c  lw          $a0, 0x1C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DDAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DDAB8u, 0x7DD720u, 0x7DD728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD728u;
label_7dd728:
    // 0x7dd728: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7dd728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd72c: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7DD72Cu;
    SET_GPR_U32(ctx, 31, 0x7DD734u);
    ctx->pc = 0x7DD730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD72Cu;
    // 0x7dd730: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7DD72Cu, 0x7DD734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD734u;
label_7dd734:
    // 0x7dd734: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7dd734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd738: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7dd738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dd73c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dd73cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd740: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7DD740u;
    SET_GPR_U32(ctx, 31, 0x7DD748u);
    ctx->pc = 0x7DD744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD740u;
    // 0x7dd744: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DD740u, 0x7DD748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD748u;
label_7dd748:
    // 0x7dd748: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7dd748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd74c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7dd74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd750: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7dd750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd754: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x7DD754u;
    SET_GPR_U32(ctx, 31, 0x7DD75Cu);
    ctx->pc = 0x7DD758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD754u;
    // 0x7dd758: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x7DD754u, 0x7DD75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD75Cu;
label_7dd75c:
    // 0x7dd75c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7dd75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7dd760: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7dd760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7dd764: 0x52a20012  beql        $s5, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7DD764u;
    {
        const bool branch_taken_0x7dd764 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x7dd764) {
            ctx->pc = 0x7DD768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DD764u;
            // 0x7dd768: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DD7B0u;
            goto label_7dd7b0;
        }
    }
    ctx->pc = 0x7DD76Cu;
    // 0x7dd76c: 0x52c20010  beql        $s6, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7DD76Cu;
    {
        const bool branch_taken_0x7dd76c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x7dd76c) {
            ctx->pc = 0x7DD770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DD76Cu;
            // 0x7dd770: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DD7B0u;
            goto label_7dd7b0;
        }
    }
    ctx->pc = 0x7DD774u;
    // 0x7dd774: 0xae150010  sw          $s5, 0x10($s0)
    ctx->pc = 0x7dd774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 21));
    // 0x7dd778: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x7dd778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7dd77c: 0xc1f7620  jal         func_7DD880
    ctx->pc = 0x7DD77Cu;
    SET_GPR_U32(ctx, 31, 0x7DD784u);
    ctx->pc = 0x7DD780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD77Cu;
    // 0x7dd780: 0xae160014  sw          $s6, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD880u, 0x7DD77Cu, 0x7DD784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD784u;
label_7dd784:
    // 0x7dd784: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7dd784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7dd788: 0x3c07007e  lui         $a3, 0x7E
    ctx->pc = 0x7dd788u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)126 << 16));
    // 0x7dd78c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7dd78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd790: 0x24e7d5e8  addiu       $a3, $a3, -0x2A18
    ctx->pc = 0x7dd790u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956520));
    // 0x7dd794: 0xc20e20c  jal         func_838830
    ctx->pc = 0x7DD794u;
    SET_GPR_U32(ctx, 31, 0x7DD79Cu);
    ctx->pc = 0x7DD798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD794u;
    // 0x7dd798: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x838830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x838830u, 0x7DD794u, 0x7DD79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD79Cu;
label_7dd79c:
    // 0x7dd79c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7dd79cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7dd7a0: 0xc1f7594  jal         func_7DD650
    ctx->pc = 0x7DD7A0u;
    SET_GPR_U32(ctx, 31, 0x7DD7A8u);
    ctx->pc = 0x7DD7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD7A0u;
    // 0x7dd7a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD650u, 0x7DD7A0u, 0x7DD7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD7A8u;
label_7dd7a8:
    // 0x7dd7a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7DD7A8u;
    {
        const bool branch_taken_0x7dd7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DD7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD7A8u;
        // 0x7dd7ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd7a8) {
            ctx->pc = 0x7DD7D4u;
            goto label_7dd7d4;
        }
    }
    ctx->pc = 0x7DD7B0u;
label_7dd7b0:
    // 0x7dd7b0: 0x3c07007e  lui         $a3, 0x7E
    ctx->pc = 0x7dd7b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)126 << 16));
    // 0x7dd7b4: 0x24e7d5e8  addiu       $a3, $a3, -0x2A18
    ctx->pc = 0x7dd7b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956520));
    // 0x7dd7b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dd7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd7bc: 0xc20e20c  jal         func_838830
    ctx->pc = 0x7DD7BCu;
    SET_GPR_U32(ctx, 31, 0x7DD7C4u);
    ctx->pc = 0x7DD7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD7BCu;
    // 0x7dd7c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x838830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x838830u, 0x7DD7BCu, 0x7DD7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD7C4u;
label_7dd7c4:
    // 0x7dd7c4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7dd7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7dd7c8: 0xc1f7594  jal         func_7DD650
    ctx->pc = 0x7DD7C8u;
    SET_GPR_U32(ctx, 31, 0x7DD7D0u);
    ctx->pc = 0x7DD7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD7C8u;
    // 0x7dd7cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD650u, 0x7DD7C8u, 0x7DD7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD7D0u;
label_7dd7d0:
    // 0x7dd7d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7dd7d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7dd7d4:
    // 0x7dd7d4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7dd7d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7dd7d8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7dd7d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7dd7dc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7dd7dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7dd7e0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7dd7e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dd7e4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7dd7e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dd7e8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7dd7e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dd7ec: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7dd7ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dd7f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD7F4u;
        // 0x7dd7f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD7FCu;
    // 0x7dd7fc: 0x0  nop
    ctx->pc = 0x7dd7fcu;
    // NOP
}
