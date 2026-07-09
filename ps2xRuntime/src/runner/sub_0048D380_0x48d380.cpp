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

// Function: sub_0048D380
// Address: 0x48d380 - 0x48d6c8
void sub_0048D380_0x48d380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048D380_0x48d380");
#endif

    switch (ctx->pc) {
        case 0x48d518u: goto label_48d518;
        case 0x48d578u: goto label_48d578;
        case 0x48d680u: goto label_48d680;
        default: break;
    }

    ctx->pc = 0x48d380u;

    // 0x48d380: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48D380u;
    {
        const bool branch_taken_0x48d380 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x48D384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D380u;
        // 0x48d384: 0x30e700ff  andi        $a3, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d380) {
            ctx->pc = 0x48D39Cu;
            goto label_48d39c;
        }
    }
    ctx->pc = 0x48D388u;
    // 0x48d388: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x48d388u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48d38c: 0x0  nop
    ctx->pc = 0x48d38cu;
    // NOP
    // 0x48d390: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48d390u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48d394: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x48D394u;
    {
        const bool branch_taken_0x48d394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48d394) {
            ctx->pc = 0x48D3B8u;
            goto label_48d3b8;
        }
    }
    ctx->pc = 0x48D39Cu;
label_48d39c:
    // 0x48d39c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x48d39cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x48d3a0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x48d3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x48d3a4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48d3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48d3a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x48d3a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48d3ac: 0x0  nop
    ctx->pc = 0x48d3acu;
    // NOP
    // 0x48d3b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48d3b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48d3b4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x48d3b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_48d3b8:
    // 0x48d3b8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x48d3b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x48d3bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48d3bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48d3c0: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x48D3C0u;
    {
        const bool branch_taken_0x48d3c0 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x48D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D3C0u;
        // 0x48d3c4: 0x46000882  mul.s       $f2, $f1, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d3c0) {
            ctx->pc = 0x48D3DCu;
            goto label_48d3dc;
        }
    }
    ctx->pc = 0x48D3C8u;
    // 0x48d3c8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x48d3c8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48d3cc: 0x0  nop
    ctx->pc = 0x48d3ccu;
    // NOP
    // 0x48d3d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48d3d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48d3d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x48D3D4u;
    {
        const bool branch_taken_0x48d3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48d3d4) {
            ctx->pc = 0x48D3F8u;
            goto label_48d3f8;
        }
    }
    ctx->pc = 0x48D3DCu;
label_48d3dc:
    // 0x48d3dc: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x48d3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x48d3e0: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x48d3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x48d3e4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48d3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48d3e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48d3e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48d3ec: 0x0  nop
    ctx->pc = 0x48d3ecu;
    // NOP
    // 0x48d3f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48d3f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48d3f4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x48d3f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_48d3f8:
    // 0x48d3f8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x48d3f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48d3fc: 0x0  nop
    ctx->pc = 0x48d3fcu;
    // NOP
    // 0x48d400: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x48D400u;
    {
        const bool branch_taken_0x48d400 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x48d400) {
            ctx->pc = 0x48D458u;
            goto label_48d458;
        }
    }
    ctx->pc = 0x48D408u;
    // 0x48d408: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x48D408u;
    {
        const bool branch_taken_0x48d408 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x48D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D408u;
        // 0x48d40c: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d408) {
            ctx->pc = 0x48D424u;
            goto label_48d424;
        }
    }
    ctx->pc = 0x48D410u;
    // 0x48d410: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x48d410u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48d414: 0x0  nop
    ctx->pc = 0x48d414u;
    // NOP
    // 0x48d418: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48d418u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48d41c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x48D41Cu;
    {
        const bool branch_taken_0x48d41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D41Cu;
        // 0x48d420: 0x46020841  sub.s       $f1, $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d41c) {
            ctx->pc = 0x48D440u;
            goto label_48d440;
        }
    }
    ctx->pc = 0x48D424u;
label_48d424:
    // 0x48d424: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x48d424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x48d428: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48d428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48d42c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x48d42cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48d430: 0x0  nop
    ctx->pc = 0x48d430u;
    // NOP
    // 0x48d434: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48d434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48d438: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x48d438u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x48d43c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x48d43cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
label_48d440:
    // 0x48d440: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x48d440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x48d444: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x48d444u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x48d448: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48d448u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48d44c: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x48d44cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x48d450: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x48D450u;
    {
        const bool branch_taken_0x48d450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D450u;
        // 0x48d454: 0x460008c2  mul.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d450) {
            ctx->pc = 0x48D4F8u;
            goto label_48d4f8;
        }
    }
    ctx->pc = 0x48D458u;
label_48d458:
    // 0x48d458: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x48D458u;
    {
        const bool branch_taken_0x48d458 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x48D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D458u;
        // 0x48d45c: 0x30a20001  andi        $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d458) {
            ctx->pc = 0x48D474u;
            goto label_48d474;
        }
    }
    ctx->pc = 0x48D460u;
    // 0x48d460: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x48d460u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48d464: 0x0  nop
    ctx->pc = 0x48d464u;
    // NOP
    // 0x48d468: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48d468u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48d46c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x48D46Cu;
    {
        const bool branch_taken_0x48d46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48d46c) {
            ctx->pc = 0x48D48Cu;
            goto label_48d48c;
        }
    }
    ctx->pc = 0x48D474u;
label_48d474:
    // 0x48d474: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x48d474u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x48d478: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48d478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48d47c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48d47cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48d480: 0x0  nop
    ctx->pc = 0x48d480u;
    // NOP
    // 0x48d484: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48d484u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48d488: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x48d488u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_48d48c:
    // 0x48d48c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x48d48cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48d490: 0x0  nop
    ctx->pc = 0x48d490u;
    // NOP
    // 0x48d494: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x48D494u;
    {
        const bool branch_taken_0x48d494 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x48d494) {
            ctx->pc = 0x48D4ECu;
            goto label_48d4ec;
        }
    }
    ctx->pc = 0x48D49Cu;
    // 0x48d49c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x48d49cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x48d4a0: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x48D4A0u;
    {
        const bool branch_taken_0x48d4a0 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x48D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D4A0u;
        // 0x48d4a4: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d4a0) {
            ctx->pc = 0x48D4BCu;
            goto label_48d4bc;
        }
    }
    ctx->pc = 0x48D4A8u;
    // 0x48d4a8: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x48d4a8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48d4ac: 0x0  nop
    ctx->pc = 0x48d4acu;
    // NOP
    // 0x48d4b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48d4b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48d4b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x48D4B4u;
    {
        const bool branch_taken_0x48d4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D4B4u;
        // 0x48d4b8: 0x46011041  sub.s       $f1, $f2, $f1 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d4b4) {
            ctx->pc = 0x48D4D8u;
            goto label_48d4d8;
        }
    }
    ctx->pc = 0x48D4BCu;
label_48d4bc:
    // 0x48d4bc: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x48d4bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x48d4c0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48d4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48d4c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x48d4c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48d4c8: 0x0  nop
    ctx->pc = 0x48d4c8u;
    // NOP
    // 0x48d4cc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48d4ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48d4d0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x48d4d0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x48d4d4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x48d4d4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
label_48d4d8:
    // 0x48d4d8: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x48d4d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x48d4dc: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x48d4dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x48d4e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48d4e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48d4e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x48D4E4u;
    {
        const bool branch_taken_0x48d4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D4E4u;
        // 0x48d4e8: 0x46000942  mul.s       $f5, $f1, $f0 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d4e4) {
            ctx->pc = 0x48D4F8u;
            goto label_48d4f8;
        }
    }
    ctx->pc = 0x48D4ECu;
label_48d4ec:
    // 0x48d4ec: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x48d4ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x48d4f0: 0x0  nop
    ctx->pc = 0x48d4f0u;
    // NOP
    // 0x48d4f4: 0x460028c6  mov.s       $f3, $f5
    ctx->pc = 0x48d4f4u;
    ctx->f[3] = FPU_MOV_S(ctx->f[5]);
label_48d4f8:
    // 0x48d4f8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x48d4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48d4fc: 0x46001805  abs.s       $f0, $f3
    ctx->pc = 0x48d4fcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[3]);
    // 0x48d500: 0x46002845  abs.s       $f1, $f5
    ctx->pc = 0x48d500u;
    ctx->f[1] = FPU_ABS_S(ctx->f[5]);
    // 0x48d504: 0x2442e4f8  addiu       $v0, $v0, -0x1B08
    ctx->pc = 0x48d504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960376));
    // 0x48d508: 0x24490004  addiu       $t1, $v0, 0x4
    ctx->pc = 0x48d508u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x48d50c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x48d50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48d510: 0x24c40004  addiu       $a0, $a2, 0x4
    ctx->pc = 0x48d510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x48d514: 0x0  nop
    ctx->pc = 0x48d514u;
    // NOP
label_48d518:
    // 0x48d518: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x48d518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x48d51c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x48d51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x48d520: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x48d520u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x48d524: 0x2ca2000e  sltiu       $v0, $a1, 0xE
    ctx->pc = 0x48d524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x48d528: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x48d528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x48d52c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x48D52Cu;
    {
        const bool branch_taken_0x48d52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48D530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D52Cu;
        // 0x48d530: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d52c) {
            ctx->pc = 0x48D518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48d518;
        }
    }
    ctx->pc = 0x48D534u;
    // 0x48d534: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x48d534u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x48d538: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48d538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48d53c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x48d53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48d540: 0x2463e5a0  addiu       $v1, $v1, -0x1A60
    ctx->pc = 0x48d540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960544));
    // 0x48d544: 0x2484e530  addiu       $a0, $a0, -0x1AD0
    ctx->pc = 0x48d544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960432));
    // 0x48d548: 0x2442e568  addiu       $v0, $v0, -0x1A98
    ctx->pc = 0x48d548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960488));
    // 0x48d54c: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x48d54cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x48d550: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x48d550u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x48d554: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x48d554u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48d558: 0x24780038  addiu       $t8, $v1, 0x38
    ctx->pc = 0x48d558u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x48d55c: 0x46000186  mov.s       $f6, $f0
    ctx->pc = 0x48d55cu;
    ctx->f[6] = FPU_MOV_S(ctx->f[0]);
    // 0x48d560: 0x244e0004  addiu       $t6, $v0, 0x4
    ctx->pc = 0x48d560u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x48d564: 0x248d0004  addiu       $t5, $a0, 0x4
    ctx->pc = 0x48d564u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x48d568: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x48d568u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x48d56c: 0x246c0004  addiu       $t4, $v1, 0x4
    ctx->pc = 0x48d56cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x48d570: 0x24cb0004  addiu       $t3, $a2, 0x4
    ctx->pc = 0x48d570u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x48d574: 0x0  nop
    ctx->pc = 0x48d574u;
    // NOP
label_48d578:
    // 0x48d578: 0x46061034  c.lt.s      $f2, $f6
    ctx->pc = 0x48d578u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48d57c: 0x0  nop
    ctx->pc = 0x48d57cu;
    // NOP
    // 0x48d580: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x48D580u;
    {
        const bool branch_taken_0x48d580 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x48d580) {
            ctx->pc = 0x48D5E4u;
            goto label_48d5e4;
        }
    }
    ctx->pc = 0x48D588u;
    // 0x48d588: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x48d588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48d58c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48d58cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48d590: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x48d590u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x48d594: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x48d594u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x48d598: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x48d598u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x48d59c: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x48d59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x48d5a0: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x48d5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x48d5a4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x48d5a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d5a8: 0x444821  addu        $t1, $v0, $a0
    ctx->pc = 0x48d5a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x48d5ac: 0x29220065  slti        $v0, $t1, 0x65
    ctx->pc = 0x48d5acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x48d5b0: 0x252aff9c  addiu       $t2, $t1, -0x64
    ctx->pc = 0x48d5b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967196));
    // 0x48d5b4: 0x122180b  movn        $v1, $t1, $v0
    ctx->pc = 0x48d5b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 9));
    // 0x48d5b8: 0x1940000a  blez        $t2, . + 4 + (0xA << 2)
    ctx->pc = 0x48D5B8u;
    {
        const bool branch_taken_0x48d5b8 = (GPR_S32(ctx, 10) <= 0);
        ctx->pc = 0x48D5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D5B8u;
        // 0x48d5bc: 0xad630000  sw          $v1, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d5b8) {
            ctx->pc = 0x48D5E4u;
            goto label_48d5e4;
        }
    }
    ctx->pc = 0x48D5C0u;
    // 0x48d5c0: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x48d5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x48d5c4: 0x108f0007  beq         $a0, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x48D5C4u;
    {
        const bool branch_taken_0x48d5c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x48D5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D5C4u;
        // 0x48d5c8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d5c4) {
            ctx->pc = 0x48D5E4u;
            goto label_48d5e4;
        }
    }
    ctx->pc = 0x48D5CCu;
    // 0x48d5cc: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x48d5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x48d5d0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x48d5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x48d5d4: 0x4a4821  addu        $t1, $v0, $t2
    ctx->pc = 0x48d5d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x48d5d8: 0x29230065  slti        $v1, $t1, 0x65
    ctx->pc = 0x48d5d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x48d5dc: 0x123280b  movn        $a1, $t1, $v1
    ctx->pc = 0x48d5dcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 9));
    // 0x48d5e0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x48d5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_48d5e4:
    // 0x48d5e4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x48d5e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48d5e8: 0x0  nop
    ctx->pc = 0x48d5e8u;
    // NOP
    // 0x48d5ec: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x48D5ECu;
    {
        const bool branch_taken_0x48d5ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x48d5ec) {
            ctx->pc = 0x48D5F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48D5ECu;
            // 0x48d5f0: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48D658u;
            goto label_48d658;
        }
    }
    ctx->pc = 0x48D5F4u;
    // 0x48d5f4: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x48d5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48d5f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48d5f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48d5fc: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x48d5fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x48d600: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x48d600u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x48d604: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x48d604u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x48d608: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x48d608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x48d60c: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x48d60cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x48d610: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x48d610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x48d614: 0x145102a  slt         $v0, $t2, $a1
    ctx->pc = 0x48d614u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x48d618: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x48d618u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d61c: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x48d61cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x48d620: 0x54823  negu        $t1, $a1
    ctx->pc = 0x48d620u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x48d624: 0x1920000b  blez        $t1, . + 4 + (0xB << 2)
    ctx->pc = 0x48D624u;
    {
        const bool branch_taken_0x48d624 = (GPR_S32(ctx, 9) <= 0);
        ctx->pc = 0x48D628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D624u;
        // 0x48d628: 0xad630000  sw          $v1, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d624) {
            ctx->pc = 0x48D654u;
            goto label_48d654;
        }
    }
    ctx->pc = 0x48D62Cu;
    // 0x48d62c: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x48d62cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x48d630: 0x108a0008  beq         $a0, $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x48D630u;
    {
        const bool branch_taken_0x48d630 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 10));
        ctx->pc = 0x48D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D630u;
        // 0x48d634: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d630) {
            ctx->pc = 0x48D654u;
            goto label_48d654;
        }
    }
    ctx->pc = 0x48D638u;
    // 0x48d638: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x48d638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x48d63c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x48d63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x48d640: 0x492823  subu        $a1, $v0, $t1
    ctx->pc = 0x48d640u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x48d644: 0x145182a  slt         $v1, $t2, $a1
    ctx->pc = 0x48d644u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x48d648: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x48d648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d64c: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x48d64cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x48d650: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x48d650u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_48d654:
    // 0x48d654: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x48d654u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
label_48d658:
    // 0x48d658: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x48d658u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x48d65c: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x48d65cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x48d660: 0x198102b  sltu        $v0, $t4, $t8
    ctx->pc = 0x48d660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 24)) ? 1 : 0);
    // 0x48d664: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x48D664u;
    {
        const bool branch_taken_0x48d664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48D668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D664u;
        // 0x48d668: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d664) {
            ctx->pc = 0x48D578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48d578;
        }
    }
    ctx->pc = 0x48D66Cu;
    // 0x48d66c: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
    ctx->pc = 0x48D66Cu;
    {
        const bool branch_taken_0x48d66c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D66Cu;
        // 0x48d670: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d66c) {
            ctx->pc = 0x48D6BCu;
            goto label_48d6bc;
        }
    }
    ctx->pc = 0x48D674u;
    // 0x48d674: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x48d674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x48d678: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48d678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48d67c: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x48d67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_48d680:
    // 0x48d680: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x48d680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x48d684: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x48d684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x48d688: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x48d688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48d68c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48D68Cu;
    {
        const bool branch_taken_0x48d68c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x48D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D68Cu;
        // 0x48d690: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d68c) {
            ctx->pc = 0x48D6A0u;
            goto label_48d6a0;
        }
    }
    ctx->pc = 0x48D694u;
    // 0x48d694: 0x28620065  slti        $v0, $v1, 0x65
    ctx->pc = 0x48d694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x48d698: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x48D698u;
    {
        const bool branch_taken_0x48d698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D698u;
        // 0x48d69c: 0xa2180a  movz        $v1, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d698) {
            ctx->pc = 0x48D6A4u;
            goto label_48d6a4;
        }
    }
    ctx->pc = 0x48D6A0u;
label_48d6a0:
    // 0x48d6a0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x48d6a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_48d6a4:
    // 0x48d6a4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x48d6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x48d6a8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x48d6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x48d6ac: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x48d6acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x48d6b0: 0x2c82000e  sltiu       $v0, $a0, 0xE
    ctx->pc = 0x48d6b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x48d6b4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x48D6B4u;
    {
        const bool branch_taken_0x48d6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48D6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D6B4u;
        // 0x48d6b8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d6b4) {
            ctx->pc = 0x48D680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48d680;
        }
    }
    ctx->pc = 0x48D6BCu;
label_48d6bc:
    // 0x48d6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x48D6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48D6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48D6C4u;
    // 0x48d6c4: 0x0  nop
    ctx->pc = 0x48d6c4u;
    // NOP
}
