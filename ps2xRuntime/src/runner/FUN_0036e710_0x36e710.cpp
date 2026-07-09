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

// Function: FUN_0036e710
// Address: 0x36e710 - 0x36e7f0
void FUN_0036e710_0x36e710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036e710_0x36e710");
#endif

    switch (ctx->pc) {
        case 0x36e710u: goto label_36e710;
        case 0x36e714u: goto label_36e714;
        case 0x36e718u: goto label_36e718;
        case 0x36e71cu: goto label_36e71c;
        case 0x36e720u: goto label_36e720;
        case 0x36e724u: goto label_36e724;
        case 0x36e728u: goto label_36e728;
        case 0x36e72cu: goto label_36e72c;
        case 0x36e730u: goto label_36e730;
        case 0x36e734u: goto label_36e734;
        case 0x36e738u: goto label_36e738;
        case 0x36e73cu: goto label_36e73c;
        case 0x36e740u: goto label_36e740;
        case 0x36e744u: goto label_36e744;
        case 0x36e748u: goto label_36e748;
        case 0x36e74cu: goto label_36e74c;
        case 0x36e750u: goto label_36e750;
        case 0x36e754u: goto label_36e754;
        case 0x36e758u: goto label_36e758;
        case 0x36e75cu: goto label_36e75c;
        case 0x36e760u: goto label_36e760;
        case 0x36e764u: goto label_36e764;
        case 0x36e768u: goto label_36e768;
        case 0x36e76cu: goto label_36e76c;
        case 0x36e770u: goto label_36e770;
        case 0x36e774u: goto label_36e774;
        case 0x36e778u: goto label_36e778;
        case 0x36e77cu: goto label_36e77c;
        case 0x36e780u: goto label_36e780;
        case 0x36e784u: goto label_36e784;
        case 0x36e788u: goto label_36e788;
        case 0x36e78cu: goto label_36e78c;
        case 0x36e790u: goto label_36e790;
        case 0x36e794u: goto label_36e794;
        case 0x36e798u: goto label_36e798;
        case 0x36e79cu: goto label_36e79c;
        case 0x36e7a0u: goto label_36e7a0;
        case 0x36e7a4u: goto label_36e7a4;
        case 0x36e7a8u: goto label_36e7a8;
        case 0x36e7acu: goto label_36e7ac;
        case 0x36e7b0u: goto label_36e7b0;
        case 0x36e7b4u: goto label_36e7b4;
        case 0x36e7b8u: goto label_36e7b8;
        case 0x36e7bcu: goto label_36e7bc;
        case 0x36e7c0u: goto label_36e7c0;
        case 0x36e7c4u: goto label_36e7c4;
        case 0x36e7c8u: goto label_36e7c8;
        case 0x36e7ccu: goto label_36e7cc;
        case 0x36e7d0u: goto label_36e7d0;
        case 0x36e7d4u: goto label_36e7d4;
        case 0x36e7d8u: goto label_36e7d8;
        case 0x36e7dcu: goto label_36e7dc;
        case 0x36e7e0u: goto label_36e7e0;
        case 0x36e7e4u: goto label_36e7e4;
        case 0x36e7e8u: goto label_36e7e8;
        case 0x36e7ecu: goto label_36e7ec;
        default: break;
    }

    ctx->pc = 0x36e710u;

label_36e710:
    // 0x36e710: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x36e710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36e714:
    // 0x36e714: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x36e714u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36e718:
    // 0x36e718: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x36e718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36e71c:
    // 0x36e71c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x36e71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36e720:
    // 0x36e720: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36e720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e724:
    // 0x36e724: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36e724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_36e728:
    // 0x36e728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e72c:
    // 0x36e72c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x36e72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_36e730:
    // 0x36e730: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_36e734:
    if (ctx->pc == 0x36E734u) {
        ctx->pc = 0x36E734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E730u;
        // 0x36e734: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E738u;
        goto label_36e738;
    }
    ctx->pc = 0x36E730u;
    {
        const bool branch_taken_0x36e730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E730u;
        // 0x36e734: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e730) {
            ctx->pc = 0x36E75Cu;
            goto label_36e75c;
        }
    }
    ctx->pc = 0x36E738u;
label_36e738:
    // 0x36e738: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36e738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36e73c:
    // 0x36e73c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e740:
    // 0x36e740: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36e740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36e744:
    // 0x36e744: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e748:
    // 0x36e748: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e74c:
    // 0x36e74c: 0x60f809  jalr        $v1
label_36e750:
    if (ctx->pc == 0x36E750u) {
        ctx->pc = 0x36E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E74Cu;
        // 0x36e750: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E754u;
        goto label_36e754;
    }
    ctx->pc = 0x36E74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E754u);
        ctx->pc = 0x36E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E74Cu;
        // 0x36e750: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E74Cu, 0x36E754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E754u;
label_36e754:
    // 0x36e754: 0x10000020  b           . + 4 + (0x20 << 2)
label_36e758:
    if (ctx->pc == 0x36E758u) {
        ctx->pc = 0x36E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E754u;
        // 0x36e758: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E75Cu;
        goto label_36e75c;
    }
    ctx->pc = 0x36E754u;
    {
        const bool branch_taken_0x36e754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E754u;
        // 0x36e758: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e754) {
            ctx->pc = 0x36E7D8u;
            goto label_36e7d8;
        }
    }
    ctx->pc = 0x36E75Cu;
label_36e75c:
    // 0x36e75c: 0xc117a02  jal         func_45E808
label_36e760:
    if (ctx->pc == 0x36E760u) {
        ctx->pc = 0x36E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E75Cu;
        // 0x36e760: 0xae270014  sw          $a3, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E764u;
        goto label_36e764;
    }
    ctx->pc = 0x36E75Cu;
    SET_GPR_U32(ctx, 31, 0x36E764u);
    ctx->pc = 0x36E760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E75Cu;
    // 0x36e760: 0xae270014  sw          $a3, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36E75Cu, 0x36E764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E764u;
label_36e764:
    // 0x36e764: 0xc117170  jal         func_45C5C0
label_36e768:
    if (ctx->pc == 0x36E768u) {
        ctx->pc = 0x36E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E764u;
        // 0x36e768: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E76Cu;
        goto label_36e76c;
    }
    ctx->pc = 0x36E764u;
    SET_GPR_U32(ctx, 31, 0x36E76Cu);
    ctx->pc = 0x36E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E764u;
    // 0x36e768: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36E764u, 0x36E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E76Cu;
label_36e76c:
    // 0x36e76c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36e76cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e770:
    // 0x36e770: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x36e770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_36e774:
    // 0x36e774: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e778:
    // 0x36e778: 0xc115ce6  jal         func_457398
label_36e77c:
    if (ctx->pc == 0x36E77Cu) {
        ctx->pc = 0x36E77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E778u;
        // 0x36e77c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E780u;
        goto label_36e780;
    }
    ctx->pc = 0x36E778u;
    SET_GPR_U32(ctx, 31, 0x36E780u);
    ctx->pc = 0x36E77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E778u;
    // 0x36e77c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36E778u, 0x36E780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E780u;
label_36e780:
    // 0x36e780: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x36e780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36e784:
    // 0x36e784: 0x26270008  addiu       $a3, $s1, 0x8
    ctx->pc = 0x36e784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_36e788:
    // 0x36e788: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36e788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e78c:
    // 0x36e78c: 0xc0db89a  jal         func_36E268
label_36e790:
    if (ctx->pc == 0x36E790u) {
        ctx->pc = 0x36E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E78Cu;
        // 0x36e790: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E794u;
        goto label_36e794;
    }
    ctx->pc = 0x36E78Cu;
    SET_GPR_U32(ctx, 31, 0x36E794u);
    ctx->pc = 0x36E790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E78Cu;
    // 0x36e790: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E268u, 0x36E78Cu, 0x36E794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E794u;
label_36e794:
    // 0x36e794: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36e794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36e798:
    // 0x36e798: 0xc117a4c  jal         func_45E930
label_36e79c:
    if (ctx->pc == 0x36E79Cu) {
        ctx->pc = 0x36E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E798u;
        // 0x36e79c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E7A0u;
        goto label_36e7a0;
    }
    ctx->pc = 0x36E798u;
    SET_GPR_U32(ctx, 31, 0x36E7A0u);
    ctx->pc = 0x36E79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E798u;
    // 0x36e79c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36E798u, 0x36E7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E7A0u;
label_36e7a0:
    // 0x36e7a0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36e7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36e7a4:
    // 0x36e7a4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x36e7a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_36e7a8:
    // 0x36e7a8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x36e7a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_36e7ac:
    // 0x36e7ac: 0x24053a98  addiu       $a1, $zero, 0x3A98
    ctx->pc = 0x36e7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
label_36e7b0:
    // 0x36e7b0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x36e7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36e7b4:
    // 0x36e7b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36e7b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e7b8:
    // 0x36e7b8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36e7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36e7bc:
    // 0x36e7bc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x36e7bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e7c0:
    // 0x36e7c0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x36e7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_36e7c4:
    // 0x36e7c4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36e7c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36e7c8:
    // 0x36e7c8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36e7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36e7cc:
    // 0x36e7cc: 0x40f809  jalr        $v0
label_36e7d0:
    if (ctx->pc == 0x36E7D0u) {
        ctx->pc = 0x36E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E7CCu;
        // 0x36e7d0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E7D4u;
        goto label_36e7d4;
    }
    ctx->pc = 0x36E7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E7D4u);
        ctx->pc = 0x36E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E7CCu;
        // 0x36e7d0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E7CCu, 0x36E7D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E7D4u;
label_36e7d4:
    // 0x36e7d4: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x36e7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_36e7d8:
    // 0x36e7d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36e7d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36e7dc:
    // 0x36e7dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x36e7dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36e7e0:
    // 0x36e7e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x36e7e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e7e4:
    // 0x36e7e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e7e8:
    // 0x36e7e8: 0x3e00008  jr          $ra
label_36e7ec:
    if (ctx->pc == 0x36E7ECu) {
        ctx->pc = 0x36E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E7E8u;
        // 0x36e7ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E7F0u;
        goto label_fallthrough_0x36e7e8;
    }
    ctx->pc = 0x36E7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E7E8u;
        // 0x36e7ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36e7e8:
    ctx->pc = 0x36E7F0u;
}
