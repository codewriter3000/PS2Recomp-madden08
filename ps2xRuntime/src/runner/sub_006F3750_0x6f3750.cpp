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

// Function: sub_006F3750
// Address: 0x6f3750 - 0x6f3890
void sub_006F3750_0x6f3750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F3750_0x6f3750");
#endif

    switch (ctx->pc) {
        case 0x6f3794u: goto label_6f3794;
        case 0x6f37a8u: goto label_6f37a8;
        case 0x6f37c4u: goto label_6f37c4;
        default: break;
    }

    ctx->pc = 0x6f3750u;

    // 0x6f3750: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6f3750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6f3754: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6f3754u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3758: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6f3758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6f375c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f375cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f3760: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6f3760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6f3764: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6f3764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3768: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6f3768u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f376c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6f376cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6f3770: 0x24a51390  addiu       $a1, $a1, 0x1390
    ctx->pc = 0x6f3770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5008));
    // 0x6f3774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f3774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3778: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6f3778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f377c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6f377cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3780: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6f3780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6f3784: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6f3784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6f3788: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f3788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f378c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F378Cu;
    SET_GPR_U32(ctx, 31, 0x6F3794u);
    ctx->pc = 0x6F3790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F378Cu;
    // 0x6f3790: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F378Cu, 0x6F3794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3794u;
label_6f3794:
    // 0x6f3794: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x6F3794u;
    {
        const bool branch_taken_0x6f3794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f3794) {
            ctx->pc = 0x6F3798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F3794u;
            // 0x6f3798: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F3870u;
            goto label_6f3870;
        }
    }
    ctx->pc = 0x6F379Cu;
    // 0x6f379c: 0x3c14008f  lui         $s4, 0x8F
    ctx->pc = 0x6f379cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)143 << 16));
    // 0x6f37a0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x6f37a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f37a4: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x6f37a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6f37a8:
    // 0x6f37a8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6f37a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f37ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f37acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f37b0: 0x268513d0  addiu       $a1, $s4, 0x13D0
    ctx->pc = 0x6f37b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 5072));
    // 0x6f37b4: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x6f37b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x6f37b8: 0x27a80008  addiu       $t0, $sp, 0x8
    ctx->pc = 0x6f37b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x6f37bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F37BCu;
    SET_GPR_U32(ctx, 31, 0x6F37C4u);
    ctx->pc = 0x6F37C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F37BCu;
    // 0x6f37c0: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F37BCu, 0x6F37C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F37C4u;
label_6f37c4:
    // 0x6f37c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f37c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f37c8: 0x54c00022  bnel        $a2, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x6F37C8u;
    {
        const bool branch_taken_0x6f37c8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f37c8) {
            ctx->pc = 0x6F37CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F37C8u;
            // 0x6f37cc: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F3854u;
            goto label_6f3854;
        }
    }
    ctx->pc = 0x6F37D0u;
    // 0x6f37d0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6f37d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6f37d4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F37D4u;
    {
        const bool branch_taken_0x6f37d4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6F37D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F37D4u;
        // 0x6f37d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f37d4) {
            ctx->pc = 0x6F37F0u;
            goto label_6f37f0;
        }
    }
    ctx->pc = 0x6F37DCu;
    // 0x6f37dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6f37dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f37e0: 0x0  nop
    ctx->pc = 0x6f37e0u;
    // NOP
    // 0x6f37e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f37e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f37e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6F37E8u;
    {
        const bool branch_taken_0x6f37e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F37ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F37E8u;
        // 0x6f37ec: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f37e8) {
            ctx->pc = 0x6F3810u;
            goto label_6f3810;
        }
    }
    ctx->pc = 0x6F37F0u;
label_6f37f0:
    // 0x6f37f0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x6f37f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x6f37f4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6f37f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6f37f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6f37f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6f37fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6f37fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f3800: 0x0  nop
    ctx->pc = 0x6f3800u;
    // NOP
    // 0x6f3804: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f3804u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f3808: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6f3808u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6f380c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6f380cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_6f3810:
    // 0x6f3810: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3814: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F3814u;
    {
        const bool branch_taken_0x6f3814 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6F3818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3814u;
        // 0x6f3818: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3814) {
            ctx->pc = 0x6F3830u;
            goto label_6f3830;
        }
    }
    ctx->pc = 0x6F381Cu;
    // 0x6f381c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6f381cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f3820: 0x0  nop
    ctx->pc = 0x6f3820u;
    // NOP
    // 0x6f3824: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f3824u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f3828: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6F3828u;
    {
        const bool branch_taken_0x6f3828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3828u;
        // 0x6f382c: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3828) {
            ctx->pc = 0x6F3850u;
            goto label_6f3850;
        }
    }
    ctx->pc = 0x6F3830u;
label_6f3830:
    // 0x6f3830: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x6f3830u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x6f3834: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6f3834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6f3838: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6f3838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6f383c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6f383cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f3840: 0x0  nop
    ctx->pc = 0x6f3840u;
    // NOP
    // 0x6f3844: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f3844u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f3848: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6f3848u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6f384c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x6f384cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
label_6f3850:
    // 0x6f3850: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x6f3850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_6f3854:
    // 0x6f3854: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x6f3854u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x6f3858: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F3858u;
    {
        const bool branch_taken_0x6f3858 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3858u;
        // 0x6f385c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3858) {
            ctx->pc = 0x6F386Cu;
            goto label_6f386c;
        }
    }
    ctx->pc = 0x6F3860u;
    // 0x6f3860: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x6f3860u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6f3864: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x6F3864u;
    {
        const bool branch_taken_0x6f3864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3864u;
        // 0x6f3868: 0x8fa90000  lw          $t1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3864) {
            ctx->pc = 0x6F37A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f37a8;
        }
    }
    ctx->pc = 0x6F386Cu;
label_6f386c:
    // 0x6f386c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6f386cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6f3870:
    // 0x6f3870: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6f3870u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f3874: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6f3874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f3878: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6f3878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f387c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6f387cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f3880: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f3880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f3884: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3884u;
        // 0x6f3888: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F388Cu;
    // 0x6f388c: 0x0  nop
    ctx->pc = 0x6f388cu;
    // NOP
}
