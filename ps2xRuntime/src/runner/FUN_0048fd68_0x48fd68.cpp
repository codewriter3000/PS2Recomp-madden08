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

// Function: FUN_0048fd68
// Address: 0x48fd68 - 0x48ff40
void FUN_0048fd68_0x48fd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048fd68_0x48fd68");
#endif

    switch (ctx->pc) {
        case 0x48fdc8u: goto label_48fdc8;
        case 0x48fe84u: goto label_48fe84;
        case 0x48fec4u: goto label_48fec4;
        case 0x48fed4u: goto label_48fed4;
        case 0x48fee0u: goto label_48fee0;
        default: break;
    }

    ctx->pc = 0x48fd68u;

    // 0x48fd68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x48fd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x48fd6c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x48fd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x48fd70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x48fd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x48fd74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x48fd74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fd78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x48fd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x48fd7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x48fd7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fd80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48fd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x48fd84: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x48fd84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x48fd88: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x48fd88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48fd8c: 0xe6200044  swc1        $f0, 0x44($s1)
    ctx->pc = 0x48fd8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x48fd90: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x48fd90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x48fd94: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x48FD94u;
    {
        const bool branch_taken_0x48fd94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FD94u;
        // 0x48fd98: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48fd94) {
            ctx->pc = 0x48FDB4u;
            goto label_48fdb4;
        }
    }
    ctx->pc = 0x48FD9Cu;
    // 0x48fd9c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x48fd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x48fda0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x48fda0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x48fda4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x48fda4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x48fda8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x48fda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x48fdac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x48fdacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x48fdb0: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x48fdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_48fdb4:
    // 0x48fdb4: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x48fdb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x48fdb8: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x48FDB8u;
    {
        const bool branch_taken_0x48fdb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FDB8u;
        // 0x48fdbc: 0x26500008  addiu       $s0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48fdb8) {
            ctx->pc = 0x48FEECu;
            goto label_48feec;
        }
    }
    ctx->pc = 0x48FDC0u;
    // 0x48fdc0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x48FDC0u;
    SET_GPR_U32(ctx, 31, 0x48FDC8u);
    ctx->pc = 0x48FDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48FDC0u;
    // 0x48fdc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x48FDC0u, 0x48FDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48FDC8u;
label_48fdc8:
    // 0x48fdc8: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x48fdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x48fdcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x48fdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fdd0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x48fdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x48fdd4: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x48FDD4u;
    {
        const bool branch_taken_0x48fdd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x48FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FDD4u;
        // 0x48fdd8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48fdd4) {
            ctx->pc = 0x48FE84u;
            goto label_48fe84;
        }
    }
    ctx->pc = 0x48FDDCu;
    // 0x48fddc: 0xc6210050  lwc1        $f1, 0x50($s1)
    ctx->pc = 0x48fddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x48fde0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x48fde0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48fde4: 0x0  nop
    ctx->pc = 0x48fde4u;
    // NOP
    // 0x48fde8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x48fde8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48fdec: 0x0  nop
    ctx->pc = 0x48fdecu;
    // NOP
    // 0x48fdf0: 0x45030022  bc1tl       . + 4 + (0x22 << 2)
    ctx->pc = 0x48FDF0u;
    {
        const bool branch_taken_0x48fdf0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x48fdf0) {
            ctx->pc = 0x48FDF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48FDF0u;
            // 0x48fdf4: 0x8e250020  lw          $a1, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48FE7Cu;
            goto label_48fe7c;
        }
    }
    ctx->pc = 0x48FDF8u;
    // 0x48fdf8: 0x3c013b23  lui         $at, 0x3B23
    ctx->pc = 0x48fdf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15139 << 16));
    // 0x48fdfc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48fdfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48fe00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48fe00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48fe04: 0x0  nop
    ctx->pc = 0x48fe04u;
    // NOP
    // 0x48fe08: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x48fe08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48fe0c: 0x0  nop
    ctx->pc = 0x48fe0cu;
    // NOP
    // 0x48fe10: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x48FE10u;
    {
        const bool branch_taken_0x48fe10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x48fe10) {
            ctx->pc = 0x48FE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48FE10u;
            // 0x48fe14: 0x8e250020  lw          $a1, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48FE7Cu;
            goto label_48fe7c;
        }
    }
    ctx->pc = 0x48FE18u;
    // 0x48fe18: 0xc622001c  lwc1        $f2, 0x1C($s1)
    ctx->pc = 0x48fe18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x48fe1c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48fe1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48fe20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48fe20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48fe24: 0x0  nop
    ctx->pc = 0x48fe24u;
    // NOP
    // 0x48fe28: 0x0  nop
    ctx->pc = 0x48fe28u;
    // NOP
    // 0x48fe2c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x48fe2cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[1] = ctx->f[2] / ctx->f[1];
    // 0x48fe30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x48fe30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48fe34: 0x0  nop
    ctx->pc = 0x48fe34u;
    // NOP
    // 0x48fe38: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x48FE38u;
    {
        const bool branch_taken_0x48fe38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x48fe38) {
            ctx->pc = 0x48FE3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48FE38u;
            // 0x48fe3c: 0x4601a502  mul.s       $f20, $f20, $f1 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x48FE40u;
            goto label_48fe40;
        }
    }
    ctx->pc = 0x48FE40u;
label_48fe40:
    // 0x48fe40: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x48fe40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x48fe44: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x48fe44u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x48fe48: 0x4602a528  max.s       $f20, $f20, $f2
    ctx->pc = 0x48fe48u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[2]);
    // 0x48fe4c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x48fe4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x48fe50: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x48fe50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x48fe54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48fe54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48fe58: 0x0  nop
    ctx->pc = 0x48fe58u;
    // NOP
    // 0x48fe5c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x48fe5cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x48fe60: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x48fe60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48fe64: 0x0  nop
    ctx->pc = 0x48fe64u;
    // NOP
    // 0x48fe68: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x48FE68u;
    {
        const bool branch_taken_0x48fe68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x48FE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FE68u;
        // 0x48fe6c: 0x4600a086  mov.s       $f2, $f20 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48fe68) {
            ctx->pc = 0x48FE74u;
            goto label_48fe74;
        }
    }
    ctx->pc = 0x48FE70u;
    // 0x48fe70: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x48fe70u;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
label_48fe74:
    // 0x48fe74: 0x46001506  mov.s       $f20, $f2
    ctx->pc = 0x48fe74u;
    ctx->f[20] = FPU_MOV_S(ctx->f[2]);
    // 0x48fe78: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x48fe78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_48fe7c:
    // 0x48fe7c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x48FE7Cu;
    SET_GPR_U32(ctx, 31, 0x48FE84u);
    ctx->pc = 0x48FE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48FE7Cu;
    // 0x48fe80: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x48FE7Cu, 0x48FE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48FE84u;
label_48fe84:
    // 0x48fe84: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x48fe84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48fe88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x48fe88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fe8c: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x48fe8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x48fe90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x48fe90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fe94: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x48fe94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x48fe98: 0x26260028  addiu       $a2, $s1, 0x28
    ctx->pc = 0x48fe98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x48fe9c: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x48fe9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x48fea0: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x48fea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48fea4: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x48fea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x48fea8: 0xe6340034  swc1        $f20, 0x34($s1)
    ctx->pc = 0x48fea8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
    // 0x48feac: 0xe634001c  swc1        $f20, 0x1C($s1)
    ctx->pc = 0x48feacu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x48feb0: 0xe620002c  swc1        $f0, 0x2C($s1)
    ctx->pc = 0x48feb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
    // 0x48feb4: 0xe623000c  swc1        $f3, 0xC($s1)
    ctx->pc = 0x48feb4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x48feb8: 0xe6220010  swc1        $f2, 0x10($s1)
    ctx->pc = 0x48feb8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x48febc: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x48FEBCu;
    SET_GPR_U32(ctx, 31, 0x48FEC4u);
    ctx->pc = 0x48FEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48FEBCu;
    // 0x48fec0: 0xe6210014  swc1        $f1, 0x14($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x48FEBCu, 0x48FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48FEC4u;
label_48fec4:
    // 0x48fec4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x48fec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fec8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x48fec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48fecc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x48FECCu;
    SET_GPR_U32(ctx, 31, 0x48FED4u);
    ctx->pc = 0x48FED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48FECCu;
    // 0x48fed0: 0x2626000c  addiu       $a2, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x48FECCu, 0x48FED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48FED4u;
label_48fed4:
    // 0x48fed4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x48fed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x48fed8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x48FED8u;
    SET_GPR_U32(ctx, 31, 0x48FEE0u);
    ctx->pc = 0x48FEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48FED8u;
    // 0x48fedc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x48FED8u, 0x48FEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48FEE0u;
label_48fee0:
    // 0x48fee0: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x48fee0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
    // 0x48fee4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x48FEE4u;
    {
        const bool branch_taken_0x48fee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FEE4u;
        // 0x48fee8: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48fee4) {
            ctx->pc = 0x48FF04u;
            goto label_48ff04;
        }
    }
    ctx->pc = 0x48FEECu;
label_48feec:
    // 0x48feec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x48feecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48fef0: 0x0  nop
    ctx->pc = 0x48fef0u;
    // NOP
    // 0x48fef4: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x48fef4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x48fef8: 0xe620002c  swc1        $f0, 0x2C($s1)
    ctx->pc = 0x48fef8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
    // 0x48fefc: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x48fefcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x48ff00: 0xe6200034  swc1        $f0, 0x34($s1)
    ctx->pc = 0x48ff00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
label_48ff04:
    // 0x48ff04: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x48ff04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x48ff08: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x48ff08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x48ff0c: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x48ff0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48ff10: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x48ff10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x48ff14: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x48ff14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x48ff18: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x48ff18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48ff1c: 0xe6200050  swc1        $f0, 0x50($s1)
    ctx->pc = 0x48ff1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    // 0x48ff20: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x48ff20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x48ff24: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x48ff24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x48ff28: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x48ff28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48ff2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x48ff2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48ff30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48ff30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48ff34: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x48ff34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48ff38: 0x3e00008  jr          $ra
    ctx->pc = 0x48FF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FF38u;
        // 0x48ff3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48FF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48FF40u;
}
