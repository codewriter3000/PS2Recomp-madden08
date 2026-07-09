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

// Function: sub_00769A10
// Address: 0x769a10 - 0x769bf8
void sub_00769A10_0x769a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00769A10_0x769a10");
#endif

    switch (ctx->pc) {
        case 0x769bc8u: goto label_769bc8;
        case 0x769bd4u: goto label_769bd4;
        case 0x769be4u: goto label_769be4;
        default: break;
    }

    ctx->pc = 0x769a10u;

    // 0x769a10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x769a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x769a14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x769a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x769a18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x769a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x769a1c: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x769a1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x769a20: 0x52000071  beql        $s0, $zero, . + 4 + (0x71 << 2)
    ctx->pc = 0x769A20u;
    {
        const bool branch_taken_0x769a20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x769a20) {
            ctx->pc = 0x769A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x769A20u;
            // 0x769a24: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x769BE8u;
            goto label_769be8;
        }
    }
    ctx->pc = 0x769A28u;
    // 0x769a28: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x769a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x769a2c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x769a2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x769a30: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x769a30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x769a34: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x769a34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769a38: 0x0  nop
    ctx->pc = 0x769a38u;
    // NOP
    // 0x769a3c: 0x45010020  bc1t        . + 4 + (0x20 << 2)
    ctx->pc = 0x769A3Cu;
    {
        const bool branch_taken_0x769a3c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x769A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769A3Cu;
        // 0x769a40: 0xa082002b  sb          $v0, 0x2B($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 43), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x769a3c) {
            ctx->pc = 0x769AC0u;
            goto label_769ac0;
        }
    }
    ctx->pc = 0x769A44u;
    // 0x769a44: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x769a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x769a48: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x769a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x769a4c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x769a4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x769a50: 0x0  nop
    ctx->pc = 0x769a50u;
    // NOP
    // 0x769a54: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x769a54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769a58: 0x0  nop
    ctx->pc = 0x769a58u;
    // NOP
    // 0x769a5c: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x769A5Cu;
    {
        const bool branch_taken_0x769a5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x769A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769A5Cu;
        // 0x769a60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x769a5c) {
            ctx->pc = 0x769AB8u;
            goto label_769ab8;
        }
    }
    ctx->pc = 0x769A64u;
    // 0x769a64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x769a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x769a68: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x769a68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x769a6c: 0x0  nop
    ctx->pc = 0x769a6cu;
    // NOP
    // 0x769a70: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x769a70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769a74: 0x0  nop
    ctx->pc = 0x769a74u;
    // NOP
    // 0x769a78: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x769A78u;
    {
        const bool branch_taken_0x769a78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x769a78) {
            ctx->pc = 0x769AB8u;
            goto label_769ab8;
        }
    }
    ctx->pc = 0x769A80u;
    // 0x769a80: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x769a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x769a84: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x769a84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769a88: 0x0  nop
    ctx->pc = 0x769a88u;
    // NOP
    // 0x769a8c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x769A8Cu;
    {
        const bool branch_taken_0x769a8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x769a8c) {
            ctx->pc = 0x769AB8u;
            goto label_769ab8;
        }
    }
    ctx->pc = 0x769A94u;
    // 0x769a94: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x769a94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769a98: 0x0  nop
    ctx->pc = 0x769a98u;
    // NOP
    // 0x769a9c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x769A9Cu;
    {
        const bool branch_taken_0x769a9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x769a9c) {
            ctx->pc = 0x769AB8u;
            goto label_769ab8;
        }
    }
    ctx->pc = 0x769AA4u;
    // 0x769aa4: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x769aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x769aa8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x769aa8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769aac: 0x0  nop
    ctx->pc = 0x769aacu;
    // NOP
    // 0x769ab0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x769AB0u;
    {
        const bool branch_taken_0x769ab0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x769ab0) {
            ctx->pc = 0x769AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x769AB0u;
            // 0x769ab4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x769AB8u;
            goto label_769ab8;
        }
    }
    ctx->pc = 0x769AB8u;
label_769ab8:
    // 0x769ab8: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x769AB8u;
    {
        const bool branch_taken_0x769ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x769ab8) {
            ctx->pc = 0x769ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x769AB8u;
            // 0x769abc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x769BDCu;
            goto label_769bdc;
        }
    }
    ctx->pc = 0x769AC0u;
label_769ac0:
    // 0x769ac0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x769ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x769ac4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x769ac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769ac8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x769ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x769acc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x769accu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x769ad0: 0x0  nop
    ctx->pc = 0x769ad0u;
    // NOP
    // 0x769ad4: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x769ad4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769ad8: 0x0  nop
    ctx->pc = 0x769ad8u;
    // NOP
    // 0x769adc: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x769ADCu;
    {
        const bool branch_taken_0x769adc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x769AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769ADCu;
        // 0x769ae0: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x769adc) {
            ctx->pc = 0x769B38u;
            goto label_769b38;
        }
    }
    ctx->pc = 0x769AE4u;
    // 0x769ae4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x769ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x769ae8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x769ae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x769aec: 0x0  nop
    ctx->pc = 0x769aecu;
    // NOP
    // 0x769af0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x769af0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769af4: 0x0  nop
    ctx->pc = 0x769af4u;
    // NOP
    // 0x769af8: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x769AF8u;
    {
        const bool branch_taken_0x769af8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x769af8) {
            ctx->pc = 0x769B38u;
            goto label_769b38;
        }
    }
    ctx->pc = 0x769B00u;
    // 0x769b00: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x769b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x769b04: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x769b04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769b08: 0x0  nop
    ctx->pc = 0x769b08u;
    // NOP
    // 0x769b0c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x769B0Cu;
    {
        const bool branch_taken_0x769b0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x769b0c) {
            ctx->pc = 0x769B38u;
            goto label_769b38;
        }
    }
    ctx->pc = 0x769B14u;
    // 0x769b14: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x769b14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769b18: 0x0  nop
    ctx->pc = 0x769b18u;
    // NOP
    // 0x769b1c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x769B1Cu;
    {
        const bool branch_taken_0x769b1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x769b1c) {
            ctx->pc = 0x769B38u;
            goto label_769b38;
        }
    }
    ctx->pc = 0x769B24u;
    // 0x769b24: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x769b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x769b28: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x769b28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769b2c: 0x0  nop
    ctx->pc = 0x769b2cu;
    // NOP
    // 0x769b30: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x769B30u;
    {
        const bool branch_taken_0x769b30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x769b30) {
            ctx->pc = 0x769B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x769B30u;
            // 0x769b34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x769B38u;
            goto label_769b38;
        }
    }
    ctx->pc = 0x769B38u;
label_769b38:
    // 0x769b38: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x769B38u;
    {
        const bool branch_taken_0x769b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x769b38) {
            ctx->pc = 0x769B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x769B38u;
            // 0x769b3c: 0xc4ad0004  lwc1        $f13, 0x4($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x769BB8u;
            goto label_769bb8;
        }
    }
    ctx->pc = 0x769B40u;
    // 0x769b40: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x769b40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x769b44: 0x3421f972  ori         $at, $at, 0xF972
    ctx->pc = 0x769b44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63858);
    // 0x769b48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x769b48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x769b4c: 0x0  nop
    ctx->pc = 0x769b4cu;
    // NOP
    // 0x769b50: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x769b50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769b54: 0x0  nop
    ctx->pc = 0x769b54u;
    // NOP
    // 0x769b58: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x769B58u;
    {
        const bool branch_taken_0x769b58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x769b58) {
            ctx->pc = 0x769B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x769B58u;
            // 0x769b5c: 0xc4a10004  lwc1        $f1, 0x4($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x769B78u;
            goto label_769b78;
        }
    }
    ctx->pc = 0x769B60u;
    // 0x769b60: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x769b60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x769b64: 0x3421f972  ori         $at, $at, 0xF972
    ctx->pc = 0x769b64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63858);
    // 0x769b68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x769b68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x769b6c: 0x0  nop
    ctx->pc = 0x769b6cu;
    // NOP
    // 0x769b70: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x769b70u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x769b74: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x769b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_769b78:
    // 0x769b78: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x769b78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x769b7c: 0x3421f972  ori         $at, $at, 0xF972
    ctx->pc = 0x769b7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63858);
    // 0x769b80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x769b80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x769b84: 0x0  nop
    ctx->pc = 0x769b84u;
    // NOP
    // 0x769b88: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x769b88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769b8c: 0x0  nop
    ctx->pc = 0x769b8cu;
    // NOP
    // 0x769b90: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x769B90u;
    {
        const bool branch_taken_0x769b90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x769B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769B90u;
        // 0x769b94: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x769b90) {
            ctx->pc = 0x769BACu;
            goto label_769bac;
        }
    }
    ctx->pc = 0x769B98u;
    // 0x769b98: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x769b98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x769b9c: 0x3421f972  ori         $at, $at, 0xF972
    ctx->pc = 0x769b9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63858);
    // 0x769ba0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x769ba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x769ba4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x769BA4u;
    {
        const bool branch_taken_0x769ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x769BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769BA4u;
        // 0x769ba8: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x769ba4) {
            ctx->pc = 0x769BB0u;
            goto label_769bb0;
        }
    }
    ctx->pc = 0x769BACu;
label_769bac:
    // 0x769bac: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x769bacu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_769bb0:
    // 0x769bb0: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x769bb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x769bb4: 0xc4ad0004  lwc1        $f13, 0x4($a1)
    ctx->pc = 0x769bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_769bb8:
    // 0x769bb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x769bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769bbc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x769bbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x769bc0: 0xc11b4ee  jal         func_46D3B8
    ctx->pc = 0x769BC0u;
    SET_GPR_U32(ctx, 31, 0x769BC8u);
    ctx->pc = 0x769BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769BC0u;
    // 0x769bc4: 0xc4ac0000  lwc1        $f12, 0x0($a1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D3B8u, 0x769BC0u, 0x769BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769BC8u;
label_769bc8:
    // 0x769bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x769bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769bcc: 0xc11b4f2  jal         func_46D3C8
    ctx->pc = 0x769BCCu;
    SET_GPR_U32(ctx, 31, 0x769BD4u);
    ctx->pc = 0x769BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769BCCu;
    // 0x769bd0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D3C8u, 0x769BCCu, 0x769BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769BD4u;
label_769bd4:
    // 0x769bd4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x769BD4u;
    {
        const bool branch_taken_0x769bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x769BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769BD4u;
        // 0x769bd8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x769bd4) {
            ctx->pc = 0x769BE8u;
            goto label_769be8;
        }
    }
    ctx->pc = 0x769BDCu;
label_769bdc:
    // 0x769bdc: 0xc11b4f2  jal         func_46D3C8
    ctx->pc = 0x769BDCu;
    SET_GPR_U32(ctx, 31, 0x769BE4u);
    ctx->pc = 0x769BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769BDCu;
    // 0x769be0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D3C8u, 0x769BDCu, 0x769BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769BE4u;
label_769be4:
    // 0x769be4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x769be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_769be8:
    // 0x769be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x769be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x769bec: 0x3e00008  jr          $ra
    ctx->pc = 0x769BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x769BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769BECu;
        // 0x769bf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x769BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x769BF4u;
    // 0x769bf4: 0x0  nop
    ctx->pc = 0x769bf4u;
    // NOP
}
