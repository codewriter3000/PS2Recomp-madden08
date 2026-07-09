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

// Function: FUN_002602c0
// Address: 0x2602c0 - 0x260660
void FUN_002602c0_0x2602c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002602c0_0x2602c0");
#endif

    ctx->pc = 0x2602c0u;

    // 0x2602c0: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x2602c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x2602c4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2602c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2602c8: 0x24e90004  addiu       $t1, $a3, 0x4
    ctx->pc = 0x2602c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2602cc: 0xa2400a  movz        $t0, $a1, $v0
    ctx->pc = 0x2602ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
    // 0x2602d0: 0x5000006  bltz        $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2602D0u;
    {
        const bool branch_taken_0x2602d0 = (GPR_S32(ctx, 8) < 0);
        ctx->pc = 0x2602D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602D0u;
        // 0x2602d4: 0x24ea0008  addiu       $t2, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2602d0) {
            ctx->pc = 0x2602ECu;
            goto label_2602ec;
        }
    }
    ctx->pc = 0x2602D8u;
    // 0x2602d8: 0x44881800  mtc1        $t0, $f3
    ctx->pc = 0x2602d8u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2602dc: 0x0  nop
    ctx->pc = 0x2602dcu;
    // NOP
    // 0x2602e0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x2602e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2602e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2602E4u;
    {
        const bool branch_taken_0x2602e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2602e4) {
            ctx->pc = 0x260308u;
            goto label_260308;
        }
    }
    ctx->pc = 0x2602ECu;
label_2602ec:
    // 0x2602ec: 0x81842  srl         $v1, $t0, 1
    ctx->pc = 0x2602ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
    // 0x2602f0: 0x31020001  andi        $v0, $t0, 0x1
    ctx->pc = 0x2602f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x2602f4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2602f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2602f8: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2602f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2602fc: 0x0  nop
    ctx->pc = 0x2602fcu;
    // NOP
    // 0x260300: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x260300u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x260304: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x260304u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_260308:
    // 0x260308: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x260308u;
    {
        const bool branch_taken_0x260308 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x26030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260308u;
        // 0x26030c: 0xa4102b  sltu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260308) {
            ctx->pc = 0x260324u;
            goto label_260324;
        }
    }
    ctx->pc = 0x260310u;
    // 0x260310: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x260310u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260314: 0x0  nop
    ctx->pc = 0x260314u;
    // NOP
    // 0x260318: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x260318u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26031c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x26031Cu;
    {
        const bool branch_taken_0x26031c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26031Cu;
        // 0x260320: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26031c) {
            ctx->pc = 0x260348u;
            goto label_260348;
        }
    }
    ctx->pc = 0x260324u;
label_260324:
    // 0x260324: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x260324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x260328: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x260328u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x26032c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x26032cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x260330: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x260330u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260334: 0x0  nop
    ctx->pc = 0x260334u;
    // NOP
    // 0x260338: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x260338u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26033c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x26033cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x260340: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x260340u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x260344: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x260344u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_260348:
    // 0x260348: 0xa2400a  movz        $t0, $a1, $v0
    ctx->pc = 0x260348u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
    // 0x26034c: 0x5000006  bltz        $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x26034Cu;
    {
        const bool branch_taken_0x26034c = (GPR_S32(ctx, 8) < 0);
        ctx->pc = 0x260350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26034Cu;
        // 0x260350: 0x460300e9  min.s       $f3, $f0, $f3 (Delay Slot)
        ctx->f[3] = std::min(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26034c) {
            ctx->pc = 0x260368u;
            goto label_260368;
        }
    }
    ctx->pc = 0x260354u;
    // 0x260354: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x260354u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x260358: 0x0  nop
    ctx->pc = 0x260358u;
    // NOP
    // 0x26035c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x26035cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x260360: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x260360u;
    {
        const bool branch_taken_0x260360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x260360) {
            ctx->pc = 0x260384u;
            goto label_260384;
        }
    }
    ctx->pc = 0x260368u;
label_260368:
    // 0x260368: 0x81842  srl         $v1, $t0, 1
    ctx->pc = 0x260368u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
    // 0x26036c: 0x31020001  andi        $v0, $t0, 0x1
    ctx->pc = 0x26036cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x260370: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x260370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x260374: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x260374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x260378: 0x0  nop
    ctx->pc = 0x260378u;
    // NOP
    // 0x26037c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x26037cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x260380: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x260380u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_260384:
    // 0x260384: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x260384u;
    {
        const bool branch_taken_0x260384 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x260388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260384u;
        // 0x260388: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260384) {
            ctx->pc = 0x2603A0u;
            goto label_2603a0;
        }
    }
    ctx->pc = 0x26038Cu;
    // 0x26038c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x26038cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260390: 0x0  nop
    ctx->pc = 0x260390u;
    // NOP
    // 0x260394: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x260394u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x260398: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x260398u;
    {
        const bool branch_taken_0x260398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260398u;
        // 0x26039c: 0x460200a8  max.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = std::max(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260398) {
            ctx->pc = 0x2603BCu;
            goto label_2603bc;
        }
    }
    ctx->pc = 0x2603A0u;
label_2603a0:
    // 0x2603a0: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x2603a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x2603a4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2603a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2603a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2603a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2603ac: 0x0  nop
    ctx->pc = 0x2603acu;
    // NOP
    // 0x2603b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2603b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2603b4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2603b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x2603b8: 0x460200a8  max.s       $f2, $f0, $f2
    ctx->pc = 0x2603b8u;
    ctx->f[2] = std::max(ctx->f[0], ctx->f[2]);
label_2603bc:
    // 0x2603bc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2603bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2603c0: 0x46001106  mov.s       $f4, $f2
    ctx->pc = 0x2603c0u;
    ctx->f[4] = FPU_MOV_S(ctx->f[2]);
    // 0x2603c4: 0x46012032  c.eq.s      $f4, $f1
    ctx->pc = 0x2603c4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2603c8: 0x0  nop
    ctx->pc = 0x2603c8u;
    // NOP
    // 0x2603cc: 0x45010092  bc1t        . + 4 + (0x92 << 2)
    ctx->pc = 0x2603CCu;
    {
        const bool branch_taken_0x2603cc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2603D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603CCu;
        // 0x2603d0: 0x460320c1  sub.s       $f3, $f4, $f3 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2603cc) {
            ctx->pc = 0x260618u;
            goto label_260618;
        }
    }
    ctx->pc = 0x2603D4u;
    // 0x2603d4: 0x0  nop
    ctx->pc = 0x2603d4u;
    // NOP
    // 0x2603d8: 0x0  nop
    ctx->pc = 0x2603d8u;
    // NOP
    // 0x2603dc: 0x46041943  div.s       $f5, $f3, $f4
    ctx->pc = 0x2603dcu;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[5] = ctx->f[3] / ctx->f[4];
    // 0x2603e0: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2603E0u;
    {
        const bool branch_taken_0x2603e0 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x2603E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603E0u;
        // 0x2603e4: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2603e0) {
            ctx->pc = 0x2603FCu;
            goto label_2603fc;
        }
    }
    ctx->pc = 0x2603E8u;
    // 0x2603e8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2603e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2603ec: 0x0  nop
    ctx->pc = 0x2603ecu;
    // NOP
    // 0x2603f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2603f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2603f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2603F4u;
    {
        const bool branch_taken_0x2603f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2603f4) {
            ctx->pc = 0x260414u;
            goto label_260414;
        }
    }
    ctx->pc = 0x2603FCu;
label_2603fc:
    // 0x2603fc: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x2603fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x260400: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x260400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x260404: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x260404u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260408: 0x0  nop
    ctx->pc = 0x260408u;
    // NOP
    // 0x26040c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26040cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x260410: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x260410u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_260414:
    // 0x260414: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x260414u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x260418: 0x0  nop
    ctx->pc = 0x260418u;
    // NOP
    // 0x26041c: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x26041Cu;
    {
        const bool branch_taken_0x26041c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26041c) {
            ctx->pc = 0x2604A4u;
            goto label_2604a4;
        }
    }
    ctx->pc = 0x260424u;
    // 0x260424: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x260424u;
    {
        const bool branch_taken_0x260424 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x260428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260424u;
        // 0x260428: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260424) {
            ctx->pc = 0x260440u;
            goto label_260440;
        }
    }
    ctx->pc = 0x26042Cu;
    // 0x26042c: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x26042cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x260430: 0x0  nop
    ctx->pc = 0x260430u;
    // NOP
    // 0x260434: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x260434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x260438: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x260438u;
    {
        const bool branch_taken_0x260438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x260438) {
            ctx->pc = 0x260458u;
            goto label_260458;
        }
    }
    ctx->pc = 0x260440u;
label_260440:
    // 0x260440: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x260440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x260444: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x260444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x260448: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x260448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26044c: 0x0  nop
    ctx->pc = 0x26044cu;
    // NOP
    // 0x260450: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x260450u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x260454: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x260454u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_260458:
    // 0x260458: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x260458u;
    {
        const bool branch_taken_0x260458 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x26045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260458u;
        // 0x26045c: 0x61842  srl         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260458) {
            ctx->pc = 0x260474u;
            goto label_260474;
        }
    }
    ctx->pc = 0x260460u;
    // 0x260460: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x260460u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260464: 0x0  nop
    ctx->pc = 0x260464u;
    // NOP
    // 0x260468: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x260468u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26046c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26046Cu;
    {
        const bool branch_taken_0x26046c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26046Cu;
        // 0x260470: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26046c) {
            ctx->pc = 0x260490u;
            goto label_260490;
        }
    }
    ctx->pc = 0x260474u;
label_260474:
    // 0x260474: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x260474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x260478: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x260478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x26047c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26047cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260480: 0x0  nop
    ctx->pc = 0x260480u;
    // NOP
    // 0x260484: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x260484u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x260488: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x260488u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x26048c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x26048cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_260490:
    // 0x260490: 0x0  nop
    ctx->pc = 0x260490u;
    // NOP
    // 0x260494: 0x0  nop
    ctx->pc = 0x260494u;
    // NOP
    // 0x260498: 0x46030083  div.s       $f2, $f0, $f3
    ctx->pc = 0x260498u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[2] = ctx->f[0] / ctx->f[3];
    // 0x26049c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x26049Cu;
    {
        const bool branch_taken_0x26049c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26049c) {
            ctx->pc = 0x2605E8u;
            goto label_2605e8;
        }
    }
    ctx->pc = 0x2604A4u;
label_2604a4:
    // 0x2604a4: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2604A4u;
    {
        const bool branch_taken_0x2604a4 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x2604A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604A4u;
        // 0x2604a8: 0x30a20001  andi        $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2604a4) {
            ctx->pc = 0x2604C0u;
            goto label_2604c0;
        }
    }
    ctx->pc = 0x2604ACu;
    // 0x2604ac: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x2604acu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2604b0: 0x0  nop
    ctx->pc = 0x2604b0u;
    // NOP
    // 0x2604b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2604b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2604b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2604B8u;
    {
        const bool branch_taken_0x2604b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2604b8) {
            ctx->pc = 0x2604D8u;
            goto label_2604d8;
        }
    }
    ctx->pc = 0x2604C0u;
label_2604c0:
    // 0x2604c0: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x2604c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x2604c4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2604c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2604c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2604c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2604cc: 0x0  nop
    ctx->pc = 0x2604ccu;
    // NOP
    // 0x2604d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2604d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2604d4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2604d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2604d8:
    // 0x2604d8: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x2604d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2604dc: 0x0  nop
    ctx->pc = 0x2604dcu;
    // NOP
    // 0x2604e0: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x2604E0u;
    {
        const bool branch_taken_0x2604e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2604e0) {
            ctx->pc = 0x260564u;
            goto label_260564;
        }
    }
    ctx->pc = 0x2604E8u;
    // 0x2604e8: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2604E8u;
    {
        const bool branch_taken_0x2604e8 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x2604ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604E8u;
        // 0x2604ec: 0x61842  srl         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2604e8) {
            ctx->pc = 0x260504u;
            goto label_260504;
        }
    }
    ctx->pc = 0x2604F0u;
    // 0x2604f0: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x2604f0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2604f4: 0x0  nop
    ctx->pc = 0x2604f4u;
    // NOP
    // 0x2604f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2604f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2604fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2604FCu;
    {
        const bool branch_taken_0x2604fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2604fc) {
            ctx->pc = 0x26051Cu;
            goto label_26051c;
        }
    }
    ctx->pc = 0x260504u;
label_260504:
    // 0x260504: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x260504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x260508: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x260508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x26050c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x26050cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x260510: 0x0  nop
    ctx->pc = 0x260510u;
    // NOP
    // 0x260514: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x260514u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x260518: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x260518u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_26051c:
    // 0x26051c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x26051Cu;
    {
        const bool branch_taken_0x26051c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x260520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26051Cu;
        // 0x260520: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26051c) {
            ctx->pc = 0x260538u;
            goto label_260538;
        }
    }
    ctx->pc = 0x260524u;
    // 0x260524: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x260524u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260528: 0x0  nop
    ctx->pc = 0x260528u;
    // NOP
    // 0x26052c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26052cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x260530: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x260530u;
    {
        const bool branch_taken_0x260530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260530u;
        // 0x260534: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260530) {
            ctx->pc = 0x260554u;
            goto label_260554;
        }
    }
    ctx->pc = 0x260538u;
label_260538:
    // 0x260538: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x260538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x26053c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x26053cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x260540: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x260540u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260544: 0x0  nop
    ctx->pc = 0x260544u;
    // NOP
    // 0x260548: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x260548u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26054c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x26054cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x260550: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x260550u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_260554:
    // 0x260554: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x260554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x260558: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x260558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26055c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x26055Cu;
    {
        const bool branch_taken_0x26055c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26055c) {
            ctx->pc = 0x2605D8u;
            goto label_2605d8;
        }
    }
    ctx->pc = 0x260564u;
label_260564:
    // 0x260564: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x260564u;
    {
        const bool branch_taken_0x260564 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x260568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260564u;
        // 0x260568: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260564) {
            ctx->pc = 0x260580u;
            goto label_260580;
        }
    }
    ctx->pc = 0x26056Cu;
    // 0x26056c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x26056cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x260570: 0x0  nop
    ctx->pc = 0x260570u;
    // NOP
    // 0x260574: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x260574u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x260578: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x260578u;
    {
        const bool branch_taken_0x260578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x260578) {
            ctx->pc = 0x260598u;
            goto label_260598;
        }
    }
    ctx->pc = 0x260580u;
label_260580:
    // 0x260580: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x260580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x260584: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x260584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x260588: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x260588u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26058c: 0x0  nop
    ctx->pc = 0x26058cu;
    // NOP
    // 0x260590: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x260590u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x260594: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x260594u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_260598:
    // 0x260598: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x260598u;
    {
        const bool branch_taken_0x260598 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x26059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260598u;
        // 0x26059c: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260598) {
            ctx->pc = 0x2605B4u;
            goto label_2605b4;
        }
    }
    ctx->pc = 0x2605A0u;
    // 0x2605a0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x2605a0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2605a4: 0x0  nop
    ctx->pc = 0x2605a4u;
    // NOP
    // 0x2605a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2605a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2605ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2605ACu;
    {
        const bool branch_taken_0x2605ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2605B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2605ACu;
        // 0x2605b0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2605ac) {
            ctx->pc = 0x2605D0u;
            goto label_2605d0;
        }
    }
    ctx->pc = 0x2605B4u;
label_2605b4:
    // 0x2605b4: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x2605b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2605b8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2605b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2605bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2605bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2605c0: 0x0  nop
    ctx->pc = 0x2605c0u;
    // NOP
    // 0x2605c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2605c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2605c8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2605c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x2605cc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2605ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2605d0:
    // 0x2605d0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x2605d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x2605d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2605d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2605d8:
    // 0x2605d8: 0x0  nop
    ctx->pc = 0x2605d8u;
    // NOP
    // 0x2605dc: 0x0  nop
    ctx->pc = 0x2605dcu;
    // NOP
    // 0x2605e0: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x2605e0u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x2605e4: 0x46010080  add.s       $f2, $f0, $f1
    ctx->pc = 0x2605e4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2605e8:
    // 0x2605e8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x2605e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x2605ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2605ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2605f0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2605f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2605f4: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x2605f4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2605f8: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x2605f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2605fc: 0x0  nop
    ctx->pc = 0x2605fcu;
    // NOP
    // 0x260600: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x260600u;
    {
        const bool branch_taken_0x260600 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x260600) {
            ctx->pc = 0x260624u;
            goto label_260624;
        }
    }
    ctx->pc = 0x260608u;
    // 0x260608: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x260608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x26060c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x26060cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260610: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x260610u;
    {
        const bool branch_taken_0x260610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260610u;
        // 0x260614: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260610) {
            ctx->pc = 0x260624u;
            goto label_260624;
        }
    }
    ctx->pc = 0x260618u;
label_260618:
    // 0x260618: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x260618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x26061c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x26061cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x260620: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x260620u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_260624:
    // 0x260624: 0x3c013f35  lui         $at, 0x3F35
    ctx->pc = 0x260624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16181 << 16));
    // 0x260628: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x260628u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x26062c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x26062cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260630: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x260630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x260634: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x260634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x260638: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x260638u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x26063c: 0x46012842  mul.s       $f1, $f5, $f1
    ctx->pc = 0x26063cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x260640: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x260640u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x260644: 0xe5220000  swc1        $f2, 0x0($t1)
    ctx->pc = 0x260644u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x260648: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x260648u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26064c: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x26064cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x260650: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x260650u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x260654: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x260654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x260658: 0x3e00008  jr          $ra
    ctx->pc = 0x260658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260660u;
}
