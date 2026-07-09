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

// Function: FUN_002caba0
// Address: 0x2caba0 - 0x2cae20
void FUN_002caba0_0x2caba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002caba0_0x2caba0");
#endif

    switch (ctx->pc) {
        case 0x2cabf0u: goto label_2cabf0;
        case 0x2cac58u: goto label_2cac58;
        case 0x2cac68u: goto label_2cac68;
        case 0x2cac88u: goto label_2cac88;
        case 0x2cac9cu: goto label_2cac9c;
        case 0x2cacb4u: goto label_2cacb4;
        case 0x2cacc4u: goto label_2cacc4;
        case 0x2cacd4u: goto label_2cacd4;
        case 0x2cad48u: goto label_2cad48;
        case 0x2cad7cu: goto label_2cad7c;
        case 0x2cad98u: goto label_2cad98;
        case 0x2cadb4u: goto label_2cadb4;
        case 0x2cadc8u: goto label_2cadc8;
        default: break;
    }

    ctx->pc = 0x2caba0u;

    // 0x2caba0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2caba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2caba4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x2caba4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2caba8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2caba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2cabac: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2cabacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2cabb0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2cabb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cabb4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2cabb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x2cabb8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2cabb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cabbc: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x2cabbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x2cabc0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2cabc0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cabc4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2cabc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2cabc8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2cabc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2cabcc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2cabccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2cabd0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2cabd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2cabd4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2cabd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x2cabd8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x2cabd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x2cabdc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cabdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cabe0: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x2cabe0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x2cabe4: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x2cabe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x2cabe8: 0xc0b2ab6  jal         func_2CAAD8
    ctx->pc = 0x2CABE8u;
    SET_GPR_U32(ctx, 31, 0x2CABF0u);
    ctx->pc = 0x2CABECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CABE8u;
    // 0x2cabec: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAAD8u, 0x2CABE8u, 0x2CABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CABF0u;
label_2cabf0:
    // 0x2cabf0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2cabf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cabf4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2cabf4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2cabf8: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x2cabf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cabfc: 0x0  nop
    ctx->pc = 0x2cabfcu;
    // NOP
    // 0x2cac00: 0x45000079  bc1f        . + 4 + (0x79 << 2)
    ctx->pc = 0x2CAC00u;
    {
        const bool branch_taken_0x2cac00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2CAC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAC00u;
        // 0x2cac04: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cac00) {
            ctx->pc = 0x2CADE8u;
            goto label_2cade8;
        }
    }
    ctx->pc = 0x2CAC08u;
    // 0x2cac08: 0x14400078  bnez        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x2CAC08u;
    {
        const bool branch_taken_0x2cac08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CAC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAC08u;
        // 0x2cac0c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cac08) {
            ctx->pc = 0x2CADECu;
            goto label_2cadec;
        }
    }
    ctx->pc = 0x2CAC10u;
    // 0x2cac10: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2cac10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cac14: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2cac14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2cac18: 0x2c21018  mult        $v0, $s6, $v0
    ctx->pc = 0x2cac18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cac1c: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2cac1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2cac20: 0x26640094  addiu       $a0, $s3, 0x94
    ctx->pc = 0x2cac20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 148));
    // 0x2cac24: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2cac24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2cac28: 0x26630098  addiu       $v1, $s3, 0x98
    ctx->pc = 0x2cac28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 152));
    // 0x2cac2c: 0x26650024  addiu       $a1, $s3, 0x24
    ctx->pc = 0x2cac2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
    // 0x2cac30: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2cac30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2cac34: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x2cac34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x2cac38: 0x24150006  addiu       $s5, $zero, 0x6
    ctx->pc = 0x2cac38u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2cac3c: 0x24460024  addiu       $a2, $v0, 0x24
    ctx->pc = 0x2cac3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x2cac40: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2cac40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2cac44: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x2cac44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x2cac48: 0x62f021  addu        $fp, $v1, $v0
    ctx->pc = 0x2cac48u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2cac4c: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x2cac4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x2cac50: 0xa2b821  addu        $s7, $a1, $v0
    ctx->pc = 0x2cac50u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2cac54: 0x24140027  addiu       $s4, $zero, 0x27
    ctx->pc = 0x2cac54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_2cac58:
    // 0x2cac58: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x2cac58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x2cac5c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2cac5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2cac60: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x2CAC60u;
    SET_GPR_U32(ctx, 31, 0x2CAC68u);
    ctx->pc = 0x2CAC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAC60u;
    // 0x2cac64: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x2CAC60u, 0x2CAC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAC68u;
label_2cac68:
    // 0x2cac68: 0x4614a836  c.le.s      $f21, $f20
    ctx->pc = 0x2cac68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cac6c: 0x0  nop
    ctx->pc = 0x2cac6cu;
    // NOP
    // 0x2cac70: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2CAC70u;
    {
        const bool branch_taken_0x2cac70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2CAC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAC70u;
        // 0x2cac74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cac70) {
            ctx->pc = 0x2CAC7Cu;
            goto label_2cac7c;
        }
    }
    ctx->pc = 0x2CAC78u;
    // 0x2cac78: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x2cac78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2cac7c:
    // 0x2cac7c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x2cac7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2cac80: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CAC80u;
    SET_GPR_U32(ctx, 31, 0x2CAC88u);
    ctx->pc = 0x2CAC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAC80u;
    // 0x2cac84: 0x4615a501  sub.s       $f20, $f20, $f21 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CAC80u, 0x2CAC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAC88u;
label_2cac88:
    // 0x2cac88: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x2cac88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cac8c: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x2CAC8Cu;
    {
        const bool branch_taken_0x2cac8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cac8c) {
            ctx->pc = 0x2CADC8u;
            goto label_2cadc8;
        }
    }
    ctx->pc = 0x2CAC94u;
    // 0x2cac94: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CAC94u;
    SET_GPR_U32(ctx, 31, 0x2CAC9Cu);
    ctx->pc = 0x2CAC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAC94u;
    // 0x2cac98: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CAC94u, 0x2CAC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAC9Cu;
label_2cac9c:
    // 0x2cac9c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2cac9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2caca0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2caca0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2caca4: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x2CACA4u;
    {
        const bool branch_taken_0x2caca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2caca4) {
            ctx->pc = 0x2CADC8u;
            goto label_2cadc8;
        }
    }
    ctx->pc = 0x2CACACu;
    // 0x2cacac: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CACACu;
    SET_GPR_U32(ctx, 31, 0x2CACB4u);
    ctx->pc = 0x2CACB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CACACu;
    // 0x2cacb0: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CACACu, 0x2CACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CACB4u;
label_2cacb4:
    // 0x2cacb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cacb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cacb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cacb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cacbc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CACBCu;
    SET_GPR_U32(ctx, 31, 0x2CACC4u);
    ctx->pc = 0x2CACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CACBCu;
    // 0x2cacc0: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CACBCu, 0x2CACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CACC4u;
label_2cacc4:
    // 0x2cacc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cacc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cacc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cacc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2caccc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CACCCu;
    SET_GPR_U32(ctx, 31, 0x2CACD4u);
    ctx->pc = 0x2CACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CACCCu;
    // 0x2cacd0: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CACCCu, 0x2CACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CACD4u;
label_2cacd4:
    // 0x2cacd4: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2cacd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2cacd8: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CACD8u;
    {
        const bool branch_taken_0x2cacd8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cacd8) {
            ctx->pc = 0x2CACDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CACD8u;
            // 0x2cacdc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CACE0u;
            goto label_2cace0;
        }
    }
    ctx->pc = 0x2CACE0u;
label_2cace0:
    // 0x2cace0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2cace0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2cace4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2cace4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2cace8: 0x75001a  div         $zero, $v1, $s5
    ctx->pc = 0x2cace8u;
    { int32_t divisor = GPR_S32(ctx, 21);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cacec: 0x1812  mflo        $v1
    ctx->pc = 0x2cacecu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2cacf0: 0x223882a  slt         $s1, $s1, $v1
    ctx->pc = 0x2cacf0u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cacf4: 0x16200034  bnez        $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x2CACF4u;
    {
        const bool branch_taken_0x2cacf4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CACF4u;
        // 0x2cacf8: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cacf4) {
            ctx->pc = 0x2CADC8u;
            goto label_2cadc8;
        }
    }
    ctx->pc = 0x2CACFCu;
    // 0x2cacfc: 0x90624380  lbu         $v0, 0x4380($v1)
    ctx->pc = 0x2cacfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17280)));
    // 0x2cad00: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2CAD00u;
    {
        const bool branch_taken_0x2cad00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CAD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAD00u;
        // 0x2cad04: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cad00) {
            ctx->pc = 0x2CAD84u;
            goto label_2cad84;
        }
    }
    ctx->pc = 0x2CAD08u;
    // 0x2cad08: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x2cad08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cad0c: 0xc7cc0000  lwc1        $f12, 0x0($fp)
    ctx->pc = 0x2cad0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2cad10: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2cad10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2cad14: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x2cad14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x2cad18: 0x3421c083  ori         $at, $at, 0xC083
    ctx->pc = 0x2cad18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49283);
    // 0x2cad1c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2cad1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cad20: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x2cad20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cad24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2cad24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2cad28: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x2cad28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x2cad2c: 0x34217efa  ori         $at, $at, 0x7EFA
    ctx->pc = 0x2cad2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32506);
    // 0x2cad30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2cad30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cad34: 0x0  nop
    ctx->pc = 0x2cad34u;
    // NOP
    // 0x2cad38: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x2cad38u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x2cad3c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2cad3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2cad40: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x2CAD40u;
    SET_GPR_U32(ctx, 31, 0x2CAD48u);
    ctx->pc = 0x2CAD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAD40u;
    // 0x2cad44: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x2CAD40u, 0x2CAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAD48u;
label_2cad48:
    // 0x2cad48: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x2cad48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x2cad4c: 0x2410003c  addiu       $s0, $zero, 0x3C
    ctx->pc = 0x2cad4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2cad50: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x2cad50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2cad54: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CAD54u;
    {
        const bool branch_taken_0x2cad54 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cad54) {
            ctx->pc = 0x2CAD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CAD54u;
            // 0x2cad58: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CAD5Cu;
            goto label_2cad5c;
        }
    }
    ctx->pc = 0x2CAD5Cu;
label_2cad5c:
    // 0x2cad5c: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x2cad5cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x2cad60: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x2cad60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2cad64: 0x2610ffc4  addiu       $s0, $s0, -0x3C
    ctx->pc = 0x2cad64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967236));
    // 0x2cad68: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x2cad68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2cad6c: 0x214001a  div         $zero, $s0, $s4
    ctx->pc = 0x2cad6cu;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cad70: 0x8012  mflo        $s0
    ctx->pc = 0x2cad70u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2cad74: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CAD74u;
    SET_GPR_U32(ctx, 31, 0x2CAD7Cu);
    ctx->pc = 0x2CAD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAD74u;
    // 0x2cad78: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CAD74u, 0x2CAD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAD7Cu;
label_2cad7c:
    // 0x2cad7c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x2cad7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cad80: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x2cad80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_2cad84:
    // 0x2cad84: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CAD84u;
    {
        const bool branch_taken_0x2cad84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cad84) {
            ctx->pc = 0x2CADC8u;
            goto label_2cadc8;
        }
    }
    ctx->pc = 0x2CAD8Cu;
    // 0x2cad8c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2cad8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2cad90: 0xc19906e  jal         func_6641B8
    ctx->pc = 0x2CAD90u;
    SET_GPR_U32(ctx, 31, 0x2CAD98u);
    ctx->pc = 0x2CAD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAD90u;
    // 0x2cad94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6641B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6641B8u, 0x2CAD90u, 0x2CAD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAD98u;
label_2cad98:
    // 0x2cad98: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2CAD98u;
    {
        const bool branch_taken_0x2cad98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAD98u;
        // 0x2cad9c: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cad98) {
            ctx->pc = 0x2CADC8u;
            goto label_2cadc8;
        }
    }
    ctx->pc = 0x2CADA0u;
    // 0x2cada0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cada0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cada4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CADA4u;
    {
        const bool branch_taken_0x2cada4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CADA4u;
        // 0x2cada8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cada4) {
            ctx->pc = 0x2CADC8u;
            goto label_2cadc8;
        }
    }
    ctx->pc = 0x2CADACu;
    // 0x2cadac: 0xc0b234e  jal         func_2C8D38
    ctx->pc = 0x2CADACu;
    SET_GPR_U32(ctx, 31, 0x2CADB4u);
    ctx->pc = 0x2CADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CADACu;
    // 0x2cadb0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D38u, 0x2CADACu, 0x2CADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CADB4u;
label_2cadb4:
    // 0x2cadb4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2cadb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cadb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cadb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cadbc: 0x8ee60000  lw          $a2, 0x0($s7)
    ctx->pc = 0x2cadbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2cadc0: 0xc0b433c  jal         func_2D0CF0
    ctx->pc = 0x2CADC0u;
    SET_GPR_U32(ctx, 31, 0x2CADC8u);
    ctx->pc = 0x2CADC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CADC0u;
    // 0x2cadc4: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0CF0u, 0x2CADC0u, 0x2CADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CADC8u;
label_2cadc8:
    // 0x2cadc8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2cadc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cadcc: 0x0  nop
    ctx->pc = 0x2cadccu;
    // NOP
    // 0x2cadd0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x2cadd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cadd4: 0x0  nop
    ctx->pc = 0x2cadd4u;
    // NOP
    // 0x2cadd8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2CADD8u;
    {
        const bool branch_taken_0x2cadd8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2CADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CADD8u;
        // 0x2caddc: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cadd8) {
            ctx->pc = 0x2CADE8u;
            goto label_2cade8;
        }
    }
    ctx->pc = 0x2CADE0u;
    // 0x2cade0: 0x1040ff9d  beqz        $v0, . + 4 + (-0x63 << 2)
    ctx->pc = 0x2CADE0u;
    {
        const bool branch_taken_0x2cade0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cade0) {
            ctx->pc = 0x2CAC58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2cac58;
        }
    }
    ctx->pc = 0x2CADE8u;
label_2cade8:
    // 0x2cade8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2cade8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2cadec:
    // 0x2cadec: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2cadecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2cadf0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2cadf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2cadf4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2cadf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2cadf8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2cadf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2cadfc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2cadfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2cae00: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2cae00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cae04: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x2cae04u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cae08: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x2cae08u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cae0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2cae0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cae10: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x2cae10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2cae14: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x2cae14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2cae18: 0x3e00008  jr          $ra
    ctx->pc = 0x2CAE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CAE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAE18u;
        // 0x2cae1c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CAE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CAE20u;
}
