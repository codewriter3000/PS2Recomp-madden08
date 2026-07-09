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

// Function: FUN_0048fb30
// Address: 0x48fb30 - 0x48fd68
void FUN_0048fb30_0x48fb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048fb30_0x48fb30");
#endif

    switch (ctx->pc) {
        case 0x48fba0u: goto label_48fba0;
        case 0x48fc08u: goto label_48fc08;
        case 0x48fc30u: goto label_48fc30;
        case 0x48fc40u: goto label_48fc40;
        case 0x48fc48u: goto label_48fc48;
        case 0x48fc8cu: goto label_48fc8c;
        case 0x48fc98u: goto label_48fc98;
        case 0x48fcd8u: goto label_48fcd8;
        case 0x48fd18u: goto label_48fd18;
        default: break;
    }

    ctx->pc = 0x48fb30u;

    // 0x48fb30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x48fb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x48fb34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x48fb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x48fb38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x48fb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x48fb3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x48fb3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fb40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x48fb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x48fb44: 0x26110028  addiu       $s1, $s0, 0x28
    ctx->pc = 0x48fb44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x48fb48: 0xe7b80070  swc1        $f24, 0x70($sp)
    ctx->pc = 0x48fb48u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x48fb4c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x48fb4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fb50: 0xe7b70068  swc1        $f23, 0x68($sp)
    ctx->pc = 0x48fb50u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x48fb54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48fb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x48fb58: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x48fb58u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x48fb5c: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x48fb5cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x48fb60: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x48fb60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x48fb64: 0x4480c000  mtc1        $zero, $f24
    ctx->pc = 0x48fb64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x48fb68: 0xc6150024  lwc1        $f21, 0x24($s0)
    ctx->pc = 0x48fb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x48fb6c: 0xc603001c  lwc1        $f3, 0x1C($s0)
    ctx->pc = 0x48fb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x48fb70: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x48fb70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48fb74: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x48fb74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x48fb78: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x48fb78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x48fb7c: 0xe6030044  swc1        $f3, 0x44($s0)
    ctx->pc = 0x48fb7cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    // 0x48fb80: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x48fb80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x48fb84: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x48fb84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x48fb88: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x48fb88u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x48fb8c: 0xe6150040  swc1        $f21, 0x40($s0)
    ctx->pc = 0x48fb8cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x48fb90: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x48fb90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x48fb94: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x48fb94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x48fb98: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x48fb98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x48fb9c: 0x0  nop
    ctx->pc = 0x48fb9cu;
    // NOP
label_48fba0:
    // 0x48fba0: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x48fba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48fba4: 0x46180032  c.eq.s      $f0, $f24
    ctx->pc = 0x48fba4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48fba8: 0x0  nop
    ctx->pc = 0x48fba8u;
    // NOP
    // 0x48fbac: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x48FBACu;
    {
        const bool branch_taken_0x48fbac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x48FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FBACu;
        // 0x48fbb0: 0xc614001c  lwc1        $f20, 0x1C($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x48fbac) {
            ctx->pc = 0x48FBD0u;
            goto label_48fbd0;
        }
    }
    ctx->pc = 0x48FBB4u;
    // 0x48fbb4: 0xc6000048  lwc1        $f0, 0x48($s0)
    ctx->pc = 0x48fbb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48fbb8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x48fbb8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x48fbbc: 0x4617a034  c.lt.s      $f20, $f23
    ctx->pc = 0x48fbbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48fbc0: 0x0  nop
    ctx->pc = 0x48fbc0u;
    // NOP
    // 0x48fbc4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x48FBC4u;
    {
        const bool branch_taken_0x48fbc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x48fbc4) {
            ctx->pc = 0x48FBC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48FBC4u;
            // 0x48fbc8: 0xc60c0034  lwc1        $f12, 0x34($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x48FBD4u;
            goto label_48fbd4;
        }
    }
    ctx->pc = 0x48FBCCu;
    // 0x48fbcc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x48fbccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_48fbd0:
    // 0x48fbd0: 0xc60c0034  lwc1        $f12, 0x34($s0)
    ctx->pc = 0x48fbd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_48fbd4:
    // 0x48fbd4: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x48fbd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x48fbd8: 0x0  nop
    ctx->pc = 0x48fbd8u;
    // NOP
    // 0x48fbdc: 0x46166032  c.eq.s      $f12, $f22
    ctx->pc = 0x48fbdcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48fbe0: 0x0  nop
    ctx->pc = 0x48fbe0u;
    // NOP
    // 0x48fbe4: 0x4503002e  bc1tl       . + 4 + (0x2E << 2)
    ctx->pc = 0x48FBE4u;
    {
        const bool branch_taken_0x48fbe4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x48fbe4) {
            ctx->pc = 0x48FBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48FBE4u;
            // 0x48fbe8: 0xc600003c  lwc1        $f0, 0x3C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x48FCA0u;
            goto label_48fca0;
        }
    }
    ctx->pc = 0x48FBECu;
    // 0x48fbec: 0x4616a832  c.eq.s      $f21, $f22
    ctx->pc = 0x48fbecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48fbf0: 0x0  nop
    ctx->pc = 0x48fbf0u;
    // NOP
    // 0x48fbf4: 0x4503002a  bc1tl       . + 4 + (0x2A << 2)
    ctx->pc = 0x48FBF4u;
    {
        const bool branch_taken_0x48fbf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x48fbf4) {
            ctx->pc = 0x48FBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48FBF4u;
            // 0x48fbf8: 0xc600003c  lwc1        $f0, 0x3C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x48FCA0u;
            goto label_48fca0;
        }
    }
    ctx->pc = 0x48FBFCu;
    // 0x48fbfc: 0x8e050038  lw          $a1, 0x38($s0)
    ctx->pc = 0x48fbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x48fc00: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x48FC00u;
    SET_GPR_U32(ctx, 31, 0x48FC08u);
    ctx->pc = 0x48FC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48FC00u;
    // 0x48fc04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x48FC00u, 0x48FC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48FC08u;
label_48fc08:
    // 0x48fc08: 0x0  nop
    ctx->pc = 0x48fc08u;
    // NOP
    // 0x48fc0c: 0x0  nop
    ctx->pc = 0x48fc0cu;
    // NOP
    // 0x48fc10: 0x4615a303  div.s       $f12, $f20, $f21
    ctx->pc = 0x48fc10u;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[21];
    // 0x48fc14: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x48fc14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48fc18: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x48fc18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x48fc1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x48fc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fc20: 0x460c6302  mul.s       $f12, $f12, $f12
    ctx->pc = 0x48fc20u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x48fc24: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x48fc24u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x48fc28: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x48FC28u;
    SET_GPR_U32(ctx, 31, 0x48FC30u);
    ctx->pc = 0x48FC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48FC28u;
    // 0x48fc2c: 0x460ca301  sub.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x48FC28u, 0x48FC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48FC30u;
label_48fc30:
    // 0x48fc30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x48fc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fc34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x48fc34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fc38: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x48FC38u;
    SET_GPR_U32(ctx, 31, 0x48FC40u);
    ctx->pc = 0x48FC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48FC38u;
    // 0x48fc3c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x48FC38u, 0x48FC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48FC40u;
label_48fc40:
    // 0x48fc40: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x48FC40u;
    SET_GPR_U32(ctx, 31, 0x48FC48u);
    ctx->pc = 0x48FC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48FC40u;
    // 0x48fc44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x48FC40u, 0x48FC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48FC48u;
label_48fc48:
    // 0x48fc48: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x48fc48u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x48fc4c: 0x4617a034  c.lt.s      $f20, $f23
    ctx->pc = 0x48fc4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48fc50: 0x0  nop
    ctx->pc = 0x48fc50u;
    // NOP
    // 0x48fc54: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x48FC54u;
    {
        const bool branch_taken_0x48fc54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x48fc54) {
            ctx->pc = 0x48FC64u;
            goto label_48fc64;
        }
    }
    ctx->pc = 0x48FC5Cu;
    // 0x48fc5c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x48FC5Cu;
    {
        const bool branch_taken_0x48fc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FC5Cu;
        // 0x48fc60: 0x4600b506  mov.s       $f20, $f22 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48fc5c) {
            ctx->pc = 0x48FC8Cu;
            goto label_48fc8c;
        }
    }
    ctx->pc = 0x48FC64u;
label_48fc64:
    // 0x48fc64: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x48fc64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48fc68: 0x0  nop
    ctx->pc = 0x48fc68u;
    // NOP
    // 0x48fc6c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x48FC6Cu;
    {
        const bool branch_taken_0x48fc6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x48FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FC6Cu;
        // 0x48fc70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48fc6c) {
            ctx->pc = 0x48FC8Cu;
            goto label_48fc8c;
        }
    }
    ctx->pc = 0x48FC74u;
    // 0x48fc74: 0x0  nop
    ctx->pc = 0x48fc74u;
    // NOP
    // 0x48fc78: 0x0  nop
    ctx->pc = 0x48fc78u;
    // NOP
    // 0x48fc7c: 0x4614ab03  div.s       $f12, $f21, $f20
    ctx->pc = 0x48fc7cu;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[12] = ctx->f[21] / ctx->f[20];
    // 0x48fc80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x48fc80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fc84: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x48FC84u;
    SET_GPR_U32(ctx, 31, 0x48FC8Cu);
    ctx->pc = 0x48FC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48FC84u;
    // 0x48fc88: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x48FC84u, 0x48FC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48FC8Cu;
label_48fc8c:
    // 0x48fc8c: 0xc62c0004  lwc1        $f12, 0x4($s1)
    ctx->pc = 0x48fc8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x48fc90: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x48FC90u;
    SET_GPR_U32(ctx, 31, 0x48FC98u);
    ctx->pc = 0x48FC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48FC90u;
    // 0x48fc94: 0xc62d0000  lwc1        $f13, 0x0($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x48FC90u, 0x48FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48FC98u;
label_48fc98:
    // 0x48fc98: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x48FC98u;
    {
        const bool branch_taken_0x48fc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48FC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FC98u;
        // 0x48fc9c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48fc98) {
            ctx->pc = 0x48FCD8u;
            goto label_48fcd8;
        }
    }
    ctx->pc = 0x48FCA0u;
label_48fca0:
    // 0x48fca0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x48fca0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48fca4: 0x0  nop
    ctx->pc = 0x48fca4u;
    // NOP
    // 0x48fca8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x48FCA8u;
    {
        const bool branch_taken_0x48fca8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x48fca8) {
            ctx->pc = 0x48FCACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48FCA8u;
            // 0x48fcac: 0xe614003c  swc1        $f20, 0x3C($s0) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x48FCB0u;
            goto label_48fcb0;
        }
    }
    ctx->pc = 0x48FCB0u;
label_48fcb0:
    // 0x48fcb0: 0xc600003c  lwc1        $f0, 0x3C($s0)
    ctx->pc = 0x48fcb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48fcb4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x48fcb4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x48fcb8: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x48fcb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48fcbc: 0x0  nop
    ctx->pc = 0x48fcbcu;
    // NOP
    // 0x48fcc0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x48FCC0u;
    {
        const bool branch_taken_0x48fcc0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x48fcc0) {
            ctx->pc = 0x48FCC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48FCC0u;
            // 0x48fcc4: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x48FCC8u;
            goto label_48fcc8;
        }
    }
    ctx->pc = 0x48FCC8u;
label_48fcc8:
    // 0x48fcc8: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x48fcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x48fccc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x48fcccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fcd0: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x48FCD0u;
    SET_GPR_U32(ctx, 31, 0x48FCD8u);
    ctx->pc = 0x48FCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48FCD0u;
    // 0x48fcd4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x48FCD0u, 0x48FCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48FCD8u;
label_48fcd8:
    // 0x48fcd8: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x48fcd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48fcdc: 0x4600c034  c.lt.s      $f24, $f0
    ctx->pc = 0x48fcdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48fce0: 0x0  nop
    ctx->pc = 0x48fce0u;
    // NOP
    // 0x48fce4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x48FCE4u;
    {
        const bool branch_taken_0x48fce4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x48FCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FCE4u;
        // 0x48fce8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48fce4) {
            ctx->pc = 0x48FD08u;
            goto label_48fd08;
        }
    }
    ctx->pc = 0x48FCECu;
    // 0x48fcec: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x48fcecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48fcf0: 0x3c013b43  lui         $at, 0x3B43
    ctx->pc = 0x48fcf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15171 << 16));
    // 0x48fcf4: 0x342164f6  ori         $at, $at, 0x64F6
    ctx->pc = 0x48fcf4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25846);
    // 0x48fcf8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48fcf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48fcfc: 0x0  nop
    ctx->pc = 0x48fcfcu;
    // NOP
    // 0x48fd00: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x48fd00u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x48fd04: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x48fd04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_48fd08:
    // 0x48fd08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48fd08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fd0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x48fd0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fd10: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x48FD10u;
    SET_GPR_U32(ctx, 31, 0x48FD18u);
    ctx->pc = 0x48FD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48FD10u;
    // 0x48fd14: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x48FD10u, 0x48FD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48FD18u;
label_48fd18:
    // 0x48fd18: 0x641ffa1  bgez        $s2, . + 4 + (-0x5F << 2)
    ctx->pc = 0x48FD18u;
    {
        const bool branch_taken_0x48fd18 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x48FD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FD18u;
        // 0x48fd1c: 0xe614001c  swc1        $f20, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x48fd18) {
            ctx->pc = 0x48FBA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48fba0;
        }
    }
    ctx->pc = 0x48FD20u;
    // 0x48fd20: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x48fd20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x48fd24: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x48fd24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x48fd28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x48fd28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x48fd2c: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x48fd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x48fd30: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x48fd30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x48fd34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x48fd34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48fd38: 0xae03004c  sw          $v1, 0x4C($s0)
    ctx->pc = 0x48fd38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 3));
    // 0x48fd3c: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x48fd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x48fd40: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x48fd40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48fd44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x48fd44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48fd48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48fd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48fd4c: 0xc7b80070  lwc1        $f24, 0x70($sp)
    ctx->pc = 0x48fd4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x48fd50: 0xc7b70068  lwc1        $f23, 0x68($sp)
    ctx->pc = 0x48fd50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x48fd54: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x48fd54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x48fd58: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x48fd58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x48fd5c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x48fd5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48fd60: 0x3e00008  jr          $ra
    ctx->pc = 0x48FD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FD60u;
        // 0x48fd64: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48FD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48FD68u;
}
