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

// Function: sub_00819858
// Address: 0x819858 - 0x819958
void sub_00819858_0x819858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00819858_0x819858");
#endif

    switch (ctx->pc) {
        case 0x819888u: goto label_819888;
        case 0x819894u: goto label_819894;
        default: break;
    }

    ctx->pc = 0x819858u;

    // 0x819858: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x819858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x81985c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x81985cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x819860: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x819860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x819864: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x819864u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819868: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x819868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x81986c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x81986cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819870: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x819870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x819874: 0x2651003c  addiu       $s1, $s2, 0x3C
    ctx->pc = 0x819874u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
    // 0x819878: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x819878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x81987c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x81987cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x819884: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x819884u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_819888:
    // 0x819888: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x819888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x81988c: 0xc206580  jal         func_819600
    ctx->pc = 0x81988Cu;
    SET_GPR_U32(ctx, 31, 0x819894u);
    ctx->pc = 0x819890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81988Cu;
    // 0x819890: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819600u, 0x81988Cu, 0x819894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819894u;
label_819894:
    // 0x819894: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x819894u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819898: 0x2e820003  sltiu       $v0, $s4, 0x3
    ctx->pc = 0x819898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x81989c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x81989Cu;
    {
        const bool branch_taken_0x81989c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81989c) {
            ctx->pc = 0x8198A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81989Cu;
            // 0x8198a0: 0xc6020004  lwc1        $f2, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x8198C0u;
            goto label_8198c0;
        }
    }
    ctx->pc = 0x8198A4u;
    // 0x8198a4: 0xc4600024  lwc1        $f0, 0x24($v1)
    ctx->pc = 0x8198a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8198a8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x8198a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x8198ac: 0xc4610028  lwc1        $f1, 0x28($v1)
    ctx->pc = 0x8198acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8198b0: 0xe6410010  swc1        $f1, 0x10($s2)
    ctx->pc = 0x8198b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x8198b4: 0xc460002c  lwc1        $f0, 0x2C($v1)
    ctx->pc = 0x8198b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8198b8: 0xe6400020  swc1        $f0, 0x20($s2)
    ctx->pc = 0x8198b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 32), bits); }
    // 0x8198bc: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x8198bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_8198c0:
    // 0x8198c0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x8198c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x8198c4: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x8198c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8198c8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x8198c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x8198cc: 0xc6610094  lwc1        $f1, 0x94($s3)
    ctx->pc = 0x8198ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8198d0: 0x2e820004  sltiu       $v0, $s4, 0x4
    ctx->pc = 0x8198d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x8198d4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x8198d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x8198d8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x8198d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x8198dc: 0xe620fff4  swc1        $f0, -0xC($s1)
    ctx->pc = 0x8198dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4294967284), bits); }
    // 0x8198e0: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x8198e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8198e4: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x8198e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8198e8: 0xc6610098  lwc1        $f1, 0x98($s3)
    ctx->pc = 0x8198e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8198ec: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x8198ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x8198f0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x8198f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x8198f4: 0xe620fff8  swc1        $f0, -0x8($s1)
    ctx->pc = 0x8198f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4294967288), bits); }
    // 0x8198f8: 0xc602000c  lwc1        $f2, 0xC($s0)
    ctx->pc = 0x8198f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8198fc: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x8198fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x819900: 0xc661009c  lwc1        $f1, 0x9C($s3)
    ctx->pc = 0x819900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x819904: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x819904u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x819908: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x819908u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x81990c: 0xe620fffc  swc1        $f0, -0x4($s1)
    ctx->pc = 0x81990cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4294967292), bits); }
    // 0x819910: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x819910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x819914: 0xc461001c  lwc1        $f1, 0x1C($v1)
    ctx->pc = 0x819914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x819918: 0x26100014  addiu       $s0, $s0, 0x14
    ctx->pc = 0x819918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x81991c: 0xc66200a0  lwc1        $f2, 0xA0($s3)
    ctx->pc = 0x81991cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x819920: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x819920u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x819924: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x819924u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x819928: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x819928u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x81992c: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x81992Cu;
    {
        const bool branch_taken_0x81992c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x819930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81992Cu;
        // 0x819930: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81992c) {
            ctx->pc = 0x819888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_819888;
        }
    }
    ctx->pc = 0x819934u;
    // 0x819934: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x819934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x819938: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x819938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x81993c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x81993cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x819940: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x819940u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x819944: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x819944u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x819948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81994c: 0x3e00008  jr          $ra
    ctx->pc = 0x81994Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81994Cu;
        // 0x819950: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81994Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819954u;
    // 0x819954: 0x0  nop
    ctx->pc = 0x819954u;
    // NOP
}
