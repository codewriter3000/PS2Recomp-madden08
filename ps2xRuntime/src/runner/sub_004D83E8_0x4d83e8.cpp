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

// Function: sub_004D83E8
// Address: 0x4d83e8 - 0x4d8600
void sub_004D83E8_0x4d83e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D83E8_0x4d83e8");
#endif

    switch (ctx->pc) {
        case 0x4d8548u: goto label_4d8548;
        case 0x4d8554u: goto label_4d8554;
        case 0x4d8560u: goto label_4d8560;
        default: break;
    }

    ctx->pc = 0x4d83e8u;

    // 0x4d83e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4d83e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4d83ec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4d83ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4d83f0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4d83f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4d83f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4d83f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d83f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4d83f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4d83fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4d83fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8400: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4d8400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4d8404: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4d8404u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8408: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x4d8408u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4d840c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4d840cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4d8410: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4d8410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4d8414: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4d8414u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4d8418: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4d8418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d841c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d841cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d8420: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x4d8420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4d8424: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4D8424u;
    {
        const bool branch_taken_0x4d8424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D8428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8424u;
        // 0x4d8428: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8424) {
            ctx->pc = 0x4D8484u;
            goto label_4d8484;
        }
    }
    ctx->pc = 0x4D842Cu;
    // 0x4d842c: 0x96220150  lhu         $v0, 0x150($s1)
    ctx->pc = 0x4d842cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x4d8430: 0x8e240160  lw          $a0, 0x160($s1)
    ctx->pc = 0x4d8430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x4d8434: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d8434u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d8438: 0x0  nop
    ctx->pc = 0x4d8438u;
    // NOP
    // 0x4d843c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d843cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d8440: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D8440u;
    {
        const bool branch_taken_0x4d8440 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x4D8444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8440u;
        // 0x4d8444: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8440) {
            ctx->pc = 0x4D845Cu;
            goto label_4d845c;
        }
    }
    ctx->pc = 0x4D8448u;
    // 0x4d8448: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x4d8448u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d844c: 0x0  nop
    ctx->pc = 0x4d844cu;
    // NOP
    // 0x4d8450: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4d8450u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4d8454: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4D8454u;
    {
        const bool branch_taken_0x4d8454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d8454) {
            ctx->pc = 0x4D8478u;
            goto label_4d8478;
        }
    }
    ctx->pc = 0x4D845Cu;
label_4d845c:
    // 0x4d845c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x4d845cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x4d8460: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x4d8460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x4d8464: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4d8464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4d8468: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4d8468u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d846c: 0x0  nop
    ctx->pc = 0x4d846cu;
    // NOP
    // 0x4d8470: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4d8470u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4d8474: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4d8474u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_4d8478:
    // 0x4d8478: 0x0  nop
    ctx->pc = 0x4d8478u;
    // NOP
    // 0x4d847c: 0x0  nop
    ctx->pc = 0x4d847cu;
    // NOP
    // 0x4d8480: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x4d8480u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[20] = ctx->f[1] / ctx->f[0];
label_4d8484:
    // 0x4d8484: 0xc4e10020  lwc1        $f1, 0x20($a3)
    ctx->pc = 0x4d8484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d8488: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4d8488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4d848c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d848cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d8490: 0x0  nop
    ctx->pc = 0x4d8490u;
    // NOP
    // 0x4d8494: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d8494u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8498: 0x0  nop
    ctx->pc = 0x4d8498u;
    // NOP
    // 0x4d849c: 0x4503000c  bc1tl       . + 4 + (0xC << 2)
    ctx->pc = 0x4D849Cu;
    {
        const bool branch_taken_0x4d849c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d849c) {
            ctx->pc = 0x4D84A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D849Cu;
            // 0x4d84a0: 0xc5010024  lwc1        $f1, 0x24($t0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D84D0u;
            goto label_4d84d0;
        }
    }
    ctx->pc = 0x4D84A4u;
    // 0x4d84a4: 0x1240004d  beqz        $s2, . + 4 + (0x4D << 2)
    ctx->pc = 0x4D84A4u;
    {
        const bool branch_taken_0x4d84a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D84A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D84A4u;
        // 0x4d84a8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d84a4) {
            ctx->pc = 0x4D85DCu;
            goto label_4d85dc;
        }
    }
    ctx->pc = 0x4D84ACu;
    // 0x4d84ac: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4d84acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4d84b0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4d84b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4d84b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d84b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d84b8: 0x0  nop
    ctx->pc = 0x4d84b8u;
    // NOP
    // 0x4d84bc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d84bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d84c0: 0x0  nop
    ctx->pc = 0x4d84c0u;
    // NOP
    // 0x4d84c4: 0x45020046  bc1fl       . + 4 + (0x46 << 2)
    ctx->pc = 0x4D84C4u;
    {
        const bool branch_taken_0x4d84c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d84c4) {
            ctx->pc = 0x4D84C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D84C4u;
            // 0x4d84c8: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D85E0u;
            goto label_4d85e0;
        }
    }
    ctx->pc = 0x4D84CCu;
    // 0x4d84cc: 0xc5010024  lwc1        $f1, 0x24($t0)
    ctx->pc = 0x4d84ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d84d0:
    // 0x4d84d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d84d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d84d4: 0x0  nop
    ctx->pc = 0x4d84d4u;
    // NOP
    // 0x4d84d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d84d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d84dc: 0x0  nop
    ctx->pc = 0x4d84dcu;
    // NOP
    // 0x4d84e0: 0x4502003e  bc1fl       . + 4 + (0x3E << 2)
    ctx->pc = 0x4D84E0u;
    {
        const bool branch_taken_0x4d84e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d84e0) {
            ctx->pc = 0x4D84E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D84E0u;
            // 0x4d84e4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D85DCu;
            goto label_4d85dc;
        }
    }
    ctx->pc = 0x4D84E8u;
    // 0x4d84e8: 0xc5010018  lwc1        $f1, 0x18($t0)
    ctx->pc = 0x4d84e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d84ec: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d84ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4d84f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d84f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d84f4: 0x0  nop
    ctx->pc = 0x4d84f4u;
    // NOP
    // 0x4d84f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d84f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d84fc: 0x0  nop
    ctx->pc = 0x4d84fcu;
    // NOP
    // 0x4d8500: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x4D8500u;
    {
        const bool branch_taken_0x4d8500 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d8500) {
            ctx->pc = 0x4D8504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D8500u;
            // 0x4d8504: 0x8cf00014  lw          $s0, 0x14($a3) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D8524u;
            goto label_4d8524;
        }
    }
    ctx->pc = 0x4D8508u;
    // 0x4d8508: 0xc4e10028  lwc1        $f1, 0x28($a3)
    ctx->pc = 0x4d8508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d850c: 0xc4e00024  lwc1        $f0, 0x24($a3)
    ctx->pc = 0x4d850cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8510: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d8510u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8514: 0x0  nop
    ctx->pc = 0x4d8514u;
    // NOP
    // 0x4d8518: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x4D8518u;
    {
        const bool branch_taken_0x4d8518 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8518u;
        // 0x4d851c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8518) {
            ctx->pc = 0x4D85DCu;
            goto label_4d85dc;
        }
    }
    ctx->pc = 0x4D8520u;
    // 0x4d8520: 0x8cf00014  lw          $s0, 0x14($a3)
    ctx->pc = 0x4d8520u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_4d8524:
    // 0x4d8524: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4d8524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4d8528: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d8528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d852c: 0x25050010  addiu       $a1, $t0, 0x10
    ctx->pc = 0x4d852cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x4d8530: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x4d8530u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4d8534: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d8534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d8538: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d8538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d853c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x4d853cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x4d8540: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D8540u;
    SET_GPR_U32(ctx, 31, 0x4D8548u);
    ctx->pc = 0x4D8544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8540u;
    // 0x4d8544: 0x266601b0  addiu       $a2, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D8540u, 0x4D8548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8548u;
label_4d8548:
    // 0x4d8548: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4d8548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d854c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D854Cu;
    SET_GPR_U32(ctx, 31, 0x4D8554u);
    ctx->pc = 0x4D8550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D854Cu;
    // 0x4d8550: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D854Cu, 0x4D8554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8554u;
label_4d8554:
    // 0x4d8554: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d8554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8558: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D8558u;
    SET_GPR_U32(ctx, 31, 0x4D8560u);
    ctx->pc = 0x4D855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8558u;
    // 0x4d855c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D8558u, 0x4D8560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8560u;
label_4d8560:
    // 0x4d8560: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4d8560u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8564: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x4d8564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x4d8568: 0x3442e38d  ori         $v0, $v0, 0xE38D
    ctx->pc = 0x4d8568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58253);
    // 0x4d856c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4d856cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4d8570: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x4D8570u;
    {
        const bool branch_taken_0x4d8570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d8570) {
            ctx->pc = 0x4D8574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D8570u;
            // 0x4d8574: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D85D4u;
            goto label_4d85d4;
        }
    }
    ctx->pc = 0x4D8578u;
    // 0x4d8578: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4d8578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d857c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d857cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d8580: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d8580u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d8584: 0xc66201b4  lwc1        $f2, 0x1B4($s3)
    ctx->pc = 0x4d8584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d8588: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4d8588u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4d858c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d858cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8590: 0x0  nop
    ctx->pc = 0x4d8590u;
    // NOP
    // 0x4d8594: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
    ctx->pc = 0x4D8594u;
    {
        const bool branch_taken_0x4d8594 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d8594) {
            ctx->pc = 0x4D8598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D8594u;
            // 0x4d8598: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D85DCu;
            goto label_4d85dc;
        }
    }
    ctx->pc = 0x4D859Cu;
    // 0x4d859c: 0x5240000f  beql        $s2, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4D859Cu;
    {
        const bool branch_taken_0x4d859c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d859c) {
            ctx->pc = 0x4D85A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D859Cu;
            // 0x4d85a0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D85DCu;
            goto label_4d85dc;
        }
    }
    ctx->pc = 0x4D85A4u;
    // 0x4d85a4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d85a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d85a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d85a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d85ac: 0x0  nop
    ctx->pc = 0x4d85acu;
    // NOP
    // 0x4d85b0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d85b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d85b4: 0x0  nop
    ctx->pc = 0x4d85b4u;
    // NOP
    // 0x4d85b8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4D85B8u;
    {
        const bool branch_taken_0x4d85b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D85BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D85B8u;
        // 0x4d85bc: 0x3c02001f  lui         $v0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d85b8) {
            ctx->pc = 0x4D85D8u;
            goto label_4d85d8;
        }
    }
    ctx->pc = 0x4D85C0u;
    // 0x4d85c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d85c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d85c4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4d85c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4d85c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D85C8u;
    {
        const bool branch_taken_0x4d85c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D85CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D85C8u;
        // 0x4d85cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d85c8) {
            ctx->pc = 0x4D85DCu;
            goto label_4d85dc;
        }
    }
    ctx->pc = 0x4D85D0u;
    // 0x4d85d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d85d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d85d4:
    // 0x4d85d4: 0xa2820032  sb          $v0, 0x32($s4)
    ctx->pc = 0x4d85d4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 50), (uint8_t)GPR_U32(ctx, 2));
label_4d85d8:
    // 0x4d85d8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4d85d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4d85dc:
    // 0x4d85dc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4d85dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4d85e0:
    // 0x4d85e0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4d85e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d85e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4d85e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d85e8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4d85e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d85ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4d85ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d85f0: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4d85f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d85f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4D85F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D85F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D85F4u;
        // 0x4d85f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D85F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D85FCu;
    // 0x4d85fc: 0x0  nop
    ctx->pc = 0x4d85fcu;
    // NOP
}
