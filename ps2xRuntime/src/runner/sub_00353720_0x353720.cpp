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

// Function: sub_00353720
// Address: 0x353720 - 0x3538e8
void sub_00353720_0x353720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00353720_0x353720");
#endif

    switch (ctx->pc) {
        case 0x353720u: goto label_353720;
        case 0x353724u: goto label_353724;
        case 0x353728u: goto label_353728;
        case 0x35372cu: goto label_35372c;
        case 0x353730u: goto label_353730;
        case 0x353734u: goto label_353734;
        case 0x353738u: goto label_353738;
        case 0x35373cu: goto label_35373c;
        case 0x353740u: goto label_353740;
        case 0x353744u: goto label_353744;
        case 0x353748u: goto label_353748;
        case 0x35374cu: goto label_35374c;
        case 0x353750u: goto label_353750;
        case 0x353754u: goto label_353754;
        case 0x353758u: goto label_353758;
        case 0x35375cu: goto label_35375c;
        case 0x353760u: goto label_353760;
        case 0x353764u: goto label_353764;
        case 0x353768u: goto label_353768;
        case 0x35376cu: goto label_35376c;
        case 0x353770u: goto label_353770;
        case 0x353774u: goto label_353774;
        case 0x353778u: goto label_353778;
        case 0x35377cu: goto label_35377c;
        case 0x353780u: goto label_353780;
        case 0x353784u: goto label_353784;
        case 0x353788u: goto label_353788;
        case 0x35378cu: goto label_35378c;
        case 0x353790u: goto label_353790;
        case 0x353794u: goto label_353794;
        case 0x353798u: goto label_353798;
        case 0x35379cu: goto label_35379c;
        case 0x3537a0u: goto label_3537a0;
        case 0x3537a4u: goto label_3537a4;
        case 0x3537a8u: goto label_3537a8;
        case 0x3537acu: goto label_3537ac;
        case 0x3537b0u: goto label_3537b0;
        case 0x3537b4u: goto label_3537b4;
        case 0x3537b8u: goto label_3537b8;
        case 0x3537bcu: goto label_3537bc;
        case 0x3537c0u: goto label_3537c0;
        case 0x3537c4u: goto label_3537c4;
        case 0x3537c8u: goto label_3537c8;
        case 0x3537ccu: goto label_3537cc;
        case 0x3537d0u: goto label_3537d0;
        case 0x3537d4u: goto label_3537d4;
        case 0x3537d8u: goto label_3537d8;
        case 0x3537dcu: goto label_3537dc;
        case 0x3537e0u: goto label_3537e0;
        case 0x3537e4u: goto label_3537e4;
        case 0x3537e8u: goto label_3537e8;
        case 0x3537ecu: goto label_3537ec;
        case 0x3537f0u: goto label_3537f0;
        case 0x3537f4u: goto label_3537f4;
        case 0x3537f8u: goto label_3537f8;
        case 0x3537fcu: goto label_3537fc;
        case 0x353800u: goto label_353800;
        case 0x353804u: goto label_353804;
        case 0x353808u: goto label_353808;
        case 0x35380cu: goto label_35380c;
        case 0x353810u: goto label_353810;
        case 0x353814u: goto label_353814;
        case 0x353818u: goto label_353818;
        case 0x35381cu: goto label_35381c;
        case 0x353820u: goto label_353820;
        case 0x353824u: goto label_353824;
        case 0x353828u: goto label_353828;
        case 0x35382cu: goto label_35382c;
        case 0x353830u: goto label_353830;
        case 0x353834u: goto label_353834;
        case 0x353838u: goto label_353838;
        case 0x35383cu: goto label_35383c;
        case 0x353840u: goto label_353840;
        case 0x353844u: goto label_353844;
        case 0x353848u: goto label_353848;
        case 0x35384cu: goto label_35384c;
        case 0x353850u: goto label_353850;
        case 0x353854u: goto label_353854;
        case 0x353858u: goto label_353858;
        case 0x35385cu: goto label_35385c;
        case 0x353860u: goto label_353860;
        case 0x353864u: goto label_353864;
        case 0x353868u: goto label_353868;
        case 0x35386cu: goto label_35386c;
        case 0x353870u: goto label_353870;
        case 0x353874u: goto label_353874;
        case 0x353878u: goto label_353878;
        case 0x35387cu: goto label_35387c;
        case 0x353880u: goto label_353880;
        case 0x353884u: goto label_353884;
        case 0x353888u: goto label_353888;
        case 0x35388cu: goto label_35388c;
        case 0x353890u: goto label_353890;
        case 0x353894u: goto label_353894;
        case 0x353898u: goto label_353898;
        case 0x35389cu: goto label_35389c;
        case 0x3538a0u: goto label_3538a0;
        case 0x3538a4u: goto label_3538a4;
        case 0x3538a8u: goto label_3538a8;
        case 0x3538acu: goto label_3538ac;
        case 0x3538b0u: goto label_3538b0;
        case 0x3538b4u: goto label_3538b4;
        case 0x3538b8u: goto label_3538b8;
        case 0x3538bcu: goto label_3538bc;
        case 0x3538c0u: goto label_3538c0;
        case 0x3538c4u: goto label_3538c4;
        case 0x3538c8u: goto label_3538c8;
        case 0x3538ccu: goto label_3538cc;
        case 0x3538d0u: goto label_3538d0;
        case 0x3538d4u: goto label_3538d4;
        case 0x3538d8u: goto label_3538d8;
        case 0x3538dcu: goto label_3538dc;
        case 0x3538e0u: goto label_3538e0;
        case 0x3538e4u: goto label_3538e4;
        default: break;
    }

    ctx->pc = 0x353720u;

label_353720:
    // 0x353720: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x353720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_353724:
    // 0x353724: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x353724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_353728:
    // 0x353728: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x353728u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35372c:
    // 0x35372c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35372cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_353730:
    // 0x353730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353734:
    // 0x353734: 0xc115cd0  jal         func_457340
label_353738:
    if (ctx->pc == 0x353738u) {
        ctx->pc = 0x353738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353734u;
        // 0x353738: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35373Cu;
        goto label_35373c;
    }
    ctx->pc = 0x353734u;
    SET_GPR_U32(ctx, 31, 0x35373Cu);
    ctx->pc = 0x353738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353734u;
    // 0x353738: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x353734u, 0x35373Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35373Cu;
label_35373c:
    // 0x35373c: 0xc1197a4  jal         func_465E90
label_353740:
    if (ctx->pc == 0x353740u) {
        ctx->pc = 0x353740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35373Cu;
        // 0x353740: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353744u;
        goto label_353744;
    }
    ctx->pc = 0x35373Cu;
    SET_GPR_U32(ctx, 31, 0x353744u);
    ctx->pc = 0x353740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35373Cu;
    // 0x353740: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x35373Cu, 0x353744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353744u;
label_353744:
    // 0x353744: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x353744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_353748:
    // 0x353748: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x353748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35374c:
    // 0x35374c: 0x24639580  addiu       $v1, $v1, -0x6A80
    ctx->pc = 0x35374cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940032));
label_353750:
    // 0x353750: 0x244295b0  addiu       $v0, $v0, -0x6A50
    ctx->pc = 0x353750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940080));
label_353754:
    // 0x353754: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x353754u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_353758:
    // 0x353758: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35375c:
    // 0x35375c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x35375cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_353760:
    // 0x353760: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x353760u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_353764:
    // 0x353764: 0xc115d28  jal         func_4574A0
label_353768:
    if (ctx->pc == 0x353768u) {
        ctx->pc = 0x353768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353764u;
        // 0x353768: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35376Cu;
        goto label_35376c;
    }
    ctx->pc = 0x353764u;
    SET_GPR_U32(ctx, 31, 0x35376Cu);
    ctx->pc = 0x353768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353764u;
    // 0x353768: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x353764u, 0x35376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35376Cu;
label_35376c:
    // 0x35376c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35376cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_353770:
    // 0x353770: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x353770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_353774:
    // 0x353774: 0xaf82260c  sw          $v0, 0x260C($gp)
    ctx->pc = 0x353774u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 9740), GPR_U32(ctx, 2));
label_353778:
    // 0x353778: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x353778u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_35377c:
    // 0x35377c: 0x24a53900  addiu       $a1, $a1, 0x3900
    ctx->pc = 0x35377cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14592));
label_353780:
    // 0x353780: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x353780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353784:
    // 0x353784: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x353784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_353788:
    // 0x353788: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x353788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_35378c:
    // 0x35378c: 0xc0fc8b4  jal         func_3F22D0
label_353790:
    if (ctx->pc == 0x353790u) {
        ctx->pc = 0x353790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35378Cu;
        // 0x353790: 0x8c640034  lw          $a0, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353794u;
        goto label_353794;
    }
    ctx->pc = 0x35378Cu;
    SET_GPR_U32(ctx, 31, 0x353794u);
    ctx->pc = 0x353790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35378Cu;
    // 0x353790: 0x8c640034  lw          $a0, 0x34($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F22D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F22D0u, 0x35378Cu, 0x353794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353794u;
label_353794:
    // 0x353794: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_353798:
    if (ctx->pc == 0x353798u) {
        ctx->pc = 0x353798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353794u;
        // 0x353798: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35379Cu;
        goto label_35379c;
    }
    ctx->pc = 0x353794u;
    {
        const bool branch_taken_0x353794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x353798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353794u;
        // 0x353798: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353794) {
            ctx->pc = 0x3537A4u;
            goto label_3537a4;
        }
    }
    ctx->pc = 0x35379Cu;
label_35379c:
    // 0x35379c: 0xaf80260c  sw          $zero, 0x260C($gp)
    ctx->pc = 0x35379cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 9740), GPR_U32(ctx, 0));
label_3537a0:
    // 0x3537a0: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x3537a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_3537a4:
    // 0x3537a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3537a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3537a8:
    // 0x3537a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3537a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3537ac:
    // 0x3537ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3537acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3537b0:
    // 0x3537b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3537b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3537b4:
    // 0x3537b4: 0x3e00008  jr          $ra
label_3537b8:
    if (ctx->pc == 0x3537B8u) {
        ctx->pc = 0x3537B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3537B4u;
        // 0x3537b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3537BCu;
        goto label_3537bc;
    }
    ctx->pc = 0x3537B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3537B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3537B4u;
        // 0x3537b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3537B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3537BCu;
label_3537bc:
    // 0x3537bc: 0x0  nop
    ctx->pc = 0x3537bcu;
    // NOP
label_3537c0:
    // 0x3537c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3537c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3537c4:
    // 0x3537c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3537c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3537c8:
    // 0x3537c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3537c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3537cc:
    // 0x3537cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3537ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3537d0:
    // 0x3537d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3537d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3537d4:
    // 0x3537d4: 0x24429580  addiu       $v0, $v0, -0x6A80
    ctx->pc = 0x3537d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940032));
label_3537d8:
    // 0x3537d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3537d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3537dc:
    // 0x3537dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3537dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3537e0:
    // 0x3537e0: 0x246395b0  addiu       $v1, $v1, -0x6A50
    ctx->pc = 0x3537e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940080));
label_3537e4:
    // 0x3537e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3537e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3537e8:
    // 0x3537e8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3537e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3537ec:
    // 0x3537ec: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3537ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3537f0:
    // 0x3537f0: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3537f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3537f4:
    // 0x3537f4: 0xc1197b6  jal         func_465ED8
label_3537f8:
    if (ctx->pc == 0x3537F8u) {
        ctx->pc = 0x3537F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3537F4u;
        // 0x3537f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3537FCu;
        goto label_3537fc;
    }
    ctx->pc = 0x3537F4u;
    SET_GPR_U32(ctx, 31, 0x3537FCu);
    ctx->pc = 0x3537F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3537F4u;
    // 0x3537f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3537F4u, 0x3537FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3537FCu;
label_3537fc:
    // 0x3537fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3537fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353800:
    // 0x353800: 0xc115cda  jal         func_457368
label_353804:
    if (ctx->pc == 0x353804u) {
        ctx->pc = 0x353804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353800u;
        // 0x353804: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353808u;
        goto label_353808;
    }
    ctx->pc = 0x353800u;
    SET_GPR_U32(ctx, 31, 0x353808u);
    ctx->pc = 0x353804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353800u;
    // 0x353804: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x353800u, 0x353808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353808u;
label_353808:
    // 0x353808: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x353808u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_35380c:
    // 0x35380c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_353810:
    if (ctx->pc == 0x353810u) {
        ctx->pc = 0x353810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35380Cu;
        // 0x353810: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353814u;
        goto label_353814;
    }
    ctx->pc = 0x35380Cu;
    {
        const bool branch_taken_0x35380c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x353810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35380Cu;
        // 0x353810: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35380c) {
            ctx->pc = 0x353820u;
            goto label_353820;
        }
    }
    ctx->pc = 0x353814u;
label_353814:
    // 0x353814: 0xc115cfa  jal         func_4573E8
label_353818:
    if (ctx->pc == 0x353818u) {
        ctx->pc = 0x353818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353814u;
        // 0x353818: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35381Cu;
        goto label_35381c;
    }
    ctx->pc = 0x353814u;
    SET_GPR_U32(ctx, 31, 0x35381Cu);
    ctx->pc = 0x353818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353814u;
    // 0x353818: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x353814u, 0x35381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35381Cu;
label_35381c:
    // 0x35381c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35381cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353820:
    // 0x353820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x353820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353824:
    // 0x353824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353828:
    // 0x353828: 0x3e00008  jr          $ra
label_35382c:
    if (ctx->pc == 0x35382Cu) {
        ctx->pc = 0x35382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353828u;
        // 0x35382c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353830u;
        goto label_353830;
    }
    ctx->pc = 0x353828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353828u;
        // 0x35382c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353830u;
label_353830:
    // 0x353830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x353830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_353834:
    // 0x353834: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x353834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_353838:
    // 0x353838: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x353838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35383c:
    // 0x35383c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35383cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_353840:
    // 0x353840: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x353840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353844:
    // 0x353844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353848:
    // 0x353848: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x353848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_35384c:
    // 0x35384c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_353850:
    if (ctx->pc == 0x353850u) {
        ctx->pc = 0x353850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35384Cu;
        // 0x353850: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353854u;
        goto label_353854;
    }
    ctx->pc = 0x35384Cu;
    {
        const bool branch_taken_0x35384c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35384Cu;
        // 0x353850: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35384c) {
            ctx->pc = 0x353880u;
            goto label_353880;
        }
    }
    ctx->pc = 0x353854u;
label_353854:
    // 0x353854: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x353854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_353858:
    // 0x353858: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_35385c:
    if (ctx->pc == 0x35385Cu) {
        ctx->pc = 0x35385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353858u;
        // 0x35385c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353860u;
        goto label_353860;
    }
    ctx->pc = 0x353858u;
    {
        const bool branch_taken_0x353858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x353858) {
            ctx->pc = 0x35385Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353858u;
            // 0x35385c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353870u;
            goto label_353870;
        }
    }
    ctx->pc = 0x353860u;
label_353860:
    // 0x353860: 0x50600016  beql        $v1, $zero, . + 4 + (0x16 << 2)
label_353864:
    if (ctx->pc == 0x353864u) {
        ctx->pc = 0x353864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353860u;
        // 0x353864: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353868u;
        goto label_353868;
    }
    ctx->pc = 0x353860u;
    {
        const bool branch_taken_0x353860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x353860) {
            ctx->pc = 0x353864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353860u;
            // 0x353864: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3538BCu;
            goto label_3538bc;
        }
    }
    ctx->pc = 0x353868u;
label_353868:
    // 0x353868: 0x10000014  b           . + 4 + (0x14 << 2)
label_35386c:
    if (ctx->pc == 0x35386Cu) {
        ctx->pc = 0x353870u;
        goto label_353870;
    }
    ctx->pc = 0x353868u;
    {
        const bool branch_taken_0x353868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x353868) {
            ctx->pc = 0x3538BCu;
            goto label_3538bc;
        }
    }
    ctx->pc = 0x353870u;
label_353870:
    // 0x353870: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
label_353874:
    if (ctx->pc == 0x353874u) {
        ctx->pc = 0x353874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353870u;
        // 0x353874: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353878u;
        goto label_353878;
    }
    ctx->pc = 0x353870u;
    {
        const bool branch_taken_0x353870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x353870) {
            ctx->pc = 0x353874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353870u;
            // 0x353874: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3538A4u;
            goto label_3538a4;
        }
    }
    ctx->pc = 0x353878u;
label_353878:
    // 0x353878: 0x10000010  b           . + 4 + (0x10 << 2)
label_35387c:
    if (ctx->pc == 0x35387Cu) {
        ctx->pc = 0x353880u;
        goto label_353880;
    }
    ctx->pc = 0x353878u;
    {
        const bool branch_taken_0x353878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x353878) {
            ctx->pc = 0x3538BCu;
            goto label_3538bc;
        }
    }
    ctx->pc = 0x353880u;
label_353880:
    // 0x353880: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x353880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_353884:
    // 0x353884: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x353884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_353888:
    // 0x353888: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x353888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_35388c:
    // 0x35388c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35388cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_353890:
    // 0x353890: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x353890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_353894:
    // 0x353894: 0x60f809  jalr        $v1
label_353898:
    if (ctx->pc == 0x353898u) {
        ctx->pc = 0x353898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353894u;
        // 0x353898: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35389Cu;
        goto label_35389c;
    }
    ctx->pc = 0x353894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35389Cu);
        ctx->pc = 0x353898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353894u;
        // 0x353898: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353894u, 0x35389Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35389Cu;
label_35389c:
    // 0x35389c: 0x10000007  b           . + 4 + (0x7 << 2)
label_3538a0:
    if (ctx->pc == 0x3538A0u) {
        ctx->pc = 0x3538A4u;
        goto label_3538a4;
    }
    ctx->pc = 0x35389Cu;
    {
        const bool branch_taken_0x35389c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x35389c) {
            ctx->pc = 0x3538BCu;
            goto label_3538bc;
        }
    }
    ctx->pc = 0x3538A4u;
label_3538a4:
    // 0x3538a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3538a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3538a8:
    // 0x3538a8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3538a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3538ac:
    // 0x3538ac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3538acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3538b0:
    // 0x3538b0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3538b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3538b4:
    // 0x3538b4: 0x60f809  jalr        $v1
label_3538b8:
    if (ctx->pc == 0x3538B8u) {
        ctx->pc = 0x3538B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538B4u;
        // 0x3538b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3538BCu;
        goto label_3538bc;
    }
    ctx->pc = 0x3538B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3538BCu);
        ctx->pc = 0x3538B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538B4u;
        // 0x3538b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3538B4u, 0x3538BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3538BCu;
label_3538bc:
    // 0x3538bc: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3538c0:
    if (ctx->pc == 0x3538C0u) {
        ctx->pc = 0x3538C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538BCu;
        // 0x3538c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3538C4u;
        goto label_3538c4;
    }
    ctx->pc = 0x3538BCu;
    {
        const bool branch_taken_0x3538bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3538C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538BCu;
        // 0x3538c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3538bc) {
            ctx->pc = 0x3538D0u;
            goto label_3538d0;
        }
    }
    ctx->pc = 0x3538C4u;
label_3538c4:
    // 0x3538c4: 0xc115d3c  jal         func_4574F0
label_3538c8:
    if (ctx->pc == 0x3538C8u) {
        ctx->pc = 0x3538C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538C4u;
        // 0x3538c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3538CCu;
        goto label_3538cc;
    }
    ctx->pc = 0x3538C4u;
    SET_GPR_U32(ctx, 31, 0x3538CCu);
    ctx->pc = 0x3538C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3538C4u;
    // 0x3538c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3538C4u, 0x3538CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3538CCu;
label_3538cc:
    // 0x3538cc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3538ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3538d0:
    // 0x3538d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3538d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3538d4:
    // 0x3538d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3538d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3538d8:
    // 0x3538d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3538d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3538dc:
    // 0x3538dc: 0x3e00008  jr          $ra
label_3538e0:
    if (ctx->pc == 0x3538E0u) {
        ctx->pc = 0x3538E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538DCu;
        // 0x3538e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3538E4u;
        goto label_3538e4;
    }
    ctx->pc = 0x3538DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3538E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538DCu;
        // 0x3538e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3538DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3538E4u;
label_3538e4:
    // 0x3538e4: 0x0  nop
    ctx->pc = 0x3538e4u;
    // NOP
}
