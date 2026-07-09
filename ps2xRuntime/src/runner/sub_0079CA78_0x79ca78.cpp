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

// Function: sub_0079CA78
// Address: 0x79ca78 - 0x79cb78
void sub_0079CA78_0x79ca78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079CA78_0x79ca78");
#endif

    switch (ctx->pc) {
        case 0x79cb24u: goto label_79cb24;
        case 0x79cb48u: goto label_79cb48;
        default: break;
    }

    ctx->pc = 0x79ca78u;

    // 0x79ca78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x79ca78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x79ca7c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x79ca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x79ca80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x79ca80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x79ca84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79ca84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79ca88: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x79ca88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x79ca8c: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x79ca8cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x79ca90: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x79ca90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x79ca94: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x79ca94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x79ca98: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x79ca98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x79ca9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79ca9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79caa0: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x79caa0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x79caa4: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x79caa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x79caa8: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x79caa8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x79caac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x79caacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79cab0: 0xc4b6000c  lwc1        $f22, 0xC($a1)
    ctx->pc = 0x79cab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x79cab4: 0x4680b5a0  cvt.s.w     $f22, $f22
    ctx->pc = 0x79cab4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[22], sizeof(tmp)); ctx->f[22] = FPU_CVT_S_W(tmp); }
    // 0x79cab8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x79cab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x79cabc: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x79cabcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x79cac0: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x79cac0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x79cac4: 0x3c0140c9  lui         $at, 0x40C9
    ctx->pc = 0x79cac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16585 << 16));
    // 0x79cac8: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x79cac8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x79cacc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x79caccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x79cad0: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x79cad0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x79cad4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x79cad4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x79cad8: 0x63203  sra         $a2, $a2, 8
    ctx->pc = 0x79cad8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 8));
    // 0x79cadc: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x79cadcu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x79cae0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x79cae0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x79cae4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x79cae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x79cae8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x79cae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x79caec: 0x460c1302  mul.s       $f12, $f2, $f12
    ctx->pc = 0x79caecu;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x79caf0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x79caf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x79caf4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x79caf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x79caf8: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x79caf8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x79cafc: 0xae06001c  sw          $a2, 0x1C($s0)
    ctx->pc = 0x79cafcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 6));
    // 0x79cb00: 0xe6020020  swc1        $f2, 0x20($s0)
    ctx->pc = 0x79cb00u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x79cb04: 0x4601b582  mul.s       $f22, $f22, $f1
    ctx->pc = 0x79cb04u;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
    // 0x79cb08: 0x46036303  div.s       $f12, $f12, $f3
    ctx->pc = 0x79cb08u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[3];
    // 0x79cb0c: 0xe6040024  swc1        $f4, 0x24($s0)
    ctx->pc = 0x79cb0cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x79cb10: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x79cb10u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x79cb14: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x79cb14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x79cb18: 0x46000542  mul.s       $f21, $f0, $f0
    ctx->pc = 0x79cb18u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x79cb1c: 0xc1e4cec  jal         func_7933B0
    ctx->pc = 0x79CB1Cu;
    SET_GPR_U32(ctx, 31, 0x79CB24u);
    ctx->pc = 0x79CB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79CB1Cu;
    // 0x79cb20: 0xe6000028  swc1        $f0, 0x28($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7933B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7933B0u, 0x79CB1Cu, 0x79CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79CB24u;
label_79cb24:
    // 0x79cb24: 0xc60c0028  lwc1        $f12, 0x28($s0)
    ctx->pc = 0x79cb24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x79cb28: 0x4614a840  add.s       $f1, $f21, $f20
    ctx->pc = 0x79cb28u;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    // 0x79cb2c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x79cb2cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x79cb30: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x79cb30u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x79cb34: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x79cb34u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x79cb38: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x79cb38u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x79cb3c: 0xe60c002c  swc1        $f12, 0x2C($s0)
    ctx->pc = 0x79cb3cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x79cb40: 0xc1e7b80  jal         func_79EE00
    ctx->pc = 0x79CB40u;
    SET_GPR_U32(ctx, 31, 0x79CB48u);
    ctx->pc = 0x79CB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79CB40u;
    // 0x79cb44: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x79EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79EE00u, 0x79CB40u, 0x79CB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79CB48u;
label_79cb48:
    // 0x79cb48: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x79cb48u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x79cb4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79cb4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79cb50: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x79cb50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x79cb54: 0x4616a502  mul.s       $f20, $f20, $f22
    ctx->pc = 0x79cb54u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    // 0x79cb58: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x79cb58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x79cb5c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x79cb5cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x79cb60: 0xe6140030  swc1        $f20, 0x30($s0)
    ctx->pc = 0x79cb60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x79cb64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x79cb64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79cb68: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x79cb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x79cb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x79CB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79CB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CB6Cu;
        // 0x79cb70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79CB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79CB74u;
    // 0x79cb74: 0x0  nop
    ctx->pc = 0x79cb74u;
    // NOP
}
