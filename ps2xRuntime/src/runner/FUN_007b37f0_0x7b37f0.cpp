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

// Function: FUN_007b37f0
// Address: 0x7b37f0 - 0x7b3910
void FUN_007b37f0_0x7b37f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b37f0_0x7b37f0");
#endif

    switch (ctx->pc) {
        case 0x7b37f0u: goto label_7b37f0;
        case 0x7b37f4u: goto label_7b37f4;
        case 0x7b37f8u: goto label_7b37f8;
        case 0x7b37fcu: goto label_7b37fc;
        case 0x7b3800u: goto label_7b3800;
        case 0x7b3804u: goto label_7b3804;
        case 0x7b3808u: goto label_7b3808;
        case 0x7b380cu: goto label_7b380c;
        case 0x7b3810u: goto label_7b3810;
        case 0x7b3814u: goto label_7b3814;
        case 0x7b3818u: goto label_7b3818;
        case 0x7b381cu: goto label_7b381c;
        case 0x7b3820u: goto label_7b3820;
        case 0x7b3824u: goto label_7b3824;
        case 0x7b3828u: goto label_7b3828;
        case 0x7b382cu: goto label_7b382c;
        case 0x7b3830u: goto label_7b3830;
        case 0x7b3834u: goto label_7b3834;
        case 0x7b3838u: goto label_7b3838;
        case 0x7b383cu: goto label_7b383c;
        case 0x7b3840u: goto label_7b3840;
        case 0x7b3844u: goto label_7b3844;
        case 0x7b3848u: goto label_7b3848;
        case 0x7b384cu: goto label_7b384c;
        case 0x7b3850u: goto label_7b3850;
        case 0x7b3854u: goto label_7b3854;
        case 0x7b3858u: goto label_7b3858;
        case 0x7b385cu: goto label_7b385c;
        case 0x7b3860u: goto label_7b3860;
        case 0x7b3864u: goto label_7b3864;
        case 0x7b3868u: goto label_7b3868;
        case 0x7b386cu: goto label_7b386c;
        case 0x7b3870u: goto label_7b3870;
        case 0x7b3874u: goto label_7b3874;
        case 0x7b3878u: goto label_7b3878;
        case 0x7b387cu: goto label_7b387c;
        case 0x7b3880u: goto label_7b3880;
        case 0x7b3884u: goto label_7b3884;
        case 0x7b3888u: goto label_7b3888;
        case 0x7b388cu: goto label_7b388c;
        case 0x7b3890u: goto label_7b3890;
        case 0x7b3894u: goto label_7b3894;
        case 0x7b3898u: goto label_7b3898;
        case 0x7b389cu: goto label_7b389c;
        case 0x7b38a0u: goto label_7b38a0;
        case 0x7b38a4u: goto label_7b38a4;
        case 0x7b38a8u: goto label_7b38a8;
        case 0x7b38acu: goto label_7b38ac;
        case 0x7b38b0u: goto label_7b38b0;
        case 0x7b38b4u: goto label_7b38b4;
        case 0x7b38b8u: goto label_7b38b8;
        case 0x7b38bcu: goto label_7b38bc;
        case 0x7b38c0u: goto label_7b38c0;
        case 0x7b38c4u: goto label_7b38c4;
        case 0x7b38c8u: goto label_7b38c8;
        case 0x7b38ccu: goto label_7b38cc;
        case 0x7b38d0u: goto label_7b38d0;
        case 0x7b38d4u: goto label_7b38d4;
        case 0x7b38d8u: goto label_7b38d8;
        case 0x7b38dcu: goto label_7b38dc;
        case 0x7b38e0u: goto label_7b38e0;
        case 0x7b38e4u: goto label_7b38e4;
        case 0x7b38e8u: goto label_7b38e8;
        case 0x7b38ecu: goto label_7b38ec;
        case 0x7b38f0u: goto label_7b38f0;
        case 0x7b38f4u: goto label_7b38f4;
        case 0x7b38f8u: goto label_7b38f8;
        case 0x7b38fcu: goto label_7b38fc;
        case 0x7b3900u: goto label_7b3900;
        case 0x7b3904u: goto label_7b3904;
        case 0x7b3908u: goto label_7b3908;
        case 0x7b390cu: goto label_7b390c;
        default: break;
    }

    ctx->pc = 0x7b37f0u;

label_7b37f0:
    // 0x7b37f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7b37f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_7b37f4:
    // 0x7b37f4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7b37f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_7b37f8:
    // 0x7b37f8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7b37f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_7b37fc:
    // 0x7b37fc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7b37fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b3800:
    // 0x7b3800: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7b3800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_7b3804:
    // 0x7b3804: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x7b3804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b3808:
    // 0x7b3808: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7b3808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_7b380c:
    // 0x7b380c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7b380cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b3810:
    // 0x7b3810: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7b3810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_7b3814:
    // 0x7b3814: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x7b3814u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b3818:
    // 0x7b3818: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7b3818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_7b381c:
    // 0x7b381c: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x7b381cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7b3820:
    // 0x7b3820: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x7b3820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
label_7b3824:
    // 0x7b3824: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7b3824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_7b3828:
    // 0x7b3828: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7b3828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_7b382c:
    // 0x7b382c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b382cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7b3830:
    // 0x7b3830: 0xc1ecd46  jal         func_7B3518
label_7b3834:
    if (ctx->pc == 0x7B3834u) {
        ctx->pc = 0x7B3834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3830u;
        // 0x7b3834: 0x120882d  daddu       $s1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3838u;
        goto label_7b3838;
    }
    ctx->pc = 0x7B3830u;
    SET_GPR_U32(ctx, 31, 0x7B3838u);
    ctx->pc = 0x7B3834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3830u;
    // 0x7b3834: 0x120882d  daddu       $s1, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3518u, 0x7B3830u, 0x7B3838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3838u;
label_7b3838:
    // 0x7b3838: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7b3838u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b383c:
    // 0x7b383c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7b383cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7b3840:
    // 0x7b3840: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7b3840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7b3844:
    // 0x7b3844: 0xc1ecd5e  jal         func_7B3578
label_7b3848:
    if (ctx->pc == 0x7B3848u) {
        ctx->pc = 0x7B3848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3844u;
        // 0x7b3848: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B384Cu;
        goto label_7b384c;
    }
    ctx->pc = 0x7B3844u;
    SET_GPR_U32(ctx, 31, 0x7B384Cu);
    ctx->pc = 0x7B3848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3844u;
    // 0x7b3848: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3578u, 0x7B3844u, 0x7B384Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B384Cu;
label_7b384c:
    // 0x7b384c: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
label_7b3850:
    if (ctx->pc == 0x7B3850u) {
        ctx->pc = 0x7B3850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B384Cu;
        // 0x7b3850: 0x24100030  addiu       $s0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3854u;
        goto label_7b3854;
    }
    ctx->pc = 0x7B384Cu;
    {
        const bool branch_taken_0x7b384c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B3850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B384Cu;
        // 0x7b3850: 0x24100030  addiu       $s0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b384c) {
            ctx->pc = 0x7B3874u;
            goto label_7b3874;
        }
    }
    ctx->pc = 0x7B3854u;
label_7b3854:
    // 0x7b3854: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b3854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b3858:
    // 0x7b3858: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7b3858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7b385c:
    // 0x7b385c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b385cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b3860:
    // 0x7b3860: 0xc1f1cd0  jal         func_7C7340
label_7b3864:
    if (ctx->pc == 0x7B3864u) {
        ctx->pc = 0x7B3864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3860u;
        // 0x7b3864: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3868u;
        goto label_7b3868;
    }
    ctx->pc = 0x7B3860u;
    SET_GPR_U32(ctx, 31, 0x7B3868u);
    ctx->pc = 0x7B3864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3860u;
    // 0x7b3864: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7B3860u, 0x7B3868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3868u;
label_7b3868:
    // 0x7b3868: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b3868u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b386c:
    // 0x7b386c: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
label_7b3870:
    if (ctx->pc == 0x7B3870u) {
        ctx->pc = 0x7B3870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B386Cu;
        // 0x7b3870: 0x24100030  addiu       $s0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3874u;
        goto label_7b3874;
    }
    ctx->pc = 0x7B386Cu;
    {
        const bool branch_taken_0x7b386c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B386Cu;
        // 0x7b3870: 0x24100030  addiu       $s0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b386c) {
            ctx->pc = 0x7B38DCu;
            goto label_7b38dc;
        }
    }
    ctx->pc = 0x7B3874u;
label_7b3874:
    // 0x7b3874: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x7b3874u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b3878:
    // 0x7b3878: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x7b3878u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_7b387c:
    // 0x7b387c: 0x3c110095  lui         $s1, 0x95
    ctx->pc = 0x7b387cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)149 << 16));
label_7b3880:
    // 0x7b3880: 0x26312ae8  addiu       $s1, $s1, 0x2AE8
    ctx->pc = 0x7b3880u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10984));
label_7b3884:
    // 0x7b3884: 0xae550008  sw          $s5, 0x8($s2)
    ctx->pc = 0x7b3884u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 21));
label_7b3888:
    // 0x7b3888: 0xae54000c  sw          $s4, 0xC($s2)
    ctx->pc = 0x7b3888u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 20));
label_7b388c:
    // 0x7b388c: 0xae570010  sw          $s7, 0x10($s2)
    ctx->pc = 0x7b388cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 23));
label_7b3890:
    // 0x7b3890: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x7b3890u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
label_7b3894:
    // 0x7b3894: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x7b3894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_7b3898:
    // 0x7b3898: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x7b3898u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_7b389c:
    // 0x7b389c: 0xc1ecd46  jal         func_7B3518
label_7b38a0:
    if (ctx->pc == 0x7B38A0u) {
        ctx->pc = 0x7B38A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B389Cu;
        // 0x7b38a0: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B38A4u;
        goto label_7b38a4;
    }
    ctx->pc = 0x7B389Cu;
    SET_GPR_U32(ctx, 31, 0x7B38A4u);
    ctx->pc = 0x7B38A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B389Cu;
    // 0x7b38a0: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3518u, 0x7B389Cu, 0x7B38A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B38A4u;
label_7b38a4:
    // 0x7b38a4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x7b38a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7b38a8:
    // 0x7b38a8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7b38a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7b38ac:
    // 0x7b38ac: 0x2423821  addu        $a3, $s2, $v0
    ctx->pc = 0x7b38acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7b38b0:
    // 0x7b38b0: 0xc1ed16a  jal         func_7B45A8
label_7b38b4:
    if (ctx->pc == 0x7B38B4u) {
        ctx->pc = 0x7B38B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B38B0u;
        // 0x7b38b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B38B8u;
        goto label_7b38b8;
    }
    ctx->pc = 0x7B38B0u;
    SET_GPR_U32(ctx, 31, 0x7B38B8u);
    ctx->pc = 0x7B38B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B38B0u;
    // 0x7b38b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B45A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B45A8u, 0x7B38B0u, 0x7B38B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B38B8u;
label_7b38b8:
    // 0x7b38b8: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x7b38b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_7b38bc:
    // 0x7b38bc: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x7b38bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_7b38c0:
    // 0x7b38c0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b38c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b38c4:
    // 0x7b38c4: 0x40f809  jalr        $v0
label_7b38c8:
    if (ctx->pc == 0x7B38C8u) {
        ctx->pc = 0x7B38C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B38C4u;
        // 0x7b38c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B38CCu;
        goto label_7b38cc;
    }
    ctx->pc = 0x7B38C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B38CCu);
        ctx->pc = 0x7B38C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B38C4u;
        // 0x7b38c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B38C4u, 0x7B38CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B38CCu;
label_7b38cc:
    // 0x7b38cc: 0xc1f8062  jal         func_7E0188
label_7b38d0:
    if (ctx->pc == 0x7B38D0u) {
        ctx->pc = 0x7B38D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B38CCu;
        // 0x7b38d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B38D4u;
        goto label_7b38d4;
    }
    ctx->pc = 0x7B38CCu;
    SET_GPR_U32(ctx, 31, 0x7B38D4u);
    ctx->pc = 0x7B38D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B38CCu;
    // 0x7b38d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B38CCu, 0x7B38D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B38D4u;
label_7b38d4:
    // 0x7b38d4: 0x10000003  b           . + 4 + (0x3 << 2)
label_7b38d8:
    if (ctx->pc == 0x7B38D8u) {
        ctx->pc = 0x7B38D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B38D4u;
        // 0x7b38d8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B38DCu;
        goto label_7b38dc;
    }
    ctx->pc = 0x7B38D4u;
    {
        const bool branch_taken_0x7b38d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B38D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B38D4u;
        // 0x7b38d8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b38d4) {
            ctx->pc = 0x7B38E4u;
            goto label_7b38e4;
        }
    }
    ctx->pc = 0x7B38DCu;
label_7b38dc:
    // 0x7b38dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7b38dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b38e0:
    // 0x7b38e0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7b38e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b38e4:
    // 0x7b38e4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7b38e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7b38e8:
    // 0x7b38e8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7b38e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7b38ec:
    // 0x7b38ec: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7b38ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b38f0:
    // 0x7b38f0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7b38f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b38f4:
    // 0x7b38f4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7b38f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b38f8:
    // 0x7b38f8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7b38f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b38fc:
    // 0x7b38fc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7b38fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b3900:
    // 0x7b3900: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7b3900u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b3904:
    // 0x7b3904: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b3904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7b3908:
    // 0x7b3908: 0x3e00008  jr          $ra
label_7b390c:
    if (ctx->pc == 0x7B390Cu) {
        ctx->pc = 0x7B390Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3908u;
        // 0x7b390c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3910u;
        goto label_fallthrough_0x7b3908;
    }
    ctx->pc = 0x7B3908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B390Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3908u;
        // 0x7b390c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b3908:
    ctx->pc = 0x7B3910u;
}
