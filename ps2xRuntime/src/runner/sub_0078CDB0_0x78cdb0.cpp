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

// Function: sub_0078CDB0
// Address: 0x78cdb0 - 0x78cf08
void sub_0078CDB0_0x78cdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078CDB0_0x78cdb0");
#endif

    switch (ctx->pc) {
        case 0x78cdd4u: goto label_78cdd4;
        case 0x78ce08u: goto label_78ce08;
        case 0x78ce38u: goto label_78ce38;
        default: break;
    }

    ctx->pc = 0x78cdb0u;

    // 0x78cdb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x78cdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x78cdb4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x78cdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x78cdb8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x78cdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x78cdbc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x78cdbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cdc0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x78cdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x78cdc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78cdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78cdc8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x78cdc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cdcc: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x78CDCCu;
    SET_GPR_U32(ctx, 31, 0x78CDD4u);
    ctx->pc = 0x78CDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CDCCu;
    // 0x78cdd0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x78CDCCu, 0x78CDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CDD4u;
label_78cdd4:
    // 0x78cdd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x78cdd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cdd8: 0x10800044  beqz        $a0, . + 4 + (0x44 << 2)
    ctx->pc = 0x78CDD8u;
    {
        const bool branch_taken_0x78cdd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CDD8u;
        // 0x78cddc: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cdd8) {
            ctx->pc = 0x78CEECu;
            goto label_78ceec;
        }
    }
    ctx->pc = 0x78CDE0u;
    // 0x78cde0: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x78cde0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x78cde4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x78cde4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x78cde8: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x78cde8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
    // 0x78cdec: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x78cdecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x78cdf0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78cdf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78cdf4: 0x1e200006  bgtz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x78CDF4u;
    {
        const bool branch_taken_0x78cdf4 = (GPR_S32(ctx, 17) > 0);
        ctx->pc = 0x78CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CDF4u;
        // 0x78cdf8: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cdf4) {
            ctx->pc = 0x78CE10u;
            goto label_78ce10;
        }
    }
    ctx->pc = 0x78CDFCu;
    // 0x78cdfc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x78cdfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ce00: 0xc1e34a0  jal         func_78D280
    ctx->pc = 0x78CE00u;
    SET_GPR_U32(ctx, 31, 0x78CE08u);
    ctx->pc = 0x78CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CE00u;
    // 0x78ce04: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D280u, 0x78CE00u, 0x78CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CE08u;
label_78ce08:
    // 0x78ce08: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x78CE08u;
    {
        const bool branch_taken_0x78ce08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CE08u;
        // 0x78ce0c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ce08) {
            ctx->pc = 0x78CEF0u;
            goto label_78cef0;
        }
    }
    ctx->pc = 0x78CE10u;
label_78ce10:
    // 0x78ce10: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78ce14: 0x44911800  mtc1        $s1, $f3
    ctx->pc = 0x78ce14u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x78ce18: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x78ce18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x78ce1c: 0x3c030079  lui         $v1, 0x79
    ctx->pc = 0x78ce1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)121 << 16));
    // 0x78ce20: 0x2486013c  addiu       $a2, $a0, 0x13C
    ctx->pc = 0x78ce20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 316));
    // 0x78ce24: 0xc4425470  lwc1        $f2, 0x5470($v0)
    ctx->pc = 0x78ce24u;
    { uint32_t bits = FAST_READ32(0x945470u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x78ce28: 0x2463cc50  addiu       $v1, $v1, -0x33B0
    ctx->pc = 0x78ce28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954064));
    // 0x78ce2c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x78ce2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x78ce30: 0x24840148  addiu       $a0, $a0, 0x148
    ctx->pc = 0x78ce30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 328));
    // 0x78ce34: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x78ce34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_78ce38:
    // 0x78ce38: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x78ce38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78ce3c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x78ce3cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78ce40: 0x0  nop
    ctx->pc = 0x78ce40u;
    // NOP
    // 0x78ce44: 0x45030012  bc1tl       . + 4 + (0x12 << 2)
    ctx->pc = 0x78CE44u;
    {
        const bool branch_taken_0x78ce44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x78ce44) {
            ctx->pc = 0x78CE48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CE44u;
            // 0x78ce48: 0xc480fffc  lwc1        $f0, -0x4($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CE90u;
            goto label_78ce90;
        }
    }
    ctx->pc = 0x78CE4Cu;
    // 0x78ce4c: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x78ce4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x78ce50: 0x8ca25468  lw          $v0, 0x5468($a1)
    ctx->pc = 0x78ce50u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x945468u));
    // 0x78ce54: 0x54820004  bnel        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78CE54u;
    {
        const bool branch_taken_0x78ce54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x78ce54) {
            ctx->pc = 0x78CE58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CE54u;
            // 0x78ce58: 0x8c850004  lw          $a1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CE68u;
            goto label_78ce68;
        }
    }
    ctx->pc = 0x78CE5Cu;
    // 0x78ce5c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x78ce5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x78ce60: 0xaca25468  sw          $v0, 0x5468($a1)
    ctx->pc = 0x78ce60u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 21608), GPR_U32(ctx, 2));
    // 0x78ce64: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x78ce64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_78ce68:
    // 0x78ce68: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78CE68u;
    {
        const bool branch_taken_0x78ce68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x78ce68) {
            ctx->pc = 0x78CE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CE68u;
            // 0x78ce6c: 0x8c850000  lw          $a1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CE7Cu;
            goto label_78ce7c;
        }
    }
    ctx->pc = 0x78CE70u;
    // 0x78ce70: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x78ce70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x78ce74: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x78ce74u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x78ce78: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x78ce78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_78ce7c:
    // 0x78ce7c: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78CE7Cu;
    {
        const bool branch_taken_0x78ce7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x78ce7c) {
            ctx->pc = 0x78CE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CE7Cu;
            // 0x78ce80: 0xc480fffc  lwc1        $f0, -0x4($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CE90u;
            goto label_78ce90;
        }
    }
    ctx->pc = 0x78CE84u;
    // 0x78ce84: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x78ce84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x78ce88: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x78ce88u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x78ce8c: 0xc480fffc  lwc1        $f0, -0x4($a0)
    ctx->pc = 0x78ce8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_78ce90:
    // 0x78ce90: 0xe48c0010  swc1        $f12, 0x10($a0)
    ctx->pc = 0x78ce90u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x78ce94: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x78ce94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x78ce98: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x78ce98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x78ce9c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x78ce9cu;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x78cea0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x78cea0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78cea4: 0x0  nop
    ctx->pc = 0x78cea4u;
    // NOP
    // 0x78cea8: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x78CEA8u;
    {
        const bool branch_taken_0x78cea8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x78CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CEA8u;
        // 0x78ceac: 0xe4800014  swc1        $f0, 0x14($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cea8) {
            ctx->pc = 0x78CED8u;
            goto label_78ced8;
        }
    }
    ctx->pc = 0x78CEB0u;
    // 0x78ceb0: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x78ceb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x78ceb4: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x78ceb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x78ceb8: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x78ceb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
    // 0x78cebc: 0x8ca25468  lw          $v0, 0x5468($a1)
    ctx->pc = 0x78cebcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x945468u));
    // 0x78cec0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x78cec0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x78cec4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x78cec4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x78cec8: 0x8ca25468  lw          $v0, 0x5468($a1)
    ctx->pc = 0x78cec8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x945468u));
    // 0x78cecc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78CECCu;
    {
        const bool branch_taken_0x78cecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78cecc) {
            ctx->pc = 0x78CED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CECCu;
            // 0x78ced0: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CED4u;
            goto label_78ced4;
        }
    }
    ctx->pc = 0x78CED4u;
label_78ced4:
    // 0x78ced4: 0xaca45468  sw          $a0, 0x5468($a1)
    ctx->pc = 0x78ced4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 21608), GPR_U32(ctx, 4));
label_78ced8:
    // 0x78ced8: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x78ced8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x78cedc: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x78cedcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x78cee0: 0x4e1ffd5  bgez        $a3, . + 4 + (-0x2B << 2)
    ctx->pc = 0x78CEE0u;
    {
        const bool branch_taken_0x78cee0 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x78CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CEE0u;
        // 0x78cee4: 0x24c60024  addiu       $a2, $a2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cee0) {
            ctx->pc = 0x78CE38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78ce38;
        }
    }
    ctx->pc = 0x78CEE8u;
    // 0x78cee8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78cee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78ceec:
    // 0x78ceec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x78ceecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_78cef0:
    // 0x78cef0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x78cef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78cef4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x78cef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78cef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78cef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78cefc: 0x3e00008  jr          $ra
    ctx->pc = 0x78CEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CEFCu;
        // 0x78cf00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78CEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78CF04u;
    // 0x78cf04: 0x0  nop
    ctx->pc = 0x78cf04u;
    // NOP
}
