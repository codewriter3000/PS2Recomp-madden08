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

// Function: FUN_00632de0
// Address: 0x632de0 - 0x633048
void FUN_00632de0_0x632de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00632de0_0x632de0");
#endif

    switch (ctx->pc) {
        case 0x632ebcu: goto label_632ebc;
        case 0x632ec4u: goto label_632ec4;
        case 0x632ed0u: goto label_632ed0;
        case 0x632f10u: goto label_632f10;
        case 0x632f3cu: goto label_632f3c;
        case 0x632f78u: goto label_632f78;
        case 0x632f80u: goto label_632f80;
        case 0x632fb8u: goto label_632fb8;
        case 0x632fd0u: goto label_632fd0;
        case 0x632ff4u: goto label_632ff4;
        default: break;
    }

    ctx->pc = 0x632de0u;

    // 0x632de0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x632de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x632de4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x632de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x632de8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x632de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x632dec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x632decu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632df0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x632df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x632df4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x632df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632df8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x632df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x632dfc: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x632dfcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x632e00: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x632e00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x632e04: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x632e04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x632e08: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x632E08u;
    {
        const bool branch_taken_0x632e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x632E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632E08u;
        // 0x632e0c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632e08) {
            ctx->pc = 0x633028u;
            goto label_633028;
        }
    }
    ctx->pc = 0x632E10u;
    // 0x632e10: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x632e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x632e14: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x632e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x632e18: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x632e18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x632e1c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x632e1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x632e20: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x632e20u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x632e24: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x632e24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x632e28: 0x0  nop
    ctx->pc = 0x632e28u;
    // NOP
    // 0x632e2c: 0x4500007e  bc1f        . + 4 + (0x7E << 2)
    ctx->pc = 0x632E2Cu;
    {
        const bool branch_taken_0x632e2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x632E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632E2Cu;
        // 0x632e30: 0x8f829e04  lw          $v0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632e2c) {
            ctx->pc = 0x633028u;
            goto label_633028;
        }
    }
    ctx->pc = 0x632E34u;
    // 0x632e34: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x632e34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632e38: 0x0  nop
    ctx->pc = 0x632e38u;
    // NOP
    // 0x632e3c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x632e3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x632e40: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x632e40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x632e44: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x632e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x632e48: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x632e48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x632e4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x632e4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x632e50: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x632e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x632e54: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x632e54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x632e58: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x632e58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x632e5c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x632e5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x632e60: 0x84620ba8  lh          $v0, 0xBA8($v1)
    ctx->pc = 0x632e60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2984)));
    // 0x632e64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x632e64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632e68: 0x0  nop
    ctx->pc = 0x632e68u;
    // NOP
    // 0x632e6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x632e6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x632e70: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x632e70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x632e74: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x632e74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x632e78: 0x0  nop
    ctx->pc = 0x632e78u;
    // NOP
    // 0x632e7c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x632E7Cu;
    {
        const bool branch_taken_0x632e7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x632e7c) {
            ctx->pc = 0x632E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632E7Cu;
            // 0x632e80: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x632E84u;
            goto label_632e84;
        }
    }
    ctx->pc = 0x632E84u;
label_632e84:
    // 0x632e84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x632e84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x632e88: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x632e88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x632e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x632e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632e90: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x632e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x632e94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x632e94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x632e98: 0x460c0301  sub.s       $f12, $f0, $f12
    ctx->pc = 0x632e98u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x632e9c: 0x3c01be99  lui         $at, 0xBE99
    ctx->pc = 0x632e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48793 << 16));
    // 0x632ea0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x632ea0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x632ea4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x632ea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632ea8: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x632ea8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x632eac: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x632eacu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x632eb0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x632eb0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x632eb4: 0xc1d0824  jal         func_742090
    ctx->pc = 0x632EB4u;
    SET_GPR_U32(ctx, 31, 0x632EBCu);
    ctx->pc = 0x632EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632EB4u;
    // 0x632eb8: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x632EB4u, 0x632EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632EBCu;
label_632ebc:
    // 0x632ebc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x632EBCu;
    SET_GPR_U32(ctx, 31, 0x632EC4u);
    ctx->pc = 0x632EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632EBCu;
    // 0x632ec0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x632EBCu, 0x632EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632EC4u;
label_632ec4:
    // 0x632ec4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x632ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x632ec8: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x632EC8u;
    SET_GPR_U32(ctx, 31, 0x632ED0u);
    ctx->pc = 0x632ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632EC8u;
    // 0x632ecc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x632EC8u, 0x632ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632ED0u;
label_632ed0:
    // 0x632ed0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x632ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x632ed4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x632ed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x632ed8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x632ed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632edc: 0x0  nop
    ctx->pc = 0x632edcu;
    // NOP
    // 0x632ee0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x632ee0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x632ee4: 0x8f829e04  lw          $v0, -0x61FC($gp)
    ctx->pc = 0x632ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    // 0x632ee8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x632ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632eec: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x632eecu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x632ef0: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x632ef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x632ef4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x632ef4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x632ef8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x632ef8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x632efc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x632efcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x632f00: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x632f00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x632f04: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x632f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x632f08: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x632F08u;
    SET_GPR_U32(ctx, 31, 0x632F10u);
    ctx->pc = 0x632F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632F08u;
    // 0x632f0c: 0x46020542  mul.s       $f21, $f0, $f2 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x632F08u, 0x632F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632F10u;
label_632f10:
    // 0x632f10: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x632f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x632f14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x632f14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x632f18: 0x0  nop
    ctx->pc = 0x632f18u;
    // NOP
    // 0x632f1c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x632f1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x632f20: 0x0  nop
    ctx->pc = 0x632f20u;
    // NOP
    // 0x632f24: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x632F24u;
    {
        const bool branch_taken_0x632f24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x632F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632F24u;
        // 0x632f28: 0x8f829e04  lw          $v0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632f24) {
            ctx->pc = 0x632F44u;
            goto label_632f44;
        }
    }
    ctx->pc = 0x632F2Cu;
    // 0x632f2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x632f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632f30: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x632f30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x632f34: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x632F34u;
    SET_GPR_U32(ctx, 31, 0x632F3Cu);
    ctx->pc = 0x632F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632F34u;
    // 0x632f38: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x632F34u, 0x632F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632F3Cu;
label_632f3c:
    // 0x632f3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x632F3Cu;
    {
        const bool branch_taken_0x632f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x632F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632F3Cu;
        // 0x632f40: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x632f3c) {
            ctx->pc = 0x632F48u;
            goto label_632f48;
        }
    }
    ctx->pc = 0x632F44u;
label_632f44:
    // 0x632f44: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x632f44u;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
label_632f48:
    // 0x632f48: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x632f48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x632f4c: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x632f4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x632f50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x632f50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632f54: 0x3c014088  lui         $at, 0x4088
    ctx->pc = 0x632f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16520 << 16));
    // 0x632f58: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x632f58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x632f5c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x632f5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x632f60: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x632f60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x632f64: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x632F64u;
    {
        const bool branch_taken_0x632f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x632F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632F64u;
        // 0x632f68: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x632f64) {
            ctx->pc = 0x632FE0u;
            goto label_632fe0;
        }
    }
    ctx->pc = 0x632F6Cu;
    // 0x632f6c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x632f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x632f70: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x632F70u;
    SET_GPR_U32(ctx, 31, 0x632F78u);
    ctx->pc = 0x632F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632F70u;
    // 0x632f74: 0x3c040080  lui         $a0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x632F70u, 0x632F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632F78u;
label_632f78:
    // 0x632f78: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x632F78u;
    SET_GPR_U32(ctx, 31, 0x632F80u);
    ctx->pc = 0x632F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632F78u;
    // 0x632f7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x632F78u, 0x632F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632F80u;
label_632f80:
    // 0x632f80: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x632f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x632f84: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x632f84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x632f88: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x632f88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x632f8c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x632f8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x632f90: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x632f90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x632f94: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x632f94u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x632f98: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x632f98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x632f9c: 0x0  nop
    ctx->pc = 0x632f9cu;
    // NOP
    // 0x632fa0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x632FA0u;
    {
        const bool branch_taken_0x632fa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x632FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632FA0u;
        // 0x632fa4: 0x4602a502  mul.s       $f20, $f20, $f2 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x632fa0) {
            ctx->pc = 0x632FC0u;
            goto label_632fc0;
        }
    }
    ctx->pc = 0x632FA8u;
    // 0x632fa8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x632fa8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x632fac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x632facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632fb0: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x632FB0u;
    SET_GPR_U32(ctx, 31, 0x632FB8u);
    ctx->pc = 0x632FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632FB0u;
    // 0x632fb4: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x632FB0u, 0x632FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632FB8u;
label_632fb8:
    // 0x632fb8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x632FB8u;
    {
        const bool branch_taken_0x632fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x632FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632FB8u;
        // 0x632fbc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632fb8) {
            ctx->pc = 0x632FD4u;
            goto label_632fd4;
        }
    }
    ctx->pc = 0x632FC0u;
label_632fc0:
    // 0x632fc0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x632fc0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x632fc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x632fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632fc8: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x632FC8u;
    SET_GPR_U32(ctx, 31, 0x632FD0u);
    ctx->pc = 0x632FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632FC8u;
    // 0x632fcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x632FC8u, 0x632FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632FD0u;
label_632fd0:
    // 0x632fd0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x632fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_632fd4:
    // 0x632fd4: 0x8c4301d0  lw          $v1, 0x1D0($v0)
    ctx->pc = 0x632fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 464)));
    // 0x632fd8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x632FD8u;
    {
        const bool branch_taken_0x632fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x632FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632FD8u;
        // 0x632fdc: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632fd8) {
            ctx->pc = 0x632FF4u;
            goto label_632ff4;
        }
    }
    ctx->pc = 0x632FE0u;
label_632fe0:
    // 0x632fe0: 0xc60c000c  lwc1        $f12, 0xC($s0)
    ctx->pc = 0x632fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x632fe4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x632fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632fe8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x632fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x632fec: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x632FECu;
    SET_GPR_U32(ctx, 31, 0x632FF4u);
    ctx->pc = 0x632FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632FECu;
    // 0x632ff0: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x632FECu, 0x632FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632FF4u;
label_632ff4:
    // 0x632ff4: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x632ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x632ff8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x632ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x632ffc: 0x461518c2  mul.s       $f3, $f3, $f21
    ctx->pc = 0x632ffcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[21]);
    // 0x633000: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x633000u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x633004: 0xe6430000  swc1        $f3, 0x0($s2)
    ctx->pc = 0x633004u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x633008: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x633008u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x63300c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x63300cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x633010: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x633010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x633014: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x633014u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x633018: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x633018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x63301c: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x63301cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x633020: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x633020u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x633024: 0xe6220004  swc1        $f2, 0x4($s1)
    ctx->pc = 0x633024u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_633028:
    // 0x633028: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x633028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63302c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x63302cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x633030: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x633030u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x633034: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x633034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x633038: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x633038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x63303c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x63303cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x633040: 0x3e00008  jr          $ra
    ctx->pc = 0x633040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633040u;
        // 0x633044: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633048u;
}
