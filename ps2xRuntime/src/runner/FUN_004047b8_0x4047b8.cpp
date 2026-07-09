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

// Function: FUN_004047b8
// Address: 0x4047b8 - 0x4048a0
void FUN_004047b8_0x4047b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004047b8_0x4047b8");
#endif

    switch (ctx->pc) {
        case 0x4047b8u: goto label_4047b8;
        case 0x4047bcu: goto label_4047bc;
        case 0x4047c0u: goto label_4047c0;
        case 0x4047c4u: goto label_4047c4;
        case 0x4047c8u: goto label_4047c8;
        case 0x4047ccu: goto label_4047cc;
        case 0x4047d0u: goto label_4047d0;
        case 0x4047d4u: goto label_4047d4;
        case 0x4047d8u: goto label_4047d8;
        case 0x4047dcu: goto label_4047dc;
        case 0x4047e0u: goto label_4047e0;
        case 0x4047e4u: goto label_4047e4;
        case 0x4047e8u: goto label_4047e8;
        case 0x4047ecu: goto label_4047ec;
        case 0x4047f0u: goto label_4047f0;
        case 0x4047f4u: goto label_4047f4;
        case 0x4047f8u: goto label_4047f8;
        case 0x4047fcu: goto label_4047fc;
        case 0x404800u: goto label_404800;
        case 0x404804u: goto label_404804;
        case 0x404808u: goto label_404808;
        case 0x40480cu: goto label_40480c;
        case 0x404810u: goto label_404810;
        case 0x404814u: goto label_404814;
        case 0x404818u: goto label_404818;
        case 0x40481cu: goto label_40481c;
        case 0x404820u: goto label_404820;
        case 0x404824u: goto label_404824;
        case 0x404828u: goto label_404828;
        case 0x40482cu: goto label_40482c;
        case 0x404830u: goto label_404830;
        case 0x404834u: goto label_404834;
        case 0x404838u: goto label_404838;
        case 0x40483cu: goto label_40483c;
        case 0x404840u: goto label_404840;
        case 0x404844u: goto label_404844;
        case 0x404848u: goto label_404848;
        case 0x40484cu: goto label_40484c;
        case 0x404850u: goto label_404850;
        case 0x404854u: goto label_404854;
        case 0x404858u: goto label_404858;
        case 0x40485cu: goto label_40485c;
        case 0x404860u: goto label_404860;
        case 0x404864u: goto label_404864;
        case 0x404868u: goto label_404868;
        case 0x40486cu: goto label_40486c;
        case 0x404870u: goto label_404870;
        case 0x404874u: goto label_404874;
        case 0x404878u: goto label_404878;
        case 0x40487cu: goto label_40487c;
        case 0x404880u: goto label_404880;
        case 0x404884u: goto label_404884;
        case 0x404888u: goto label_404888;
        case 0x40488cu: goto label_40488c;
        case 0x404890u: goto label_404890;
        case 0x404894u: goto label_404894;
        case 0x404898u: goto label_404898;
        case 0x40489cu: goto label_40489c;
        default: break;
    }

    ctx->pc = 0x4047b8u;

label_4047b8:
    // 0x4047b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4047b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_4047bc:
    // 0x4047bc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4047bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_4047c0:
    // 0x4047c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4047c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_4047c4:
    // 0x4047c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4047c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4047c8:
    // 0x4047c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4047c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_4047cc:
    // 0x4047cc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4047ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_4047d0:
    // 0x4047d0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4047d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4047d4:
    // 0x4047d4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4047d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_4047d8:
    // 0x4047d8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4047d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4047dc:
    // 0x4047dc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4047dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_4047e0:
    // 0x4047e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4047e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4047e4:
    // 0x4047e4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4047e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4047e8:
    // 0x4047e8: 0xc0f6c66  jal         func_3DB198
label_4047ec:
    if (ctx->pc == 0x4047ECu) {
        ctx->pc = 0x4047ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4047E8u;
        // 0x4047ec: 0x8e040958  lw          $a0, 0x958($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4047F0u;
        goto label_4047f0;
    }
    ctx->pc = 0x4047E8u;
    SET_GPR_U32(ctx, 31, 0x4047F0u);
    ctx->pc = 0x4047ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4047E8u;
    // 0x4047ec: 0x8e040958  lw          $a0, 0x958($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB198u, 0x4047E8u, 0x4047F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4047F0u;
label_4047f0:
    // 0x4047f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4047f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4047f4:
    // 0x4047f4: 0x12400021  beqz        $s2, . + 4 + (0x21 << 2)
label_4047f8:
    if (ctx->pc == 0x4047F8u) {
        ctx->pc = 0x4047F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4047F4u;
        // 0x4047f8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4047FCu;
        goto label_4047fc;
    }
    ctx->pc = 0x4047F4u;
    {
        const bool branch_taken_0x4047f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4047F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4047F4u;
        // 0x4047f8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4047f4) {
            ctx->pc = 0x40487Cu;
            goto label_40487c;
        }
    }
    ctx->pc = 0x4047FCu;
label_4047fc:
    // 0x4047fc: 0x8e04095c  lw          $a0, 0x95C($s0)
    ctx->pc = 0x4047fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
label_404800:
    // 0x404800: 0xc0f6a98  jal         func_3DAA60
label_404804:
    if (ctx->pc == 0x404804u) {
        ctx->pc = 0x404804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404800u;
        // 0x404804: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404808u;
        goto label_404808;
    }
    ctx->pc = 0x404800u;
    SET_GPR_U32(ctx, 31, 0x404808u);
    ctx->pc = 0x404804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404800u;
    // 0x404804: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x404800u, 0x404808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404808u;
label_404808:
    // 0x404808: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x404808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40480c:
    // 0x40480c: 0x3c03001c  lui         $v1, 0x1C
    ctx->pc = 0x40480cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
label_404810:
    // 0x404810: 0x8e2200e4  lw          $v0, 0xE4($s1)
    ctx->pc = 0x404810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
label_404814:
    // 0x404814: 0x34630204  ori         $v1, $v1, 0x204
    ctx->pc = 0x404814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)516);
label_404818:
    // 0x404818: 0x53a824  and         $s5, $v0, $s3
    ctx->pc = 0x404818u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_40481c:
    // 0x40481c: 0x551026  xor         $v0, $v0, $s5
    ctx->pc = 0x40481cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 21));
label_404820:
    // 0x404820: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x404820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_404824:
    // 0x404824: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
label_404828:
    if (ctx->pc == 0x404828u) {
        ctx->pc = 0x404828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404824u;
        // 0x404828: 0xae2200e4  sw          $v0, 0xE4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40482Cu;
        goto label_40482c;
    }
    ctx->pc = 0x404824u;
    {
        const bool branch_taken_0x404824 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x404828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404824u;
        // 0x404828: 0xae2200e4  sw          $v0, 0xE4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404824) {
            ctx->pc = 0x404878u;
            goto label_404878;
        }
    }
    ctx->pc = 0x40482Cu;
label_40482c:
    // 0x40482c: 0x8e040958  lw          $a0, 0x958($s0)
    ctx->pc = 0x40482cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2392)));
label_404830:
    // 0x404830: 0xc0f6c86  jal         func_3DB218
label_404834:
    if (ctx->pc == 0x404834u) {
        ctx->pc = 0x404834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404830u;
        // 0x404834: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404838u;
        goto label_404838;
    }
    ctx->pc = 0x404830u;
    SET_GPR_U32(ctx, 31, 0x404838u);
    ctx->pc = 0x404834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404830u;
    // 0x404834: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB218u, 0x404830u, 0x404838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404838u;
label_404838:
    // 0x404838: 0x8e04095c  lw          $a0, 0x95C($s0)
    ctx->pc = 0x404838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
label_40483c:
    // 0x40483c: 0xc0f6aca  jal         func_3DAB28
label_404840:
    if (ctx->pc == 0x404840u) {
        ctx->pc = 0x404840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40483Cu;
        // 0x404840: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404844u;
        goto label_404844;
    }
    ctx->pc = 0x40483Cu;
    SET_GPR_U32(ctx, 31, 0x404844u);
    ctx->pc = 0x404840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40483Cu;
    // 0x404840: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x40483Cu, 0x404844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404844u;
label_404844:
    // 0x404844: 0x8e03097c  lw          $v1, 0x97C($s0)
    ctx->pc = 0x404844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2428)));
label_404848:
    // 0x404848: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_40484c:
    if (ctx->pc == 0x40484Cu) {
        ctx->pc = 0x40484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404848u;
        // 0x40484c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404850u;
        goto label_404850;
    }
    ctx->pc = 0x404848u;
    {
        const bool branch_taken_0x404848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404848u;
        // 0x40484c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404848) {
            ctx->pc = 0x404860u;
            goto label_404860;
        }
    }
    ctx->pc = 0x404850u;
label_404850:
    // 0x404850: 0x8e060980  lw          $a2, 0x980($s0)
    ctx->pc = 0x404850u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2432)));
label_404854:
    // 0x404854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x404854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_404858:
    // 0x404858: 0x60f809  jalr        $v1
label_40485c:
    if (ctx->pc == 0x40485Cu) {
        ctx->pc = 0x40485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404858u;
        // 0x40485c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404860u;
        goto label_404860;
    }
    ctx->pc = 0x404858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x404860u);
        ctx->pc = 0x40485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404858u;
        // 0x40485c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404858u, 0x404860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x404860u;
label_404860:
    // 0x404860: 0x3c056275  lui         $a1, 0x6275
    ctx->pc = 0x404860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25205 << 16));
label_404864:
    // 0x404864: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x404864u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_404868:
    // 0x404868: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x404868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_40486c:
    // 0x40486c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40486cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_404870:
    // 0x404870: 0x40f809  jalr        $v0
label_404874:
    if (ctx->pc == 0x404874u) {
        ctx->pc = 0x404874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404870u;
        // 0x404874: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        ctx->pc = 0x404878u;
        goto label_404878;
    }
    ctx->pc = 0x404870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x404878u);
        ctx->pc = 0x404874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404870u;
        // 0x404874: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404870u, 0x404878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x404878u;
label_404878:
    // 0x404878: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x404878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_40487c:
    // 0x40487c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x40487cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_404880:
    // 0x404880: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x404880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_404884:
    // 0x404884: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x404884u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_404888:
    // 0x404888: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x404888u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_40488c:
    // 0x40488c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x40488cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_404890:
    // 0x404890: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x404890u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_404894:
    // 0x404894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x404894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_404898:
    // 0x404898: 0x3e00008  jr          $ra
label_40489c:
    if (ctx->pc == 0x40489Cu) {
        ctx->pc = 0x40489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404898u;
        // 0x40489c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4048A0u;
        goto label_fallthrough_0x404898;
    }
    ctx->pc = 0x404898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404898u;
        // 0x40489c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x404898:
    ctx->pc = 0x4048A0u;
}
