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

// Function: sub_0042BDC8
// Address: 0x42bdc8 - 0x42bf80
void sub_0042BDC8_0x42bdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042BDC8_0x42bdc8");
#endif

    switch (ctx->pc) {
        case 0x42bdfcu: goto label_42bdfc;
        case 0x42be14u: goto label_42be14;
        case 0x42be1cu: goto label_42be1c;
        case 0x42bec4u: goto label_42bec4;
        case 0x42bf18u: goto label_42bf18;
        case 0x42bf50u: goto label_42bf50;
        case 0x42bf5cu: goto label_42bf5c;
        default: break;
    }

    ctx->pc = 0x42bdc8u;

    // 0x42bdc8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x42bdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x42bdcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42bdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42bdd0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x42bdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x42bdd4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x42bdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x42bdd8: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x42bdd8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x42bddc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x42bddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x42bde0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x42bde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x42bde4: 0x26127fd8  addiu       $s2, $s0, 0x7FD8
    ctx->pc = 0x42bde4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 32728));
    // 0x42bde8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x42bde8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x42bdec: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x42bdecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42bdf0: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x42bdf0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x42bdf4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42BDF4u;
    SET_GPR_U32(ctx, 31, 0x42BDFCu);
    ctx->pc = 0x42BDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BDF4u;
    // 0x42bdf8: 0x96450008  lhu         $a1, 0x8($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42BDF4u, 0x42BDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BDFCu;
label_42bdfc:
    // 0x42bdfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42bdfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42be00: 0x92027fd8  lbu         $v0, 0x7FD8($s0)
    ctx->pc = 0x42be00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32728)));
    // 0x42be04: 0x54400045  bnel        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x42BE04u;
    {
        const bool branch_taken_0x42be04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42be04) {
            ctx->pc = 0x42BE08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42BE04u;
            // 0x42be08: 0x8e230484  lw          $v1, 0x484($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42BF1Cu;
            goto label_42bf1c;
        }
    }
    ctx->pc = 0x42BE0Cu;
    // 0x42be0c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42BE0Cu;
    SET_GPR_U32(ctx, 31, 0x42BE14u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42BE0Cu, 0x42BE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BE14u;
label_42be14:
    // 0x42be14: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x42BE14u;
    SET_GPR_U32(ctx, 31, 0x42BE1Cu);
    ctx->pc = 0x42BE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BE14u;
    // 0x42be18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x42BE14u, 0x42BE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BE1Cu;
label_42be1c:
    // 0x42be1c: 0x1202003e  beq         $s0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x42BE1Cu;
    {
        const bool branch_taken_0x42be1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x42BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BE1Cu;
        // 0x42be20: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42be1c) {
            ctx->pc = 0x42BF18u;
            goto label_42bf18;
        }
    }
    ctx->pc = 0x42BE24u;
    // 0x42be24: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x42be24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x42be28: 0x5462003c  bnel        $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x42BE28u;
    {
        const bool branch_taken_0x42be28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x42be28) {
            ctx->pc = 0x42BE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42BE28u;
            // 0x42be2c: 0x8e230484  lw          $v1, 0x484($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42BF1Cu;
            goto label_42bf1c;
        }
    }
    ctx->pc = 0x42BE30u;
    // 0x42be30: 0xc62301b4  lwc1        $f3, 0x1B4($s1)
    ctx->pc = 0x42be30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x42be34: 0xc6400020  lwc1        $f0, 0x20($s2)
    ctx->pc = 0x42be34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42be38: 0x46001832  c.eq.s      $f3, $f0
    ctx->pc = 0x42be38u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42be3c: 0x0  nop
    ctx->pc = 0x42be3cu;
    // NOP
    // 0x42be40: 0x45030036  bc1tl       . + 4 + (0x36 << 2)
    ctx->pc = 0x42BE40u;
    {
        const bool branch_taken_0x42be40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42be40) {
            ctx->pc = 0x42BE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42BE40u;
            // 0x42be44: 0x8e230484  lw          $v1, 0x484($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42BF1Cu;
            goto label_42bf1c;
        }
    }
    ctx->pc = 0x42BE48u;
    // 0x42be48: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x42be48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x42be4c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42be4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42be50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42be50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42be54: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42be54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x42be58: 0x44101000  mfc1        $s0, $f2
    ctx->pc = 0x42be58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x42be5c: 0x44901000  mtc1        $s0, $f2
    ctx->pc = 0x42be5cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x42be60: 0x0  nop
    ctx->pc = 0x42be60u;
    // NOP
    // 0x42be64: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x42be64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x42be68: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x42be68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42be6c: 0x0  nop
    ctx->pc = 0x42be6cu;
    // NOP
    // 0x42be70: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x42BE70u;
    {
        const bool branch_taken_0x42be70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42be70) {
            ctx->pc = 0x42BE74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42BE70u;
            // 0x42be74: 0xe6430020  swc1        $f3, 0x20($s2) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 32), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x42BE94u;
            goto label_42be94;
        }
    }
    ctx->pc = 0x42BE78u;
    // 0x42be78: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x42be78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x42be7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42be7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42be80: 0x0  nop
    ctx->pc = 0x42be80u;
    // NOP
    // 0x42be84: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x42be84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42be88: 0x0  nop
    ctx->pc = 0x42be88u;
    // NOP
    // 0x42be8c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x42BE8Cu;
    {
        const bool branch_taken_0x42be8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42be8c) {
            ctx->pc = 0x42BE90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42BE8Cu;
            // 0x42be90: 0xe6430020  swc1        $f3, 0x20($s2) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 32), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x42BE94u;
            goto label_42be94;
        }
    }
    ctx->pc = 0x42BE94u;
label_42be94:
    // 0x42be94: 0x4490a000  mtc1        $s0, $f20
    ctx->pc = 0x42be94u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42be98: 0x0  nop
    ctx->pc = 0x42be98u;
    // NOP
    // 0x42be9c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x42be9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x42bea0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42bea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42bea4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42bea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42bea8: 0x0  nop
    ctx->pc = 0x42bea8u;
    // NOP
    // 0x42beac: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x42beacu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42beb0: 0x0  nop
    ctx->pc = 0x42beb0u;
    // NOP
    // 0x42beb4: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x42BEB4u;
    {
        const bool branch_taken_0x42beb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42beb4) {
            ctx->pc = 0x42BEE8u;
            goto label_42bee8;
        }
    }
    ctx->pc = 0x42BEBCu;
    // 0x42bebc: 0xc10f6a2  jal         func_43DA88
    ctx->pc = 0x42BEBCu;
    SET_GPR_U32(ctx, 31, 0x42BEC4u);
    ctx->pc = 0x43DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA88u, 0x42BEBCu, 0x42BEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BEC4u;
label_42bec4:
    // 0x42bec4: 0x1c40000f  bgtz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x42BEC4u;
    {
        const bool branch_taken_0x42bec4 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x42BEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BEC4u;
        // 0x42bec8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42bec4) {
            ctx->pc = 0x42BF04u;
            goto label_42bf04;
        }
    }
    ctx->pc = 0x42BECCu;
    // 0x42becc: 0x26627fd8  addiu       $v0, $s3, 0x7FD8
    ctx->pc = 0x42beccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 32728));
    // 0x42bed0: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x42bed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42bed4: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x42bed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42bed8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42bed8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42bedc: 0x0  nop
    ctx->pc = 0x42bedcu;
    // NOP
    // 0x42bee0: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x42BEE0u;
    {
        const bool branch_taken_0x42bee0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BEE0u;
        // 0x42bee4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42bee0) {
            ctx->pc = 0x42BF08u;
            goto label_42bf08;
        }
    }
    ctx->pc = 0x42BEE8u;
label_42bee8:
    // 0x42bee8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x42bee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x42beec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42beecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42bef0: 0x0  nop
    ctx->pc = 0x42bef0u;
    // NOP
    // 0x42bef4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x42bef4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42bef8: 0x0  nop
    ctx->pc = 0x42bef8u;
    // NOP
    // 0x42befc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x42BEFCu;
    {
        const bool branch_taken_0x42befc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BEFCu;
        // 0x42bf00: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42befc) {
            ctx->pc = 0x42BF18u;
            goto label_42bf18;
        }
    }
    ctx->pc = 0x42BF04u;
label_42bf04:
    // 0x42bf04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42bf04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_42bf08:
    // 0x42bf08: 0x2040018  mult        $zero, $s0, $a0
    ctx->pc = 0x42bf08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x42bf0c: 0x2012  mflo        $a0
    ctx->pc = 0x42bf0cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x42bf10: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42BF10u;
    SET_GPR_U32(ctx, 31, 0x42BF18u);
    ctx->pc = 0x42BF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BF10u;
    // 0x42bf14: 0x24a5e1f8  addiu       $a1, $a1, -0x1E08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42BF10u, 0x42BF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BF18u;
label_42bf18:
    // 0x42bf18: 0x8e230484  lw          $v1, 0x484($s1)
    ctx->pc = 0x42bf18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1156)));
label_42bf1c:
    // 0x42bf1c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x42BF1Cu;
    {
        const bool branch_taken_0x42bf1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x42BF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BF1Cu;
        // 0x42bf20: 0x26647fd8  addiu       $a0, $s3, 0x7FD8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42bf1c) {
            ctx->pc = 0x42BF5Cu;
            goto label_42bf5c;
        }
    }
    ctx->pc = 0x42BF24u;
    // 0x42bf24: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x42bf24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x42bf28: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x42bf28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x42bf2c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x42BF2Cu;
    {
        const bool branch_taken_0x42bf2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BF2Cu;
        // 0x42bf30: 0x24100032  addiu       $s0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42bf2c) {
            ctx->pc = 0x42BF5Cu;
            goto label_42bf5c;
        }
    }
    ctx->pc = 0x42BF34u;
    // 0x42bf34: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x42bf34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
    // 0x42bf38: 0x508018  mult        $s0, $v0, $s0
    ctx->pc = 0x42bf38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x42bf3c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x42bf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x42bf40: 0x24a58268  addiu       $a1, $a1, -0x7D98
    ctx->pc = 0x42bf40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935144));
    // 0x42bf44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42bf44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42bf48: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x42BF48u;
    SET_GPR_U32(ctx, 31, 0x42BF50u);
    ctx->pc = 0x42BF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BF48u;
    // 0x42bf4c: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x42BF48u, 0x42BF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BF50u;
label_42bf50:
    // 0x42bf50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42bf50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42bf54: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42BF54u;
    SET_GPR_U32(ctx, 31, 0x42BF5Cu);
    ctx->pc = 0x42BF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BF54u;
    // 0x42bf58: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42BF54u, 0x42BF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BF5Cu;
label_42bf5c:
    // 0x42bf5c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x42bf5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42bf60: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x42bf60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42bf64: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x42bf64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42bf68: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x42bf68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42bf6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x42bf6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42bf70: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x42bf70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42bf74: 0x3e00008  jr          $ra
    ctx->pc = 0x42BF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BF74u;
        // 0x42bf78: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BF7Cu;
    // 0x42bf7c: 0x0  nop
    ctx->pc = 0x42bf7cu;
    // NOP
}
