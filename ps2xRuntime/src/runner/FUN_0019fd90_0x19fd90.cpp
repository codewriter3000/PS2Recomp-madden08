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

// Function: FUN_0019fd90
// Address: 0x19fd90 - 0x19ffe0
void FUN_0019fd90_0x19fd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019fd90_0x19fd90");
#endif

    switch (ctx->pc) {
        case 0x19feb0u: goto label_19feb0;
        case 0x19ff48u: goto label_19ff48;
        case 0x19ff64u: goto label_19ff64;
        case 0x19ff98u: goto label_19ff98;
        default: break;
    }

    ctx->pc = 0x19fd90u;

    // 0x19fd90: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x19fd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x19fd94: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x19fd94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fd98: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19fd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19fd9c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x19fd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x19fda0: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x19fda0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fda4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x19fda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x19fda8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x19fda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x19fdac: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x19fdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x19fdb0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x19fdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x19fdb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19fdb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19fdb8: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x19fdb8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x19fdbc: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19FDBCu;
    {
        const bool branch_taken_0x19fdbc = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x19FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FDBCu;
        // 0x19fdc0: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fdbc) {
            ctx->pc = 0x19FDD8u;
            goto label_19fdd8;
        }
    }
    ctx->pc = 0x19FDC4u;
    // 0x19fdc4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x19fdc4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fdc8: 0x0  nop
    ctx->pc = 0x19fdc8u;
    // NOP
    // 0x19fdcc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x19fdccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x19fdd0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19FDD0u;
    {
        const bool branch_taken_0x19fdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fdd0) {
            ctx->pc = 0x19FDF4u;
            goto label_19fdf4;
        }
    }
    ctx->pc = 0x19FDD8u;
label_19fdd8:
    // 0x19fdd8: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x19fdd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x19fddc: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x19fddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x19fde0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x19fde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x19fde4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19fde4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fde8: 0x0  nop
    ctx->pc = 0x19fde8u;
    // NOP
    // 0x19fdec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x19fdecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x19fdf0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x19fdf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_19fdf4:
    // 0x19fdf4: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19FDF4u;
    {
        const bool branch_taken_0x19fdf4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x19FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FDF4u;
        // 0x19fdf8: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fdf4) {
            ctx->pc = 0x19FE10u;
            goto label_19fe10;
        }
    }
    ctx->pc = 0x19FDFCu;
    // 0x19fdfc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x19fdfcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19fe00: 0x0  nop
    ctx->pc = 0x19fe00u;
    // NOP
    // 0x19fe04: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x19fe04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x19fe08: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19FE08u;
    {
        const bool branch_taken_0x19fe08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fe08) {
            ctx->pc = 0x19FE28u;
            goto label_19fe28;
        }
    }
    ctx->pc = 0x19FE10u;
label_19fe10:
    // 0x19fe10: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x19fe10u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x19fe14: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x19fe14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x19fe18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19fe18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19fe1c: 0x0  nop
    ctx->pc = 0x19fe1cu;
    // NOP
    // 0x19fe20: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x19fe20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x19fe24: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x19fe24u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_19fe28:
    // 0x19fe28: 0x0  nop
    ctx->pc = 0x19fe28u;
    // NOP
    // 0x19fe2c: 0x0  nop
    ctx->pc = 0x19fe2cu;
    // NOP
    // 0x19fe30: 0x46010083  div.s       $f2, $f0, $f1
    ctx->pc = 0x19fe30u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[2] = ctx->f[0] / ctx->f[1];
    // 0x19fe34: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x19fe34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x19fe38: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x19fe38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x19fe3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x19fe3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fe40: 0x0  nop
    ctx->pc = 0x19fe40u;
    // NOP
    // 0x19fe44: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x19fe44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19fe48: 0x0  nop
    ctx->pc = 0x19fe48u;
    // NOP
    // 0x19fe4c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x19FE4Cu;
    {
        const bool branch_taken_0x19fe4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19fe4c) {
            ctx->pc = 0x19FE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FE4Cu;
            // 0x19fe50: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FE54u;
            goto label_19fe54;
        }
    }
    ctx->pc = 0x19FE54u;
label_19fe54:
    // 0x19fe54: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x19fe54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x19fe58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x19fe58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fe5c: 0x2ce20002  sltiu       $v0, $a3, 0x2
    ctx->pc = 0x19fe5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x19fe60: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x19fe60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x19fe64: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x19fe64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x19fe68: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x19fe68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19fe6c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x19fe6cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x19fe70: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x19fe70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x19fe74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x19fe74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fe78: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x19fe78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x19fe7c: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x19fe7cu;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
    // 0x19fe80: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19FE80u;
    {
        const bool branch_taken_0x19fe80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE80u;
        // 0x19fe84: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fe80) {
            ctx->pc = 0x19FE8Cu;
            goto label_19fe8c;
        }
    }
    ctx->pc = 0x19FE88u;
    // 0x19fe88: 0x460308c0  add.s       $f3, $f1, $f3
    ctx->pc = 0x19fe88u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
label_19fe8c:
    // 0x19fe8c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x19fe8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19fe90: 0x854023  subu        $t0, $a0, $a1
    ctx->pc = 0x19fe90u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x19fe94: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x19fe94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x19fe98: 0x227102b  sltu        $v0, $s1, $a3
    ctx->pc = 0x19fe98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x19fe9c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x19fe9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x19fea0: 0x74880  sll         $t1, $a3, 2
    ctx->pc = 0x19fea0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x19fea4: 0x24f3ffff  addiu       $s3, $a3, -0x1
    ctx->pc = 0x19fea4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x19fea8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x19FEA8u;
    {
        const bool branch_taken_0x19fea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FEA8u;
        // 0x19feac: 0x30f5ffff  andi        $s5, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fea8) {
            ctx->pc = 0x19FEE4u;
            goto label_19fee4;
        }
    }
    ctx->pc = 0x19FEB0u;
label_19feb0:
    // 0x19feb0: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x19feb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x19feb4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x19feb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x19feb8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19feb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19febc: 0x26260001  addiu       $a2, $s1, 0x1
    ctx->pc = 0x19febcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19fec0: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x19fec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x19fec4: 0x3a32821  addu        $a1, $sp, $v1
    ctx->pc = 0x19fec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x19fec8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x19fec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19fecc: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x19feccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x19fed0: 0x227102b  sltu        $v0, $s1, $a3
    ctx->pc = 0x19fed0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x19fed4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x19fed4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x19fed8: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x19fed8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x19fedc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x19FEDCu;
    {
        const bool branch_taken_0x19fedc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FEDCu;
        // 0x19fee0: 0x460018c0  add.s       $f3, $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fedc) {
            ctx->pc = 0x19FEB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19feb0;
        }
    }
    ctx->pc = 0x19FEE4u;
label_19fee4:
    // 0x19fee4: 0x5000006  bltz        $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19FEE4u;
    {
        const bool branch_taken_0x19fee4 = (GPR_S32(ctx, 8) < 0);
        ctx->pc = 0x19FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FEE4u;
        // 0x19fee8: 0x1341021  addu        $v0, $t1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fee4) {
            ctx->pc = 0x19FF00u;
            goto label_19ff00;
        }
    }
    ctx->pc = 0x19FEECu;
    // 0x19feec: 0x44886000  mtc1        $t0, $f12
    ctx->pc = 0x19feecu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19fef0: 0x0  nop
    ctx->pc = 0x19fef0u;
    // NOP
    // 0x19fef4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x19fef4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x19fef8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19FEF8u;
    {
        const bool branch_taken_0x19fef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fef8) {
            ctx->pc = 0x19FF20u;
            goto label_19ff20;
        }
    }
    ctx->pc = 0x19FF00u;
label_19ff00:
    // 0x19ff00: 0x31020001  andi        $v0, $t0, 0x1
    ctx->pc = 0x19ff00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x19ff04: 0x81842  srl         $v1, $t0, 1
    ctx->pc = 0x19ff04u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
    // 0x19ff08: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x19ff08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x19ff0c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19ff0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19ff10: 0x0  nop
    ctx->pc = 0x19ff10u;
    // NOP
    // 0x19ff14: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x19ff14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x19ff18: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x19ff18u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x19ff1c: 0x1341021  addu        $v0, $t1, $s4
    ctx->pc = 0x19ff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 20)));
label_19ff20:
    // 0x19ff20: 0x0  nop
    ctx->pc = 0x19ff20u;
    // NOP
    // 0x19ff24: 0x0  nop
    ctx->pc = 0x19ff24u;
    // NOP
    // 0x19ff28: 0x46036503  div.s       $f20, $f12, $f3
    ctx->pc = 0x19ff28u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[20] = ctx->f[12] / ctx->f[3];
    // 0x19ff2c: 0xac48fffc  sw          $t0, -0x4($v0)
    ctx->pc = 0x19ff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294967292), GPR_U32(ctx, 8));
    // 0x19ff30: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x19FF30u;
    {
        const bool branch_taken_0x19ff30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF30u;
        // 0x19ff34: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ff30) {
            ctx->pc = 0x19FF84u;
            goto label_19ff84;
        }
    }
    ctx->pc = 0x19FF38u;
    // 0x19ff38: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x19ff38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x19ff3c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x19ff3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x19ff40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19ff40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ff44: 0x0  nop
    ctx->pc = 0x19ff44u;
    // NOP
label_19ff48:
    // 0x19ff48: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x19ff48u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x19ff4c: 0x3b01021  addu        $v0, $sp, $s0
    ctx->pc = 0x19ff4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x19ff50: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x19ff50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x19ff54: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x19ff54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x19ff58: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x19ff58u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x19ff5c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x19FF5Cu;
    SET_GPR_U32(ctx, 31, 0x19FF64u);
    ctx->pc = 0x19FF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FF5Cu;
    // 0x19ff60: 0x46156300  add.s       $f12, $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x19FF5Cu, 0x19FF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FF64u;
label_19ff64:
    // 0x19ff64: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x19ff64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19ff68: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x19ff68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x19ff6c: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x19ff6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x19ff70: 0x8e43fffc  lw          $v1, -0x4($s2)
    ctx->pc = 0x19ff70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967292)));
    // 0x19ff74: 0x233202b  sltu        $a0, $s1, $s3
    ctx->pc = 0x19ff74u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x19ff78: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x19ff78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19ff7c: 0x1480fff2  bnez        $a0, . + 4 + (-0xE << 2)
    ctx->pc = 0x19FF7Cu;
    {
        const bool branch_taken_0x19ff7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF7Cu;
        // 0x19ff80: 0xae43fffc  sw          $v1, -0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294967292), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ff7c) {
            ctx->pc = 0x19FF48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19ff48;
        }
    }
    ctx->pc = 0x19FF84u;
label_19ff84:
    // 0x19ff84: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x19ff84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ff88: 0x2e220007  sltiu       $v0, $s1, 0x7
    ctx->pc = 0x19ff88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x19ff8c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x19FF8Cu;
    {
        const bool branch_taken_0x19ff8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF8Cu;
        // 0x19ff90: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ff8c) {
            ctx->pc = 0x19FFB8u;
            goto label_19ffb8;
        }
    }
    ctx->pc = 0x19FF94u;
    // 0x19ff94: 0x0  nop
    ctx->pc = 0x19ff94u;
    // NOP
label_19ff98:
    // 0x19ff98: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x19ff98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19ff9c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x19ff9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x19ffa0: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x19ffa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x19ffa4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x19ffa4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19ffa8: 0x2e220007  sltiu       $v0, $s1, 0x7
    ctx->pc = 0x19ffa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x19ffac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19FFACu;
    {
        const bool branch_taken_0x19ffac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FFACu;
        // 0x19ffb0: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ffac) {
            ctx->pc = 0x19FF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19ff98;
        }
    }
    ctx->pc = 0x19FFB4u;
    // 0x19ffb4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x19ffb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_19ffb8:
    // 0x19ffb8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x19ffb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19ffbc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x19ffbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19ffc0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x19ffc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19ffc4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19ffc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19ffc8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x19ffc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19ffcc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19ffccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19ffd0: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x19ffd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19ffd4: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x19ffd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19ffd8: 0x3e00008  jr          $ra
    ctx->pc = 0x19FFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FFD8u;
        // 0x19ffdc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FFE0u;
}
