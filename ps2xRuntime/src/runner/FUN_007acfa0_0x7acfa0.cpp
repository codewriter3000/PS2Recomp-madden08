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

// Function: FUN_007acfa0
// Address: 0x7acfa0 - 0x7ad160
void FUN_007acfa0_0x7acfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007acfa0_0x7acfa0");
#endif

    switch (ctx->pc) {
        case 0x7acfe8u: goto label_7acfe8;
        case 0x7ad000u: goto label_7ad000;
        default: break;
    }

    ctx->pc = 0x7acfa0u;

    // 0x7acfa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7acfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7acfa4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7acfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7acfa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7acfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7acfac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7acfacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acfb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7acfb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7acfb4: 0x92020048  lbu         $v0, 0x48($s0)
    ctx->pc = 0x7acfb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7acfb8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ACFB8u;
    {
        const bool branch_taken_0x7acfb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ACFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACFB8u;
        // 0x7acfbc: 0x26110078  addiu       $s1, $s0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7acfb8) {
            ctx->pc = 0x7ACFC8u;
            goto label_7acfc8;
        }
    }
    ctx->pc = 0x7ACFC0u;
    // 0x7acfc0: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x7ACFC0u;
    {
        const bool branch_taken_0x7acfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ACFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACFC0u;
        // 0x7acfc4: 0xae200018  sw          $zero, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7acfc0) {
            ctx->pc = 0x7AD14Cu;
            goto label_7ad14c;
        }
    }
    ctx->pc = 0x7ACFC8u;
label_7acfc8:
    // 0x7acfc8: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7acfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7acfcc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7ACFCCu;
    {
        const bool branch_taken_0x7acfcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7acfcc) {
            ctx->pc = 0x7ACFD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ACFCCu;
            // 0x7acfd0: 0x9602004a  lhu         $v0, 0x4A($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 74)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ACFF0u;
            goto label_7acff0;
        }
    }
    ctx->pc = 0x7ACFD4u;
    // 0x7acfd4: 0x9604004a  lhu         $a0, 0x4A($s0)
    ctx->pc = 0x7acfd4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x7acfd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7acfd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acfdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7acfdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acfe0: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7ACFE0u;
    SET_GPR_U32(ctx, 31, 0x7ACFE8u);
    ctx->pc = 0x7ACFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACFE0u;
    // 0x7acfe4: 0x42100  sll         $a0, $a0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7ACFE0u, 0x7ACFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACFE8u;
label_7acfe8:
    // 0x7acfe8: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x7acfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x7acfec: 0x9602004a  lhu         $v0, 0x4A($s0)
    ctx->pc = 0x7acfecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 74)));
label_7acff0:
    // 0x7acff0: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x7ACFF0u;
    {
        const bool branch_taken_0x7acff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ACFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACFF0u;
        // 0x7acff4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7acff0) {
            ctx->pc = 0x7AD14Cu;
            goto label_7ad14c;
        }
    }
    ctx->pc = 0x7ACFF8u;
    // 0x7acff8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7acff8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acffc: 0x9603004e  lhu         $v1, 0x4E($s0)
    ctx->pc = 0x7acffcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 78)));
label_7ad000:
    // 0x7ad000: 0x72100  sll         $a0, $a3, 4
    ctx->pc = 0x7ad000u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x7ad004: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7ad004u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad008: 0xe3001b  divu        $zero, $a3, $v1
    ctx->pc = 0x7ad008u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x7ad00c: 0x50690001  beql        $v1, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x7AD00Cu;
    {
        const bool branch_taken_0x7ad00c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x7ad00c) {
            ctx->pc = 0x7AD010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AD00Cu;
            // 0x7ad010: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AD014u;
            goto label_7ad014;
        }
    }
    ctx->pc = 0x7AD014u;
label_7ad014:
    // 0x7ad014: 0x50690001  beql        $v1, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x7AD014u;
    {
        const bool branch_taken_0x7ad014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x7ad014) {
            ctx->pc = 0x7AD018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AD014u;
            // 0x7ad018: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AD01Cu;
            goto label_7ad01c;
        }
    }
    ctx->pc = 0x7AD01Cu;
label_7ad01c:
    // 0x7ad01c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7ad01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7ad020: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7ad020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7ad024: 0x3012  mflo        $a2
    ctx->pc = 0x7ad024u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x7ad028: 0x2810  mfhi        $a1
    ctx->pc = 0x7ad028u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x7ad02c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7ad02cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7ad030: 0x4a00005  bltz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AD030u;
    {
        const bool branch_taken_0x7ad030 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x7AD034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD030u;
        // 0x7ad034: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad030) {
            ctx->pc = 0x7AD048u;
            goto label_7ad048;
        }
    }
    ctx->pc = 0x7AD038u;
    // 0x7ad038: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x7ad038u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7ad03c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7ad03cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7ad040: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7AD040u;
    {
        const bool branch_taken_0x7ad040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD040u;
        // 0x7ad044: 0xc6000070  lwc1        $f0, 0x70($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad040) {
            ctx->pc = 0x7AD064u;
            goto label_7ad064;
        }
    }
    ctx->pc = 0x7AD048u;
label_7ad048:
    // 0x7ad048: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x7ad048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x7ad04c: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x7ad04cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x7ad050: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7ad050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7ad054: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7ad054u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7ad058: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7ad058u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7ad05c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x7ad05cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x7ad060: 0xc6000070  lwc1        $f0, 0x70($s0)
    ctx->pc = 0x7ad060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7ad064:
    // 0x7ad064: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7ad064u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7ad068: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x7ad068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7ad06c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7ad06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7ad070: 0x4c00005  bltz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AD070u;
    {
        const bool branch_taken_0x7ad070 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x7AD074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD070u;
        // 0x7ad074: 0x1022021  addu        $a0, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad070) {
            ctx->pc = 0x7AD088u;
            goto label_7ad088;
        }
    }
    ctx->pc = 0x7AD078u;
    // 0x7ad078: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x7ad078u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7ad07c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7ad07cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7ad080: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7AD080u;
    {
        const bool branch_taken_0x7ad080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD080u;
        // 0x7ad084: 0xc6000074  lwc1        $f0, 0x74($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad080) {
            ctx->pc = 0x7AD0A4u;
            goto label_7ad0a4;
        }
    }
    ctx->pc = 0x7AD088u;
label_7ad088:
    // 0x7ad088: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x7ad088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x7ad08c: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x7ad08cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x7ad090: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7ad090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7ad094: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7ad094u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7ad098: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7ad098u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7ad09c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x7ad09cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x7ad0a0: 0xc6000074  lwc1        $f0, 0x74($s0)
    ctx->pc = 0x7ad0a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7ad0a4:
    // 0x7ad0a4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ad0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ad0a8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7ad0a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7ad0ac: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x7ad0acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7ad0b0: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7ad0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7ad0b4: 0x4a00005  bltz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AD0B4u;
    {
        const bool branch_taken_0x7ad0b4 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x7AD0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD0B4u;
        // 0x7ad0b8: 0x1022021  addu        $a0, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad0b4) {
            ctx->pc = 0x7AD0CCu;
            goto label_7ad0cc;
        }
    }
    ctx->pc = 0x7AD0BCu;
    // 0x7ad0bc: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x7ad0bcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7ad0c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7ad0c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7ad0c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7AD0C4u;
    {
        const bool branch_taken_0x7ad0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD0C4u;
        // 0x7ad0c8: 0xc6000070  lwc1        $f0, 0x70($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad0c4) {
            ctx->pc = 0x7AD0E8u;
            goto label_7ad0e8;
        }
    }
    ctx->pc = 0x7AD0CCu;
label_7ad0cc:
    // 0x7ad0cc: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x7ad0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x7ad0d0: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x7ad0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x7ad0d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7ad0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7ad0d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7ad0d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7ad0dc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7ad0dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7ad0e0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x7ad0e0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x7ad0e4: 0xc6000070  lwc1        $f0, 0x70($s0)
    ctx->pc = 0x7ad0e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7ad0e8:
    // 0x7ad0e8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7ad0e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7ad0ec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7ad0ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7ad0f0: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x7ad0f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7ad0f4: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7ad0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7ad0f8: 0x4c00005  bltz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AD0F8u;
    {
        const bool branch_taken_0x7ad0f8 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x7AD0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD0F8u;
        // 0x7ad0fc: 0x1022021  addu        $a0, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad0f8) {
            ctx->pc = 0x7AD110u;
            goto label_7ad110;
        }
    }
    ctx->pc = 0x7AD100u;
    // 0x7ad100: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x7ad100u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7ad104: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7ad104u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7ad108: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7AD108u;
    {
        const bool branch_taken_0x7ad108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD108u;
        // 0x7ad10c: 0xc6000074  lwc1        $f0, 0x74($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad108) {
            ctx->pc = 0x7AD12Cu;
            goto label_7ad12c;
        }
    }
    ctx->pc = 0x7AD110u;
label_7ad110:
    // 0x7ad110: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x7ad110u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x7ad114: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x7ad114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x7ad118: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7ad118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7ad11c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7ad11cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7ad120: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7ad120u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7ad124: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x7ad124u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x7ad128: 0xc6000074  lwc1        $f0, 0x74($s0)
    ctx->pc = 0x7ad128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7ad12c:
    // 0x7ad12c: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x7ad12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7ad130: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x7ad130u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7ad134: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7ad134u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7ad138: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x7ad138u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x7ad13c: 0x9602004a  lhu         $v0, 0x4A($s0)
    ctx->pc = 0x7ad13cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x7ad140: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7ad140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ad144: 0x5440ffae  bnel        $v0, $zero, . + 4 + (-0x52 << 2)
    ctx->pc = 0x7AD144u;
    {
        const bool branch_taken_0x7ad144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ad144) {
            ctx->pc = 0x7AD148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AD144u;
            // 0x7ad148: 0x9603004e  lhu         $v1, 0x4E($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 78)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AD000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ad000;
        }
    }
    ctx->pc = 0x7AD14Cu;
label_7ad14c:
    // 0x7ad14c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ad14cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ad150: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ad150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ad154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ad154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ad158: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD158u;
        // 0x7ad15c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD160u;
}
