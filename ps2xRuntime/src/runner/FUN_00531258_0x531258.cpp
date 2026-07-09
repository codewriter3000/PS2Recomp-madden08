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

// Function: FUN_00531258
// Address: 0x531258 - 0x531370
void FUN_00531258_0x531258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00531258_0x531258");
#endif

    switch (ctx->pc) {
        case 0x5312c8u: goto label_5312c8;
        case 0x5312d8u: goto label_5312d8;
        case 0x5312f8u: goto label_5312f8;
        case 0x53131cu: goto label_53131c;
        case 0x53132cu: goto label_53132c;
        default: break;
    }

    ctx->pc = 0x531258u;

    // 0x531258: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x531258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x53125c: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x53125cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x531260: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x531260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x531264: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x531264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x531268: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x531268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53126c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x53126cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x531270: 0x26040f58  addiu       $a0, $s0, 0xF58
    ctx->pc = 0x531270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3928));
    // 0x531274: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x531274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x531278: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x531278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x53127c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x53127cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531280: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x531280u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x531284: 0x26050f80  addiu       $a1, $s0, 0xF80
    ctx->pc = 0x531284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3968));
    // 0x531288: 0xc6040f70  lwc1        $f4, 0xF70($s0)
    ctx->pc = 0x531288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3952)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x53128c: 0xc6030024  lwc1        $f3, 0x24($s0)
    ctx->pc = 0x53128cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x531290: 0xc6020f98  lwc1        $f2, 0xF98($s0)
    ctx->pc = 0x531290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3992)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x531294: 0x0  nop
    ctx->pc = 0x531294u;
    // NOP
    // 0x531298: 0x0  nop
    ctx->pc = 0x531298u;
    // NOP
    // 0x53129c: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x53129cu;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[3] = ctx->f[4] / ctx->f[3];
    // 0x5312a0: 0xc6010f88  lwc1        $f1, 0xF88($s0)
    ctx->pc = 0x5312a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5312a4: 0xc6000f94  lwc1        $f0, 0xF94($s0)
    ctx->pc = 0x5312a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3988)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5312a8: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x5312a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x5312ac: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x5312acu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x5312b0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5312b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5312b4: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x5312b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x5312b8: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x5312b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5312bc: 0x46050868  max.s       $f1, $f1, $f5
    ctx->pc = 0x5312bcu;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[5]);
    // 0x5312c0: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x5312C0u;
    SET_GPR_U32(ctx, 31, 0x5312C8u);
    ctx->pc = 0x5312C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5312C0u;
    // 0x5312c4: 0xe6610008  swc1        $f1, 0x8($s3) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x5312C0u, 0x5312C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5312C8u;
label_5312c8:
    // 0x5312c8: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x5312c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5312cc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5312ccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5312d0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5312D0u;
    SET_GPR_U32(ctx, 31, 0x5312D8u);
    ctx->pc = 0x5312D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5312D0u;
    // 0x5312d4: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5312D0u, 0x5312D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5312D8u;
label_5312d8:
    // 0x5312d8: 0xc6010f84  lwc1        $f1, 0xF84($s0)
    ctx->pc = 0x5312d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3972)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5312dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5312dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5312e0: 0xc6000f80  lwc1        $f0, 0xF80($s0)
    ctx->pc = 0x5312e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5312e4: 0xc60c0f5c  lwc1        $f12, 0xF5C($s0)
    ctx->pc = 0x5312e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3932)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5312e8: 0xc60d0f58  lwc1        $f13, 0xF58($s0)
    ctx->pc = 0x5312e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3928)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5312ec: 0x460c0b01  sub.s       $f12, $f1, $f12
    ctx->pc = 0x5312ecu;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x5312f0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5312F0u;
    SET_GPR_U32(ctx, 31, 0x5312F8u);
    ctx->pc = 0x5312F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5312F0u;
    // 0x5312f4: 0x460d0341  sub.s       $f13, $f0, $f13 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5312F0u, 0x5312F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5312F8u;
label_5312f8:
    // 0x5312f8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5312f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5312fc: 0x4614a502  mul.s       $f20, $f20, $f20
    ctx->pc = 0x5312fcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x531300: 0x528821  addu        $s1, $v0, $s2
    ctx->pc = 0x531300u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x531304: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x531304u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x531308: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x531308u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x53130c: 0x0  nop
    ctx->pc = 0x53130cu;
    // NOP
    // 0x531310: 0x46140504  c1          0x140504
    ctx->pc = 0x531310u;
    ctx->f[20] = FPU_SQRT_S(ctx->f[0]);
    // 0x531314: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x531314u;
    SET_GPR_U32(ctx, 31, 0x53131Cu);
    ctx->pc = 0x531318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531314u;
    // 0x531318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x531314u, 0x53131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53131Cu;
label_53131c:
    // 0x53131c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53131cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531320: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x531320u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x531324: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x531324u;
    SET_GPR_U32(ctx, 31, 0x53132Cu);
    ctx->pc = 0x531328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531324u;
    // 0x531328: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x531324u, 0x53132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53132Cu;
label_53132c:
    // 0x53132c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x53132cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x531330: 0xc6010f58  lwc1        $f1, 0xF58($s0)
    ctx->pc = 0x531330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3928)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x531334: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x531334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x531338: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x531338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53133c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x53133cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x531340: 0xe7b40014  swc1        $f20, 0x14($sp)
    ctx->pc = 0x531340u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x531344: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x531344u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x531348: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x531348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53134c: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x53134cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x531350: 0xc6010f5c  lwc1        $f1, 0xF5C($s0)
    ctx->pc = 0x531350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3932)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x531354: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x531354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x531358: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x531358u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x53135c: 0xe6740004  swc1        $f20, 0x4($s3)
    ctx->pc = 0x53135cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x531360: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x531360u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x531364: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x531364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x531368: 0x3e00008  jr          $ra
    ctx->pc = 0x531368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531368u;
        // 0x53136c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x531368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x531370u;
}
