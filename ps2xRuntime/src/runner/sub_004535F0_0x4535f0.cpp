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

// Function: sub_004535F0
// Address: 0x4535f0 - 0x4536d8
void sub_004535F0_0x4535f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004535F0_0x4535f0");
#endif

    switch (ctx->pc) {
        case 0x4535f0u: goto label_4535f0;
        case 0x4535f4u: goto label_4535f4;
        case 0x4535f8u: goto label_4535f8;
        case 0x4535fcu: goto label_4535fc;
        case 0x453600u: goto label_453600;
        case 0x453604u: goto label_453604;
        case 0x453608u: goto label_453608;
        case 0x45360cu: goto label_45360c;
        case 0x453610u: goto label_453610;
        case 0x453614u: goto label_453614;
        case 0x453618u: goto label_453618;
        case 0x45361cu: goto label_45361c;
        case 0x453620u: goto label_453620;
        case 0x453624u: goto label_453624;
        case 0x453628u: goto label_453628;
        case 0x45362cu: goto label_45362c;
        case 0x453630u: goto label_453630;
        case 0x453634u: goto label_453634;
        case 0x453638u: goto label_453638;
        case 0x45363cu: goto label_45363c;
        case 0x453640u: goto label_453640;
        case 0x453644u: goto label_453644;
        case 0x453648u: goto label_453648;
        case 0x45364cu: goto label_45364c;
        case 0x453650u: goto label_453650;
        case 0x453654u: goto label_453654;
        case 0x453658u: goto label_453658;
        case 0x45365cu: goto label_45365c;
        case 0x453660u: goto label_453660;
        case 0x453664u: goto label_453664;
        case 0x453668u: goto label_453668;
        case 0x45366cu: goto label_45366c;
        case 0x453670u: goto label_453670;
        case 0x453674u: goto label_453674;
        case 0x453678u: goto label_453678;
        case 0x45367cu: goto label_45367c;
        case 0x453680u: goto label_453680;
        case 0x453684u: goto label_453684;
        case 0x453688u: goto label_453688;
        case 0x45368cu: goto label_45368c;
        case 0x453690u: goto label_453690;
        case 0x453694u: goto label_453694;
        case 0x453698u: goto label_453698;
        case 0x45369cu: goto label_45369c;
        case 0x4536a0u: goto label_4536a0;
        case 0x4536a4u: goto label_4536a4;
        case 0x4536a8u: goto label_4536a8;
        case 0x4536acu: goto label_4536ac;
        case 0x4536b0u: goto label_4536b0;
        case 0x4536b4u: goto label_4536b4;
        case 0x4536b8u: goto label_4536b8;
        case 0x4536bcu: goto label_4536bc;
        case 0x4536c0u: goto label_4536c0;
        case 0x4536c4u: goto label_4536c4;
        case 0x4536c8u: goto label_4536c8;
        case 0x4536ccu: goto label_4536cc;
        case 0x4536d0u: goto label_4536d0;
        case 0x4536d4u: goto label_4536d4;
        default: break;
    }

    ctx->pc = 0x4535f0u;

label_4535f0:
    // 0x4535f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4535f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_4535f4:
    // 0x4535f4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4535f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_4535f8:
    // 0x4535f8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4535f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4535fc:
    // 0x4535fc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4535fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_453600:
    // 0x453600: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x453600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_453604:
    // 0x453604: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x453604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_453608:
    // 0x453608: 0x26720004  addiu       $s2, $s3, 0x4
    ctx->pc = 0x453608u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_45360c:
    // 0x45360c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x45360cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_453610:
    // 0x453610: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x453610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_453614:
    // 0x453614: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x453614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_453618:
    // 0x453618: 0xc115ad6  jal         func_456B58
label_45361c:
    if (ctx->pc == 0x45361Cu) {
        ctx->pc = 0x45361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453618u;
        // 0x45361c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453620u;
        goto label_453620;
    }
    ctx->pc = 0x453618u;
    SET_GPR_U32(ctx, 31, 0x453620u);
    ctx->pc = 0x45361Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453618u;
    // 0x45361c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x453618u, 0x453620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453620u;
label_453620:
    // 0x453620: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x453620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_453624:
    // 0x453624: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x453624u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_453628:
    // 0x453628: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x453628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_45362c:
    // 0x45362c: 0xa0f809  jalr        $a1
label_453630:
    if (ctx->pc == 0x453630u) {
        ctx->pc = 0x453630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45362Cu;
        // 0x453630: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453634u;
        goto label_453634;
    }
    ctx->pc = 0x45362Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x453634u);
        ctx->pc = 0x453630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45362Cu;
        // 0x453630: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45362Cu, 0x453634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453634u;
label_453634:
    // 0x453634: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x453634u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_453638:
    // 0x453638: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x453638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_45363c:
    // 0x45363c: 0x24514750  addiu       $s1, $v0, 0x4750
    ctx->pc = 0x45363cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 18256));
label_453640:
    // 0x453640: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x453640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_453644:
    // 0x453644: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x453644u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_453648:
    // 0x453648: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x453648u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_45364c:
    // 0x45364c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x45364cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_453650:
    // 0x453650: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x453650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_453654:
    // 0x453654: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x453654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_453658:
    // 0x453658: 0x40f809  jalr        $v0
label_45365c:
    if (ctx->pc == 0x45365Cu) {
        ctx->pc = 0x45365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453658u;
        // 0x45365c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453660u;
        goto label_453660;
    }
    ctx->pc = 0x453658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x453660u);
        ctx->pc = 0x45365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453658u;
        // 0x45365c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453658u, 0x453660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453660u;
label_453660:
    // 0x453660: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x453660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_453664:
    // 0x453664: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x453664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_453668:
    // 0x453668: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x453668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_45366c:
    // 0x45366c: 0xc117028  jal         func_45C0A0
label_453670:
    if (ctx->pc == 0x453670u) {
        ctx->pc = 0x453670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45366Cu;
        // 0x453670: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453674u;
        goto label_453674;
    }
    ctx->pc = 0x45366Cu;
    SET_GPR_U32(ctx, 31, 0x453674u);
    ctx->pc = 0x453670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45366Cu;
    // 0x453670: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x45366Cu, 0x453674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453674u;
label_453674:
    // 0x453674: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x453674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_453678:
    // 0x453678: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x453678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45367c:
    // 0x45367c: 0xc114e34  jal         func_4538D0
label_453680:
    if (ctx->pc == 0x453680u) {
        ctx->pc = 0x453680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45367Cu;
        // 0x453680: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453684u;
        goto label_453684;
    }
    ctx->pc = 0x45367Cu;
    SET_GPR_U32(ctx, 31, 0x453684u);
    ctx->pc = 0x453680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45367Cu;
    // 0x453680: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4538D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4538D0u, 0x45367Cu, 0x453684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453684u;
label_453684:
    // 0x453684: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x453684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_453688:
    // 0x453688: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x453688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_45368c:
    // 0x45368c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x45368cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_453690:
    // 0x453690: 0x40f809  jalr        $v0
label_453694:
    if (ctx->pc == 0x453694u) {
        ctx->pc = 0x453694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453690u;
        // 0x453694: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453698u;
        goto label_453698;
    }
    ctx->pc = 0x453690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x453698u);
        ctx->pc = 0x453694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453690u;
        // 0x453694: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453690u, 0x453698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453698u;
label_453698:
    // 0x453698: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x453698u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_45369c:
    // 0x45369c: 0x2ea20005  sltiu       $v0, $s5, 0x5
    ctx->pc = 0x45369cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_4536a0:
    // 0x4536a0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
label_4536a4:
    if (ctx->pc == 0x4536A4u) {
        ctx->pc = 0x4536A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4536A0u;
        // 0x4536a4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4536A8u;
        goto label_4536a8;
    }
    ctx->pc = 0x4536A0u;
    {
        const bool branch_taken_0x4536a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4536A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4536A0u;
        // 0x4536a4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4536a0) {
            ctx->pc = 0x453640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_453640;
        }
    }
    ctx->pc = 0x4536A8u;
label_4536a8:
    // 0x4536a8: 0xc114ce8  jal         func_4533A0
label_4536ac:
    if (ctx->pc == 0x4536ACu) {
        ctx->pc = 0x4536ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4536A8u;
        // 0x4536ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4536B0u;
        goto label_4536b0;
    }
    ctx->pc = 0x4536A8u;
    SET_GPR_U32(ctx, 31, 0x4536B0u);
    ctx->pc = 0x4536ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4536A8u;
    // 0x4536ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4533A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4533A0u, 0x4536A8u, 0x4536B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4536B0u;
label_4536b0:
    // 0x4536b0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4536b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4536b4:
    // 0x4536b4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4536b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4536b8:
    // 0x4536b8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4536b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4536bc:
    // 0x4536bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4536bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4536c0:
    // 0x4536c0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4536c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4536c4:
    // 0x4536c4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4536c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4536c8:
    // 0x4536c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4536c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_4536cc:
    // 0x4536cc: 0x3e00008  jr          $ra
label_4536d0:
    if (ctx->pc == 0x4536D0u) {
        ctx->pc = 0x4536D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4536CCu;
        // 0x4536d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4536D4u;
        goto label_4536d4;
    }
    ctx->pc = 0x4536CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4536D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4536CCu;
        // 0x4536d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4536CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4536D4u;
label_4536d4:
    // 0x4536d4: 0x0  nop
    ctx->pc = 0x4536d4u;
    // NOP
}
