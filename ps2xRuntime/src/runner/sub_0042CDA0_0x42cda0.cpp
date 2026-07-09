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

// Function: sub_0042CDA0
// Address: 0x42cda0 - 0x42cf48
void sub_0042CDA0_0x42cda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042CDA0_0x42cda0");
#endif

    switch (ctx->pc) {
        case 0x42cdd4u: goto label_42cdd4;
        case 0x42cdecu: goto label_42cdec;
        case 0x42cdf4u: goto label_42cdf4;
        case 0x42ce9cu: goto label_42ce9c;
        case 0x42cef0u: goto label_42cef0;
        case 0x42cf24u: goto label_42cf24;
        default: break;
    }

    ctx->pc = 0x42cda0u;

    // 0x42cda0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x42cda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x42cda4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42cda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cda8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x42cda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x42cdac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x42cdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x42cdb0: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x42cdb0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x42cdb4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x42cdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x42cdb8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x42cdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x42cdbc: 0x26128000  addiu       $s2, $s0, -0x8000
    ctx->pc = 0x42cdbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934528));
    // 0x42cdc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42cdc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42cdc4: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x42cdc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cdc8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x42cdc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x42cdcc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42CDCCu;
    SET_GPR_U32(ctx, 31, 0x42CDD4u);
    ctx->pc = 0x42CDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CDCCu;
    // 0x42cdd0: 0x96450004  lhu         $a1, 0x4($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42CDCCu, 0x42CDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CDD4u;
label_42cdd4:
    // 0x42cdd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42cdd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cdd8: 0x92028000  lbu         $v0, -0x8000($s0)
    ctx->pc = 0x42cdd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294934528)));
    // 0x42cddc: 0x54400045  bnel        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x42CDDCu;
    {
        const bool branch_taken_0x42cddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42cddc) {
            ctx->pc = 0x42CDE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42CDDCu;
            // 0x42cde0: 0x8e230484  lw          $v1, 0x484($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42CEF4u;
            goto label_42cef4;
        }
    }
    ctx->pc = 0x42CDE4u;
    // 0x42cde4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42CDE4u;
    SET_GPR_U32(ctx, 31, 0x42CDECu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42CDE4u, 0x42CDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CDECu;
label_42cdec:
    // 0x42cdec: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x42CDECu;
    SET_GPR_U32(ctx, 31, 0x42CDF4u);
    ctx->pc = 0x42CDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CDECu;
    // 0x42cdf0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x42CDECu, 0x42CDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CDF4u;
label_42cdf4:
    // 0x42cdf4: 0x1202003e  beq         $s0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x42CDF4u;
    {
        const bool branch_taken_0x42cdf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x42CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CDF4u;
        // 0x42cdf8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42cdf4) {
            ctx->pc = 0x42CEF0u;
            goto label_42cef0;
        }
    }
    ctx->pc = 0x42CDFCu;
    // 0x42cdfc: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x42cdfcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x42ce00: 0x5462003c  bnel        $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x42CE00u;
    {
        const bool branch_taken_0x42ce00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x42ce00) {
            ctx->pc = 0x42CE04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42CE00u;
            // 0x42ce04: 0x8e230484  lw          $v1, 0x484($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42CEF4u;
            goto label_42cef4;
        }
    }
    ctx->pc = 0x42CE08u;
    // 0x42ce08: 0xc62301b4  lwc1        $f3, 0x1B4($s1)
    ctx->pc = 0x42ce08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x42ce0c: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x42ce0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42ce10: 0x46001832  c.eq.s      $f3, $f0
    ctx->pc = 0x42ce10u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42ce14: 0x0  nop
    ctx->pc = 0x42ce14u;
    // NOP
    // 0x42ce18: 0x45030036  bc1tl       . + 4 + (0x36 << 2)
    ctx->pc = 0x42CE18u;
    {
        const bool branch_taken_0x42ce18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42ce18) {
            ctx->pc = 0x42CE1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42CE18u;
            // 0x42ce1c: 0x8e230484  lw          $v1, 0x484($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42CEF4u;
            goto label_42cef4;
        }
    }
    ctx->pc = 0x42CE20u;
    // 0x42ce20: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x42ce20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x42ce24: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42ce24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42ce28: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42ce28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42ce2c: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42ce2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x42ce30: 0x44101000  mfc1        $s0, $f2
    ctx->pc = 0x42ce30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x42ce34: 0x44901000  mtc1        $s0, $f2
    ctx->pc = 0x42ce34u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x42ce38: 0x0  nop
    ctx->pc = 0x42ce38u;
    // NOP
    // 0x42ce3c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x42ce3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x42ce40: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x42ce40u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42ce44: 0x0  nop
    ctx->pc = 0x42ce44u;
    // NOP
    // 0x42ce48: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x42CE48u;
    {
        const bool branch_taken_0x42ce48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42ce48) {
            ctx->pc = 0x42CE4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42CE48u;
            // 0x42ce4c: 0xe643001c  swc1        $f3, 0x1C($s2) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x42CE6Cu;
            goto label_42ce6c;
        }
    }
    ctx->pc = 0x42CE50u;
    // 0x42ce50: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x42ce50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x42ce54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42ce54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42ce58: 0x0  nop
    ctx->pc = 0x42ce58u;
    // NOP
    // 0x42ce5c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x42ce5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42ce60: 0x0  nop
    ctx->pc = 0x42ce60u;
    // NOP
    // 0x42ce64: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x42CE64u;
    {
        const bool branch_taken_0x42ce64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42ce64) {
            ctx->pc = 0x42CE68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42CE64u;
            // 0x42ce68: 0xe643001c  swc1        $f3, 0x1C($s2) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x42CE6Cu;
            goto label_42ce6c;
        }
    }
    ctx->pc = 0x42CE6Cu;
label_42ce6c:
    // 0x42ce6c: 0x4490a000  mtc1        $s0, $f20
    ctx->pc = 0x42ce6cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42ce70: 0x0  nop
    ctx->pc = 0x42ce70u;
    // NOP
    // 0x42ce74: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x42ce74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x42ce78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42ce78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42ce7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42ce7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42ce80: 0x0  nop
    ctx->pc = 0x42ce80u;
    // NOP
    // 0x42ce84: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x42ce84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42ce88: 0x0  nop
    ctx->pc = 0x42ce88u;
    // NOP
    // 0x42ce8c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x42CE8Cu;
    {
        const bool branch_taken_0x42ce8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42ce8c) {
            ctx->pc = 0x42CEC0u;
            goto label_42cec0;
        }
    }
    ctx->pc = 0x42CE94u;
    // 0x42ce94: 0xc10f6a2  jal         func_43DA88
    ctx->pc = 0x42CE94u;
    SET_GPR_U32(ctx, 31, 0x42CE9Cu);
    ctx->pc = 0x43DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA88u, 0x42CE94u, 0x42CE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CE9Cu;
label_42ce9c:
    // 0x42ce9c: 0x1c40000f  bgtz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x42CE9Cu;
    {
        const bool branch_taken_0x42ce9c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x42CEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CE9Cu;
        // 0x42cea0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ce9c) {
            ctx->pc = 0x42CEDCu;
            goto label_42cedc;
        }
    }
    ctx->pc = 0x42CEA4u;
    // 0x42cea4: 0x26628000  addiu       $v0, $s3, -0x8000
    ctx->pc = 0x42cea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294934528));
    // 0x42cea8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x42cea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42ceac: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x42ceacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42ceb0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42ceb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42ceb4: 0x0  nop
    ctx->pc = 0x42ceb4u;
    // NOP
    // 0x42ceb8: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x42CEB8u;
    {
        const bool branch_taken_0x42ceb8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42CEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CEB8u;
        // 0x42cebc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ceb8) {
            ctx->pc = 0x42CEE0u;
            goto label_42cee0;
        }
    }
    ctx->pc = 0x42CEC0u;
label_42cec0:
    // 0x42cec0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x42cec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x42cec4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42cec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42cec8: 0x0  nop
    ctx->pc = 0x42cec8u;
    // NOP
    // 0x42cecc: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x42ceccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42ced0: 0x0  nop
    ctx->pc = 0x42ced0u;
    // NOP
    // 0x42ced4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x42CED4u;
    {
        const bool branch_taken_0x42ced4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CED4u;
        // 0x42ced8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ced4) {
            ctx->pc = 0x42CEF0u;
            goto label_42cef0;
        }
    }
    ctx->pc = 0x42CEDCu;
label_42cedc:
    // 0x42cedc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42cedcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_42cee0:
    // 0x42cee0: 0x2040018  mult        $zero, $s0, $a0
    ctx->pc = 0x42cee0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x42cee4: 0x2012  mflo        $a0
    ctx->pc = 0x42cee4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x42cee8: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42CEE8u;
    SET_GPR_U32(ctx, 31, 0x42CEF0u);
    ctx->pc = 0x42CEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CEE8u;
    // 0x42ceec: 0x24a5e1f8  addiu       $a1, $a1, -0x1E08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42CEE8u, 0x42CEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CEF0u;
label_42cef0:
    // 0x42cef0: 0x8e230484  lw          $v1, 0x484($s1)
    ctx->pc = 0x42cef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1156)));
label_42cef4:
    // 0x42cef4: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x42CEF4u;
    {
        const bool branch_taken_0x42cef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x42CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CEF4u;
        // 0x42cef8: 0x26708000  addiu       $s0, $s3, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294934528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42cef4) {
            ctx->pc = 0x42CF24u;
            goto label_42cf24;
        }
    }
    ctx->pc = 0x42CEFCu;
    // 0x42cefc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x42cefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x42cf00: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x42cf00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x42cf04: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42CF04u;
    {
        const bool branch_taken_0x42cf04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CF04u;
        // 0x42cf08: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42cf04) {
            ctx->pc = 0x42CF24u;
            goto label_42cf24;
        }
    }
    ctx->pc = 0x42CF0Cu;
    // 0x42cf0c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x42cf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x42cf10: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x42cf10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x42cf14: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x42cf14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x42cf18: 0x2012  mflo        $a0
    ctx->pc = 0x42cf18u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x42cf1c: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42CF1Cu;
    SET_GPR_U32(ctx, 31, 0x42CF24u);
    ctx->pc = 0x42CF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CF1Cu;
    // 0x42cf20: 0x24a582a8  addiu       $a1, $a1, -0x7D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42CF1Cu, 0x42CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CF24u;
label_42cf24:
    // 0x42cf24: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x42cf24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42cf28: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x42cf28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42cf2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x42cf2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42cf30: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x42cf30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42cf34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42cf34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42cf38: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x42cf38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42cf3c: 0x3e00008  jr          $ra
    ctx->pc = 0x42CF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CF3Cu;
        // 0x42cf40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CF3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CF44u;
    // 0x42cf44: 0x0  nop
    ctx->pc = 0x42cf44u;
    // NOP
}
