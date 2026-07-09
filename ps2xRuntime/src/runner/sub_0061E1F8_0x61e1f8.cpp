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

// Function: sub_0061E1F8
// Address: 0x61e1f8 - 0x61e420
void sub_0061E1F8_0x61e1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061E1F8_0x61e1f8");
#endif

    switch (ctx->pc) {
        case 0x61e248u: goto label_61e248;
        case 0x61e304u: goto label_61e304;
        case 0x61e354u: goto label_61e354;
        case 0x61e3acu: goto label_61e3ac;
        default: break;
    }

    ctx->pc = 0x61e1f8u;

    // 0x61e1f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x61e1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x61e1fc: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x61e1fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x61e200: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61e200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61e204: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x61e204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x61e208: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x61e208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x61e20c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x61e20cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e210: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x61e210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x61e214: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x61e214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e218: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x61e218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x61e21c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x61e21cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e220: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x61e220u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x61e224: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x61e224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x61e228: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x61e228u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x61e22c: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x61e22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61e230: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x61e230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61e234: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x61e234u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x61e238: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x61e238u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x61e23c: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x61e23cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[1];
    // 0x61e240: 0xc1f0ed8  jal         func_7C3B60
    ctx->pc = 0x61E240u;
    SET_GPR_U32(ctx, 31, 0x61E248u);
    ctx->pc = 0x61E244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E240u;
    // 0x61e244: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B60u, 0x61E240u, 0x61E248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E248u;
label_61e248:
    // 0x61e248: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61e248u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e24c: 0x0  nop
    ctx->pc = 0x61e24cu;
    // NOP
    // 0x61e250: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61e250u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61e254: 0x3c013590  lui         $at, 0x3590
    ctx->pc = 0x61e254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13712 << 16));
    // 0x61e258: 0x34210006  ori         $at, $at, 0x6
    ctx->pc = 0x61e258u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6);
    // 0x61e25c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61e25cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61e260: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x61e260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x61e264: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61e264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61e268: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x61e268u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x61e26c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x61e26cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61e270: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x61e270u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61e274: 0x0  nop
    ctx->pc = 0x61e274u;
    // NOP
    // 0x61e278: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x61E278u;
    {
        const bool branch_taken_0x61e278 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E278u;
        // 0x61e27c: 0xe6410000  swc1        $f1, 0x0($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e278) {
            ctx->pc = 0x61E290u;
            goto label_61e290;
        }
    }
    ctx->pc = 0x61E280u;
    // 0x61e280: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61e280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61e284: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61e284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e288: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61E288u;
    {
        const bool branch_taken_0x61e288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E288u;
        // 0x61e28c: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e288) {
            ctx->pc = 0x61E294u;
            goto label_61e294;
        }
    }
    ctx->pc = 0x61E290u;
label_61e290:
    // 0x61e290: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x61e290u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_61e294:
    // 0x61e294: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x61e294u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x61e298: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x61e298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x61e29c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61e29cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61e2a0: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x61e2a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61e2a4: 0x3c013d78  lui         $at, 0x3D78
    ctx->pc = 0x61e2a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15736 << 16));
    // 0x61e2a8: 0x34213e10  ori         $at, $at, 0x3E10
    ctx->pc = 0x61e2a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15888);
    // 0x61e2ac: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61e2acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61e2b0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x61e2b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x61e2b4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61e2b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61e2b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61e2b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61e2bc: 0x3c01beb3  lui         $at, 0xBEB3
    ctx->pc = 0x61e2bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48819 << 16));
    // 0x61e2c0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x61e2c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x61e2c4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x61e2c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x61e2c8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x61e2c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x61e2cc: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x61e2ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x61e2d0: 0x46012036  c.le.s      $f4, $f1
    ctx->pc = 0x61e2d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61e2d4: 0x0  nop
    ctx->pc = 0x61e2d4u;
    // NOP
    // 0x61e2d8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x61E2D8u;
    {
        const bool branch_taken_0x61e2d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61E2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E2D8u;
        // 0x61e2dc: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e2d8) {
            ctx->pc = 0x61E2F4u;
            goto label_61e2f4;
        }
    }
    ctx->pc = 0x61E2E0u;
    // 0x61e2e0: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x61e2e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x61e2e4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x61e2e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x61e2e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61e2e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e2ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61E2ECu;
    {
        const bool branch_taken_0x61e2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E2ECu;
        // 0x61e2f0: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e2ec) {
            ctx->pc = 0x61E2F8u;
            goto label_61e2f8;
        }
    }
    ctx->pc = 0x61E2F4u;
label_61e2f4:
    // 0x61e2f4: 0x46002006  mov.s       $f0, $f4
    ctx->pc = 0x61e2f4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[4]);
label_61e2f8:
    // 0x61e2f8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x61e2f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x61e2fc: 0xc184cfc  jal         func_6133F0
    ctx->pc = 0x61E2FCu;
    SET_GPR_U32(ctx, 31, 0x61E304u);
    ctx->pc = 0x61E300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E2FCu;
    // 0x61e300: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6133F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6133F0u, 0x61E2FCu, 0x61E304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E304u;
label_61e304:
    // 0x61e304: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x61e304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61e308: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x61e308u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e30c: 0x0  nop
    ctx->pc = 0x61e30cu;
    // NOP
    // 0x61e310: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x61e310u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61e314: 0x0  nop
    ctx->pc = 0x61e314u;
    // NOP
    // 0x61e318: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x61E318u;
    {
        const bool branch_taken_0x61e318 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61e318) {
            ctx->pc = 0x61E31Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61E318u;
            // 0x61e31c: 0xc60e0000  lwc1        $f14, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x61E33Cu;
            goto label_61e33c;
        }
    }
    ctx->pc = 0x61E320u;
    // 0x61e320: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x61e320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61e324: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x61e324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x61e328: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61e328u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61e32c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x61e32cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x61e330: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x61e330u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x61e334: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x61e334u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x61e338: 0xc60e0000  lwc1        $f14, 0x0($s0)
    ctx->pc = 0x61e338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_61e33c:
    // 0x61e33c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x61e33cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x61e340: 0xc64d0000  lwc1        $f13, 0x0($s2)
    ctx->pc = 0x61e340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x61e344: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x61e344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e348: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x61e348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x61e34c: 0xc1872ba  jal         func_61CAE8
    ctx->pc = 0x61E34Cu;
    SET_GPR_U32(ctx, 31, 0x61E354u);
    ctx->pc = 0x61E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E34Cu;
    // 0x61e350: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61CAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61CAE8u, 0x61E34Cu, 0x61E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E354u;
label_61e354:
    // 0x61e354: 0xc6230004  lwc1        $f3, 0x4($s1)
    ctx->pc = 0x61e354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x61e358: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x61e358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61e35c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x61e35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x61e360: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x61e360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x61e364: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61e364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61e368: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x61e368u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x61e36c: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x61e36cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61e370: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x61e370u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x61e374: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x61e374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x61e378: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61e378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e37c: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x61e37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x61e380: 0x0  nop
    ctx->pc = 0x61e380u;
    // NOP
    // 0x61e384: 0x0  nop
    ctx->pc = 0x61e384u;
    // NOP
    // 0x61e388: 0x460c0b03  div.s       $f12, $f1, $f12
    ctx->pc = 0x61e388u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[12] = ctx->f[1] / ctx->f[12];
    // 0x61e38c: 0x46026302  mul.s       $f12, $f12, $f2
    ctx->pc = 0x61e38cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x61e390: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x61e390u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x61e394: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x61e394u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x61e398: 0x46036301  sub.s       $f12, $f12, $f3
    ctx->pc = 0x61e398u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[3]);
    // 0x61e39c: 0x0  nop
    ctx->pc = 0x61e39cu;
    // NOP
    // 0x61e3a0: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x61e3a0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x61e3a4: 0xc1f0ed8  jal         func_7C3B60
    ctx->pc = 0x61E3A4u;
    SET_GPR_U32(ctx, 31, 0x61E3ACu);
    ctx->pc = 0x7C3B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B60u, 0x61E3A4u, 0x61E3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E3ACu;
label_61e3ac:
    // 0x61e3ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61e3acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e3b0: 0x0  nop
    ctx->pc = 0x61e3b0u;
    // NOP
    // 0x61e3b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61e3b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61e3b8: 0x3c013590  lui         $at, 0x3590
    ctx->pc = 0x61e3b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13712 << 16));
    // 0x61e3bc: 0x34210006  ori         $at, $at, 0x6
    ctx->pc = 0x61e3bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6);
    // 0x61e3c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61e3c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61e3c4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x61e3c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x61e3c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61e3c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61e3cc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x61e3ccu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x61e3d0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x61e3d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61e3d4: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x61e3d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61e3d8: 0x0  nop
    ctx->pc = 0x61e3d8u;
    // NOP
    // 0x61e3dc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x61E3DCu;
    {
        const bool branch_taken_0x61e3dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61E3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E3DCu;
        // 0x61e3e0: 0xe6410000  swc1        $f1, 0x0($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e3dc) {
            ctx->pc = 0x61E3F4u;
            goto label_61e3f4;
        }
    }
    ctx->pc = 0x61E3E4u;
    // 0x61e3e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61e3e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61e3e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61e3e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e3ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61E3ECu;
    {
        const bool branch_taken_0x61e3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E3ECu;
        // 0x61e3f0: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e3ec) {
            ctx->pc = 0x61E3F8u;
            goto label_61e3f8;
        }
    }
    ctx->pc = 0x61E3F4u;
label_61e3f4:
    // 0x61e3f4: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x61e3f4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_61e3f8:
    // 0x61e3f8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x61e3f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x61e3fc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x61e3fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x61e400: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x61e400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x61e404: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x61e404u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61e408: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x61e408u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61e40c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x61e40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61e410: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x61e410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61e414: 0x3e00008  jr          $ra
    ctx->pc = 0x61E414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61E418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E414u;
        // 0x61e418: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61E414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61E41Cu;
    // 0x61e41c: 0x0  nop
    ctx->pc = 0x61e41cu;
    // NOP
}
