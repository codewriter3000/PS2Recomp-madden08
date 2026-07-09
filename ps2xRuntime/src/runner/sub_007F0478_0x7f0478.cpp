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

// Function: sub_007F0478
// Address: 0x7f0478 - 0x7f05b8
void sub_007F0478_0x7f0478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F0478_0x7f0478");
#endif

    ctx->pc = 0x7f0478u;

    // 0x7f0478: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x7f0478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f047c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f047cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f0480: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x7f0480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0484: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x7f0484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f0488: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x7f0488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f048c: 0x46020101  sub.s       $f4, $f0, $f2
    ctx->pc = 0x7f048cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x7f0490: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x7f0490u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x7f0494: 0x46030881  sub.s       $f2, $f1, $f3
    ctx->pc = 0x7f0494u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x7f0498: 0x46042002  mul.s       $f0, $f4, $f4
    ctx->pc = 0x7f0498u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x7f049c: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x7f049cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7f04a0: 0x46021042  mul.s       $f1, $f2, $f2
    ctx->pc = 0x7f04a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x7f04a4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7f04a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7f04a8: 0x46000044  c1          0x44
    ctx->pc = 0x7f04a8u;
    ctx->f[1] = FPU_SQRT_S(ctx->f[0]);
    // 0x7f04ac: 0x46050832  c.eq.s      $f1, $f5
    ctx->pc = 0x7f04acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f04b0: 0x0  nop
    ctx->pc = 0x7f04b0u;
    // NOP
    // 0x7f04b4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x7F04B4u;
    {
        const bool branch_taken_0x7f04b4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7F04B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F04B4u;
        // 0x7f04b8: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f04b4) {
            ctx->pc = 0x7F04CCu;
            goto label_7f04cc;
        }
    }
    ctx->pc = 0x7F04BCu;
    // 0x7f04bc: 0x46011003  div.s       $f0, $f2, $f1
    ctx->pc = 0x7f04bcu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[0] = ctx->f[2] / ctx->f[1];
    // 0x7f04c0: 0x46012043  div.s       $f1, $f4, $f1
    ctx->pc = 0x7f04c0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[1] = ctx->f[4] / ctx->f[1];
    // 0x7f04c4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x7f04c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7f04c8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x7f04c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_7f04cc:
    // 0x7f04cc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x7f04ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x7f04d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7f04d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f04d4: 0x1100001a  beqz        $t0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7F04D4u;
    {
        const bool branch_taken_0x7f04d4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F04D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F04D4u;
        // 0x7f04d8: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f04d4) {
            ctx->pc = 0x7F0540u;
            goto label_7f0540;
        }
    }
    ctx->pc = 0x7F04DCu;
    // 0x7f04dc: 0x11200018  beqz        $t1, . + 4 + (0x18 << 2)
    ctx->pc = 0x7F04DCu;
    {
        const bool branch_taken_0x7f04dc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F04E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F04DCu;
        // 0x7f04e0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f04dc) {
            ctx->pc = 0x7F0540u;
            goto label_7f0540;
        }
    }
    ctx->pc = 0x7F04E4u;
    // 0x7f04e4: 0xc5030000  lwc1        $f3, 0x0($t0)
    ctx->pc = 0x7f04e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f04e8: 0xc5040004  lwc1        $f4, 0x4($t0)
    ctx->pc = 0x7f04e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7f04ec: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x7f04ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f04f0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x7f04f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x7f04f4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7f04f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7f04f8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7f04f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7f04fc: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x7f04fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x7f0500: 0x460200c2  mul.s       $f3, $f0, $f2
    ctx->pc = 0x7f0500u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7f0504: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x7f0504u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7f0508: 0x46031802  mul.s       $f0, $f3, $f3
    ctx->pc = 0x7f0508u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[3]);
    // 0x7f050c: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x7f050cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7f0510: 0x46021042  mul.s       $f1, $f2, $f2
    ctx->pc = 0x7f0510u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x7f0514: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7f0514u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7f0518: 0x46000044  c1          0x44
    ctx->pc = 0x7f0518u;
    ctx->f[1] = FPU_SQRT_S(ctx->f[0]);
    // 0x7f051c: 0x46050832  c.eq.s      $f1, $f5
    ctx->pc = 0x7f051cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f0520: 0x0  nop
    ctx->pc = 0x7f0520u;
    // NOP
    // 0x7f0524: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x7F0524u;
    {
        const bool branch_taken_0x7f0524 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7F0528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0524u;
        // 0x7f0528: 0xe7a20014  swc1        $f2, 0x14($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0524) {
            ctx->pc = 0x7F0550u;
            goto label_7f0550;
        }
    }
    ctx->pc = 0x7F052Cu;
    // 0x7f052c: 0x46011003  div.s       $f0, $f2, $f1
    ctx->pc = 0x7f052cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[0] = ctx->f[2] / ctx->f[1];
    // 0x7f0530: 0x46011843  div.s       $f1, $f3, $f1
    ctx->pc = 0x7f0530u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[1] = ctx->f[3] / ctx->f[1];
    // 0x7f0534: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x7f0534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x7f0538: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7F0538u;
    {
        const bool branch_taken_0x7f0538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0538u;
        // 0x7f053c: 0xe7a10010  swc1        $f1, 0x10($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0538) {
            ctx->pc = 0x7F0550u;
            goto label_7f0550;
        }
    }
    ctx->pc = 0x7F0540u;
label_7f0540:
    // 0x7f0540: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x7f0540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0544: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x7f0544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f0548: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x7f0548u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7f054c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x7f054cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_7f0550:
    // 0x7f0550: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x7f0550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f0554: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x7f0554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f0558: 0x460c1082  mul.s       $f2, $f2, $f12
    ctx->pc = 0x7f0558u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x7f055c: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x7f055cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f0560: 0x460c18c2  mul.s       $f3, $f3, $f12
    ctx->pc = 0x7f0560u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[12]);
    // 0x7f0564: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x7f0564u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x7f0568: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x7f0568u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7f056c: 0xe7a30014  swc1        $f3, 0x14($sp)
    ctx->pc = 0x7f056cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x7f0570: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x7f0570u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x7f0574: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x7f0574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0578: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x7f0578u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x7f057c: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x7f057cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x7f0580: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x7f0580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f0584: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x7f0584u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x7f0588: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x7f0588u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x7f058c: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x7f058cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0590: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x7f0590u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x7f0594: 0x11000005  beqz        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F0594u;
    {
        const bool branch_taken_0x7f0594 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0594u;
        // 0x7f0598: 0xe4e00004  swc1        $f0, 0x4($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0594) {
            ctx->pc = 0x7F05ACu;
            goto label_7f05ac;
        }
    }
    ctx->pc = 0x7F059Cu;
    // 0x7f059c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x7f059cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f05a0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x7f05a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f05a4: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x7f05a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x7f05a8: 0xe5010004  swc1        $f1, 0x4($t0)
    ctx->pc = 0x7f05a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
label_7f05ac:
    // 0x7f05ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7F05ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F05ACu;
        // 0x7f05b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F05ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F05B4u;
    // 0x7f05b4: 0x0  nop
    ctx->pc = 0x7f05b4u;
    // NOP
}
