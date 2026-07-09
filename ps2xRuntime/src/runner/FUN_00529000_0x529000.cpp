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

// Function: FUN_00529000
// Address: 0x529000 - 0x529108
void FUN_00529000_0x529000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00529000_0x529000");
#endif

    switch (ctx->pc) {
        case 0x52905cu: goto label_52905c;
        case 0x529094u: goto label_529094;
        default: break;
    }

    ctx->pc = 0x529000u;

    // 0x529000: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x529000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x529004: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x529004u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529008: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x529008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x52900c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x52900cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x529010: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x529010u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529014: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x529014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x529018: 0x24530060  addiu       $s3, $v0, 0x60
    ctx->pc = 0x529018u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x52901c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x52901cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x529020: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x529020u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529024: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x529024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x529028: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x529028u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52902c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x52902cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x529030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x529030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x529034: 0x8c83009c  lw          $v1, 0x9C($a0)
    ctx->pc = 0x529034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 156)));
    // 0x529038: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x529038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x52903c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x52903cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x529040: 0x38630009  xori        $v1, $v1, 0x9
    ctx->pc = 0x529040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x529044: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x529044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x529048: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x529048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x52904c: 0x43980a  movz        $s3, $v0, $v1
    ctx->pc = 0x52904cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
    // 0x529050: 0x8e700018  lw          $s0, 0x18($s3)
    ctx->pc = 0x529050u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x529054: 0xc14a3c6  jal         func_528F18
    ctx->pc = 0x529054u;
    SET_GPR_U32(ctx, 31, 0x52905Cu);
    ctx->pc = 0x529058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529054u;
    // 0x529058: 0x8e71001c  lw          $s1, 0x1C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x528F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x528F18u, 0x529054u, 0x52905Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52905Cu;
label_52905c:
    // 0x52905c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52905cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x529060: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x529060u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x529064: 0x44901000  mtc1        $s0, $f2
    ctx->pc = 0x529064u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x529068: 0x0  nop
    ctx->pc = 0x529068u;
    // NOP
    // 0x52906c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x52906cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x529070: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x529070u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x529074: 0x0  nop
    ctx->pc = 0x529074u;
    // NOP
    // 0x529078: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x529078u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x52907c: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x52907cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x529080: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x529080u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x529084: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x529084u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x529088: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x529088u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x52908c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x52908Cu;
    SET_GPR_U32(ctx, 31, 0x529094u);
    ctx->pc = 0x529090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52908Cu;
    // 0x529090: 0xe6420000  swc1        $f2, 0x0($s2) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52908Cu, 0x529094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529094u;
label_529094:
    // 0x529094: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x529094u;
    {
        const bool branch_taken_0x529094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x529098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529094u;
        // 0x529098: 0xc6610000  lwc1        $f1, 0x0($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x529094) {
            ctx->pc = 0x5290B8u;
            goto label_5290b8;
        }
    }
    ctx->pc = 0x52909Cu;
    // 0x52909c: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x52909cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5290a0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5290a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5290a4: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x5290a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x5290a8: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x5290a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5290ac: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x5290acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5290b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5290B0u;
    {
        const bool branch_taken_0x5290b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5290B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5290B0u;
        // 0x5290b4: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5290b0) {
            ctx->pc = 0x5290D0u;
            goto label_5290d0;
        }
    }
    ctx->pc = 0x5290B8u;
label_5290b8:
    // 0x5290b8: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x5290b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5290bc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5290bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5290c0: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x5290c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x5290c4: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x5290c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5290c8: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x5290c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5290cc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5290ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_5290d0:
    // 0x5290d0: 0xe6810004  swc1        $f1, 0x4($s4)
    ctx->pc = 0x5290d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x5290d4: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x5290d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5290d8: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x5290d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5290dc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5290dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5290e0: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x5290e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x5290e4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5290e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5290e8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5290e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5290ec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5290ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5290f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5290f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5290f4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5290f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5290f8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5290f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5290fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5290fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x529100: 0x3e00008  jr          $ra
    ctx->pc = 0x529100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529100u;
        // 0x529104: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x529108u;
}
