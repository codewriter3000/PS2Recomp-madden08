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

// Function: sub_007773B0
// Address: 0x7773b0 - 0x777730
void sub_007773B0_0x7773b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007773B0_0x7773b0");
#endif

    switch (ctx->pc) {
        case 0x77741cu: goto label_77741c;
        case 0x7775a0u: goto label_7775a0;
        case 0x7775a8u: goto label_7775a8;
        default: break;
    }

    ctx->pc = 0x7773b0u;

    // 0x7773b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7773b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7773b4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7773b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7773b8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7773b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7773bc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7773bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7773c0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7773c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7773c4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7773c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7773c8: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x7773c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x7773cc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x7773ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7773d0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7773d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7773d4: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x7773d4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7773d8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7773d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7773dc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7773dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7773e0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7773e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7773e4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7773e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7773e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7773e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7773ec: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x7773ecu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x7773f0: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x7773f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x7773f4: 0x104000c0  beqz        $v0, . + 4 + (0xC0 << 2)
    ctx->pc = 0x7773F4u;
    {
        const bool branch_taken_0x7773f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7773F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7773F4u;
        // 0x7773f8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7773f4) {
            ctx->pc = 0x7776F8u;
            goto label_7776f8;
        }
    }
    ctx->pc = 0x7773FCu;
    // 0x7773fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7773fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x777400: 0x0  nop
    ctx->pc = 0x777400u;
    // NOP
    // 0x777404: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x777404u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x777408: 0x0  nop
    ctx->pc = 0x777408u;
    // NOP
    // 0x77740c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x77740Cu;
    {
        const bool branch_taken_0x77740c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x77740c) {
            ctx->pc = 0x77743Cu;
            goto label_77743c;
        }
    }
    ctx->pc = 0x777414u;
    // 0x777414: 0xc1dddcc  jal         func_777730
    ctx->pc = 0x777414u;
    SET_GPR_U32(ctx, 31, 0x77741Cu);
    ctx->pc = 0x777730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777730u, 0x777414u, 0x77741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77741Cu;
label_77741c:
    // 0x77741c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x77741cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777420: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x777420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777424: 0x30c3ff00  andi        $v1, $a2, 0xFF00
    ctx->pc = 0x777424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65280);
    // 0x777428: 0x61402  srl         $v0, $a2, 16
    ctx->pc = 0x777428u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    // 0x77742c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x77742cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x777430: 0x38a02  srl         $s1, $v1, 8
    ctx->pc = 0x777430u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x777434: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x777434u;
    {
        const bool branch_taken_0x777434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x777438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777434u;
        // 0x777438: 0x69e02  srl         $s3, $a2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777434) {
            ctx->pc = 0x777550u;
            goto label_777550;
        }
    }
    ctx->pc = 0x77743Cu;
label_77743c:
    // 0x77743c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x77743cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x777440: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x777440u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x777444: 0x0  nop
    ctx->pc = 0x777444u;
    // NOP
    // 0x777448: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x777448u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77744c: 0x0  nop
    ctx->pc = 0x77744cu;
    // NOP
    // 0x777450: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x777450u;
    {
        const bool branch_taken_0x777450 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x777454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777450u;
        // 0x777454: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777450) {
            ctx->pc = 0x777464u;
            goto label_777464;
        }
    }
    ctx->pc = 0x777458u;
    // 0x777458: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x777458u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77745c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x77745Cu;
    {
        const bool branch_taken_0x77745c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x777460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77745Cu;
        // 0x777460: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77745c) {
            ctx->pc = 0x777550u;
            goto label_777550;
        }
    }
    ctx->pc = 0x777464u;
label_777464:
    // 0x777464: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x777464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x777468: 0xc21824  and         $v1, $a2, $v0
    ctx->pc = 0x777468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x77746c: 0x31602  srl         $v0, $v1, 24
    ctx->pc = 0x77746cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x777470: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x777470u;
    {
        const bool branch_taken_0x777470 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x777470) {
            ctx->pc = 0x777474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x777470u;
            // 0x777474: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77748Cu;
            goto label_77748c;
        }
    }
    ctx->pc = 0x777478u;
    // 0x777478: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x777478u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77747c: 0x0  nop
    ctx->pc = 0x77747cu;
    // NOP
    // 0x777480: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x777480u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x777484: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x777484u;
    {
        const bool branch_taken_0x777484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x777488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777484u;
        // 0x777488: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x777484) {
            ctx->pc = 0x7774A8u;
            goto label_7774a8;
        }
    }
    ctx->pc = 0x77748Cu;
label_77748c:
    // 0x77748c: 0x31e42  srl         $v1, $v1, 25
    ctx->pc = 0x77748cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 25));
    // 0x777490: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x777490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x777494: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x777494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x777498: 0x0  nop
    ctx->pc = 0x777498u;
    // NOP
    // 0x77749c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x77749cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7774a0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7774a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7774a4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x7774a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_7774a8:
    // 0x7774a8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7774a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7774ac: 0xc21824  and         $v1, $a2, $v0
    ctx->pc = 0x7774acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x7774b0: 0x32402  srl         $a0, $v1, 16
    ctx->pc = 0x7774b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x7774b4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7774b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7774b8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7774b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7774bc: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7774BCu;
    {
        const bool branch_taken_0x7774bc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7774C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7774BCu;
        // 0x7774c0: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7774bc) {
            ctx->pc = 0x7774D8u;
            goto label_7774d8;
        }
    }
    ctx->pc = 0x7774C4u;
    // 0x7774c4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x7774c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7774c8: 0x0  nop
    ctx->pc = 0x7774c8u;
    // NOP
    // 0x7774cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7774ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7774d0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7774D0u;
    {
        const bool branch_taken_0x7774d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7774D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7774D0u;
        // 0x7774d4: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7774d0) {
            ctx->pc = 0x7774F8u;
            goto label_7774f8;
        }
    }
    ctx->pc = 0x7774D8u;
label_7774d8:
    // 0x7774d8: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x7774d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x7774dc: 0x31c42  srl         $v1, $v1, 17
    ctx->pc = 0x7774dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 17));
    // 0x7774e0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7774e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7774e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7774e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7774e8: 0x0  nop
    ctx->pc = 0x7774e8u;
    // NOP
    // 0x7774ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7774ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7774f0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7774f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7774f4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x7774f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_7774f8:
    // 0x7774f8: 0x30c3ff00  andi        $v1, $a2, 0xFF00
    ctx->pc = 0x7774f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65280);
    // 0x7774fc: 0x32202  srl         $a0, $v1, 8
    ctx->pc = 0x7774fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x777500: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x777500u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x777504: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x777504u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x777508: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x777508u;
    {
        const bool branch_taken_0x777508 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x77750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777508u;
        // 0x77750c: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x777508) {
            ctx->pc = 0x777524u;
            goto label_777524;
        }
    }
    ctx->pc = 0x777510u;
    // 0x777510: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x777510u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x777514: 0x0  nop
    ctx->pc = 0x777514u;
    // NOP
    // 0x777518: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x777518u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x77751c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x77751Cu;
    {
        const bool branch_taken_0x77751c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x777520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77751Cu;
        // 0x777520: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77751c) {
            ctx->pc = 0x777544u;
            goto label_777544;
        }
    }
    ctx->pc = 0x777524u;
label_777524:
    // 0x777524: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x777524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x777528: 0x31a42  srl         $v1, $v1, 9
    ctx->pc = 0x777528u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 9));
    // 0x77752c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x77752cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x777530: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x777530u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x777534: 0x0  nop
    ctx->pc = 0x777534u;
    // NOP
    // 0x777538: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x777538u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x77753c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x77753cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x777540: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x777540u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_777544:
    // 0x777544: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x777544u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x777548: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x777548u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x77754c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x77754cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_777550:
    // 0x777550: 0x2e620028  sltiu       $v0, $s3, 0x28
    ctx->pc = 0x777550u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x777554: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x777554u;
    {
        const bool branch_taken_0x777554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x777558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777554u;
        // 0x777558: 0x2e420028  sltiu       $v0, $s2, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x777554) {
            ctx->pc = 0x777578u;
            goto label_777578;
        }
    }
    ctx->pc = 0x77755Cu;
    // 0x77755c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x77755Cu;
    {
        const bool branch_taken_0x77755c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x777560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77755Cu;
        // 0x777560: 0x2e220028  sltiu       $v0, $s1, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77755c) {
            ctx->pc = 0x777578u;
            goto label_777578;
        }
    }
    ctx->pc = 0x777564u;
    // 0x777564: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x777564u;
    {
        const bool branch_taken_0x777564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x777568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777564u;
        // 0x777568: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777564) {
            ctx->pc = 0x77757Cu;
            goto label_77757c;
        }
    }
    ctx->pc = 0x77756Cu;
    // 0x77756c: 0x24110028  addiu       $s1, $zero, 0x28
    ctx->pc = 0x77756cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x777570: 0x24120028  addiu       $s2, $zero, 0x28
    ctx->pc = 0x777570u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x777574: 0x24130028  addiu       $s3, $zero, 0x28
    ctx->pc = 0x777574u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_777578:
    // 0x777578: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x777578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_77757c:
    // 0x77757c: 0x2f0102b  sltu        $v0, $s7, $s0
    ctx->pc = 0x77757cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x777580: 0x5440005e  bnel        $v0, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x777580u;
    {
        const bool branch_taken_0x777580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x777580) {
            ctx->pc = 0x777584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x777580u;
            // 0x777584: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7776FCu;
            goto label_7776fc;
        }
    }
    ctx->pc = 0x777588u;
    // 0x777588: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x777588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x77758c: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x77758cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x777590: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x777590u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x777594: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x777594u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x777598: 0x96840000  lhu         $a0, 0x0($s4)
    ctx->pc = 0x777598u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x77759c: 0x0  nop
    ctx->pc = 0x77759cu;
    // NOP
label_7775a0:
    // 0x7775a0: 0xc1dd9b2  jal         func_7766C8
    ctx->pc = 0x7775A0u;
    SET_GPR_U32(ctx, 31, 0x7775A8u);
    ctx->pc = 0x7775A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7775A0u;
    // 0x7775a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7766C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7766C8u, 0x7775A0u, 0x7775A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7775A8u;
label_7775a8:
    // 0x7775a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7775a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7775ac: 0x0  nop
    ctx->pc = 0x7775acu;
    // NOP
    // 0x7775b0: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x7775b0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7775b4: 0x0  nop
    ctx->pc = 0x7775b4u;
    // NOP
    // 0x7775b8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x7775B8u;
    {
        const bool branch_taken_0x7775b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7775BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7775B8u;
        // 0x7775bc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7775b8) {
            ctx->pc = 0x7775D0u;
            goto label_7775d0;
        }
    }
    ctx->pc = 0x7775C0u;
    // 0x7775c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7775c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7775c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7775c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7775c8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x7775C8u;
    {
        const bool branch_taken_0x7775c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7775CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7775C8u;
        // 0x7775cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7775c8) {
            ctx->pc = 0x777694u;
            goto label_777694;
        }
    }
    ctx->pc = 0x7775D0u;
label_7775d0:
    // 0x7775d0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x7775d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x7775d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7775d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7775d8: 0x0  nop
    ctx->pc = 0x7775d8u;
    // NOP
    // 0x7775dc: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x7775dcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7775e0: 0x0  nop
    ctx->pc = 0x7775e0u;
    // NOP
    // 0x7775e4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x7775E4u;
    {
        const bool branch_taken_0x7775e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7775E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7775E4u;
        // 0x7775e8: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7775e4) {
            ctx->pc = 0x777600u;
            goto label_777600;
        }
    }
    ctx->pc = 0x7775ECu;
    // 0x7775ec: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7775ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7775f0: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x7775f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7775f4: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x7775f4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7775f8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x7775F8u;
    {
        const bool branch_taken_0x7775f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7775FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7775F8u;
        // 0x7775fc: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7775f8) {
            ctx->pc = 0x777694u;
            goto label_777694;
        }
    }
    ctx->pc = 0x777600u;
label_777600:
    // 0x777600: 0x44932000  mtc1        $s3, $f4
    ctx->pc = 0x777600u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x777604: 0x0  nop
    ctx->pc = 0x777604u;
    // NOP
    // 0x777608: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x777608u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x77760c: 0x44922800  mtc1        $s2, $f5
    ctx->pc = 0x77760cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x777610: 0x0  nop
    ctx->pc = 0x777610u;
    // NOP
    // 0x777614: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x777614u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x777618: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x777618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x77761c: 0x44911800  mtc1        $s1, $f3
    ctx->pc = 0x77761cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x777620: 0x0  nop
    ctx->pc = 0x777620u;
    // NOP
    // 0x777624: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x777624u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x777628: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x777628u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77762c: 0x46152102  mul.s       $f4, $f4, $f21
    ctx->pc = 0x77762cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[21]);
    // 0x777630: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x777630u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x777634: 0x46152942  mul.s       $f5, $f5, $f21
    ctx->pc = 0x777634u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[21]);
    // 0x777638: 0x90450002  lbu         $a1, 0x2($v0)
    ctx->pc = 0x777638u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x77763c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x77763cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x777640: 0x0  nop
    ctx->pc = 0x777640u;
    // NOP
    // 0x777644: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x777644u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x777648: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x777648u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x77764c: 0x0  nop
    ctx->pc = 0x77764cu;
    // NOP
    // 0x777650: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x777650u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x777654: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x777654u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x777658: 0x0  nop
    ctx->pc = 0x777658u;
    // NOP
    // 0x77765c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x77765cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x777660: 0x461518c2  mul.s       $f3, $f3, $f21
    ctx->pc = 0x777660u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[21]);
    // 0x777664: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x777664u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x777668: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x777668u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x77766c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x77766cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x777670: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x777670u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x777674: 0x44021800  mfc1        $v0, $f3
    ctx->pc = 0x777674u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x777678: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x777678u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x77767c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x77767cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x777680: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x777680u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x777684: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x777684u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x777688: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x777688u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x77768c: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x77768cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x777690: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x777690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_777694:
    // 0x777694: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x777694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x777698: 0x2ca300ff  sltiu       $v1, $a1, 0xFF
    ctx->pc = 0x777698u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
    // 0x77769c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x77769Cu;
    {
        const bool branch_taken_0x77769c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7776A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77769Cu;
        // 0x7776a0: 0x471021  addu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77769c) {
            ctx->pc = 0x7776ACu;
            goto label_7776ac;
        }
    }
    ctx->pc = 0x7776A4u;
    // 0x7776a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7776A4u;
    {
        const bool branch_taken_0x7776a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7776A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7776A4u;
        // 0x7776a8: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7776a4) {
            ctx->pc = 0x7776B0u;
            goto label_7776b0;
        }
    }
    ctx->pc = 0x7776ACu;
label_7776ac:
    // 0x7776ac: 0xa0550000  sb          $s5, 0x0($v0)
    ctx->pc = 0x7776acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 21));
label_7776b0:
    // 0x7776b0: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x7776b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x7776b4: 0x2cc300ff  sltiu       $v1, $a2, 0xFF
    ctx->pc = 0x7776b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
    // 0x7776b8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7776B8u;
    {
        const bool branch_taken_0x7776b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7776BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7776B8u;
        // 0x7776bc: 0xe21021  addu        $v0, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7776b8) {
            ctx->pc = 0x7776C8u;
            goto label_7776c8;
        }
    }
    ctx->pc = 0x7776C0u;
    // 0x7776c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7776C0u;
    {
        const bool branch_taken_0x7776c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7776C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7776C0u;
        // 0x7776c4: 0xa0460001  sb          $a2, 0x1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7776c0) {
            ctx->pc = 0x7776CCu;
            goto label_7776cc;
        }
    }
    ctx->pc = 0x7776C8u;
label_7776c8:
    // 0x7776c8: 0xa0550001  sb          $s5, 0x1($v0)
    ctx->pc = 0x7776c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 21));
label_7776cc:
    // 0x7776cc: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x7776ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x7776d0: 0x2c8300ff  sltiu       $v1, $a0, 0xFF
    ctx->pc = 0x7776d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
    // 0x7776d4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7776D4u;
    {
        const bool branch_taken_0x7776d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7776D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7776D4u;
        // 0x7776d8: 0xe21021  addu        $v0, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7776d4) {
            ctx->pc = 0x7776E4u;
            goto label_7776e4;
        }
    }
    ctx->pc = 0x7776DCu;
    // 0x7776dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7776DCu;
    {
        const bool branch_taken_0x7776dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7776E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7776DCu;
        // 0x7776e0: 0xa0440002  sb          $a0, 0x2($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7776dc) {
            ctx->pc = 0x7776E8u;
            goto label_7776e8;
        }
    }
    ctx->pc = 0x7776E4u;
label_7776e4:
    // 0x7776e4: 0xa0550002  sb          $s5, 0x2($v0)
    ctx->pc = 0x7776e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 21));
label_7776e8:
    // 0x7776e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7776e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7776ec: 0x2f0102b  sltu        $v0, $s7, $s0
    ctx->pc = 0x7776ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7776f0: 0x5040ffab  beql        $v0, $zero, . + 4 + (-0x55 << 2)
    ctx->pc = 0x7776F0u;
    {
        const bool branch_taken_0x7776f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7776f0) {
            ctx->pc = 0x7776F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7776F0u;
            // 0x7776f4: 0x96840000  lhu         $a0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7775A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7775a0;
        }
    }
    ctx->pc = 0x7776F8u;
label_7776f8:
    // 0x7776f8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7776f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7776fc:
    // 0x7776fc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7776fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x777700: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x777700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x777704: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x777704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x777708: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x777708u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77770c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x77770cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x777710: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x777710u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x777714: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x777714u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x777718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x777718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77771c: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x77771cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x777720: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x777720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x777724: 0x3e00008  jr          $ra
    ctx->pc = 0x777724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x777728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777724u;
        // 0x777728: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x777724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77772Cu;
    // 0x77772c: 0x0  nop
    ctx->pc = 0x77772cu;
    // NOP
}
