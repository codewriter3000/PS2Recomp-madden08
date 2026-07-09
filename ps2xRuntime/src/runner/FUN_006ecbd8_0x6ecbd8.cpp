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

// Function: FUN_006ecbd8
// Address: 0x6ecbd8 - 0x6ece58
void FUN_006ecbd8_0x6ecbd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ecbd8_0x6ecbd8");
#endif

    switch (ctx->pc) {
        case 0x6ecc30u: goto label_6ecc30;
        case 0x6ecc40u: goto label_6ecc40;
        case 0x6ecc68u: goto label_6ecc68;
        case 0x6eccacu: goto label_6eccac;
        case 0x6ecce4u: goto label_6ecce4;
        case 0x6ecd7cu: goto label_6ecd7c;
        case 0x6ecdc0u: goto label_6ecdc0;
        case 0x6ecdc8u: goto label_6ecdc8;
        case 0x6ecde8u: goto label_6ecde8;
        case 0x6ecdfcu: goto label_6ecdfc;
        default: break;
    }

    ctx->pc = 0x6ecbd8u;

    // 0x6ecbd8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6ecbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6ecbdc: 0xe7b600a0  swc1        $f22, 0xA0($sp)
    ctx->pc = 0x6ecbdcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x6ecbe0: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x6ecbe0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x6ecbe4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6ecbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6ecbe8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6ecbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6ecbec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6ecbecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecbf0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6ecbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6ecbf4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6ecbf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecbf8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6ecbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6ecbfc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6ecbfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecc00: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6ecc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6ecc04: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x6ecc04u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ecc08: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6ecc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6ecc0c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6ecc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6ecc10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ecc10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ecc14: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x6ecc14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x6ecc18: 0x3c0141e0  lui         $at, 0x41E0
    ctx->pc = 0x6ecc18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16864 << 16));
    // 0x6ecc1c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x6ecc1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x6ecc20: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x6ecc20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x6ecc24: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x6ecc24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6ecc28: 0x2931821  addu        $v1, $s4, $s3
    ctx->pc = 0x6ecc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x6ecc2c: 0x0  nop
    ctx->pc = 0x6ecc2cu;
    // NOP
label_6ecc30:
    // 0x6ecc30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6ecc30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecc34: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6ecc34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ecc38: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6ecc38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6ecc3c: 0x2a28821  addu        $s1, $s5, $v0
    ctx->pc = 0x6ecc3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_6ecc40:
    // 0x6ecc40: 0x12530070  beq         $s2, $s3, . + 4 + (0x70 << 2)
    ctx->pc = 0x6ECC40u;
    {
        const bool branch_taken_0x6ecc40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        ctx->pc = 0x6ECC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECC40u;
        // 0x6ecc44: 0x2921821  addu        $v1, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecc40) {
            ctx->pc = 0x6ECE04u;
            goto label_6ece04;
        }
    }
    ctx->pc = 0x6ECC48u;
    // 0x6ecc48: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x6ecc48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ecc4c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6ecc4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ecc50: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6ecc50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6ecc54: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x6ecc54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x6ecc58: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x6ecc58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ecc5c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x6ecc5cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x6ecc60: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6ECC60u;
    SET_GPR_U32(ctx, 31, 0x6ECC68u);
    ctx->pc = 0x6ECC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ECC60u;
    // 0x6ecc64: 0x46000d05  abs.s       $f20, $f1 (Delay Slot)
    ctx->f[20] = FPU_ABS_S(ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6ECC60u, 0x6ECC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ECC68u;
label_6ecc68:
    // 0x6ecc68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6ECC68u;
    {
        const bool branch_taken_0x6ecc68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ecc68) {
            ctx->pc = 0x6ECC88u;
            goto label_6ecc88;
        }
    }
    ctx->pc = 0x6ECC70u;
    // 0x6ecc70: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x6ecc70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ecc74: 0x0  nop
    ctx->pc = 0x6ecc74u;
    // NOP
    // 0x6ecc78: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x6ECC78u;
    {
        const bool branch_taken_0x6ecc78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6ecc78) {
            ctx->pc = 0x6ECC7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ECC78u;
            // 0x6ecc7c: 0xc6200004  lwc1        $f0, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ECC9Cu;
            goto label_6ecc9c;
        }
    }
    ctx->pc = 0x6ECC80u;
    // 0x6ecc80: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x6ECC80u;
    {
        const bool branch_taken_0x6ecc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ECC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECC80u;
        // 0x6ecc84: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecc80) {
            ctx->pc = 0x6ECE08u;
            goto label_6ece08;
        }
    }
    ctx->pc = 0x6ECC88u;
label_6ecc88:
    // 0x6ecc88: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x6ecc88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ecc8c: 0x0  nop
    ctx->pc = 0x6ecc8cu;
    // NOP
    // 0x6ecc90: 0x4502005d  bc1fl       . + 4 + (0x5D << 2)
    ctx->pc = 0x6ECC90u;
    {
        const bool branch_taken_0x6ecc90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6ecc90) {
            ctx->pc = 0x6ECC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ECC90u;
            // 0x6ecc94: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ECE08u;
            goto label_6ece08;
        }
    }
    ctx->pc = 0x6ECC98u;
    // 0x6ecc98: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x6ecc98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_6ecc9c:
    // 0x6ecc9c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x6ecc9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ecca0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6ecca0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6ecca4: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6ECCA4u;
    SET_GPR_U32(ctx, 31, 0x6ECCACu);
    ctx->pc = 0x6ECCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ECCA4u;
    // 0x6ecca8: 0x46000505  abs.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ABS_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6ECCA4u, 0x6ECCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ECCACu;
label_6eccac:
    // 0x6eccac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6ECCACu;
    {
        const bool branch_taken_0x6eccac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eccac) {
            ctx->pc = 0x6ECCCCu;
            goto label_6ecccc;
        }
    }
    ctx->pc = 0x6ECCB4u;
    // 0x6eccb4: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x6eccb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6eccb8: 0x0  nop
    ctx->pc = 0x6eccb8u;
    // NOP
    // 0x6eccbc: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x6ECCBCu;
    {
        const bool branch_taken_0x6eccbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6eccbc) {
            ctx->pc = 0x6ECCDCu;
            goto label_6eccdc;
        }
    }
    ctx->pc = 0x6ECCC4u;
    // 0x6eccc4: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6ECCC4u;
    {
        const bool branch_taken_0x6eccc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ECCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECCC4u;
        // 0x6eccc8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eccc4) {
            ctx->pc = 0x6ECE08u;
            goto label_6ece08;
        }
    }
    ctx->pc = 0x6ECCCCu;
label_6ecccc:
    // 0x6ecccc: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x6eccccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6eccd0: 0x0  nop
    ctx->pc = 0x6eccd0u;
    // NOP
    // 0x6eccd4: 0x4502004c  bc1fl       . + 4 + (0x4C << 2)
    ctx->pc = 0x6ECCD4u;
    {
        const bool branch_taken_0x6eccd4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6eccd4) {
            ctx->pc = 0x6ECCD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ECCD4u;
            // 0x6eccd8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ECE08u;
            goto label_6ece08;
        }
    }
    ctx->pc = 0x6ECCDCu;
label_6eccdc:
    // 0x6eccdc: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6ECCDCu;
    SET_GPR_U32(ctx, 31, 0x6ECCE4u);
    ctx->pc = 0x6ECCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ECCDCu;
    // 0x6ecce0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6ECCDCu, 0x6ECCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ECCE4u;
label_6ecce4:
    // 0x6ecce4: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x6ecce4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6ecce8: 0x0  nop
    ctx->pc = 0x6ecce8u;
    // NOP
    // 0x6eccec: 0x46040032  c.eq.s      $f0, $f4
    ctx->pc = 0x6eccecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6eccf0: 0x0  nop
    ctx->pc = 0x6eccf0u;
    // NOP
    // 0x6eccf4: 0x45030044  bc1tl       . + 4 + (0x44 << 2)
    ctx->pc = 0x6ECCF4u;
    {
        const bool branch_taken_0x6eccf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6eccf4) {
            ctx->pc = 0x6ECCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ECCF4u;
            // 0x6eccf8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ECE08u;
            goto label_6ece08;
        }
    }
    ctx->pc = 0x6ECCFCu;
    // 0x6eccfc: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x6eccfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ecd00: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x6ecd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ecd04: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x6ecd04u;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
    // 0x6ecd08: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x6ecd08u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ecd0c: 0x0  nop
    ctx->pc = 0x6ecd0cu;
    // NOP
    // 0x6ecd10: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x6ECD10u;
    {
        const bool branch_taken_0x6ecd10 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6ECD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECD10u;
        // 0x6ecd14: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecd10) {
            ctx->pc = 0x6ECD74u;
            goto label_6ecd74;
        }
    }
    ctx->pc = 0x6ECD18u;
    // 0x6ecd18: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x6ecd18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ecd1c: 0x0  nop
    ctx->pc = 0x6ecd1cu;
    // NOP
    // 0x6ecd20: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6ECD20u;
    {
        const bool branch_taken_0x6ecd20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6ECD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECD20u;
        // 0x6ecd24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecd20) {
            ctx->pc = 0x6ECD38u;
            goto label_6ecd38;
        }
    }
    ctx->pc = 0x6ECD28u;
    // 0x6ecd28: 0x46041034  c.lt.s      $f2, $f4
    ctx->pc = 0x6ecd28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ecd2c: 0x0  nop
    ctx->pc = 0x6ecd2cu;
    // NOP
    // 0x6ecd30: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6ECD30u;
    {
        const bool branch_taken_0x6ecd30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6ecd30) {
            ctx->pc = 0x6ECD34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ECD30u;
            // 0x6ecd34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ECD38u;
            goto label_6ecd38;
        }
    }
    ctx->pc = 0x6ECD38u;
label_6ecd38:
    // 0x6ecd38: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6ECD38u;
    {
        const bool branch_taken_0x6ecd38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ECD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECD38u;
        // 0x6ecd3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecd38) {
            ctx->pc = 0x6ECD68u;
            goto label_6ecd68;
        }
    }
    ctx->pc = 0x6ECD40u;
    // 0x6ecd40: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x6ecd40u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ecd44: 0x0  nop
    ctx->pc = 0x6ecd44u;
    // NOP
    // 0x6ecd48: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x6ECD48u;
    {
        const bool branch_taken_0x6ecd48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6ECD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECD48u;
        // 0x6ecd4c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecd48) {
            ctx->pc = 0x6ECDACu;
            goto label_6ecdac;
        }
    }
    ctx->pc = 0x6ECD50u;
    // 0x6ecd50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6ecd50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6ecd54: 0x0  nop
    ctx->pc = 0x6ecd54u;
    // NOP
    // 0x6ecd58: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6ecd58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ecd5c: 0x0  nop
    ctx->pc = 0x6ecd5cu;
    // NOP
    // 0x6ecd60: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x6ECD60u;
    {
        const bool branch_taken_0x6ecd60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6ecd60) {
            ctx->pc = 0x6ECDACu;
            goto label_6ecdac;
        }
    }
    ctx->pc = 0x6ECD68u;
label_6ecd68:
    // 0x6ecd68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6ecd68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ecd6c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6ECD6Cu;
    {
        const bool branch_taken_0x6ecd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ECD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECD6Cu;
        // 0x6ecd70: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecd6c) {
            ctx->pc = 0x6ECDACu;
            goto label_6ecdac;
        }
    }
    ctx->pc = 0x6ECD74u;
label_6ecd74:
    // 0x6ecd74: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6ECD74u;
    SET_GPR_U32(ctx, 31, 0x6ECD7Cu);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6ECD74u, 0x6ECD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ECD7Cu;
label_6ecd7c:
    // 0x6ecd7c: 0x14560005  bne         $v0, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x6ECD7Cu;
    {
        const bool branch_taken_0x6ecd7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x6ECD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECD7Cu;
        // 0x6ecd80: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecd7c) {
            ctx->pc = 0x6ECD94u;
            goto label_6ecd94;
        }
    }
    ctx->pc = 0x6ECD84u;
    // 0x6ecd84: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x6ecd84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ecd88: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x6ecd88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ecd8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6ECD8Cu;
    {
        const bool branch_taken_0x6ecd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ECD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECD8Cu;
        // 0x6ecd90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecd8c) {
            ctx->pc = 0x6ECDA0u;
            goto label_6ecda0;
        }
    }
    ctx->pc = 0x6ECD94u;
label_6ecd94:
    // 0x6ecd94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ecd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ecd98: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x6ecd98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ecd9c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6ecd9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6ecda0:
    // 0x6ecda0: 0x0  nop
    ctx->pc = 0x6ecda0u;
    // NOP
    // 0x6ecda4: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6ECDA4u;
    {
        const bool branch_taken_0x6ecda4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6ecda4) {
            ctx->pc = 0x6ECDA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ECDA4u;
            // 0x6ecda8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ECDACu;
            goto label_6ecdac;
        }
    }
    ctx->pc = 0x6ECDACu;
label_6ecdac:
    // 0x6ecdac: 0x54560016  bnel        $v0, $s6, . + 4 + (0x16 << 2)
    ctx->pc = 0x6ECDACu;
    {
        const bool branch_taken_0x6ecdac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x6ecdac) {
            ctx->pc = 0x6ECDB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ECDACu;
            // 0x6ecdb0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ECE08u;
            goto label_6ece08;
        }
    }
    ctx->pc = 0x6ECDB4u;
    // 0x6ecdb4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ecdb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecdb8: 0xc1fcdac  jal         func_7F36B0
    ctx->pc = 0x6ECDB8u;
    SET_GPR_U32(ctx, 31, 0x6ECDC0u);
    ctx->pc = 0x6ECDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ECDB8u;
    // 0x6ecdbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F36B0u, 0x6ECDB8u, 0x6ECDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ECDC0u;
label_6ecdc0:
    // 0x6ecdc0: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6ECDC0u;
    SET_GPR_U32(ctx, 31, 0x6ECDC8u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6ECDC0u, 0x6ECDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ECDC8u;
label_6ecdc8:
    // 0x6ecdc8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x6ecdc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x6ecdcc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6ecdccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6ecdd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ECDD0u;
    {
        const bool branch_taken_0x6ecdd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ECDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECDD0u;
        // 0x6ecdd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecdd0) {
            ctx->pc = 0x6ECDE0u;
            goto label_6ecde0;
        }
    }
    ctx->pc = 0x6ECDD8u;
    // 0x6ecdd8: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x6ecdd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x6ecddc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6ecddcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_6ecde0:
    // 0x6ecde0: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x6ECDE0u;
    SET_GPR_U32(ctx, 31, 0x6ECDE8u);
    ctx->pc = 0x6ECDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ECDE0u;
    // 0x6ecde4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x6ECDE0u, 0x6ECDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ECDE8u;
label_6ecde8:
    // 0x6ecde8: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x6ecde8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6ecdec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ecdecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecdf0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6ecdf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecdf4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x6ECDF4u;
    SET_GPR_U32(ctx, 31, 0x6ECDFCu);
    ctx->pc = 0x6ECDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ECDF4u;
    // 0x6ecdf8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x6ECDF4u, 0x6ECDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ECDFCu;
label_6ecdfc:
    // 0x6ecdfc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6ECDFCu;
    {
        const bool branch_taken_0x6ecdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ECE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECDFCu;
        // 0x6ece00: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecdfc) {
            ctx->pc = 0x6ECE18u;
            goto label_6ece18;
        }
    }
    ctx->pc = 0x6ECE04u;
label_6ece04:
    // 0x6ece04: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6ece04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6ece08:
    // 0x6ece08: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x6ece08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ece0c: 0x1440ff8c  bnez        $v0, . + 4 + (-0x74 << 2)
    ctx->pc = 0x6ECE0Cu;
    {
        const bool branch_taken_0x6ece0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ece0c) {
            ctx->pc = 0x6ECC40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ecc40;
        }
    }
    ctx->pc = 0x6ECE14u;
    // 0x6ece14: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6ece14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_6ece18:
    // 0x6ece18: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x6ece18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ece1c: 0x1440ff84  bnez        $v0, . + 4 + (-0x7C << 2)
    ctx->pc = 0x6ECE1Cu;
    {
        const bool branch_taken_0x6ece1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ECE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECE1Cu;
        // 0x6ece20: 0x2931821  addu        $v1, $s4, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ece1c) {
            ctx->pc = 0x6ECC30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ecc30;
        }
    }
    ctx->pc = 0x6ECE24u;
    // 0x6ece24: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6ece24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ece28: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6ece28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ece2c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6ece2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ece30: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6ece30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ece34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6ece34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ece38: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6ece38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ece3c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6ece3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ece40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ece40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ece44: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
    ctx->pc = 0x6ece44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x6ece48: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x6ece48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6ece4c: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x6ece4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6ece50: 0x3e00008  jr          $ra
    ctx->pc = 0x6ECE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ECE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECE50u;
        // 0x6ece54: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ECE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ECE58u;
}
