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

// Function: sub_003B3780
// Address: 0x3b3780 - 0x3b38a8
void sub_003B3780_0x3b3780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B3780_0x3b3780");
#endif

    switch (ctx->pc) {
        case 0x3b3780u: goto label_3b3780;
        case 0x3b3784u: goto label_3b3784;
        case 0x3b3788u: goto label_3b3788;
        case 0x3b378cu: goto label_3b378c;
        case 0x3b3790u: goto label_3b3790;
        case 0x3b3794u: goto label_3b3794;
        case 0x3b3798u: goto label_3b3798;
        case 0x3b379cu: goto label_3b379c;
        case 0x3b37a0u: goto label_3b37a0;
        case 0x3b37a4u: goto label_3b37a4;
        case 0x3b37a8u: goto label_3b37a8;
        case 0x3b37acu: goto label_3b37ac;
        case 0x3b37b0u: goto label_3b37b0;
        case 0x3b37b4u: goto label_3b37b4;
        case 0x3b37b8u: goto label_3b37b8;
        case 0x3b37bcu: goto label_3b37bc;
        case 0x3b37c0u: goto label_3b37c0;
        case 0x3b37c4u: goto label_3b37c4;
        case 0x3b37c8u: goto label_3b37c8;
        case 0x3b37ccu: goto label_3b37cc;
        case 0x3b37d0u: goto label_3b37d0;
        case 0x3b37d4u: goto label_3b37d4;
        case 0x3b37d8u: goto label_3b37d8;
        case 0x3b37dcu: goto label_3b37dc;
        case 0x3b37e0u: goto label_3b37e0;
        case 0x3b37e4u: goto label_3b37e4;
        case 0x3b37e8u: goto label_3b37e8;
        case 0x3b37ecu: goto label_3b37ec;
        case 0x3b37f0u: goto label_3b37f0;
        case 0x3b37f4u: goto label_3b37f4;
        case 0x3b37f8u: goto label_3b37f8;
        case 0x3b37fcu: goto label_3b37fc;
        case 0x3b3800u: goto label_3b3800;
        case 0x3b3804u: goto label_3b3804;
        case 0x3b3808u: goto label_3b3808;
        case 0x3b380cu: goto label_3b380c;
        case 0x3b3810u: goto label_3b3810;
        case 0x3b3814u: goto label_3b3814;
        case 0x3b3818u: goto label_3b3818;
        case 0x3b381cu: goto label_3b381c;
        case 0x3b3820u: goto label_3b3820;
        case 0x3b3824u: goto label_3b3824;
        case 0x3b3828u: goto label_3b3828;
        case 0x3b382cu: goto label_3b382c;
        case 0x3b3830u: goto label_3b3830;
        case 0x3b3834u: goto label_3b3834;
        case 0x3b3838u: goto label_3b3838;
        case 0x3b383cu: goto label_3b383c;
        case 0x3b3840u: goto label_3b3840;
        case 0x3b3844u: goto label_3b3844;
        case 0x3b3848u: goto label_3b3848;
        case 0x3b384cu: goto label_3b384c;
        case 0x3b3850u: goto label_3b3850;
        case 0x3b3854u: goto label_3b3854;
        case 0x3b3858u: goto label_3b3858;
        case 0x3b385cu: goto label_3b385c;
        case 0x3b3860u: goto label_3b3860;
        case 0x3b3864u: goto label_3b3864;
        case 0x3b3868u: goto label_3b3868;
        case 0x3b386cu: goto label_3b386c;
        case 0x3b3870u: goto label_3b3870;
        case 0x3b3874u: goto label_3b3874;
        case 0x3b3878u: goto label_3b3878;
        case 0x3b387cu: goto label_3b387c;
        case 0x3b3880u: goto label_3b3880;
        case 0x3b3884u: goto label_3b3884;
        case 0x3b3888u: goto label_3b3888;
        case 0x3b388cu: goto label_3b388c;
        case 0x3b3890u: goto label_3b3890;
        case 0x3b3894u: goto label_3b3894;
        case 0x3b3898u: goto label_3b3898;
        case 0x3b389cu: goto label_3b389c;
        case 0x3b38a0u: goto label_3b38a0;
        case 0x3b38a4u: goto label_3b38a4;
        default: break;
    }

    ctx->pc = 0x3b3780u;

label_3b3780:
    // 0x3b3780: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b3780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b3784:
    // 0x3b3784: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b3784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b3788:
    // 0x3b3788: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b3788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b378c:
    // 0x3b378c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b378cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3790:
    // 0x3b3790: 0xc115cd0  jal         func_457340
label_3b3794:
    if (ctx->pc == 0x3B3794u) {
        ctx->pc = 0x3B3794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3790u;
        // 0x3b3794: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3798u;
        goto label_3b3798;
    }
    ctx->pc = 0x3B3790u;
    SET_GPR_U32(ctx, 31, 0x3B3798u);
    ctx->pc = 0x3B3794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3790u;
    // 0x3b3794: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3B3790u, 0x3B3798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3798u;
label_3b3798:
    // 0x3b3798: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3b3798u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3b379c:
    // 0x3b379c: 0xc11714a  jal         func_45C528
label_3b37a0:
    if (ctx->pc == 0x3B37A0u) {
        ctx->pc = 0x3B37A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B379Cu;
        // 0x3b37a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B37A4u;
        goto label_3b37a4;
    }
    ctx->pc = 0x3B379Cu;
    SET_GPR_U32(ctx, 31, 0x3B37A4u);
    ctx->pc = 0x3B37A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B379Cu;
    // 0x3b37a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C528u, 0x3B379Cu, 0x3B37A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B37A4u;
label_3b37a4:
    // 0x3b37a4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b37a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b37a8:
    // 0x3b37a8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b37a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b37ac:
    // 0x3b37ac: 0x24631c70  addiu       $v1, $v1, 0x1C70
    ctx->pc = 0x3b37acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7280));
label_3b37b0:
    // 0x3b37b0: 0x24421c98  addiu       $v0, $v0, 0x1C98
    ctx->pc = 0x3b37b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7320));
label_3b37b4:
    // 0x3b37b4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3b37b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3b37b8:
    // 0x3b37b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b37b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b37bc:
    // 0x3b37bc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3b37bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3b37c0:
    // 0x3b37c0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3b37c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3b37c4:
    // 0x3b37c4: 0xaf9045c8  sw          $s0, 0x45C8($gp)
    ctx->pc = 0x3b37c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 17864), GPR_U32(ctx, 16));
label_3b37c8:
    // 0x3b37c8: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x3b37c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b37cc:
    // 0x3b37cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b37ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b37d0:
    // 0x3b37d0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b37d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b37d4:
    // 0x3b37d4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b37d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b37d8:
    // 0x3b37d8: 0x60f809  jalr        $v1
label_3b37dc:
    if (ctx->pc == 0x3B37DCu) {
        ctx->pc = 0x3B37DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B37D8u;
        // 0x3b37dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B37E0u;
        goto label_3b37e0;
    }
    ctx->pc = 0x3B37D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B37E0u);
        ctx->pc = 0x3B37DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B37D8u;
        // 0x3b37dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B37D8u, 0x3B37E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B37E0u;
label_3b37e0:
    // 0x3b37e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3b37e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b37e4:
    // 0x3b37e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b37e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b37e8:
    // 0x3b37e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b37e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b37ec:
    // 0x3b37ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b37ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b37f0:
    // 0x3b37f0: 0x3e00008  jr          $ra
label_3b37f4:
    if (ctx->pc == 0x3B37F4u) {
        ctx->pc = 0x3B37F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B37F0u;
        // 0x3b37f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B37F8u;
        goto label_3b37f8;
    }
    ctx->pc = 0x3B37F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B37F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B37F0u;
        // 0x3b37f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B37F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B37F8u;
label_3b37f8:
    // 0x3b37f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b37f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3b37fc:
    // 0x3b37fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b37fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b3800:
    // 0x3b3800: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b3800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3b3804:
    // 0x3b3804: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b3804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b3808:
    // 0x3b3808: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b3808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3b380c:
    // 0x3b380c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b380cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b3810:
    // 0x3b3810: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3b3810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3b3814:
    // 0x3b3814: 0x24421c70  addiu       $v0, $v0, 0x1C70
    ctx->pc = 0x3b3814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7280));
label_3b3818:
    // 0x3b3818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b381c:
    // 0x3b381c: 0x24631c98  addiu       $v1, $v1, 0x1C98
    ctx->pc = 0x3b381cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7320));
label_3b3820:
    // 0x3b3820: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3b3820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3b3824:
    // 0x3b3824: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3b3824u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3b3828:
    // 0x3b3828: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3b3828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3b382c:
    // 0x3b382c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3b382cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b3830:
    // 0x3b3830: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b3830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b3834:
    // 0x3b3834: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x3b3834u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b3838:
    // 0x3b3838: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b3838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b383c:
    // 0x3b383c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b383cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b3840:
    // 0x3b3840: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b3840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b3844:
    // 0x3b3844: 0x60f809  jalr        $v1
label_3b3848:
    if (ctx->pc == 0x3B3848u) {
        ctx->pc = 0x3B3848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3844u;
        // 0x3b3848: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B384Cu;
        goto label_3b384c;
    }
    ctx->pc = 0x3B3844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B384Cu);
        ctx->pc = 0x3B3848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3844u;
        // 0x3b3848: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3844u, 0x3B384Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B384Cu;
label_3b384c:
    // 0x3b384c: 0xaf8045c8  sw          $zero, 0x45C8($gp)
    ctx->pc = 0x3b384cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 17864), GPR_U32(ctx, 0));
label_3b3850:
    // 0x3b3850: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3b3850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b3854:
    // 0x3b3854: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b3858:
    if (ctx->pc == 0x3B3858u) {
        ctx->pc = 0x3B3858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3854u;
        // 0x3b3858: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B385Cu;
        goto label_3b385c;
    }
    ctx->pc = 0x3B3854u;
    {
        const bool branch_taken_0x3b3854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b3854) {
            ctx->pc = 0x3B3858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B3854u;
            // 0x3b3858: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B3868u;
            goto label_3b3868;
        }
    }
    ctx->pc = 0x3B385Cu;
label_3b385c:
    // 0x3b385c: 0xc115d3c  jal         func_4574F0
label_3b3860:
    if (ctx->pc == 0x3B3860u) {
        ctx->pc = 0x3B3864u;
        goto label_3b3864;
    }
    ctx->pc = 0x3B385Cu;
    SET_GPR_U32(ctx, 31, 0x3B3864u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B385Cu, 0x3B3864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3864u;
label_3b3864:
    // 0x3b3864: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b3864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b3868:
    // 0x3b3868: 0xc117150  jal         func_45C540
label_3b386c:
    if (ctx->pc == 0x3B386Cu) {
        ctx->pc = 0x3B386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3868u;
        // 0x3b386c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3870u;
        goto label_3b3870;
    }
    ctx->pc = 0x3B3868u;
    SET_GPR_U32(ctx, 31, 0x3B3870u);
    ctx->pc = 0x3B386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3868u;
    // 0x3b386c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x3B3868u, 0x3B3870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3870u;
label_3b3870:
    // 0x3b3870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b3870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b3874:
    // 0x3b3874: 0xc115cda  jal         func_457368
label_3b3878:
    if (ctx->pc == 0x3B3878u) {
        ctx->pc = 0x3B3878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3874u;
        // 0x3b3878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B387Cu;
        goto label_3b387c;
    }
    ctx->pc = 0x3B3874u;
    SET_GPR_U32(ctx, 31, 0x3B387Cu);
    ctx->pc = 0x3B3878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3874u;
    // 0x3b3878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3B3874u, 0x3B387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B387Cu;
label_3b387c:
    // 0x3b387c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3b387cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3b3880:
    // 0x3b3880: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3b3884:
    if (ctx->pc == 0x3B3884u) {
        ctx->pc = 0x3B3884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3880u;
        // 0x3b3884: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3888u;
        goto label_3b3888;
    }
    ctx->pc = 0x3B3880u;
    {
        const bool branch_taken_0x3b3880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b3880) {
            ctx->pc = 0x3B3884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B3880u;
            // 0x3b3884: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B3894u;
            goto label_3b3894;
        }
    }
    ctx->pc = 0x3B3888u;
label_3b3888:
    // 0x3b3888: 0xc115cfa  jal         func_4573E8
label_3b388c:
    if (ctx->pc == 0x3B388Cu) {
        ctx->pc = 0x3B388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3888u;
        // 0x3b388c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3890u;
        goto label_3b3890;
    }
    ctx->pc = 0x3B3888u;
    SET_GPR_U32(ctx, 31, 0x3B3890u);
    ctx->pc = 0x3B388Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3888u;
    // 0x3b388c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B3888u, 0x3B3890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3890u;
label_3b3890:
    // 0x3b3890: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b3890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b3894:
    // 0x3b3894: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b3894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3898:
    // 0x3b3898: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3b3898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b389c:
    // 0x3b389c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b389cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b38a0:
    // 0x3b38a0: 0x3e00008  jr          $ra
label_3b38a4:
    if (ctx->pc == 0x3B38A4u) {
        ctx->pc = 0x3B38A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B38A0u;
        // 0x3b38a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B38A8u;
        goto label_fallthrough_0x3b38a0;
    }
    ctx->pc = 0x3B38A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B38A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B38A0u;
        // 0x3b38a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B38A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b38a0:
    ctx->pc = 0x3B38A8u;
}
