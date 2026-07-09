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

// Function: sub_0058DE30
// Address: 0x58de30 - 0x58e0a0
void sub_0058DE30_0x58de30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058DE30_0x58de30");
#endif

    switch (ctx->pc) {
        case 0x58e088u: goto label_58e088;
        default: break;
    }

    ctx->pc = 0x58de30u;

    // 0x58de30: 0x10800081  beqz        $a0, . + 4 + (0x81 << 2)
    ctx->pc = 0x58DE30u;
    {
        const bool branch_taken_0x58de30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x58de30) {
            ctx->pc = 0x58E038u;
            goto label_58e038;
        }
    }
    ctx->pc = 0x58DE38u;
    // 0x58de38: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x58de38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x58de3c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x58de3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x58de40: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x58DE40u;
    {
        const bool branch_taken_0x58de40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58DE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DE40u;
        // 0x58de44: 0x30620006  andi        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58de40) {
            ctx->pc = 0x58DEE8u;
            goto label_58dee8;
        }
    }
    ctx->pc = 0x58DE48u;
    // 0x58de48: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x58DE48u;
    {
        const bool branch_taken_0x58de48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58de48) {
            ctx->pc = 0x58DE4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58DE48u;
            // 0x58de4c: 0x34620002  ori         $v0, $v1, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x58DEE4u;
            goto label_58dee4;
        }
    }
    ctx->pc = 0x58DE50u;
    // 0x58de50: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x58de50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58de54: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x58de54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x58de58: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58de58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58de5c: 0x0  nop
    ctx->pc = 0x58de5cu;
    // NOP
    // 0x58de60: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x58de60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58de64: 0x0  nop
    ctx->pc = 0x58de64u;
    // NOP
    // 0x58de68: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x58DE68u;
    {
        const bool branch_taken_0x58de68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58de68) {
            ctx->pc = 0x58DE94u;
            goto label_58de94;
        }
    }
    ctx->pc = 0x58DE70u;
    // 0x58de70: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x58de70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58de74: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x58de74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58de78: 0x0  nop
    ctx->pc = 0x58de78u;
    // NOP
    // 0x58de7c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x58DE7Cu;
    {
        const bool branch_taken_0x58de7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58DE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DE7Cu;
        // 0x58de80: 0x34630004  ori         $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58de7c) {
            ctx->pc = 0x58DE90u;
            goto label_58de90;
        }
    }
    ctx->pc = 0x58DE84u;
    // 0x58de84: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x58de84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x58de88: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x58DE88u;
    {
        const bool branch_taken_0x58de88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DE88u;
        // 0x58de8c: 0x3442fffd  ori         $v0, $v0, 0xFFFD (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58de88) {
            ctx->pc = 0x58DED8u;
            goto label_58ded8;
        }
    }
    ctx->pc = 0x58DE90u;
label_58de90:
    // 0x58de90: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x58de90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_58de94:
    // 0x58de94: 0x3c013fcc  lui         $at, 0x3FCC
    ctx->pc = 0x58de94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16332 << 16));
    // 0x58de98: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58de98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58de9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58de9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58dea0: 0x0  nop
    ctx->pc = 0x58dea0u;
    // NOP
    // 0x58dea4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x58dea4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58dea8: 0x0  nop
    ctx->pc = 0x58dea8u;
    // NOP
    // 0x58deac: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x58DEACu;
    {
        const bool branch_taken_0x58deac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58deac) {
            ctx->pc = 0x58DEB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58DEACu;
            // 0x58deb0: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58DEECu;
            goto label_58deec;
        }
    }
    ctx->pc = 0x58DEB4u;
    // 0x58deb4: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x58deb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58deb8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x58deb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58debc: 0x0  nop
    ctx->pc = 0x58debcu;
    // NOP
    // 0x58dec0: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x58DEC0u;
    {
        const bool branch_taken_0x58dec0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58dec0) {
            ctx->pc = 0x58DEC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58DEC0u;
            // 0x58dec4: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58DEECu;
            goto label_58deec;
        }
    }
    ctx->pc = 0x58DEC8u;
    // 0x58dec8: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x58dec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x58decc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x58deccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x58ded0: 0x3442fffb  ori         $v0, $v0, 0xFFFB
    ctx->pc = 0x58ded0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65531);
    // 0x58ded4: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x58ded4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_58ded8:
    // 0x58ded8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x58ded8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x58dedc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x58DEDCu;
    {
        const bool branch_taken_0x58dedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DEDCu;
        // 0x58dee0: 0xac830028  sw          $v1, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58dedc) {
            ctx->pc = 0x58DEE8u;
            goto label_58dee8;
        }
    }
    ctx->pc = 0x58DEE4u;
label_58dee4:
    // 0x58dee4: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x58dee4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
label_58dee8:
    // 0x58dee8: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x58dee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_58deec:
    // 0x58deec: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x58deecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x58def0: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x58DEF0u;
    {
        const bool branch_taken_0x58def0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58def0) {
            ctx->pc = 0x58DEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58DEF0u;
            // 0x58def4: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58DF60u;
            goto label_58df60;
        }
    }
    ctx->pc = 0x58DEF8u;
    // 0x58def8: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x58def8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58defc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x58defcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x58df00: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x58df00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58df04: 0x0  nop
    ctx->pc = 0x58df04u;
    // NOP
    // 0x58df08: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x58df08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58df0c: 0x0  nop
    ctx->pc = 0x58df0cu;
    // NOP
    // 0x58df10: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x58DF10u;
    {
        const bool branch_taken_0x58df10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58df10) {
            ctx->pc = 0x58DF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58DF10u;
            // 0x58df14: 0xc4810020  lwc1        $f1, 0x20($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58DF34u;
            goto label_58df34;
        }
    }
    ctx->pc = 0x58DF18u;
    // 0x58df18: 0x3c013f81  lui         $at, 0x3F81
    ctx->pc = 0x58df18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16257 << 16));
    // 0x58df1c: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x58df1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x58df20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58df20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58df24: 0x0  nop
    ctx->pc = 0x58df24u;
    // NOP
    // 0x58df28: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x58df28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x58df2c: 0xe480001c  swc1        $f0, 0x1C($a0)
    ctx->pc = 0x58df2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x58df30: 0xc4810020  lwc1        $f1, 0x20($a0)
    ctx->pc = 0x58df30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_58df34:
    // 0x58df34: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x58df34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58df38: 0x0  nop
    ctx->pc = 0x58df38u;
    // NOP
    // 0x58df3c: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x58DF3Cu;
    {
        const bool branch_taken_0x58df3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58df3c) {
            ctx->pc = 0x58DF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58DF3Cu;
            // 0x58df40: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58DF60u;
            goto label_58df60;
        }
    }
    ctx->pc = 0x58DF44u;
    // 0x58df44: 0x3c013f81  lui         $at, 0x3F81
    ctx->pc = 0x58df44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16257 << 16));
    // 0x58df48: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x58df48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x58df4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58df4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58df50: 0x0  nop
    ctx->pc = 0x58df50u;
    // NOP
    // 0x58df54: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x58df54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x58df58: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x58df58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x58df5c: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x58df5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_58df60:
    // 0x58df60: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x58df60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x58df64: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x58DF64u;
    {
        const bool branch_taken_0x58df64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DF64u;
        // 0x58df68: 0xc481001c  lwc1        $f1, 0x1C($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58df64) {
            ctx->pc = 0x58DFD4u;
            goto label_58dfd4;
        }
    }
    ctx->pc = 0x58DF6Cu;
    // 0x58df6c: 0x3c013fcc  lui         $at, 0x3FCC
    ctx->pc = 0x58df6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16332 << 16));
    // 0x58df70: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58df70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58df74: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x58df74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58df78: 0x0  nop
    ctx->pc = 0x58df78u;
    // NOP
    // 0x58df7c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x58df7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58df80: 0x0  nop
    ctx->pc = 0x58df80u;
    // NOP
    // 0x58df84: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x58DF84u;
    {
        const bool branch_taken_0x58df84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58df84) {
            ctx->pc = 0x58DF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58DF84u;
            // 0x58df88: 0xc4810020  lwc1        $f1, 0x20($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58DFA8u;
            goto label_58dfa8;
        }
    }
    ctx->pc = 0x58DF8Cu;
    // 0x58df8c: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x58df8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x58df90: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x58df90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x58df94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58df94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58df98: 0x0  nop
    ctx->pc = 0x58df98u;
    // NOP
    // 0x58df9c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x58df9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x58dfa0: 0xe480001c  swc1        $f0, 0x1C($a0)
    ctx->pc = 0x58dfa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x58dfa4: 0xc4810020  lwc1        $f1, 0x20($a0)
    ctx->pc = 0x58dfa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_58dfa8:
    // 0x58dfa8: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x58dfa8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58dfac: 0x0  nop
    ctx->pc = 0x58dfacu;
    // NOP
    // 0x58dfb0: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x58DFB0u;
    {
        const bool branch_taken_0x58dfb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58dfb0) {
            ctx->pc = 0x58DFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58DFB0u;
            // 0x58dfb4: 0xc481001c  lwc1        $f1, 0x1C($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58DFD4u;
            goto label_58dfd4;
        }
    }
    ctx->pc = 0x58DFB8u;
    // 0x58dfb8: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x58dfb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x58dfbc: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x58dfbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x58dfc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58dfc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58dfc4: 0x0  nop
    ctx->pc = 0x58dfc4u;
    // NOP
    // 0x58dfc8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x58dfc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x58dfcc: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x58dfccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x58dfd0: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x58dfd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_58dfd4:
    // 0x58dfd4: 0x3c013fcc  lui         $at, 0x3FCC
    ctx->pc = 0x58dfd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16332 << 16));
    // 0x58dfd8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58dfd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58dfdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58dfdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58dfe0: 0x0  nop
    ctx->pc = 0x58dfe0u;
    // NOP
    // 0x58dfe4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x58dfe4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58dfe8: 0x0  nop
    ctx->pc = 0x58dfe8u;
    // NOP
    // 0x58dfec: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x58DFECu;
    {
        const bool branch_taken_0x58dfec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58dfec) {
            ctx->pc = 0x58DFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58DFECu;
            // 0x58dff0: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x58E010u;
            goto label_58e010;
        }
    }
    ctx->pc = 0x58DFF4u;
    // 0x58dff4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x58dff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x58dff8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58dff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58dffc: 0x0  nop
    ctx->pc = 0x58dffcu;
    // NOP
    // 0x58e000: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x58e000u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
    // 0x58e004: 0x3c013fcc  lui         $at, 0x3FCC
    ctx->pc = 0x58e004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16332 << 16));
    // 0x58e008: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58e008u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58e00c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58e00cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_58e010:
    // 0x58e010: 0x0  nop
    ctx->pc = 0x58e010u;
    // NOP
    // 0x58e014: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x58e014u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e018: 0x0  nop
    ctx->pc = 0x58e018u;
    // NOP
    // 0x58e01c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x58E01Cu;
    {
        const bool branch_taken_0x58e01c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58E020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E01Cu;
        // 0x58e020: 0xe481001c  swc1        $f1, 0x1C($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e01c) {
            ctx->pc = 0x58E034u;
            goto label_58e034;
        }
    }
    ctx->pc = 0x58E024u;
    // 0x58e024: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x58e024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x58e028: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58e028u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e02c: 0x0  nop
    ctx->pc = 0x58e02cu;
    // NOP
    // 0x58e030: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x58e030u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_58e034:
    // 0x58e034: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x58e034u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
label_58e038:
    // 0x58e038: 0x3e00008  jr          $ra
    ctx->pc = 0x58E038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58E038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58E040u;
    // 0x58e040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58e040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58e044: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x58e044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x58e048: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x58e048u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x58e04c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58e04cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58e050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58e054: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x58e054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e058: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x58e058u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x58e05c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x58e05cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e060: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x58e060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x58e064: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x58e064u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x58e068: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x58e068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58e06c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x58e06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x58e070: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x58e070u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x58e074: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x58e074u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x58e078: 0xac460024  sw          $a2, 0x24($v0)
    ctx->pc = 0x58e078u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 6));
    // 0x58e07c: 0x90e30008  lbu         $v1, 0x8($a3)
    ctx->pc = 0x58e07cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x58e080: 0xc163ab8  jal         func_58EAE0
    ctx->pc = 0x58E080u;
    SET_GPR_U32(ctx, 31, 0x58E088u);
    ctx->pc = 0x58E084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E080u;
    // 0x58e084: 0xa043002c  sb          $v1, 0x2C($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58EAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58EAE0u, 0x58E080u, 0x58E088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E088u;
label_58e088:
    // 0x58e088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58e088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58e08c: 0x3e00008  jr          $ra
    ctx->pc = 0x58E08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E08Cu;
        // 0x58e090: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58E08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58E094u;
    // 0x58e094: 0x0  nop
    ctx->pc = 0x58e094u;
    // NOP
    // 0x58e098: 0x3e00008  jr          $ra
    ctx->pc = 0x58E098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58E098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58E0A0u;
}
