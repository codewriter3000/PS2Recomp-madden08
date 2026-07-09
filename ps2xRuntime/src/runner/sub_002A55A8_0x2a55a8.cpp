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

// Function: sub_002A55A8
// Address: 0x2a55a8 - 0x2a57a8
void sub_002A55A8_0x2a55a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A55A8_0x2a55a8");
#endif

    switch (ctx->pc) {
        case 0x2a55c4u: goto label_2a55c4;
        case 0x2a55d4u: goto label_2a55d4;
        case 0x2a5604u: goto label_2a5604;
        case 0x2a5640u: goto label_2a5640;
        case 0x2a5678u: goto label_2a5678;
        case 0x2a56a8u: goto label_2a56a8;
        case 0x2a56f0u: goto label_2a56f0;
        case 0x2a5728u: goto label_2a5728;
        case 0x2a5770u: goto label_2a5770;
        default: break;
    }

    ctx->pc = 0x2a55a8u;

    // 0x2a55a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a55a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a55ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a55acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a55b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a55b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a55b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2a55b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a55b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a55b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a55bc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x2A55BCu;
    SET_GPR_U32(ctx, 31, 0x2A55C4u);
    ctx->pc = 0x2A55C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A55BCu;
    // 0x2a55c0: 0x2410001f  addiu       $s0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x2A55BCu, 0x2A55C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A55C4u;
label_2a55c4:
    // 0x2a55c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2a55c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a55c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a55c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a55cc: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x2A55CCu;
    SET_GPR_U32(ctx, 31, 0x2A55D4u);
    ctx->pc = 0x2A55D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A55CCu;
    // 0x2a55d0: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x2A55CCu, 0x2A55D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A55D4u;
label_2a55d4:
    // 0x2a55d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a55d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a55d8: 0x97a40002  lhu         $a0, 0x2($sp)
    ctx->pc = 0x2a55d8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x2a55dc: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2a55dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2a55e0: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2A55E0u;
    {
        const bool branch_taken_0x2a55e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2A55E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A55E0u;
        // 0x2a55e4: 0xa382fd78  sb          $v0, -0x288($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294966648), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a55e0) {
            ctx->pc = 0x2A560Cu;
            goto label_2a560c;
        }
    }
    ctx->pc = 0x2A55E8u;
    // 0x2a55e8: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a55e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a55ec: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2a55ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2a55f0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A55F0u;
    {
        const bool branch_taken_0x2a55f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A55F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A55F0u;
        // 0x2a55f4: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a55f0) {
            ctx->pc = 0x2A5610u;
            goto label_2a5610;
        }
    }
    ctx->pc = 0x2A55F8u;
    // 0x2a55f8: 0x2785fd7c  addiu       $a1, $gp, -0x284
    ctx->pc = 0x2a55f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294966652));
    // 0x2a55fc: 0xc0a9fd8  jal         func_2A7F60
    ctx->pc = 0x2A55FCu;
    SET_GPR_U32(ctx, 31, 0x2A5604u);
    ctx->pc = 0x2A5600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A55FCu;
    // 0x2a5600: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7F60u, 0x2A55FCu, 0x2A5604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5604u;
label_2a5604:
    // 0x2a5604: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x2A5604u;
    {
        const bool branch_taken_0x2a5604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5604u;
        // 0x2a5608: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5604) {
            ctx->pc = 0x2A5774u;
            goto label_2a5774;
        }
    }
    ctx->pc = 0x2A560Cu;
label_2a560c:
    // 0x2a560c: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x2a560cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
label_2a5610:
    // 0x2a5610: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a5610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a5614: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2A5614u;
    {
        const bool branch_taken_0x2a5614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2A5618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5614u;
        // 0x2a5618: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5614) {
            ctx->pc = 0x2A5648u;
            goto label_2a5648;
        }
    }
    ctx->pc = 0x2A561Cu;
    // 0x2a561c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a561cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5620: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2a5620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a5624: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5624u;
    {
        const bool branch_taken_0x2a5624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A5628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5624u;
        // 0x2a5628: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5624) {
            ctx->pc = 0x2A5634u;
            goto label_2a5634;
        }
    }
    ctx->pc = 0x2A562Cu;
    // 0x2a562c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A562Cu;
    {
        const bool branch_taken_0x2a562c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A562Cu;
        // 0x2a5630: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a562c) {
            ctx->pc = 0x2A564Cu;
            goto label_2a564c;
        }
    }
    ctx->pc = 0x2A5634u;
label_2a5634:
    // 0x2a5634: 0x2785fd7c  addiu       $a1, $gp, -0x284
    ctx->pc = 0x2a5634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294966652));
    // 0x2a5638: 0xc0a1332  jal         func_284CC8
    ctx->pc = 0x2A5638u;
    SET_GPR_U32(ctx, 31, 0x2A5640u);
    ctx->pc = 0x2A563Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5638u;
    // 0x2a563c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284CC8u, 0x2A5638u, 0x2A5640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5640u;
label_2a5640:
    // 0x2a5640: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2A5640u;
    {
        const bool branch_taken_0x2a5640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5640u;
        // 0x2a5644: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5640) {
            ctx->pc = 0x2A5774u;
            goto label_2a5774;
        }
    }
    ctx->pc = 0x2A5648u;
label_2a5648:
    // 0x2a5648: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x2a5648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_2a564c:
    // 0x2a564c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2a564cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a5650: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5650u;
    {
        const bool branch_taken_0x2a5650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2A5654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5650u;
        // 0x2a5654: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5650) {
            ctx->pc = 0x2A5660u;
            goto label_2a5660;
        }
    }
    ctx->pc = 0x2A5658u;
    // 0x2a5658: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A5658u;
    {
        const bool branch_taken_0x2a5658 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5658u;
        // 0x2a565c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5658) {
            ctx->pc = 0x2A5680u;
            goto label_2a5680;
        }
    }
    ctx->pc = 0x2A5660u;
label_2a5660:
    // 0x2a5660: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2a5660u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5664: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A5664u;
    {
        const bool branch_taken_0x2a5664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2A5668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5664u;
        // 0x2a5668: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5664) {
            ctx->pc = 0x2A5680u;
            goto label_2a5680;
        }
    }
    ctx->pc = 0x2A566Cu;
    // 0x2a566c: 0x2785fd7c  addiu       $a1, $gp, -0x284
    ctx->pc = 0x2a566cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294966652));
    // 0x2a5670: 0xc091ac4  jal         func_246B10
    ctx->pc = 0x2A5670u;
    SET_GPR_U32(ctx, 31, 0x2A5678u);
    ctx->pc = 0x2A5674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5670u;
    // 0x2a5674: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B10u, 0x2A5670u, 0x2A5678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5678u;
label_2a5678:
    // 0x2a5678: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2A5678u;
    {
        const bool branch_taken_0x2a5678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5678u;
        // 0x2a567c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5678) {
            ctx->pc = 0x2A5774u;
            goto label_2a5774;
        }
    }
    ctx->pc = 0x2A5680u;
label_2a5680:
    // 0x2a5680: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x2a5680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2a5684: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A5684u;
    {
        const bool branch_taken_0x2a5684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5684u;
        // 0x2a5688: 0x30a4ffff  andi        $a0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5684) {
            ctx->pc = 0x2A56B0u;
            goto label_2a56b0;
        }
    }
    ctx->pc = 0x2A568Cu;
    // 0x2a568c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a568cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5690: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2a5690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a5694: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A5694u;
    {
        const bool branch_taken_0x2a5694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5694u;
        // 0x2a5698: 0x24020029  addiu       $v0, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5694) {
            ctx->pc = 0x2A56B4u;
            goto label_2a56b4;
        }
    }
    ctx->pc = 0x2A569Cu;
    // 0x2a569c: 0x2785fd7c  addiu       $a1, $gp, -0x284
    ctx->pc = 0x2a569cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294966652));
    // 0x2a56a0: 0xc0a99f6  jal         func_2A67D8
    ctx->pc = 0x2A56A0u;
    SET_GPR_U32(ctx, 31, 0x2A56A8u);
    ctx->pc = 0x2A56A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A56A0u;
    // 0x2a56a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A67D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A67D8u, 0x2A56A0u, 0x2A56A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A56A8u;
label_2a56a8:
    // 0x2a56a8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2A56A8u;
    {
        const bool branch_taken_0x2a56a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A56ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A56A8u;
        // 0x2a56ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a56a8) {
            ctx->pc = 0x2A5774u;
            goto label_2a5774;
        }
    }
    ctx->pc = 0x2A56B0u;
label_2a56b0:
    // 0x2a56b0: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x2a56b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_2a56b4:
    // 0x2a56b4: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A56B4u;
    {
        const bool branch_taken_0x2a56b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A56B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A56B4u;
        // 0x2a56b8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a56b4) {
            ctx->pc = 0x2A56CCu;
            goto label_2a56cc;
        }
    }
    ctx->pc = 0x2A56BCu;
    // 0x2a56bc: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a56bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a56c0: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2a56c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2a56c4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A56C4u;
    {
        const bool branch_taken_0x2a56c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A56C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A56C4u;
        // 0x2a56c8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a56c4) {
            ctx->pc = 0x2A56E4u;
            goto label_2a56e4;
        }
    }
    ctx->pc = 0x2A56CCu;
label_2a56cc:
    // 0x2a56cc: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A56CCu;
    {
        const bool branch_taken_0x2a56cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A56D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A56CCu;
        // 0x2a56d0: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a56cc) {
            ctx->pc = 0x2A56F8u;
            goto label_2a56f8;
        }
    }
    ctx->pc = 0x2A56D4u;
    // 0x2a56d4: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a56d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a56d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a56d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a56dc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A56DCu;
    {
        const bool branch_taken_0x2a56dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A56E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A56DCu;
        // 0x2a56e0: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a56dc) {
            ctx->pc = 0x2A56F8u;
            goto label_2a56f8;
        }
    }
    ctx->pc = 0x2A56E4u;
label_2a56e4:
    // 0x2a56e4: 0x2785fd7c  addiu       $a1, $gp, -0x284
    ctx->pc = 0x2a56e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294966652));
    // 0x2a56e8: 0xc1b446a  jal         func_6D11A8
    ctx->pc = 0x2A56E8u;
    SET_GPR_U32(ctx, 31, 0x2A56F0u);
    ctx->pc = 0x2A56ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A56E8u;
    // 0x2a56ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D11A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D11A8u, 0x2A56E8u, 0x2A56F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A56F0u;
label_2a56f0:
    // 0x2a56f0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2A56F0u;
    {
        const bool branch_taken_0x2a56f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A56F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A56F0u;
        // 0x2a56f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a56f0) {
            ctx->pc = 0x2A5774u;
            goto label_2a5774;
        }
    }
    ctx->pc = 0x2A56F8u;
label_2a56f8:
    // 0x2a56f8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2a56f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2a56fc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A56FCu;
    {
        const bool branch_taken_0x2a56fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A5700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A56FCu;
        // 0x2a5700: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a56fc) {
            ctx->pc = 0x2A570Cu;
            goto label_2a570c;
        }
    }
    ctx->pc = 0x2A5704u;
    // 0x2a5704: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A5704u;
    {
        const bool branch_taken_0x2a5704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5704u;
        // 0x2a5708: 0x30a4ffff  andi        $a0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5704) {
            ctx->pc = 0x2A5730u;
            goto label_2a5730;
        }
    }
    ctx->pc = 0x2A570Cu;
label_2a570c:
    // 0x2a570c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a570cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5710: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2a5710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a5714: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A5714u;
    {
        const bool branch_taken_0x2a5714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5714u;
        // 0x2a5718: 0x30a4ffff  andi        $a0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5714) {
            ctx->pc = 0x2A5730u;
            goto label_2a5730;
        }
    }
    ctx->pc = 0x2A571Cu;
    // 0x2a571c: 0x2785fd7c  addiu       $a1, $gp, -0x284
    ctx->pc = 0x2a571cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294966652));
    // 0x2a5720: 0xc092e70  jal         func_24B9C0
    ctx->pc = 0x2A5720u;
    SET_GPR_U32(ctx, 31, 0x2A5728u);
    ctx->pc = 0x2A5724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5720u;
    // 0x2a5724: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B9C0u, 0x2A5720u, 0x2A5728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5728u;
label_2a5728:
    // 0x2a5728: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2A5728u;
    {
        const bool branch_taken_0x2a5728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5728u;
        // 0x2a572c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5728) {
            ctx->pc = 0x2A5774u;
            goto label_2a5774;
        }
    }
    ctx->pc = 0x2A5730u;
label_2a5730:
    // 0x2a5730: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2a5730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a5734: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5734u;
    {
        const bool branch_taken_0x2a5734 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5734u;
        // 0x2a5738: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5734) {
            ctx->pc = 0x2A574Cu;
            goto label_2a574c;
        }
    }
    ctx->pc = 0x2A573Cu;
    // 0x2a573c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a573cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5740: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2a5740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2a5744: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A5744u;
    {
        const bool branch_taken_0x2a5744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A5748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5744u;
        // 0x2a5748: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5744) {
            ctx->pc = 0x2A5764u;
            goto label_2a5764;
        }
    }
    ctx->pc = 0x2A574Cu;
label_2a574c:
    // 0x2a574c: 0x5482000a  bnel        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A574Cu;
    {
        const bool branch_taken_0x2a574c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2a574c) {
            ctx->pc = 0x2A5750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A574Cu;
            // 0x2a5750: 0xa380fd78  sb          $zero, -0x288($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294966648), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5778u;
            goto label_2a5778;
        }
    }
    ctx->pc = 0x2A5754u;
    // 0x2a5754: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a5754u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5758: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a5758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a575c: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A575Cu;
    {
        const bool branch_taken_0x2a575c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2a575c) {
            ctx->pc = 0x2A5760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A575Cu;
            // 0x2a5760: 0xa380fd78  sb          $zero, -0x288($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294966648), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5778u;
            goto label_2a5778;
        }
    }
    ctx->pc = 0x2A5764u;
label_2a5764:
    // 0x2a5764: 0x2785fd7c  addiu       $a1, $gp, -0x284
    ctx->pc = 0x2a5764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294966652));
    // 0x2a5768: 0xc0a2bd4  jal         func_28AF50
    ctx->pc = 0x2A5768u;
    SET_GPR_U32(ctx, 31, 0x2A5770u);
    ctx->pc = 0x2A576Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5768u;
    // 0x2a576c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AF50u, 0x2A5768u, 0x2A5770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5770u;
label_2a5770:
    // 0x2a5770: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a5770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2a5774:
    // 0x2a5774: 0xaf90fd88  sw          $s0, -0x278($gp)
    ctx->pc = 0x2a5774u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966664), GPR_U32(ctx, 16));
label_2a5778:
    // 0x2a5778: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x2a5778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2a577c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A577Cu;
    {
        const bool branch_taken_0x2a577c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A5780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A577Cu;
        // 0x2a5780: 0x3a020007  xori        $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a577c) {
            ctx->pc = 0x2A578Cu;
            goto label_2a578c;
        }
    }
    ctx->pc = 0x2A5784u;
    // 0x2a5784: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A5784u;
    {
        const bool branch_taken_0x2a5784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5784u;
        // 0x2a5788: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5784) {
            ctx->pc = 0x2A5790u;
            goto label_2a5790;
        }
    }
    ctx->pc = 0x2A578Cu;
label_2a578c:
    // 0x2a578c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a578cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2a5790:
    // 0x2a5790: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2a5790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a5794: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a5794u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a5798: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a5798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a579c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A579Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A57A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A579Cu;
        // 0x2a57a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A579Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A57A4u;
    // 0x2a57a4: 0x0  nop
    ctx->pc = 0x2a57a4u;
    // NOP
}
