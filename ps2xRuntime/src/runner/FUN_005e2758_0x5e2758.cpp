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

// Function: FUN_005e2758
// Address: 0x5e2758 - 0x5e2a20
void FUN_005e2758_0x5e2758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e2758_0x5e2758");
#endif

    switch (ctx->pc) {
        case 0x5e2794u: goto label_5e2794;
        case 0x5e27a8u: goto label_5e27a8;
        case 0x5e2808u: goto label_5e2808;
        case 0x5e2810u: goto label_5e2810;
        case 0x5e2834u: goto label_5e2834;
        case 0x5e284cu: goto label_5e284c;
        case 0x5e2858u: goto label_5e2858;
        case 0x5e2870u: goto label_5e2870;
        case 0x5e2878u: goto label_5e2878;
        case 0x5e2884u: goto label_5e2884;
        case 0x5e289cu: goto label_5e289c;
        case 0x5e28b0u: goto label_5e28b0;
        case 0x5e28b8u: goto label_5e28b8;
        case 0x5e28c4u: goto label_5e28c4;
        case 0x5e28dcu: goto label_5e28dc;
        case 0x5e28e4u: goto label_5e28e4;
        case 0x5e28f0u: goto label_5e28f0;
        case 0x5e2908u: goto label_5e2908;
        case 0x5e291cu: goto label_5e291c;
        case 0x5e2930u: goto label_5e2930;
        case 0x5e2944u: goto label_5e2944;
        case 0x5e2958u: goto label_5e2958;
        case 0x5e2964u: goto label_5e2964;
        case 0x5e297cu: goto label_5e297c;
        case 0x5e29acu: goto label_5e29ac;
        case 0x5e29c4u: goto label_5e29c4;
        case 0x5e29dcu: goto label_5e29dc;
        case 0x5e29f8u: goto label_5e29f8;
        default: break;
    }

    ctx->pc = 0x5e2758u;

    // 0x5e2758: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5e2758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5e275c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5e275cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5e2760: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x5e2760u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5e2764: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5e2764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2768: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x5e2768u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x5e276c: 0x46007586  mov.s       $f22, $f14
    ctx->pc = 0x5e276cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    // 0x5e2770: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5e2770u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5e2774: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5e2774u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5e2778: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x5e2778u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x5e277c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5e277cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5e2780: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5e2780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5e2784: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5e2784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5e2788: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5e2788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5e278c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E278Cu;
    SET_GPR_U32(ctx, 31, 0x5E2794u);
    ctx->pc = 0x5E2790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E278Cu;
    // 0x5e2790: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E278Cu, 0x5E2794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2794u;
label_5e2794:
    // 0x5e2794: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x5e2794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x5e2798: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e2798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e279c: 0x34a57567  ori         $a1, $a1, 0x7567
    ctx->pc = 0x5e279cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30055);
    // 0x5e27a0: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x5E27A0u;
    SET_GPR_U32(ctx, 31, 0x5E27A8u);
    ctx->pc = 0x5E27A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E27A0u;
    // 0x5e27a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x5E27A0u, 0x5E27A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E27A8u;
label_5e27a8:
    // 0x5e27a8: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5e27a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5e27ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e27acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e27b0: 0x0  nop
    ctx->pc = 0x5e27b0u;
    // NOP
    // 0x5e27b4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5e27b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e27b8: 0x0  nop
    ctx->pc = 0x5e27b8u;
    // NOP
    // 0x5e27bc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5E27BCu;
    {
        const bool branch_taken_0x5e27bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e27bc) {
            ctx->pc = 0x5E27C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E27BCu;
            // 0x5e27c0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E27C4u;
            goto label_5e27c4;
        }
    }
    ctx->pc = 0x5E27C4u;
label_5e27c4:
    // 0x5e27c4: 0x4615a001  sub.s       $f0, $f20, $f21
    ctx->pc = 0x5e27c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x5e27c8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5e27c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e27cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e27ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e27d0: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x5e27d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x5e27d4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5e27d4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5e27d8: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x5e27d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5e27dc: 0x28820400  slti        $v0, $a0, 0x400
    ctx->pc = 0x5e27dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x5e27e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E27E0u;
    {
        const bool branch_taken_0x5e27e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E27E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E27E0u;
        // 0x5e27e4: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e27e0) {
            ctx->pc = 0x5E27F0u;
            goto label_5e27f0;
        }
    }
    ctx->pc = 0x5E27E8u;
    // 0x5e27e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5E27E8u;
    {
        const bool branch_taken_0x5e27e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E27ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E27E8u;
        // 0x5e27ec: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e27e8) {
            ctx->pc = 0x5E27FCu;
            goto label_5e27fc;
        }
    }
    ctx->pc = 0x5E27F0u;
label_5e27f0:
    // 0x5e27f0: 0x2882fc01  slti        $v0, $a0, -0x3FF
    ctx->pc = 0x5e27f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294966273) ? 1 : 0);
    // 0x5e27f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5E27F4u;
    {
        const bool branch_taken_0x5e27f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E27F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E27F4u;
        // 0x5e27f8: 0x2402fc01  addiu       $v0, $zero, -0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966273));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e27f4) {
            ctx->pc = 0x5E2800u;
            goto label_5e2800;
        }
    }
    ctx->pc = 0x5E27FCu;
label_5e27fc:
    // 0x5e27fc: 0x439823  subu        $s3, $v0, $v1
    ctx->pc = 0x5e27fcu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_5e2800:
    // 0x5e2800: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x5E2800u;
    SET_GPR_U32(ctx, 31, 0x5E2808u);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x5E2800u, 0x5E2808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2808u;
label_5e2808:
    // 0x5e2808: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5E2808u;
    SET_GPR_U32(ctx, 31, 0x5E2810u);
    ctx->pc = 0x5E280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2808u;
    // 0x5e280c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5E2808u, 0x5E2810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2810u;
label_5e2810:
    // 0x5e2810: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x5e2810u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x5e2814: 0x2e100004  sltiu       $s0, $s0, 0x4
    ctx->pc = 0x5e2814u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5e2818: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5E2818u;
    {
        const bool branch_taken_0x5e2818 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2818u;
        // 0x5e281c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2818) {
            ctx->pc = 0x5E2870u;
            goto label_5e2870;
        }
    }
    ctx->pc = 0x5E2820u;
    // 0x5e2820: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e2820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e2824: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5E2824u;
    {
        const bool branch_taken_0x5e2824 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e2824) {
            ctx->pc = 0x5E2870u;
            goto label_5e2870;
        }
    }
    ctx->pc = 0x5E282Cu;
    // 0x5e282c: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5E282Cu;
    SET_GPR_U32(ctx, 31, 0x5E2834u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5E282Cu, 0x5E2834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2834u;
label_5e2834:
    // 0x5e2834: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5E2834u;
    {
        const bool branch_taken_0x5e2834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e2834) {
            ctx->pc = 0x5E2870u;
            goto label_5e2870;
        }
    }
    ctx->pc = 0x5E283Cu;
    // 0x5e283c: 0x660000c  bltz        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x5E283Cu;
    {
        const bool branch_taken_0x5e283c = (GPR_S32(ctx, 19) < 0);
        if (branch_taken_0x5e283c) {
            ctx->pc = 0x5E2870u;
            goto label_5e2870;
        }
    }
    ctx->pc = 0x5E2844u;
    // 0x5e2844: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2844u;
    SET_GPR_U32(ctx, 31, 0x5E284Cu);
    ctx->pc = 0x5E2848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2844u;
    // 0x5e2848: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2844u, 0x5E284Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E284Cu;
label_5e284c:
    // 0x5e284c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e284cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2850: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2850u;
    SET_GPR_U32(ctx, 31, 0x5E2858u);
    ctx->pc = 0x5E2854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2850u;
    // 0x5e2854: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2850u, 0x5E2858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2858u;
label_5e2858:
    // 0x5e2858: 0x3c066466  lui         $a2, 0x6466
    ctx->pc = 0x5e2858u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25702 << 16));
    // 0x5e285c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e285cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2860: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2864: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x5e2864u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x5e2868: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2868u;
    SET_GPR_U32(ctx, 31, 0x5E2870u);
    ctx->pc = 0x5E286Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2868u;
    // 0x5e286c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2868u, 0x5E2870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2870u;
label_5e2870:
    // 0x5e2870: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2870u;
    SET_GPR_U32(ctx, 31, 0x5E2878u);
    ctx->pc = 0x5E2874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2870u;
    // 0x5e2874: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2870u, 0x5E2878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2878u;
label_5e2878:
    // 0x5e2878: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e2878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e287c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E287Cu;
    SET_GPR_U32(ctx, 31, 0x5E2884u);
    ctx->pc = 0x5E2880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E287Cu;
    // 0x5e2880: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E287Cu, 0x5E2884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2884u;
label_5e2884:
    // 0x5e2884: 0x3c067461  lui         $a2, 0x7461
    ctx->pc = 0x5e2884u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
    // 0x5e2888: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e2888u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e288c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e288cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e2890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2894: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2894u;
    SET_GPR_U32(ctx, 31, 0x5E289Cu);
    ctx->pc = 0x5E2898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2894u;
    // 0x5e2898: 0x34c67567  ori         $a2, $a2, 0x7567 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2894u, 0x5E289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E289Cu;
label_5e289c:
    // 0x5e289c: 0x3c056172  lui         $a1, 0x6172
    ctx->pc = 0x5e289cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24946 << 16));
    // 0x5e28a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5e28a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e28a4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e28a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e28a8: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E28A8u;
    SET_GPR_U32(ctx, 31, 0x5E28B0u);
    ctx->pc = 0x5E28ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E28A8u;
    // 0x5e28ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E28A8u, 0x5E28B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E28B0u;
label_5e28b0:
    // 0x5e28b0: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E28B0u;
    SET_GPR_U32(ctx, 31, 0x5E28B8u);
    ctx->pc = 0x5E28B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E28B0u;
    // 0x5e28b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E28B0u, 0x5E28B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E28B8u;
label_5e28b8:
    // 0x5e28b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e28b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e28bc: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E28BCu;
    SET_GPR_U32(ctx, 31, 0x5E28C4u);
    ctx->pc = 0x5E28C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E28BCu;
    // 0x5e28c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E28BCu, 0x5E28C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E28C4u;
label_5e28c4:
    // 0x5e28c4: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x5e28c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x5e28c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e28c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e28cc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5e28ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e28d0: 0x34c67567  ori         $a2, $a2, 0x7567
    ctx->pc = 0x5e28d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    // 0x5e28d4: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E28D4u;
    SET_GPR_U32(ctx, 31, 0x5E28DCu);
    ctx->pc = 0x5E28D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E28D4u;
    // 0x5e28d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E28D4u, 0x5E28DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E28DCu;
label_5e28dc:
    // 0x5e28dc: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E28DCu;
    SET_GPR_U32(ctx, 31, 0x5E28E4u);
    ctx->pc = 0x5E28E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E28DCu;
    // 0x5e28e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E28DCu, 0x5E28E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E28E4u;
label_5e28e4:
    // 0x5e28e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e28e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e28e8: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E28E8u;
    SET_GPR_U32(ctx, 31, 0x5E28F0u);
    ctx->pc = 0x5E28ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E28E8u;
    // 0x5e28ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E28E8u, 0x5E28F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E28F0u;
label_5e28f0:
    // 0x5e28f0: 0x3c064e6c  lui         $a2, 0x4E6C
    ctx->pc = 0x5e28f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20076 << 16));
    // 0x5e28f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e28f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e28f8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5e28f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e28fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e28fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2900: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2900u;
    SET_GPR_U32(ctx, 31, 0x5E2908u);
    ctx->pc = 0x5E2904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2900u;
    // 0x5e2904: 0x34c67567  ori         $a2, $a2, 0x7567 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2900u, 0x5E2908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2908u;
label_5e2908:
    // 0x5e2908: 0x3c05726f  lui         $a1, 0x726F
    ctx->pc = 0x5e2908u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29295 << 16));
    // 0x5e290c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e290cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2910: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e2910u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e2914: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E2914u;
    SET_GPR_U32(ctx, 31, 0x5E291Cu);
    ctx->pc = 0x5E2918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2914u;
    // 0x5e2918: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E2914u, 0x5E291Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E291Cu;
label_5e291c:
    // 0x5e291c: 0x3c05796f  lui         $a1, 0x796F
    ctx->pc = 0x5e291cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
    // 0x5e2920: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e2920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2924: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e2924u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e2928: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E2928u;
    SET_GPR_U32(ctx, 31, 0x5E2930u);
    ctx->pc = 0x5E292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2928u;
    // 0x5e292c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E2928u, 0x5E2930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2930u;
label_5e2930:
    // 0x5e2930: 0x3c057954  lui         $a1, 0x7954
    ctx->pc = 0x5e2930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
    // 0x5e2934: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e2934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2938: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e2938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e293c: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E293Cu;
    SET_GPR_U32(ctx, 31, 0x5E2944u);
    ctx->pc = 0x5E2940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E293Cu;
    // 0x5e2940: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E293Cu, 0x5E2944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2944u;
label_5e2944:
    // 0x5e2944: 0x2a420014  slti        $v0, $s2, 0x14
    ctx->pc = 0x5e2944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x5e2948: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5E2948u;
    {
        const bool branch_taken_0x5e2948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e2948) {
            ctx->pc = 0x5E297Cu;
            goto label_5e297c;
        }
    }
    ctx->pc = 0x5E2950u;
    // 0x5e2950: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2950u;
    SET_GPR_U32(ctx, 31, 0x5E2958u);
    ctx->pc = 0x5E2954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2950u;
    // 0x5e2954: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2950u, 0x5E2958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2958u;
label_5e2958:
    // 0x5e2958: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e2958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e295c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E295Cu;
    SET_GPR_U32(ctx, 31, 0x5E2964u);
    ctx->pc = 0x5E2960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E295Cu;
    // 0x5e2960: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E295Cu, 0x5E2964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2964u;
label_5e2964:
    // 0x5e2964: 0x3c067932  lui         $a2, 0x7932
    ctx->pc = 0x5e2964u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31026 << 16));
    // 0x5e2968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e2968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e296c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e296cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2970: 0x34c67567  ori         $a2, $a2, 0x7567
    ctx->pc = 0x5e2970u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    // 0x5e2974: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2974u;
    SET_GPR_U32(ctx, 31, 0x5E297Cu);
    ctx->pc = 0x5E2978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2974u;
    // 0x5e2978: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2974u, 0x5E297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E297Cu;
label_5e297c:
    // 0x5e297c: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e297cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e2980: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x5e2980u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e2984: 0x123400  sll         $a2, $s2, 16
    ctx->pc = 0x5e2984u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x5e2988: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e2988u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e298c: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x5e298cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5e2990: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x5e2990u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x5e2994: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e2994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e2998: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5e2998u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e299c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e299cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e29a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e29a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e29a4: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E29A4u;
    SET_GPR_U32(ctx, 31, 0x5E29ACu);
    ctx->pc = 0x5E29A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E29A4u;
    // 0x5e29a8: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E29A4u, 0x5E29ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E29ACu;
label_5e29ac:
    // 0x5e29ac: 0x44906800  mtc1        $s0, $f13
    ctx->pc = 0x5e29acu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5e29b0: 0x0  nop
    ctx->pc = 0x5e29b0u;
    // NOP
    // 0x5e29b4: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x5e29b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x5e29b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e29b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e29bc: 0xc1788bc  jal         func_5E22F0
    ctx->pc = 0x5E29BCu;
    SET_GPR_U32(ctx, 31, 0x5E29C4u);
    ctx->pc = 0x5E29C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E29BCu;
    // 0x5e29c0: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E22F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E22F0u, 0x5E29BCu, 0x5E29C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E29C4u;
label_5e29c4:
    // 0x5e29c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e29c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e29c8: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e29c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e29cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E29CCu;
    {
        const bool branch_taken_0x5e29cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E29D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E29CCu;
        // 0x5e29d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e29cc) {
            ctx->pc = 0x5E29E4u;
            goto label_5e29e4;
        }
    }
    ctx->pc = 0x5E29D4u;
    // 0x5e29d4: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E29D4u;
    SET_GPR_U32(ctx, 31, 0x5E29DCu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E29D4u, 0x5E29DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E29DCu;
label_5e29dc:
    // 0x5e29dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E29DCu;
    {
        const bool branch_taken_0x5e29dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E29E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E29DCu;
        // 0x5e29e0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e29dc) {
            ctx->pc = 0x5E29E8u;
            goto label_5e29e8;
        }
    }
    ctx->pc = 0x5E29E4u;
label_5e29e4:
    // 0x5e29e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e29e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e29e8:
    // 0x5e29e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E29E8u;
    {
        const bool branch_taken_0x5e29e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E29ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E29E8u;
        // 0x5e29ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e29e8) {
            ctx->pc = 0x5E29F8u;
            goto label_5e29f8;
        }
    }
    ctx->pc = 0x5E29F0u;
    // 0x5e29f0: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E29F0u;
    SET_GPR_U32(ctx, 31, 0x5E29F8u);
    ctx->pc = 0x5E29F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E29F0u;
    // 0x5e29f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E29F0u, 0x5E29F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E29F8u;
label_5e29f8:
    // 0x5e29f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5e29f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e29fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5e29fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e2a00: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5e2a00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e2a04: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5e2a04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e2a08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5e2a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e2a0c: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x5e2a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5e2a10: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x5e2a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e2a14: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5e2a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e2a18: 0x3e00008  jr          $ra
    ctx->pc = 0x5E2A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E2A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2A18u;
        // 0x5e2a1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E2A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E2A20u;
}
