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

// Function: sub_0036A6F0
// Address: 0x36a6f0 - 0x36a8b0
void sub_0036A6F0_0x36a6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036A6F0_0x36a6f0");
#endif

    switch (ctx->pc) {
        case 0x36a6f0u: goto label_36a6f0;
        case 0x36a6f4u: goto label_36a6f4;
        case 0x36a6f8u: goto label_36a6f8;
        case 0x36a6fcu: goto label_36a6fc;
        case 0x36a700u: goto label_36a700;
        case 0x36a704u: goto label_36a704;
        case 0x36a708u: goto label_36a708;
        case 0x36a70cu: goto label_36a70c;
        case 0x36a710u: goto label_36a710;
        case 0x36a714u: goto label_36a714;
        case 0x36a718u: goto label_36a718;
        case 0x36a71cu: goto label_36a71c;
        case 0x36a720u: goto label_36a720;
        case 0x36a724u: goto label_36a724;
        case 0x36a728u: goto label_36a728;
        case 0x36a72cu: goto label_36a72c;
        case 0x36a730u: goto label_36a730;
        case 0x36a734u: goto label_36a734;
        case 0x36a738u: goto label_36a738;
        case 0x36a73cu: goto label_36a73c;
        case 0x36a740u: goto label_36a740;
        case 0x36a744u: goto label_36a744;
        case 0x36a748u: goto label_36a748;
        case 0x36a74cu: goto label_36a74c;
        case 0x36a750u: goto label_36a750;
        case 0x36a754u: goto label_36a754;
        case 0x36a758u: goto label_36a758;
        case 0x36a75cu: goto label_36a75c;
        case 0x36a760u: goto label_36a760;
        case 0x36a764u: goto label_36a764;
        case 0x36a768u: goto label_36a768;
        case 0x36a76cu: goto label_36a76c;
        case 0x36a770u: goto label_36a770;
        case 0x36a774u: goto label_36a774;
        case 0x36a778u: goto label_36a778;
        case 0x36a77cu: goto label_36a77c;
        case 0x36a780u: goto label_36a780;
        case 0x36a784u: goto label_36a784;
        case 0x36a788u: goto label_36a788;
        case 0x36a78cu: goto label_36a78c;
        case 0x36a790u: goto label_36a790;
        case 0x36a794u: goto label_36a794;
        case 0x36a798u: goto label_36a798;
        case 0x36a79cu: goto label_36a79c;
        case 0x36a7a0u: goto label_36a7a0;
        case 0x36a7a4u: goto label_36a7a4;
        case 0x36a7a8u: goto label_36a7a8;
        case 0x36a7acu: goto label_36a7ac;
        case 0x36a7b0u: goto label_36a7b0;
        case 0x36a7b4u: goto label_36a7b4;
        case 0x36a7b8u: goto label_36a7b8;
        case 0x36a7bcu: goto label_36a7bc;
        case 0x36a7c0u: goto label_36a7c0;
        case 0x36a7c4u: goto label_36a7c4;
        case 0x36a7c8u: goto label_36a7c8;
        case 0x36a7ccu: goto label_36a7cc;
        case 0x36a7d0u: goto label_36a7d0;
        case 0x36a7d4u: goto label_36a7d4;
        case 0x36a7d8u: goto label_36a7d8;
        case 0x36a7dcu: goto label_36a7dc;
        case 0x36a7e0u: goto label_36a7e0;
        case 0x36a7e4u: goto label_36a7e4;
        case 0x36a7e8u: goto label_36a7e8;
        case 0x36a7ecu: goto label_36a7ec;
        case 0x36a7f0u: goto label_36a7f0;
        case 0x36a7f4u: goto label_36a7f4;
        case 0x36a7f8u: goto label_36a7f8;
        case 0x36a7fcu: goto label_36a7fc;
        case 0x36a800u: goto label_36a800;
        case 0x36a804u: goto label_36a804;
        case 0x36a808u: goto label_36a808;
        case 0x36a80cu: goto label_36a80c;
        case 0x36a810u: goto label_36a810;
        case 0x36a814u: goto label_36a814;
        case 0x36a818u: goto label_36a818;
        case 0x36a81cu: goto label_36a81c;
        case 0x36a820u: goto label_36a820;
        case 0x36a824u: goto label_36a824;
        case 0x36a828u: goto label_36a828;
        case 0x36a82cu: goto label_36a82c;
        case 0x36a830u: goto label_36a830;
        case 0x36a834u: goto label_36a834;
        case 0x36a838u: goto label_36a838;
        case 0x36a83cu: goto label_36a83c;
        case 0x36a840u: goto label_36a840;
        case 0x36a844u: goto label_36a844;
        case 0x36a848u: goto label_36a848;
        case 0x36a84cu: goto label_36a84c;
        case 0x36a850u: goto label_36a850;
        case 0x36a854u: goto label_36a854;
        case 0x36a858u: goto label_36a858;
        case 0x36a85cu: goto label_36a85c;
        case 0x36a860u: goto label_36a860;
        case 0x36a864u: goto label_36a864;
        case 0x36a868u: goto label_36a868;
        case 0x36a86cu: goto label_36a86c;
        case 0x36a870u: goto label_36a870;
        case 0x36a874u: goto label_36a874;
        case 0x36a878u: goto label_36a878;
        case 0x36a87cu: goto label_36a87c;
        case 0x36a880u: goto label_36a880;
        case 0x36a884u: goto label_36a884;
        case 0x36a888u: goto label_36a888;
        case 0x36a88cu: goto label_36a88c;
        case 0x36a890u: goto label_36a890;
        case 0x36a894u: goto label_36a894;
        case 0x36a898u: goto label_36a898;
        case 0x36a89cu: goto label_36a89c;
        case 0x36a8a0u: goto label_36a8a0;
        case 0x36a8a4u: goto label_36a8a4;
        case 0x36a8a8u: goto label_36a8a8;
        case 0x36a8acu: goto label_36a8ac;
        default: break;
    }

    ctx->pc = 0x36a6f0u;

label_36a6f0:
    // 0x36a6f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36a6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36a6f4:
    // 0x36a6f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36a6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36a6f8:
    // 0x36a6f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36a6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36a6fc:
    // 0x36a6fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36a6fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36a700:
    // 0x36a700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a704:
    // 0x36a704: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x36a704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_36a708:
    // 0x36a708: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_36a70c:
    if (ctx->pc == 0x36A70Cu) {
        ctx->pc = 0x36A70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A708u;
        // 0x36a70c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A710u;
        goto label_36a710;
    }
    ctx->pc = 0x36A708u;
    {
        const bool branch_taken_0x36a708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36A70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A708u;
        // 0x36a70c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a708) {
            ctx->pc = 0x36A760u;
            goto label_36a760;
        }
    }
    ctx->pc = 0x36A710u;
label_36a710:
    // 0x36a710: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a714:
    // 0x36a714: 0x26260048  addiu       $a2, $s1, 0x48
    ctx->pc = 0x36a714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
label_36a718:
    // 0x36a718: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x36a718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_36a71c:
    // 0x36a71c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36a720:
    // 0x36a720: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x36a720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36a724:
    // 0x36a724: 0x8c450034  lw          $a1, 0x34($v0)
    ctx->pc = 0x36a724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36a728:
    // 0x36a728: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36a728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a72c:
    // 0x36a72c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x36a72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_36a730:
    // 0x36a730: 0x40f809  jalr        $v0
label_36a734:
    if (ctx->pc == 0x36A734u) {
        ctx->pc = 0x36A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A730u;
        // 0x36a734: 0x8cb00028  lw          $s0, 0x28($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A738u;
        goto label_36a738;
    }
    ctx->pc = 0x36A730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A738u);
        ctx->pc = 0x36A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A730u;
        // 0x36a734: 0x8cb00028  lw          $s0, 0x28($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A730u, 0x36A738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A738u;
label_36a738:
    // 0x36a738: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36a738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36a73c:
    // 0x36a73c: 0xc0dab3e  jal         func_36ACF8
label_36a740:
    if (ctx->pc == 0x36A740u) {
        ctx->pc = 0x36A740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A73Cu;
        // 0x36a740: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A744u;
        goto label_36a744;
    }
    ctx->pc = 0x36A73Cu;
    SET_GPR_U32(ctx, 31, 0x36A744u);
    ctx->pc = 0x36A740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A73Cu;
    // 0x36a740: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36ACF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36ACF8u, 0x36A73Cu, 0x36A744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A744u;
label_36a744:
    // 0x36a744: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36a744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36a748:
    // 0x36a748: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x36a748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_36a74c:
    // 0x36a74c: 0xc115d5a  jal         func_457568
label_36a750:
    if (ctx->pc == 0x36A750u) {
        ctx->pc = 0x36A750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A74Cu;
        // 0x36a750: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A754u;
        goto label_36a754;
    }
    ctx->pc = 0x36A74Cu;
    SET_GPR_U32(ctx, 31, 0x36A754u);
    ctx->pc = 0x36A750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A74Cu;
    // 0x36a750: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36A74Cu, 0x36A754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A754u;
label_36a754:
    // 0x36a754: 0xae30005c  sw          $s0, 0x5C($s1)
    ctx->pc = 0x36a754u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 16));
label_36a758:
    // 0x36a758: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x36a758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_36a75c:
    // 0x36a75c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36a75cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a760:
    // 0x36a760: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36a760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a764:
    // 0x36a764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a768:
    // 0x36a768: 0x3e00008  jr          $ra
label_36a76c:
    if (ctx->pc == 0x36A76Cu) {
        ctx->pc = 0x36A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A768u;
        // 0x36a76c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A770u;
        goto label_36a770;
    }
    ctx->pc = 0x36A768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A768u;
        // 0x36a76c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A770u;
label_36a770:
    // 0x36a770: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36a770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a774:
    // 0x36a774: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36a774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36a778:
    // 0x36a778: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x36a778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_36a77c:
    // 0x36a77c: 0x3e00008  jr          $ra
label_36a780:
    if (ctx->pc == 0x36A780u) {
        ctx->pc = 0x36A780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A77Cu;
        // 0x36a780: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A784u;
        goto label_36a784;
    }
    ctx->pc = 0x36A77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A77Cu;
        // 0x36a780: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A784u;
label_36a784:
    // 0x36a784: 0x0  nop
    ctx->pc = 0x36a784u;
    // NOP
label_36a788:
    // 0x36a788: 0x3e00008  jr          $ra
label_36a78c:
    if (ctx->pc == 0x36A78Cu) {
        ctx->pc = 0x36A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A788u;
        // 0x36a78c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A790u;
        goto label_36a790;
    }
    ctx->pc = 0x36A788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A788u;
        // 0x36a78c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A790u;
label_36a790:
    // 0x36a790: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x36a790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_36a794:
    // 0x36a794: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x36a794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_36a798:
    // 0x36a798: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x36a798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_36a79c:
    // 0x36a79c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x36a79cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36a7a0:
    // 0x36a7a0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x36a7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_36a7a4:
    // 0x36a7a4: 0x26a40034  addiu       $a0, $s5, 0x34
    ctx->pc = 0x36a7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
label_36a7a8:
    // 0x36a7a8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x36a7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_36a7ac:
    // 0x36a7ac: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x36a7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_36a7b0:
    // 0x36a7b0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x36a7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_36a7b4:
    // 0x36a7b4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x36a7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_36a7b8:
    // 0x36a7b8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x36a7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_36a7bc:
    // 0x36a7bc: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x36a7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_36a7c0:
    // 0x36a7c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a7c4:
    // 0x36a7c4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x36a7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36a7c8:
    // 0x36a7c8: 0x2452ffff  addiu       $s2, $v0, -0x1
    ctx->pc = 0x36a7c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_36a7cc:
    // 0x36a7cc: 0x640002a  bltz        $s2, . + 4 + (0x2A << 2)
label_36a7d0:
    if (ctx->pc == 0x36A7D0u) {
        ctx->pc = 0x36A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A7CCu;
        // 0x36a7d0: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A7D4u;
        goto label_36a7d4;
    }
    ctx->pc = 0x36A7CCu;
    {
        const bool branch_taken_0x36a7cc = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x36A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A7CCu;
        // 0x36a7d0: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a7cc) {
            ctx->pc = 0x36A878u;
            goto label_36a878;
        }
    }
    ctx->pc = 0x36A7D4u;
label_36a7d4:
    // 0x36a7d4: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x36a7d4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36a7d8:
    // 0x36a7d8: 0x26a40034  addiu       $a0, $s5, 0x34
    ctx->pc = 0x36a7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
label_36a7dc:
    // 0x36a7dc: 0x0  nop
    ctx->pc = 0x36a7dcu;
    // NOP
label_36a7e0:
    // 0x36a7e0: 0xc116efa  jal         func_45BBE8
label_36a7e4:
    if (ctx->pc == 0x36A7E4u) {
        ctx->pc = 0x36A7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A7E0u;
        // 0x36a7e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A7E8u;
        goto label_36a7e8;
    }
    ctx->pc = 0x36A7E0u;
    SET_GPR_U32(ctx, 31, 0x36A7E8u);
    ctx->pc = 0x36A7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A7E0u;
    // 0x36a7e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36A7E0u, 0x36A7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A7E8u;
label_36a7e8:
    // 0x36a7e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x36a7e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36a7ec:
    // 0x36a7ec: 0x8e220200  lw          $v0, 0x200($s1)
    ctx->pc = 0x36a7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 512)));
label_36a7f0:
    // 0x36a7f0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_36a7f4:
    if (ctx->pc == 0x36A7F4u) {
        ctx->pc = 0x36A7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A7F0u;
        // 0x36a7f4: 0x2656ffff  addiu       $s6, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A7F8u;
        goto label_36a7f8;
    }
    ctx->pc = 0x36A7F0u;
    {
        const bool branch_taken_0x36a7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A7F0u;
        // 0x36a7f4: 0x2656ffff  addiu       $s6, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a7f0) {
            ctx->pc = 0x36A848u;
            goto label_36a848;
        }
    }
    ctx->pc = 0x36A7F8u;
label_36a7f8:
    // 0x36a7f8: 0x26b40008  addiu       $s4, $s5, 0x8
    ctx->pc = 0x36a7f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_36a7fc:
    // 0x36a7fc: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x36a7fcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_36a800:
    // 0x36a800: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
label_36a804:
    if (ctx->pc == 0x36A804u) {
        ctx->pc = 0x36A804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A800u;
        // 0x36a804: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A808u;
        goto label_36a808;
    }
    ctx->pc = 0x36A800u;
    {
        const bool branch_taken_0x36a800 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A800u;
        // 0x36a804: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a800) {
            ctx->pc = 0x36A844u;
            goto label_36a844;
        }
    }
    ctx->pc = 0x36A808u;
label_36a808:
    // 0x36a808: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36a808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36a80c:
    // 0x36a80c: 0x0  nop
    ctx->pc = 0x36a80cu;
    // NOP
label_36a810:
    // 0x36a810: 0xc117016  jal         func_45C058
label_36a814:
    if (ctx->pc == 0x36A814u) {
        ctx->pc = 0x36A814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A810u;
        // 0x36a814: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A818u;
        goto label_36a818;
    }
    ctx->pc = 0x36A810u;
    SET_GPR_U32(ctx, 31, 0x36A818u);
    ctx->pc = 0x36A814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A810u;
    // 0x36a814: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x36A810u, 0x36A818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A818u;
label_36a818:
    // 0x36a818: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x36a818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_36a81c:
    // 0x36a81c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x36a81cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36a820:
    // 0x36a820: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36a820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36a824:
    // 0x36a824: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36a824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36a828:
    // 0x36a828: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36a828u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36a82c:
    // 0x36a82c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36a82cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36a830:
    // 0x36a830: 0x60f809  jalr        $v1
label_36a834:
    if (ctx->pc == 0x36A834u) {
        ctx->pc = 0x36A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A830u;
        // 0x36a834: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A838u;
        goto label_36a838;
    }
    ctx->pc = 0x36A830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36A838u);
        ctx->pc = 0x36A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A830u;
        // 0x36a834: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A830u, 0x36A838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A838u;
label_36a838:
    // 0x36a838: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x36a838u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_36a83c:
    // 0x36a83c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_36a840:
    if (ctx->pc == 0x36A840u) {
        ctx->pc = 0x36A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A83Cu;
        // 0x36a840: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A844u;
        goto label_36a844;
    }
    ctx->pc = 0x36A83Cu;
    {
        const bool branch_taken_0x36a83c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A83Cu;
        // 0x36a840: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a83c) {
            ctx->pc = 0x36A810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36a810;
        }
    }
    ctx->pc = 0x36A844u;
label_36a844:
    // 0x36a844: 0xae200200  sw          $zero, 0x200($s1)
    ctx->pc = 0x36a844u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 512), GPR_U32(ctx, 0));
label_36a848:
    // 0x36a848: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x36a848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_36a84c:
    // 0x36a84c: 0x145e0005  bne         $v0, $fp, . + 4 + (0x5 << 2)
label_36a850:
    if (ctx->pc == 0x36A850u) {
        ctx->pc = 0x36A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A84Cu;
        // 0x36a850: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A854u;
        goto label_36a854;
    }
    ctx->pc = 0x36A84Cu;
    {
        const bool branch_taken_0x36a84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x36A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A84Cu;
        // 0x36a850: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a84c) {
            ctx->pc = 0x36A864u;
            goto label_36a864;
        }
    }
    ctx->pc = 0x36A854u;
label_36a854:
    // 0x36a854: 0xc116f62  jal         func_45BD88
label_36a858:
    if (ctx->pc == 0x36A858u) {
        ctx->pc = 0x36A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A854u;
        // 0x36a858: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A85Cu;
        goto label_36a85c;
    }
    ctx->pc = 0x36A854u;
    SET_GPR_U32(ctx, 31, 0x36A85Cu);
    ctx->pc = 0x36A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A854u;
    // 0x36a858: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD88u, 0x36A854u, 0x36A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A85Cu;
label_36a85c:
    // 0x36a85c: 0x10000004  b           . + 4 + (0x4 << 2)
label_36a860:
    if (ctx->pc == 0x36A860u) {
        ctx->pc = 0x36A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A85Cu;
        // 0x36a860: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A864u;
        goto label_36a864;
    }
    ctx->pc = 0x36A85Cu;
    {
        const bool branch_taken_0x36a85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A85Cu;
        // 0x36a860: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a85c) {
            ctx->pc = 0x36A870u;
            goto label_36a870;
        }
    }
    ctx->pc = 0x36A864u;
label_36a864:
    // 0x36a864: 0xc0da79c  jal         func_369E70
label_36a868:
    if (ctx->pc == 0x36A868u) {
        ctx->pc = 0x36A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A864u;
        // 0x36a868: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A86Cu;
        goto label_36a86c;
    }
    ctx->pc = 0x36A864u;
    SET_GPR_U32(ctx, 31, 0x36A86Cu);
    ctx->pc = 0x36A868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A864u;
    // 0x36a868: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369E70u, 0x36A864u, 0x36A86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A86Cu;
label_36a86c:
    // 0x36a86c: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x36a86cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_36a870:
    // 0x36a870: 0x643ffdb  bgezl       $s2, . + 4 + (-0x25 << 2)
label_36a874:
    if (ctx->pc == 0x36A874u) {
        ctx->pc = 0x36A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A870u;
        // 0x36a874: 0x26a40034  addiu       $a0, $s5, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A878u;
        goto label_36a878;
    }
    ctx->pc = 0x36A870u;
    {
        const bool branch_taken_0x36a870 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x36a870) {
            ctx->pc = 0x36A874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36A870u;
            // 0x36a874: 0x26a40034  addiu       $a0, $s5, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36A7E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36a7e0;
        }
    }
    ctx->pc = 0x36A878u;
label_36a878:
    // 0x36a878: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x36a878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_36a87c:
    // 0x36a87c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x36a87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36a880:
    // 0x36a880: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x36a880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36a884:
    // 0x36a884: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x36a884u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36a888:
    // 0x36a888: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x36a888u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36a88c:
    // 0x36a88c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x36a88cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36a890:
    // 0x36a890: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x36a890u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36a894:
    // 0x36a894: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x36a894u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36a898:
    // 0x36a898: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x36a898u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a89c:
    // 0x36a89c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x36a89cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a8a0:
    // 0x36a8a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a8a4:
    // 0x36a8a4: 0x3e00008  jr          $ra
label_36a8a8:
    if (ctx->pc == 0x36A8A8u) {
        ctx->pc = 0x36A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A8A4u;
        // 0x36a8a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A8ACu;
        goto label_36a8ac;
    }
    ctx->pc = 0x36A8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A8A4u;
        // 0x36a8a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A8ACu;
label_36a8ac:
    // 0x36a8ac: 0x0  nop
    ctx->pc = 0x36a8acu;
    // NOP
}
