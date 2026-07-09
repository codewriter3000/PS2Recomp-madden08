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

// Function: sub_0077E638
// Address: 0x77e638 - 0x77e900
void sub_0077E638_0x77e638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077E638_0x77e638");
#endif

    switch (ctx->pc) {
        case 0x77e660u: goto label_77e660;
        case 0x77e724u: goto label_77e724;
        case 0x77e784u: goto label_77e784;
        case 0x77e7c0u: goto label_77e7c0;
        case 0x77e820u: goto label_77e820;
        default: break;
    }

    ctx->pc = 0x77e638u;

    // 0x77e638: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x77e638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x77e63c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x77e63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x77e640: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x77e640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x77e644: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x77e644u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e648: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x77e648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x77e64c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x77e64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x77e650: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x77e650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x77e654: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77e654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77e658: 0xc15709a  jal         func_55C268
    ctx->pc = 0x77E658u;
    SET_GPR_U32(ctx, 31, 0x77E660u);
    ctx->pc = 0x77E65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E658u;
    // 0x77e65c: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x77E658u, 0x77E660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E660u;
label_77e660:
    // 0x77e660: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x77e660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x77e664: 0x1043009c  beq         $v0, $v1, . + 4 + (0x9C << 2)
    ctx->pc = 0x77E664u;
    {
        const bool branch_taken_0x77e664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x77E668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E664u;
        // 0x77e668: 0x8f929788  lw          $s2, -0x6878($gp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e664) {
            ctx->pc = 0x77E8D8u;
            goto label_77e8d8;
        }
    }
    ctx->pc = 0x77E66Cu;
    // 0x77e66c: 0x6400006  bltz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x77E66Cu;
    {
        const bool branch_taken_0x77e66c = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x77E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E66Cu;
        // 0x77e670: 0x8f91d644  lw          $s1, -0x29BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e66c) {
            ctx->pc = 0x77E688u;
            goto label_77e688;
        }
    }
    ctx->pc = 0x77E674u;
    // 0x77e674: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x77e674u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x77e678: 0x0  nop
    ctx->pc = 0x77e678u;
    // NOP
    // 0x77e67c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x77e67cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x77e680: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x77E680u;
    {
        const bool branch_taken_0x77e680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x77e680) {
            ctx->pc = 0x77E6A4u;
            goto label_77e6a4;
        }
    }
    ctx->pc = 0x77E688u;
label_77e688:
    // 0x77e688: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x77e688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x77e68c: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x77e68cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x77e690: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x77e690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x77e694: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x77e694u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x77e698: 0x0  nop
    ctx->pc = 0x77e698u;
    // NOP
    // 0x77e69c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x77e69cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x77e6a0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x77e6a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_77e6a4:
    // 0x77e6a4: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x77E6A4u;
    {
        const bool branch_taken_0x77e6a4 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x77E6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E6A4u;
        // 0x77e6a8: 0x8f90d648  lw          $s0, -0x29B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e6a4) {
            ctx->pc = 0x77E6C0u;
            goto label_77e6c0;
        }
    }
    ctx->pc = 0x77E6ACu;
    // 0x77e6ac: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x77e6acu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77e6b0: 0x0  nop
    ctx->pc = 0x77e6b0u;
    // NOP
    // 0x77e6b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x77e6b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x77e6b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x77E6B8u;
    {
        const bool branch_taken_0x77e6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x77e6b8) {
            ctx->pc = 0x77E6DCu;
            goto label_77e6dc;
        }
    }
    ctx->pc = 0x77E6C0u;
label_77e6c0:
    // 0x77e6c0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x77e6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x77e6c4: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x77e6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x77e6c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x77e6c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x77e6cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x77e6ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77e6d0: 0x0  nop
    ctx->pc = 0x77e6d0u;
    // NOP
    // 0x77e6d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x77e6d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x77e6d8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x77e6d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_77e6dc:
    // 0x77e6dc: 0x0  nop
    ctx->pc = 0x77e6dcu;
    // NOP
    // 0x77e6e0: 0x0  nop
    ctx->pc = 0x77e6e0u;
    // NOP
    // 0x77e6e4: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x77e6e4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[20] = ctx->f[1] / ctx->f[0];
    // 0x77e6e8: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x77E6E8u;
    {
        const bool branch_taken_0x77e6e8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x77E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E6E8u;
        // 0x77e6ec: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e6e8) {
            ctx->pc = 0x77E704u;
            goto label_77e704;
        }
    }
    ctx->pc = 0x77E6F0u;
    // 0x77e6f0: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x77e6f0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x77e6f4: 0x0  nop
    ctx->pc = 0x77e6f4u;
    // NOP
    // 0x77e6f8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x77e6f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x77e6fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x77E6FCu;
    {
        const bool branch_taken_0x77e6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x77e6fc) {
            ctx->pc = 0x77E71Cu;
            goto label_77e71c;
        }
    }
    ctx->pc = 0x77E704u;
label_77e704:
    // 0x77e704: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x77e704u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x77e708: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x77e708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x77e70c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x77e70cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x77e710: 0x0  nop
    ctx->pc = 0x77e710u;
    // NOP
    // 0x77e714: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x77e714u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x77e718: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x77e718u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_77e71c:
    // 0x77e71c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x77E71Cu;
    SET_GPR_U32(ctx, 31, 0x77E724u);
    ctx->pc = 0x77E720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E71Cu;
    // 0x77e720: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x77E71Cu, 0x77E724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E724u;
label_77e724:
    // 0x77e724: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x77e724u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e728: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x77e728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x77e72c: 0x2911018  mult        $v0, $s4, $s1
    ctx->pc = 0x77e72cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x77e730: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x77e730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x77e734: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x77E734u;
    {
        const bool branch_taken_0x77e734 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x77E738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E734u;
        // 0x77e738: 0x28e03  sra         $s1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e734) {
            ctx->pc = 0x77E744u;
            goto label_77e744;
        }
    }
    ctx->pc = 0x77E73Cu;
    // 0x77e73c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x77E73Cu;
    {
        const bool branch_taken_0x77e73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E73Cu;
        // 0x77e740: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e73c) {
            ctx->pc = 0x77E788u;
            goto label_77e788;
        }
    }
    ctx->pc = 0x77E744u;
label_77e744:
    // 0x77e744: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x77e744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x77e748: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x77E748u;
    {
        const bool branch_taken_0x77e748 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x77E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E748u;
        // 0x77e74c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e748) {
            ctx->pc = 0x77E764u;
            goto label_77e764;
        }
    }
    ctx->pc = 0x77E750u;
    // 0x77e750: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x77e750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x77e754: 0x0  nop
    ctx->pc = 0x77e754u;
    // NOP
    // 0x77e758: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x77e758u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x77e75c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x77E75Cu;
    {
        const bool branch_taken_0x77e75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x77e75c) {
            ctx->pc = 0x77E77Cu;
            goto label_77e77c;
        }
    }
    ctx->pc = 0x77E764u;
label_77e764:
    // 0x77e764: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x77e764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x77e768: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x77e768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x77e76c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x77e76cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x77e770: 0x0  nop
    ctx->pc = 0x77e770u;
    // NOP
    // 0x77e774: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x77e774u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x77e778: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x77e778u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_77e77c:
    // 0x77e77c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x77E77Cu;
    SET_GPR_U32(ctx, 31, 0x77E784u);
    ctx->pc = 0x77E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E77Cu;
    // 0x77e780: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x77E77Cu, 0x77E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E784u;
label_77e784:
    // 0x77e784: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x77e784u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_77e788:
    // 0x77e788: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77e788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e78c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x77e78cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x77e790: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x77E790u;
    {
        const bool branch_taken_0x77e790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E790u;
        // 0x77e794: 0x3c030086  lui         $v1, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e790) {
            ctx->pc = 0x77E8B4u;
            goto label_77e8b4;
        }
    }
    ctx->pc = 0x77E798u;
    // 0x77e798: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x77e798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x77e79c: 0x24506ef0  addiu       $s0, $v0, 0x6EF0
    ctx->pc = 0x77e79cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 28400));
    // 0x77e7a0: 0x60782d  daddu       $t7, $v1, $zero
    ctx->pc = 0x77e7a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e7a4: 0x246e5380  addiu       $t6, $v1, 0x5380
    ctx->pc = 0x77e7a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), 21376));
    // 0x77e7a8: 0x240d000c  addiu       $t5, $zero, 0xC
    ctx->pc = 0x77e7a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x77e7ac: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x77e7acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x77e7b0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x77e7b0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e7b4: 0x3c0b3f00  lui         $t3, 0x3F00
    ctx->pc = 0x77e7b4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)16128 << 16));
    // 0x77e7b8: 0x356b0fff  ori         $t3, $t3, 0xFFF
    ctx->pc = 0x77e7b8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)4095);
    // 0x77e7bc: 0xad2018  mult        $a0, $a1, $t5
    ctx->pc = 0x77e7bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_77e7c0:
    // 0x77e7c0: 0x8f83d640  lw          $v1, -0x29C0($gp)
    ctx->pc = 0x77e7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956608)));
    // 0x77e7c4: 0x24a80001  addiu       $t0, $a1, 0x1
    ctx->pc = 0x77e7c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x77e7c8: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x77e7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x77e7cc: 0x90c20002  lbu         $v0, 0x2($a2)
    ctx->pc = 0x77e7ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x77e7d0: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x77e7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x77e7d4: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x77e7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x77e7d8: 0x1c600032  bgtz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x77E7D8u;
    {
        const bool branch_taken_0x77e7d8 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x77E7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E7D8u;
        // 0x77e7dc: 0xa0c20002  sb          $v0, 0x2($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e7d8) {
            ctx->pc = 0x77E8A4u;
            goto label_77e8a4;
        }
    }
    ctx->pc = 0x77E7E0u;
    // 0x77e7e0: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x77e7e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x77e7e4: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x77e7e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x77e7e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x77e7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x77e7ec: 0xa0c00002  sb          $zero, 0x2($a2)
    ctx->pc = 0x77e7ecu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x77e7f0: 0xa0c20001  sb          $v0, 0x1($a2)
    ctx->pc = 0x77e7f0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x77e7f4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x77e7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x77e7f8: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x77e7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x77e7fc: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x77e7fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x77e800: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x77e800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77e804: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x77e804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77e808: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x77e808u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77e80c: 0x304300c0  andi        $v1, $v0, 0xC0
    ctx->pc = 0x77e80cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)192);
    // 0x77e810: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x77E810u;
    {
        const bool branch_taken_0x77e810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E810u;
        // 0x77e814: 0x25e55380  addiu       $a1, $t7, 0x5380 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 21376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e810) {
            ctx->pc = 0x77E864u;
            goto label_77e864;
        }
    }
    ctx->pc = 0x77E818u;
    // 0x77e818: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x77e818u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x77e81c: 0x0  nop
    ctx->pc = 0x77e81cu;
    // NOP
label_77e820:
    // 0x77e820: 0x54670006  bnel        $v1, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x77E820u;
    {
        const bool branch_taken_0x77e820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x77e820) {
            ctx->pc = 0x77E824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77E820u;
            // 0x77e824: 0xa0c00001  sb          $zero, 0x1($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77E83Cu;
            goto label_77e83c;
        }
    }
    ctx->pc = 0x77E828u;
    // 0x77e828: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x77e828u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x77e82c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x77e82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x77e830: 0xa0c20002  sb          $v0, 0x2($a2)
    ctx->pc = 0x77e830u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x77e834: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x77e834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x77e838: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x77e838u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
label_77e83c:
    // 0x77e83c: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x77e83cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x77e840: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x77e840u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x77e844: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77e844u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77e848: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x77e848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x77e84c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x77e84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77e850: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x77e850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x77e854: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x77e854u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77e858: 0x304300c0  andi        $v1, $v0, 0xC0
    ctx->pc = 0x77e858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)192);
    // 0x77e85c: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x77E85Cu;
    {
        const bool branch_taken_0x77e85c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x77e85c) {
            ctx->pc = 0x77E820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77e820;
        }
    }
    ctx->pc = 0x77E864u;
label_77e864:
    // 0x77e864: 0x4a001b  divu        $zero, $v0, $t2
    ctx->pc = 0x77e864u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x77e868: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x77e868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x77e86c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x77e86cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77e870: 0x90c20002  lbu         $v0, 0x2($a2)
    ctx->pc = 0x77e870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x77e874: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x77e874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x77e878: 0xa0c20002  sb          $v0, 0x2($a2)
    ctx->pc = 0x77e878u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x77e87c: 0x514c0001  beql        $t2, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x77E87Cu;
    {
        const bool branch_taken_0x77e87c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 12));
        if (branch_taken_0x77e87c) {
            ctx->pc = 0x77E880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77E87Cu;
            // 0x77e880: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77E884u;
            goto label_77e884;
        }
    }
    ctx->pc = 0x77E884u;
label_77e884:
    // 0x77e884: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x77e884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x77e888: 0x2010  mfhi        $a0
    ctx->pc = 0x77e888u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x77e88c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x77e88cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x77e890: 0x420bc  dsll32      $a0, $a0, 2
    ctx->pc = 0x77e890u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 2));
    // 0x77e894: 0x8b2025  or          $a0, $a0, $t3
    ctx->pc = 0x77e894u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 11));
    // 0x77e898: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x77e898u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
    // 0x77e89c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x77e89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x77e8a0: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x77e8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
label_77e8a4:
    // 0x77e8a4: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x77e8a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e8a8: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x77e8a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x77e8ac: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x77E8ACu;
    {
        const bool branch_taken_0x77e8ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E8ACu;
        // 0x77e8b0: 0xad2018  mult        $a0, $a1, $t5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e8ac) {
            ctx->pc = 0x77E7C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77e7c0;
        }
    }
    ctx->pc = 0x77E8B4u;
label_77e8b4:
    // 0x77e8b4: 0x8f82d648  lw          $v0, -0x29B8($gp)
    ctx->pc = 0x77e8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956616)));
    // 0x77e8b8: 0x8f83d644  lw          $v1, -0x29BC($gp)
    ctx->pc = 0x77e8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956612)));
    // 0x77e8bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x77e8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x77e8c0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x77e8c0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x77e8c4: 0xaf82d648  sw          $v0, -0x29B8($gp)
    ctx->pc = 0x77e8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956616), GPR_U32(ctx, 2));
    // 0x77e8c8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x77E8C8u;
    {
        const bool branch_taken_0x77e8c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x77e8c8) {
            ctx->pc = 0x77E8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77E8C8u;
            // 0x77e8cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77E8D0u;
            goto label_77e8d0;
        }
    }
    ctx->pc = 0x77E8D0u;
label_77e8d0:
    // 0x77e8d0: 0x2010  mfhi        $a0
    ctx->pc = 0x77e8d0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x77e8d4: 0xaf84d648  sw          $a0, -0x29B8($gp)
    ctx->pc = 0x77e8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956616), GPR_U32(ctx, 4));
label_77e8d8:
    // 0x77e8d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x77e8d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77e8dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x77e8dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77e8e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x77e8e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77e8e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x77e8e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77e8e8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x77e8e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77e8ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77e8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77e8f0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x77e8f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77e8f4: 0x3e00008  jr          $ra
    ctx->pc = 0x77E8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77E8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E8F4u;
        // 0x77e8f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77E8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77E8FCu;
    // 0x77e8fc: 0x0  nop
    ctx->pc = 0x77e8fcu;
    // NOP
}
