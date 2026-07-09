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

// Function: sub_007B1968
// Address: 0x7b1968 - 0x7b1ad0
void sub_007B1968_0x7b1968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B1968_0x7b1968");
#endif

    ctx->pc = 0x7b1968u;

    // 0x7b1968: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b1968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b196c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x7b196cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7b1970: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x7b1970u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7b1974: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x7b1974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7b1978: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x7b1978u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7b197c: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x7b197cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1980: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7b1980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7b1984: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7b1984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7b1988: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x7B1988u;
    {
        const bool branch_taken_0x7b1988 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1988u;
        // 0x7b198c: 0xc4410000  lwc1        $f1, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1988) {
            ctx->pc = 0x7B1A04u;
            goto label_7b1a04;
        }
    }
    ctx->pc = 0x7B1990u;
    // 0x7b1990: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x7b1990u;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x7b1994: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x7b1994u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1998: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7B1998u;
    {
        const bool branch_taken_0x7b1998 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1998) {
            ctx->pc = 0x7B19A8u;
            goto label_7b19a8;
        }
    }
    ctx->pc = 0x7B19A0u;
    // 0x7b19a0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7B19A0u;
    {
        const bool branch_taken_0x7b19a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B19A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B19A0u;
        // 0x7b19a4: 0x46001846  mov.s       $f1, $f3 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b19a0) {
            ctx->pc = 0x7B1A04u;
            goto label_7b1a04;
        }
    }
    ctx->pc = 0x7B19A8u;
label_7b19a8:
    // 0x7b19a8: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x7b19a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b19ac: 0x0  nop
    ctx->pc = 0x7b19acu;
    // NOP
    // 0x7b19b0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x7B19B0u;
    {
        const bool branch_taken_0x7b19b0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B19B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B19B0u;
        // 0x7b19b4: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b19b0) {
            ctx->pc = 0x7B19BCu;
            goto label_7b19bc;
        }
    }
    ctx->pc = 0x7B19B8u;
    // 0x7b19b8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7b19b8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_7b19bc:
    // 0x7b19bc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x7b19bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7b19c0: 0xc7828054  lwc1        $f2, -0x7FAC($gp)
    ctx->pc = 0x7b19c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7b19c4: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x7b19c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7b19c8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x7b19c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7b19cc: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x7b19ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b19d0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x7B19D0u;
    {
        const bool branch_taken_0x7b19d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b19d0) {
            ctx->pc = 0x7B19E8u;
            goto label_7b19e8;
        }
    }
    ctx->pc = 0x7B19D8u;
    // 0x7b19d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7b19d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7b19dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7b19dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7b19e0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7B19E0u;
    {
        const bool branch_taken_0x7b19e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B19E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B19E0u;
        // 0x7b19e4: 0x94830004  lhu         $v1, 0x4($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b19e0) {
            ctx->pc = 0x7B1A08u;
            goto label_7b1a08;
        }
    }
    ctx->pc = 0x7B19E8u;
label_7b19e8:
    // 0x7b19e8: 0xc7808058  lwc1        $f0, -0x7FA8($gp)
    ctx->pc = 0x7b19e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934616)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b19ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7b19ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b19f0: 0x0  nop
    ctx->pc = 0x7b19f0u;
    // NOP
    // 0x7b19f4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x7B19F4u;
    {
        const bool branch_taken_0x7b19f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b19f4) {
            ctx->pc = 0x7B19F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B19F4u;
            // 0x7b19f8: 0x94830004  lhu         $v1, 0x4($a0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1A08u;
            goto label_7b1a08;
        }
    }
    ctx->pc = 0x7B19FCu;
    // 0x7b19fc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x7b19fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x7b1a00: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7b1a00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7b1a04:
    // 0x7b1a04: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x7b1a04u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_7b1a08:
    // 0x7b1a08: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x7b1a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x7b1a0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B1A0Cu;
    {
        const bool branch_taken_0x7b1a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1A0Cu;
        // 0x7b1a10: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1a0c) {
            ctx->pc = 0x7B1A24u;
            goto label_7b1a24;
        }
    }
    ctx->pc = 0x7B1A14u;
    // 0x7b1a14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b1a14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b1a18: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7b1a18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1a1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7B1A1Cu;
    {
        const bool branch_taken_0x7b1a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b1a1c) {
            ctx->pc = 0x7B1A38u;
            goto label_7b1a38;
        }
    }
    ctx->pc = 0x7B1A24u;
label_7b1a24:
    // 0x7b1a24: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B1A24u;
    {
        const bool branch_taken_0x7b1a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b1a24) {
            ctx->pc = 0x7B1A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1A24u;
            // 0x7b1a28: 0x94820004  lhu         $v0, 0x4($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1A44u;
            goto label_7b1a44;
        }
    }
    ctx->pc = 0x7B1A2Cu;
    // 0x7b1a2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b1a2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b1a30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7b1a30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1a34: 0x0  nop
    ctx->pc = 0x7b1a34u;
    // NOP
label_7b1a38:
    // 0x7b1a38: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7B1A38u;
    {
        const bool branch_taken_0x7b1a38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1a38) {
            ctx->pc = 0x7B1A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1A38u;
            // 0x7b1a3c: 0xa0e00000  sb          $zero, 0x0($a3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1A40u;
            goto label_7b1a40;
        }
    }
    ctx->pc = 0x7B1A40u;
label_7b1a40:
    // 0x7b1a40: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x7b1a40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_7b1a44:
    // 0x7b1a44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b1a44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1a48: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b1a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7b1a4c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B1A4Cu;
    {
        const bool branch_taken_0x7b1a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1A4Cu;
        // 0x7b1a50: 0xc482000c  lwc1        $f2, 0xC($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1a4c) {
            ctx->pc = 0x7B1A6Cu;
            goto label_7b1a6c;
        }
    }
    ctx->pc = 0x7B1A54u;
    // 0x7b1a54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b1a54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b1a58: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x7b1a58u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1a5c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x7B1A5Cu;
    {
        const bool branch_taken_0x7b1a5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1a5c) {
            ctx->pc = 0x7B1A6Cu;
            goto label_7b1a6c;
        }
    }
    ctx->pc = 0x7B1A64u;
    // 0x7b1a64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7b1a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7b1a68: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7b1a68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7b1a6c:
    // 0x7b1a6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7b1a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7b1a70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7b1a70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b1a74: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x7b1a74u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1a78: 0x0  nop
    ctx->pc = 0x7b1a78u;
    // NOP
    // 0x7b1a7c: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7B1A7Cu;
    {
        const bool branch_taken_0x7b1a7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1a7c) {
            ctx->pc = 0x7B1A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1A7Cu;
            // 0x7b1a80: 0x46020842  mul.s       $f1, $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1A84u;
            goto label_7b1a84;
        }
    }
    ctx->pc = 0x7B1A84u;
label_7b1a84:
    // 0x7b1a84: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x7b1a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x7b1a88: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B1A88u;
    {
        const bool branch_taken_0x7b1a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b1a88) {
            ctx->pc = 0x7B1A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1A88u;
            // 0x7b1a8c: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1AA8u;
            goto label_7b1aa8;
        }
    }
    ctx->pc = 0x7B1A90u;
    // 0x7b1a90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b1a90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b1a94: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x7b1a94u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1a98: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x7B1A98u;
    {
        const bool branch_taken_0x7b1a98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1a98) {
            ctx->pc = 0x7B1AC4u;
            goto label_7b1ac4;
        }
    }
    ctx->pc = 0x7B1AA0u;
    // 0x7b1aa0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7B1AA0u;
    {
        const bool branch_taken_0x7b1aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1AA0u;
        // 0x7b1aa4: 0xa0e00000  sb          $zero, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1aa0) {
            ctx->pc = 0x7B1AC4u;
            goto label_7b1ac4;
        }
    }
    ctx->pc = 0x7B1AA8u;
label_7b1aa8:
    // 0x7b1aa8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B1AA8u;
    {
        const bool branch_taken_0x7b1aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b1aa8) {
            ctx->pc = 0x7B1AC4u;
            goto label_7b1ac4;
        }
    }
    ctx->pc = 0x7B1AB0u;
    // 0x7b1ab0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b1ab0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b1ab4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x7b1ab4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1ab8: 0x0  nop
    ctx->pc = 0x7b1ab8u;
    // NOP
    // 0x7b1abc: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7B1ABCu;
    {
        const bool branch_taken_0x7b1abc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1abc) {
            ctx->pc = 0x7B1AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1ABCu;
            // 0x7b1ac0: 0xa0e00000  sb          $zero, 0x0($a3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1AC4u;
            goto label_7b1ac4;
        }
    }
    ctx->pc = 0x7B1AC4u;
label_7b1ac4:
    // 0x7b1ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B1AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B1AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1AC4u;
        // 0x7b1ac8: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B1ACCu;
    // 0x7b1acc: 0x0  nop
    ctx->pc = 0x7b1accu;
    // NOP
}
