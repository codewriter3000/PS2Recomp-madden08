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

// Function: FUN_004a0b40
// Address: 0x4a0b40 - 0x4a0cfc
void FUN_004a0b40_0x4a0b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a0b40_0x4a0b40");
#endif

    switch (ctx->pc) {
        case 0x4a0b70u: goto label_4a0b70;
        case 0x4a0b84u: goto label_4a0b84;
        case 0x4a0cb0u: goto label_4a0cb0;
        case 0x4a0cdcu: goto label_4a0cdc;
        default: break;
    }

    ctx->pc = 0x4a0b40u;

    // 0x4a0b40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4a0b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4a0b44: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4a0b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4a0b48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4a0b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4a0b4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a0b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0b50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4a0b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4a0b54: 0x26110218  addiu       $s1, $s0, 0x218
    ctx->pc = 0x4a0b54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    // 0x4a0b58: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4a0b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4a0b5c: 0x26120208  addiu       $s2, $s0, 0x208
    ctx->pc = 0x4a0b5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    // 0x4a0b60: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4a0b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4a0b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a0b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a0b68: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A0B68u;
    SET_GPR_U32(ctx, 31, 0x4A0B70u);
    ctx->pc = 0x4A0B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0B68u;
    // 0x4a0b6c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A0B68u, 0x4A0B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0B70u;
label_4a0b70:
    // 0x4a0b70: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x4a0b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a0b74: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x4a0b74u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a0b78: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x4a0b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4a0b7c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4A0B7Cu;
    SET_GPR_U32(ctx, 31, 0x4A0B84u);
    ctx->pc = 0x4A0B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0B7Cu;
    // 0x4a0b80: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4A0B7Cu, 0x4A0B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0B84u;
label_4a0b84:
    // 0x4a0b84: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4a0b84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0b88: 0x3c02002e  lui         $v0, 0x2E
    ctx->pc = 0x4a0b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46 << 16));
    // 0x4a0b8c: 0x344238e2  ori         $v0, $v0, 0x38E2
    ctx->pc = 0x4a0b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14562);
    // 0x4a0b90: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4a0b90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4a0b94: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A0B94u;
    {
        const bool branch_taken_0x4a0b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a0b94) {
            ctx->pc = 0x4A0B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A0B94u;
            // 0x4a0b98: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A0BBCu;
            goto label_4a0bbc;
        }
    }
    ctx->pc = 0x4A0B9Cu;
    // 0x4a0b9c: 0xc6030208  lwc1        $f3, 0x208($s0)
    ctx->pc = 0x4a0b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4a0ba0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4a0ba0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a0ba4: 0x0  nop
    ctx->pc = 0x4a0ba4u;
    // NOP
    // 0x4a0ba8: 0x46001832  c.eq.s      $f3, $f0
    ctx->pc = 0x4a0ba8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a0bac: 0x0  nop
    ctx->pc = 0x4a0bacu;
    // NOP
    // 0x4a0bb0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4A0BB0u;
    {
        const bool branch_taken_0x4a0bb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A0BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0BB0u;
        // 0x4a0bb4: 0x3c020056  lui         $v0, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0bb0) {
            ctx->pc = 0x4A0BD8u;
            goto label_4a0bd8;
        }
    }
    ctx->pc = 0x4A0BB8u;
    // 0x4a0bb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4a0bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a0bbc:
    // 0x4a0bbc: 0x2413004a  addiu       $s3, $zero, 0x4A
    ctx->pc = 0x4a0bbcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a0bc0: 0xa223000c  sb          $v1, 0xC($s1)
    ctx->pc = 0x4a0bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x4a0bc4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x4a0bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a0bc8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x4a0bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x4a0bcc: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x4a0bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4a0bd0: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x4A0BD0u;
    {
        const bool branch_taken_0x4a0bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0BD0u;
        // 0x4a0bd4: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0bd0) {
            ctx->pc = 0x4A0C9Cu;
            goto label_4a0c9c;
        }
    }
    ctx->pc = 0x4A0BD8u;
label_4a0bd8:
    // 0x4a0bd8: 0x3442c16b  ori         $v0, $v0, 0xC16B
    ctx->pc = 0x4a0bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49515);
    // 0x4a0bdc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4a0bdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4a0be0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4A0BE0u;
    {
        const bool branch_taken_0x4a0be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A0BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0BE0u;
        // 0x4a0be4: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0be0) {
            ctx->pc = 0x4A0C48u;
            goto label_4a0c48;
        }
    }
    ctx->pc = 0x4A0BE8u;
    // 0x4a0be8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4a0be8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4a0bec: 0xc4249ff4  lwc1        $f4, -0x600C($at)
    ctx->pc = 0x4a0becu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4a0bf0: 0x3c013e11  lui         $at, 0x3E11
    ctx->pc = 0x4a0bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15889 << 16));
    // 0x4a0bf4: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x4a0bf4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x4a0bf8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4a0bf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a0bfc: 0xc60101f4  lwc1        $f1, 0x1F4($s0)
    ctx->pc = 0x4a0bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a0c00: 0x46002082  mul.s       $f2, $f4, $f0
    ctx->pc = 0x4a0c00u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x4a0c04: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x4a0c04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a0c08: 0x0  nop
    ctx->pc = 0x4a0c08u;
    // NOP
    // 0x4a0c0c: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x4A0C0Cu;
    {
        const bool branch_taken_0x4a0c0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A0C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0C0Cu;
        // 0x4a0c10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0c0c) {
            ctx->pc = 0x4A0C88u;
            goto label_4a0c88;
        }
    }
    ctx->pc = 0x4A0C14u;
    // 0x4a0c14: 0x3c013cd1  lui         $at, 0x3CD1
    ctx->pc = 0x4a0c14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15569 << 16));
    // 0x4a0c18: 0x3421136a  ori         $at, $at, 0x136A
    ctx->pc = 0x4a0c18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4970);
    // 0x4a0c1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4a0c1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a0c20: 0x0  nop
    ctx->pc = 0x4a0c20u;
    // NOP
    // 0x4a0c24: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x4a0c24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x4a0c28: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x4a0c28u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x4a0c2c: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x4a0c2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a0c30: 0x0  nop
    ctx->pc = 0x4a0c30u;
    // NOP
    // 0x4a0c34: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4A0C34u;
    {
        const bool branch_taken_0x4a0c34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A0C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0C34u;
        // 0x4a0c38: 0x241300dc  addiu       $s3, $zero, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0c34) {
            ctx->pc = 0x4A0C40u;
            goto label_4a0c40;
        }
    }
    ctx->pc = 0x4A0C3Cu;
    // 0x4a0c3c: 0x46001806  mov.s       $f0, $f3
    ctx->pc = 0x4a0c3cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
label_4a0c40:
    // 0x4a0c40: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4A0C40u;
    {
        const bool branch_taken_0x4a0c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0C40u;
        // 0x4a0c44: 0xe6000218  swc1        $f0, 0x218($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 536), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0c40) {
            ctx->pc = 0x4A0C74u;
            goto label_4a0c74;
        }
    }
    ctx->pc = 0x4A0C48u;
label_4a0c48:
    // 0x4a0c48: 0x3c013e11  lui         $at, 0x3E11
    ctx->pc = 0x4a0c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15889 << 16));
    // 0x4a0c4c: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x4a0c4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x4a0c50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4a0c50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4a0c54: 0xc60201f4  lwc1        $f2, 0x1F4($s0)
    ctx->pc = 0x4a0c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4a0c58: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4a0c58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4a0c5c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x4a0c5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a0c60: 0x0  nop
    ctx->pc = 0x4a0c60u;
    // NOP
    // 0x4a0c64: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4A0C64u;
    {
        const bool branch_taken_0x4a0c64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A0C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0C64u;
        // 0x4a0c68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0c64) {
            ctx->pc = 0x4A0C88u;
            goto label_4a0c88;
        }
    }
    ctx->pc = 0x4A0C6Cu;
    // 0x4a0c6c: 0xe6030218  swc1        $f3, 0x218($s0)
    ctx->pc = 0x4a0c6cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 536), bits); }
    // 0x4a0c70: 0x2413004a  addiu       $s3, $zero, 0x4A
    ctx->pc = 0x4a0c70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
label_4a0c74:
    // 0x4a0c74: 0x9242000c  lbu         $v0, 0xC($s2)
    ctx->pc = 0x4a0c74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4a0c78: 0xa222000c  sb          $v0, 0xC($s1)
    ctx->pc = 0x4a0c78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a0c7c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4a0c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a0c80: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A0C80u;
    {
        const bool branch_taken_0x4a0c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0C80u;
        // 0x4a0c84: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0c80) {
            ctx->pc = 0x4A0CA4u;
            goto label_4a0ca4;
        }
    }
    ctx->pc = 0x4A0C88u;
label_4a0c88:
    // 0x4a0c88: 0xa222000c  sb          $v0, 0xC($s1)
    ctx->pc = 0x4a0c88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a0c8c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4a0c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a0c90: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x4a0c90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x4a0c94: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x4a0c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4a0c98: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x4a0c98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_4a0c9c:
    // 0x4a0c9c: 0xc6000208  lwc1        $f0, 0x208($s0)
    ctx->pc = 0x4a0c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a0ca0: 0xe6000218  swc1        $f0, 0x218($s0)
    ctx->pc = 0x4a0ca0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 536), bits); }
label_4a0ca4:
    // 0x4a0ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a0ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0ca8: 0xc127e46  jal         func_49F918
    ctx->pc = 0x4A0CA8u;
    SET_GPR_U32(ctx, 31, 0x4A0CB0u);
    ctx->pc = 0x4A0CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0CA8u;
    // 0x4a0cac: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F918u, 0x4A0CA8u, 0x4A0CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0CB0u;
label_4a0cb0:
    // 0x4a0cb0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4A0CB0u;
    {
        const bool branch_taken_0x4a0cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a0cb0) {
            ctx->pc = 0x4A0CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A0CB0u;
            // 0x4a0cb4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A0CE0u;
            goto label_4a0ce0;
        }
    }
    ctx->pc = 0x4A0CB8u;
    // 0x4a0cb8: 0x12930008  beq         $s4, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A0CB8u;
    {
        const bool branch_taken_0x4a0cb8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 19));
        ctx->pc = 0x4A0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0CB8u;
        // 0x4a0cbc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0cb8) {
            ctx->pc = 0x4A0CDCu;
            goto label_4a0cdc;
        }
    }
    ctx->pc = 0x4A0CC0u;
    // 0x4a0cc0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4a0cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4a0cc4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4a0cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4a0cc8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4a0cc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0ccc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a0cccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a0cd0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a0cd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a0cd4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4A0CD4u;
    SET_GPR_U32(ctx, 31, 0x4A0CDCu);
    ctx->pc = 0x4A0CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0CD4u;
    // 0x4a0cd8: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4A0CD4u, 0x4A0CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0CDCu;
label_4a0cdc:
    // 0x4a0cdc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4a0cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4a0ce0:
    // 0x4a0ce0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4a0ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a0ce4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4a0ce4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a0ce8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4a0ce8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a0cec: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4a0cecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a0cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a0cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a0cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x4A0CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A0CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0CF4u;
        // 0x4a0cf8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A0CFCu;
}
