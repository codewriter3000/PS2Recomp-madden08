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

// Function: sub_001CDF68
// Address: 0x1cdf68 - 0x1ce9d8
void sub_001CDF68_0x1cdf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDF68_0x1cdf68");
#endif

    switch (ctx->pc) {
        case 0x1cdfa8u: goto label_1cdfa8;
        case 0x1cdfc4u: goto label_1cdfc4;
        case 0x1ce010u: goto label_1ce010;
        case 0x1ce0bcu: goto label_1ce0bc;
        case 0x1ce170u: goto label_1ce170;
        case 0x1ce178u: goto label_1ce178;
        case 0x1ce200u: goto label_1ce200;
        case 0x1ce240u: goto label_1ce240;
        case 0x1ce278u: goto label_1ce278;
        case 0x1ce2a8u: goto label_1ce2a8;
        case 0x1ce2d0u: goto label_1ce2d0;
        case 0x1ce35cu: goto label_1ce35c;
        case 0x1ce3e4u: goto label_1ce3e4;
        case 0x1ce46cu: goto label_1ce46c;
        case 0x1ce4f4u: goto label_1ce4f4;
        case 0x1ce51cu: goto label_1ce51c;
        case 0x1ce56cu: goto label_1ce56c;
        case 0x1ce584u: goto label_1ce584;
        case 0x1ce5a0u: goto label_1ce5a0;
        case 0x1ce5d0u: goto label_1ce5d0;
        case 0x1ce5e4u: goto label_1ce5e4;
        case 0x1ce670u: goto label_1ce670;
        case 0x1ce688u: goto label_1ce688;
        case 0x1ce6d8u: goto label_1ce6d8;
        case 0x1ce6f0u: goto label_1ce6f0;
        case 0x1ce734u: goto label_1ce734;
        case 0x1ce768u: goto label_1ce768;
        case 0x1ce784u: goto label_1ce784;
        case 0x1ce810u: goto label_1ce810;
        case 0x1ce898u: goto label_1ce898;
        case 0x1ce920u: goto label_1ce920;
        case 0x1ce940u: goto label_1ce940;
        case 0x1ce990u: goto label_1ce990;
        case 0x1ce9a8u: goto label_1ce9a8;
        default: break;
    }

    ctx->pc = 0x1cdf68u;

    // 0x1cdf68: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1cdf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1cdf6c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1cdf6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1cdf70: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1cdf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1cdf74: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x1cdf74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x1cdf78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cdf78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdf7c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1cdf7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cdf80: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1cdf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1cdf84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cdf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdf88: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1cdf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1cdf8c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1cdf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1cdf90: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1cdf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1cdf94: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x1cdf94u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1cdf98: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x1cdf98u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x1cdf9c: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x1cdf9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1cdfa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CDFA0u;
    SET_GPR_U32(ctx, 31, 0x1CDFA8u);
    ctx->pc = 0x1CDFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDFA0u;
    // 0x1cdfa4: 0xa3a00030  sb          $zero, 0x30($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CDFA0u, 0x1CDFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDFA8u;
label_1cdfa8:
    // 0x1cdfa8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cdfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cdfac: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1cdfacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdfb0: 0x24a547a0  addiu       $a1, $a1, 0x47A0
    ctx->pc = 0x1cdfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18336));
    // 0x1cdfb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cdfb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdfb8: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x1cdfb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1cdfbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CDFBCu;
    SET_GPR_U32(ctx, 31, 0x1CDFC4u);
    ctx->pc = 0x1CDFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDFBCu;
    // 0x1cdfc0: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CDFBCu, 0x1CDFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDFC4u;
label_1cdfc4:
    // 0x1cdfc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cdfc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdfc8: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1cdfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1cdfcc: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1cdfccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1cdfd0: 0x16000275  bnez        $s0, . + 4 + (0x275 << 2)
    ctx->pc = 0x1CDFD0u;
    {
        const bool branch_taken_0x1cdfd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDFD0u;
        // 0x1cdfd4: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdfd0) {
            ctx->pc = 0x1CE9A8u;
            goto label_1ce9a8;
        }
    }
    ctx->pc = 0x1CDFD8u;
    // 0x1cdfd8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1cdfd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cdfdc: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x1cdfdcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cdfe0: 0x27a2002c  addiu       $v0, $sp, 0x2C
    ctx->pc = 0x1cdfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1cdfe4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cdfe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cdfe8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1cdfe8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdfec: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x1cdfecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdff0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1cdff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1cdff4: 0x24a547e8  addiu       $a1, $a1, 0x47E8
    ctx->pc = 0x1cdff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18408));
    // 0x1cdff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cdff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdffc: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x1cdffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1ce000: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x1ce000u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1ce004: 0x27aa0024  addiu       $t2, $sp, 0x24
    ctx->pc = 0x1ce004u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1ce008: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CE008u;
    SET_GPR_U32(ctx, 31, 0x1CE010u);
    ctx->pc = 0x1CE00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE008u;
    // 0x1ce00c: 0x27ab0028  addiu       $t3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CE008u, 0x1CE010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE010u;
label_1ce010:
    // 0x1ce010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce014: 0x16000265  bnez        $s0, . + 4 + (0x265 << 2)
    ctx->pc = 0x1CE014u;
    {
        const bool branch_taken_0x1ce014 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE014u;
        // 0x1ce018: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce014) {
            ctx->pc = 0x1CE9ACu;
            goto label_1ce9ac;
        }
    }
    ctx->pc = 0x1CE01Cu;
    // 0x1ce01c: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1ce01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1ce020: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE020u;
    {
        const bool branch_taken_0x1ce020 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE020u;
        // 0x1ce024: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce020) {
            ctx->pc = 0x1CE03Cu;
            goto label_1ce03c;
        }
    }
    ctx->pc = 0x1CE028u;
    // 0x1ce028: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ce028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ce02c: 0x0  nop
    ctx->pc = 0x1ce02cu;
    // NOP
    // 0x1ce030: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ce030u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ce034: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE034u;
    {
        const bool branch_taken_0x1ce034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE034u;
        // 0x1ce038: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce034) {
            ctx->pc = 0x1CE058u;
            goto label_1ce058;
        }
    }
    ctx->pc = 0x1CE03Cu;
label_1ce03c:
    // 0x1ce03c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce040: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce044: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ce044u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ce048: 0x0  nop
    ctx->pc = 0x1ce048u;
    // NOP
    // 0x1ce04c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ce04cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ce050: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ce050u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x1ce054: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1ce054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_1ce058:
    // 0x1ce058: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE058u;
    {
        const bool branch_taken_0x1ce058 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE058u;
        // 0x1ce05c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce058) {
            ctx->pc = 0x1CE074u;
            goto label_1ce074;
        }
    }
    ctx->pc = 0x1CE060u;
    // 0x1ce060: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce060u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce064: 0x0  nop
    ctx->pc = 0x1ce064u;
    // NOP
    // 0x1ce068: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce068u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce06c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CE06Cu;
    {
        const bool branch_taken_0x1ce06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce06c) {
            ctx->pc = 0x1CE08Cu;
            goto label_1ce08c;
        }
    }
    ctx->pc = 0x1CE074u;
label_1ce074:
    // 0x1ce074: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce078: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce07c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce07cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce080: 0x0  nop
    ctx->pc = 0x1ce080u;
    // NOP
    // 0x1ce084: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce084u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce088: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ce088u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1ce08c:
    // 0x1ce08c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x1ce08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x1ce090: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1ce090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce094: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x1ce094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x1ce098: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1ce098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ce09c: 0x460c0300  add.s       $f12, $f0, $f12
    ctx->pc = 0x1ce09cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x1ce0a0: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1ce0a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1ce0a4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1ce0a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1ce0a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1ce0a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce0ac: 0x460c1302  mul.s       $f12, $f2, $f12
    ctx->pc = 0x1ce0acu;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x1ce0b0: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x1ce0b0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x1ce0b4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1CE0B4u;
    SET_GPR_U32(ctx, 31, 0x1CE0BCu);
    ctx->pc = 0x1CE0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE0B4u;
    // 0x1ce0b8: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1CE0B4u, 0x1CE0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE0BCu;
label_1ce0bc:
    // 0x1ce0bc: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1ce0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ce0c0: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE0C0u;
    {
        const bool branch_taken_0x1ce0c0 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x1CE0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0C0u;
        // 0x1ce0c4: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce0c0) {
            ctx->pc = 0x1CE0DCu;
            goto label_1ce0dc;
        }
    }
    ctx->pc = 0x1CE0C8u;
    // 0x1ce0c8: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1ce0c8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ce0cc: 0x0  nop
    ctx->pc = 0x1ce0ccu;
    // NOP
    // 0x1ce0d0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ce0d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ce0d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE0D4u;
    {
        const bool branch_taken_0x1ce0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0D4u;
        // 0x1ce0d8: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce0d4) {
            ctx->pc = 0x1CE0FCu;
            goto label_1ce0fc;
        }
    }
    ctx->pc = 0x1CE0DCu;
label_1ce0dc:
    // 0x1ce0dc: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x1ce0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1ce0e0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1ce0e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1ce0e4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce0e8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ce0e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ce0ec: 0x0  nop
    ctx->pc = 0x1ce0ecu;
    // NOP
    // 0x1ce0f0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ce0f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ce0f4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ce0f4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x1ce0f8: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1ce0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1ce0fc:
    // 0x1ce0fc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE0FCu;
    {
        const bool branch_taken_0x1ce0fc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0FCu;
        // 0x1ce100: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce0fc) {
            ctx->pc = 0x1CE118u;
            goto label_1ce118;
        }
    }
    ctx->pc = 0x1CE104u;
    // 0x1ce104: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce104u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce108: 0x0  nop
    ctx->pc = 0x1ce108u;
    // NOP
    // 0x1ce10c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce10cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce110: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CE110u;
    {
        const bool branch_taken_0x1ce110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce110) {
            ctx->pc = 0x1CE130u;
            goto label_1ce130;
        }
    }
    ctx->pc = 0x1CE118u;
label_1ce118:
    // 0x1ce118: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce11c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce120: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce120u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce124: 0x0  nop
    ctx->pc = 0x1ce124u;
    // NOP
    // 0x1ce128: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce128u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce12c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ce12cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1ce130:
    // 0x1ce130: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x1ce130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x1ce134: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1ce134u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce138: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ce138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce13c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x1ce13cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x1ce140: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1ce140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ce144: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x1ce144u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x1ce148: 0x460c0300  add.s       $f12, $f0, $f12
    ctx->pc = 0x1ce148u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x1ce14c: 0x46000d46  mov.s       $f21, $f1
    ctx->pc = 0x1ce14cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[1]);
    // 0x1ce150: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1ce150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1ce154: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1ce154u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1ce158: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1ce158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce15c: 0x460c1302  mul.s       $f12, $f2, $f12
    ctx->pc = 0x1ce15cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x1ce160: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1ce160u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1ce164: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x1ce164u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x1ce168: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1CE168u;
    SET_GPR_U32(ctx, 31, 0x1CE170u);
    ctx->pc = 0x1CE16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE168u;
    // 0x1ce16c: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1CE168u, 0x1CE170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE170u;
label_1ce170:
    // 0x1ce170: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1ce170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x1ce174: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1ce174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_1ce178:
    // 0x1ce178: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x1ce178u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1ce17c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ce17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ce180: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE180u;
    {
        const bool branch_taken_0x1ce180 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE180u;
        // 0x1ce184: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce180) {
            ctx->pc = 0x1CE19Cu;
            goto label_1ce19c;
        }
    }
    ctx->pc = 0x1CE188u;
    // 0x1ce188: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce188u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce18c: 0x0  nop
    ctx->pc = 0x1ce18cu;
    // NOP
    // 0x1ce190: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce190u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce194: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE194u;
    {
        const bool branch_taken_0x1ce194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE194u;
        // 0x1ce198: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce194) {
            ctx->pc = 0x1CE1B8u;
            goto label_1ce1b8;
        }
    }
    ctx->pc = 0x1CE19Cu;
label_1ce19c:
    // 0x1ce19c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce1a0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce1a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce1a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce1a8: 0x0  nop
    ctx->pc = 0x1ce1a8u;
    // NOP
    // 0x1ce1ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce1acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce1b0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ce1b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1ce1b4: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1ce1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1ce1b8:
    // 0x1ce1b8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE1B8u;
    {
        const bool branch_taken_0x1ce1b8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE1B8u;
        // 0x1ce1bc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce1b8) {
            ctx->pc = 0x1CE1D4u;
            goto label_1ce1d4;
        }
    }
    ctx->pc = 0x1CE1C0u;
    // 0x1ce1c0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce1c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce1c4: 0x0  nop
    ctx->pc = 0x1ce1c4u;
    // NOP
    // 0x1ce1c8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce1c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce1cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE1CCu;
    {
        const bool branch_taken_0x1ce1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE1CCu;
        // 0x1ce1d0: 0x46166300  add.s       $f12, $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce1cc) {
            ctx->pc = 0x1CE1F0u;
            goto label_1ce1f0;
        }
    }
    ctx->pc = 0x1CE1D4u;
label_1ce1d4:
    // 0x1ce1d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce1d8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce1d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce1dc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce1dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce1e0: 0x0  nop
    ctx->pc = 0x1ce1e0u;
    // NOP
    // 0x1ce1e4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce1e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce1e8: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1ce1e8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x1ce1ec: 0x46166300  add.s       $f12, $f12, $f22
    ctx->pc = 0x1ce1ecu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
label_1ce1f0:
    // 0x1ce1f0: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x1ce1f0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1ce1f4: 0x46156300  add.s       $f12, $f12, $f21
    ctx->pc = 0x1ce1f4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    // 0x1ce1f8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1CE1F8u;
    SET_GPR_U32(ctx, 31, 0x1CE200u);
    ctx->pc = 0x1CE1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE1F8u;
    // 0x1ce1fc: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1CE1F8u, 0x1CE200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE200u;
label_1ce200:
    // 0x1ce200: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1ce200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ce204: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ce204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1ce208: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1ce208u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce20c: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x1ce20cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ce210: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1CE210u;
    {
        const bool branch_taken_0x1ce210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE210u;
        // 0x1ce214: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce210) {
            ctx->pc = 0x1CE178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ce178;
        }
    }
    ctx->pc = 0x1CE218u;
    // 0x1ce218: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x1ce218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1ce21c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ce21cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ce220: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x1ce220u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ce224: 0x24a54878  addiu       $a1, $a1, 0x4878
    ctx->pc = 0x1ce224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18552));
    // 0x1ce228: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1ce228u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ce22c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ce22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce230: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x1ce230u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ce234: 0x8faa0028  lw          $t2, 0x28($sp)
    ctx->pc = 0x1ce234u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ce238: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CE238u;
    SET_GPR_U32(ctx, 31, 0x1CE240u);
    ctx->pc = 0x1CE23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE238u;
    // 0x1ce23c: 0x8fab002c  lw          $t3, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CE238u, 0x1CE240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE240u;
label_1ce240:
    // 0x1ce240: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce244: 0x160001d9  bnez        $s0, . + 4 + (0x1D9 << 2)
    ctx->pc = 0x1CE244u;
    {
        const bool branch_taken_0x1ce244 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE244u;
        // 0x1ce248: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce244) {
            ctx->pc = 0x1CE9ACu;
            goto label_1ce9ac;
        }
    }
    ctx->pc = 0x1CE24Cu;
    // 0x1ce24c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ce24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ce250: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ce250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ce254: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ce254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ce258: 0x24a548e8  addiu       $a1, $a1, 0x48E8
    ctx->pc = 0x1ce258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18664));
    // 0x1ce25c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ce25cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ce260: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ce260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce264: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1ce264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1ce268: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ce268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ce26c: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1ce26cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ce270: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CE270u;
    SET_GPR_U32(ctx, 31, 0x1CE278u);
    ctx->pc = 0x1CE274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE270u;
    // 0x1ce274: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CE270u, 0x1CE278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE278u;
label_1ce278:
    // 0x1ce278: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce27c: 0x160000aa  bnez        $s0, . + 4 + (0xAA << 2)
    ctx->pc = 0x1CE27Cu;
    {
        const bool branch_taken_0x1ce27c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE27Cu;
        // 0x1ce280: 0x27a20058  addiu       $v0, $sp, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce27c) {
            ctx->pc = 0x1CE528u;
            goto label_1ce528;
        }
    }
    ctx->pc = 0x1CE284u;
    // 0x1ce284: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x1ce284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x1ce288: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x1ce288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1ce28c: 0x3c120012  lui         $s2, 0x12
    ctx->pc = 0x1ce28cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)18 << 16));
    // 0x1ce290: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x1ce290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x1ce294: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x1ce294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1ce298: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x1ce298u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
    // 0x1ce29c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1ce29cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1ce2a0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1ce2a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1ce2a4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1ce2a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1ce2a8:
    // 0x1ce2a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ce2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce2ac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1ce2acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1ce2b0: 0x26454918  addiu       $a1, $s2, 0x4918
    ctx->pc = 0x1ce2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 18712));
    // 0x1ce2b4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ce2b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ce2b8: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x1ce2b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1ce2bc: 0x27a8004c  addiu       $t0, $sp, 0x4C
    ctx->pc = 0x1ce2bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1ce2c0: 0x27a90050  addiu       $t1, $sp, 0x50
    ctx->pc = 0x1ce2c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ce2c4: 0x27aa0054  addiu       $t2, $sp, 0x54
    ctx->pc = 0x1ce2c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1ce2c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CE2C8u;
    SET_GPR_U32(ctx, 31, 0x1CE2D0u);
    ctx->pc = 0x1CE2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE2C8u;
    // 0x1ce2cc: 0x260582d  daddu       $t3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CE2C8u, 0x1CE2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE2D0u;
label_1ce2d0:
    // 0x1ce2d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce2d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce2d4: 0x16000094  bnez        $s0, . + 4 + (0x94 << 2)
    ctx->pc = 0x1CE2D4u;
    {
        const bool branch_taken_0x1ce2d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE2D4u;
        // 0x1ce2d8: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce2d4) {
            ctx->pc = 0x1CE528u;
            goto label_1ce528;
        }
    }
    ctx->pc = 0x1CE2DCu;
    // 0x1ce2dc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE2DCu;
    {
        const bool branch_taken_0x1ce2dc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE2DCu;
        // 0x1ce2e0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce2dc) {
            ctx->pc = 0x1CE2F8u;
            goto label_1ce2f8;
        }
    }
    ctx->pc = 0x1CE2E4u;
    // 0x1ce2e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce2e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce2e8: 0x0  nop
    ctx->pc = 0x1ce2e8u;
    // NOP
    // 0x1ce2ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce2ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce2f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE2F0u;
    {
        const bool branch_taken_0x1ce2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE2F0u;
        // 0x1ce2f4: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce2f0) {
            ctx->pc = 0x1CE314u;
            goto label_1ce314;
        }
    }
    ctx->pc = 0x1CE2F8u;
label_1ce2f8:
    // 0x1ce2f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce2f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce2fc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce300: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce300u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce304: 0x0  nop
    ctx->pc = 0x1ce304u;
    // NOP
    // 0x1ce308: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce308u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce30c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ce30cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1ce310: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1ce310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1ce314:
    // 0x1ce314: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE314u;
    {
        const bool branch_taken_0x1ce314 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE314u;
        // 0x1ce318: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce314) {
            ctx->pc = 0x1CE330u;
            goto label_1ce330;
        }
    }
    ctx->pc = 0x1CE31Cu;
    // 0x1ce31c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce31cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce320: 0x0  nop
    ctx->pc = 0x1ce320u;
    // NOP
    // 0x1ce324: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce324u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce328: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE328u;
    {
        const bool branch_taken_0x1ce328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE328u;
        // 0x1ce32c: 0x46166300  add.s       $f12, $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce328) {
            ctx->pc = 0x1CE34Cu;
            goto label_1ce34c;
        }
    }
    ctx->pc = 0x1CE330u;
label_1ce330:
    // 0x1ce330: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce334: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce338: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce33c: 0x0  nop
    ctx->pc = 0x1ce33cu;
    // NOP
    // 0x1ce340: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce340u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce344: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1ce344u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x1ce348: 0x46166300  add.s       $f12, $f12, $f22
    ctx->pc = 0x1ce348u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
label_1ce34c:
    // 0x1ce34c: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x1ce34cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1ce350: 0x46156300  add.s       $f12, $f12, $f21
    ctx->pc = 0x1ce350u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    // 0x1ce354: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1CE354u;
    SET_GPR_U32(ctx, 31, 0x1CE35Cu);
    ctx->pc = 0x1CE358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE354u;
    // 0x1ce358: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1CE354u, 0x1CE35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE35Cu;
label_1ce35c:
    // 0x1ce35c: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x1ce35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1ce360: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE360u;
    {
        const bool branch_taken_0x1ce360 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x1CE364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE360u;
        // 0x1ce364: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce360) {
            ctx->pc = 0x1CE37Cu;
            goto label_1ce37c;
        }
    }
    ctx->pc = 0x1CE368u;
    // 0x1ce368: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ce368u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce36c: 0x0  nop
    ctx->pc = 0x1ce36cu;
    // NOP
    // 0x1ce370: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce370u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce374: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE374u;
    {
        const bool branch_taken_0x1ce374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE374u;
        // 0x1ce378: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce374) {
            ctx->pc = 0x1CE39Cu;
            goto label_1ce39c;
        }
    }
    ctx->pc = 0x1CE37Cu;
label_1ce37c:
    // 0x1ce37c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x1ce37cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1ce380: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1ce380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1ce384: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce388: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce388u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce38c: 0x0  nop
    ctx->pc = 0x1ce38cu;
    // NOP
    // 0x1ce390: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce390u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce394: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ce394u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1ce398: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1ce398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1ce39c:
    // 0x1ce39c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE39Cu;
    {
        const bool branch_taken_0x1ce39c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE39Cu;
        // 0x1ce3a0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce39c) {
            ctx->pc = 0x1CE3B8u;
            goto label_1ce3b8;
        }
    }
    ctx->pc = 0x1CE3A4u;
    // 0x1ce3a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce3a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce3a8: 0x0  nop
    ctx->pc = 0x1ce3a8u;
    // NOP
    // 0x1ce3ac: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce3acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce3b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE3B0u;
    {
        const bool branch_taken_0x1ce3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE3B0u;
        // 0x1ce3b4: 0x46166300  add.s       $f12, $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce3b0) {
            ctx->pc = 0x1CE3D4u;
            goto label_1ce3d4;
        }
    }
    ctx->pc = 0x1CE3B8u;
label_1ce3b8:
    // 0x1ce3b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce3bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce3c0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce3c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce3c4: 0x0  nop
    ctx->pc = 0x1ce3c4u;
    // NOP
    // 0x1ce3c8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce3c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce3cc: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1ce3ccu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x1ce3d0: 0x46166300  add.s       $f12, $f12, $f22
    ctx->pc = 0x1ce3d0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
label_1ce3d4:
    // 0x1ce3d4: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x1ce3d4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1ce3d8: 0x46156300  add.s       $f12, $f12, $f21
    ctx->pc = 0x1ce3d8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    // 0x1ce3dc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1CE3DCu;
    SET_GPR_U32(ctx, 31, 0x1CE3E4u);
    ctx->pc = 0x1CE3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE3DCu;
    // 0x1ce3e0: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1CE3DCu, 0x1CE3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE3E4u;
label_1ce3e4:
    // 0x1ce3e4: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1ce3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ce3e8: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE3E8u;
    {
        const bool branch_taken_0x1ce3e8 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x1CE3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE3E8u;
        // 0x1ce3ec: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce3e8) {
            ctx->pc = 0x1CE404u;
            goto label_1ce404;
        }
    }
    ctx->pc = 0x1CE3F0u;
    // 0x1ce3f0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ce3f0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce3f4: 0x0  nop
    ctx->pc = 0x1ce3f4u;
    // NOP
    // 0x1ce3f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce3f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce3fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE3FCu;
    {
        const bool branch_taken_0x1ce3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE3FCu;
        // 0x1ce400: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce3fc) {
            ctx->pc = 0x1CE424u;
            goto label_1ce424;
        }
    }
    ctx->pc = 0x1CE404u;
label_1ce404:
    // 0x1ce404: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x1ce404u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1ce408: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1ce408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1ce40c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce410: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce410u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce414: 0x0  nop
    ctx->pc = 0x1ce414u;
    // NOP
    // 0x1ce418: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce418u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce41c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ce41cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1ce420: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1ce420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1ce424:
    // 0x1ce424: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE424u;
    {
        const bool branch_taken_0x1ce424 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE424u;
        // 0x1ce428: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce424) {
            ctx->pc = 0x1CE440u;
            goto label_1ce440;
        }
    }
    ctx->pc = 0x1CE42Cu;
    // 0x1ce42c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce42cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce430: 0x0  nop
    ctx->pc = 0x1ce430u;
    // NOP
    // 0x1ce434: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce438: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE438u;
    {
        const bool branch_taken_0x1ce438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE438u;
        // 0x1ce43c: 0x46166300  add.s       $f12, $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce438) {
            ctx->pc = 0x1CE45Cu;
            goto label_1ce45c;
        }
    }
    ctx->pc = 0x1CE440u;
label_1ce440:
    // 0x1ce440: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce444: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce448: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce44c: 0x0  nop
    ctx->pc = 0x1ce44cu;
    // NOP
    // 0x1ce450: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce450u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce454: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1ce454u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x1ce458: 0x46166300  add.s       $f12, $f12, $f22
    ctx->pc = 0x1ce458u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
label_1ce45c:
    // 0x1ce45c: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x1ce45cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1ce460: 0x46156300  add.s       $f12, $f12, $f21
    ctx->pc = 0x1ce460u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    // 0x1ce464: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1CE464u;
    SET_GPR_U32(ctx, 31, 0x1CE46Cu);
    ctx->pc = 0x1CE468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE464u;
    // 0x1ce468: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1CE464u, 0x1CE46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE46Cu;
label_1ce46c:
    // 0x1ce46c: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x1ce46cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1ce470: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE470u;
    {
        const bool branch_taken_0x1ce470 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x1CE474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE470u;
        // 0x1ce474: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce470) {
            ctx->pc = 0x1CE48Cu;
            goto label_1ce48c;
        }
    }
    ctx->pc = 0x1CE478u;
    // 0x1ce478: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ce478u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce47c: 0x0  nop
    ctx->pc = 0x1ce47cu;
    // NOP
    // 0x1ce480: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce480u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce484: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE484u;
    {
        const bool branch_taken_0x1ce484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE484u;
        // 0x1ce488: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce484) {
            ctx->pc = 0x1CE4ACu;
            goto label_1ce4ac;
        }
    }
    ctx->pc = 0x1CE48Cu;
label_1ce48c:
    // 0x1ce48c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x1ce48cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1ce490: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1ce490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1ce494: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce498: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce498u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce49c: 0x0  nop
    ctx->pc = 0x1ce49cu;
    // NOP
    // 0x1ce4a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce4a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce4a4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ce4a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1ce4a8: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1ce4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1ce4ac:
    // 0x1ce4ac: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE4ACu;
    {
        const bool branch_taken_0x1ce4ac = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE4ACu;
        // 0x1ce4b0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce4ac) {
            ctx->pc = 0x1CE4C8u;
            goto label_1ce4c8;
        }
    }
    ctx->pc = 0x1CE4B4u;
    // 0x1ce4b4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce4b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce4b8: 0x0  nop
    ctx->pc = 0x1ce4b8u;
    // NOP
    // 0x1ce4bc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce4bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce4c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE4C0u;
    {
        const bool branch_taken_0x1ce4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE4C0u;
        // 0x1ce4c4: 0x46166300  add.s       $f12, $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce4c0) {
            ctx->pc = 0x1CE4E4u;
            goto label_1ce4e4;
        }
    }
    ctx->pc = 0x1CE4C8u;
label_1ce4c8:
    // 0x1ce4c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce4cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce4d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce4d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce4d4: 0x0  nop
    ctx->pc = 0x1ce4d4u;
    // NOP
    // 0x1ce4d8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce4d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce4dc: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1ce4dcu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x1ce4e0: 0x46166300  add.s       $f12, $f12, $f22
    ctx->pc = 0x1ce4e0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
label_1ce4e4:
    // 0x1ce4e4: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x1ce4e4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1ce4e8: 0x46156300  add.s       $f12, $f12, $f21
    ctx->pc = 0x1ce4e8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    // 0x1ce4ec: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1CE4ECu;
    SET_GPR_U32(ctx, 31, 0x1CE4F4u);
    ctx->pc = 0x1CE4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE4ECu;
    // 0x1ce4f0: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1CE4ECu, 0x1CE4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE4F4u;
label_1ce4f4:
    // 0x1ce4f4: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x1ce4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ce4f8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1ce4f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce4fc: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x1ce4fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1ce500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ce500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce504: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x1ce504u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ce508: 0x26254990  addiu       $a1, $s1, 0x4990
    ctx->pc = 0x1ce508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 18832));
    // 0x1ce50c: 0x8faa0048  lw          $t2, 0x48($sp)
    ctx->pc = 0x1ce50cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ce510: 0x8fab004c  lw          $t3, 0x4C($sp)
    ctx->pc = 0x1ce510u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1ce514: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CE514u;
    SET_GPR_U32(ctx, 31, 0x1CE51Cu);
    ctx->pc = 0x1CE518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE514u;
    // 0x1ce518: 0xafa20058  sw          $v0, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CE514u, 0x1CE51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE51Cu;
label_1ce51c:
    // 0x1ce51c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce51cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce520: 0x1200ff61  beqz        $s0, . + 4 + (-0x9F << 2)
    ctx->pc = 0x1CE520u;
    {
        const bool branch_taken_0x1ce520 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE520u;
        // 0x1ce524: 0x27a20058  addiu       $v0, $sp, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce520) {
            ctx->pc = 0x1CE2A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ce2a8;
        }
    }
    ctx->pc = 0x1CE528u;
label_1ce528:
    // 0x1ce528: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE528u;
    {
        const bool branch_taken_0x1ce528 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE528u;
        // 0x1ce52c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce528) {
            ctx->pc = 0x1CE54Cu;
            goto label_1ce54c;
        }
    }
    ctx->pc = 0x1CE530u;
    // 0x1ce530: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ce530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ce534: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CE534u;
    {
        const bool branch_taken_0x1ce534 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CE538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE534u;
        // 0x1ce538: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce534) {
            ctx->pc = 0x1CE54Cu;
            goto label_1ce54c;
        }
    }
    ctx->pc = 0x1CE53Cu;
    // 0x1ce53c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE53Cu;
    {
        const bool branch_taken_0x1ce53c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CE540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE53Cu;
        // 0x1ce540: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce53c) {
            ctx->pc = 0x1CE54Cu;
            goto label_1ce54c;
        }
    }
    ctx->pc = 0x1CE544u;
    // 0x1ce544: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE544u;
    {
        const bool branch_taken_0x1ce544 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CE548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE544u;
        // 0x1ce548: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce544) {
            ctx->pc = 0x1CE554u;
            goto label_1ce554;
        }
    }
    ctx->pc = 0x1CE54Cu;
label_1ce54c:
    // 0x1ce54c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ce54cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ce550: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ce550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ce554:
    // 0x1ce554: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CE554u;
    {
        const bool branch_taken_0x1ce554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CE558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE554u;
        // 0x1ce558: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce554) {
            ctx->pc = 0x1CE574u;
            goto label_1ce574;
        }
    }
    ctx->pc = 0x1CE55Cu;
    // 0x1ce55c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE55Cu;
    {
        const bool branch_taken_0x1ce55c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE55Cu;
        // 0x1ce560: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce55c) {
            ctx->pc = 0x1CE584u;
            goto label_1ce584;
        }
    }
    ctx->pc = 0x1CE564u;
    // 0x1ce564: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CE564u;
    SET_GPR_U32(ctx, 31, 0x1CE56Cu);
    ctx->pc = 0x1CE568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE564u;
    // 0x1ce568: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CE564u, 0x1CE56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE56Cu;
label_1ce56c:
    // 0x1ce56c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CE56Cu;
    {
        const bool branch_taken_0x1ce56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE56Cu;
        // 0x1ce570: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce56c) {
            ctx->pc = 0x1CE584u;
            goto label_1ce584;
        }
    }
    ctx->pc = 0x1CE574u;
label_1ce574:
    // 0x1ce574: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE574u;
    {
        const bool branch_taken_0x1ce574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce574) {
            ctx->pc = 0x1CE584u;
            goto label_1ce584;
        }
    }
    ctx->pc = 0x1CE57Cu;
    // 0x1ce57c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CE57Cu;
    SET_GPR_U32(ctx, 31, 0x1CE584u);
    ctx->pc = 0x1CE580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE57Cu;
    // 0x1ce580: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CE57Cu, 0x1CE584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE584u;
label_1ce584:
    // 0x1ce584: 0x16000109  bnez        $s0, . + 4 + (0x109 << 2)
    ctx->pc = 0x1CE584u;
    {
        const bool branch_taken_0x1ce584 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE584u;
        // 0x1ce588: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce584) {
            ctx->pc = 0x1CE9ACu;
            goto label_1ce9ac;
        }
    }
    ctx->pc = 0x1CE58Cu;
    // 0x1ce58c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ce58cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ce590: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ce590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce594: 0x24a54a00  addiu       $a1, $a1, 0x4A00
    ctx->pc = 0x1ce594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18944));
    // 0x1ce598: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CE598u;
    SET_GPR_U32(ctx, 31, 0x1CE5A0u);
    ctx->pc = 0x1CE59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE598u;
    // 0x1ce59c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CE598u, 0x1CE5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE5A0u;
label_1ce5a0:
    // 0x1ce5a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce5a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce5a4: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1CE5A4u;
    {
        const bool branch_taken_0x1ce5a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE5A4u;
        // 0x1ce5a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce5a4) {
            ctx->pc = 0x1CE694u;
            goto label_1ce694;
        }
    }
    ctx->pc = 0x1CE5ACu;
    // 0x1ce5ac: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x1ce5acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x1ce5b0: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x1ce5b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1ce5b4: 0x3c120012  lui         $s2, 0x12
    ctx->pc = 0x1ce5b4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)18 << 16));
    // 0x1ce5b8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x1ce5b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x1ce5bc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x1ce5bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1ce5c0: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x1ce5c0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
    // 0x1ce5c4: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1ce5c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1ce5c8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1ce5c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1ce5cc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1ce5ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1ce5d0:
    // 0x1ce5d0: 0x26454a40  addiu       $a1, $s2, 0x4A40
    ctx->pc = 0x1ce5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 19008));
    // 0x1ce5d4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ce5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ce5d8: 0x27a7005c  addiu       $a3, $sp, 0x5C
    ctx->pc = 0x1ce5d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1ce5dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CE5DCu;
    SET_GPR_U32(ctx, 31, 0x1CE5E4u);
    ctx->pc = 0x1CE5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE5DCu;
    // 0x1ce5e0: 0x27a80054  addiu       $t0, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CE5DCu, 0x1CE5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE5E4u;
label_1ce5e4:
    // 0x1ce5e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce5e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce5e8: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CE5E8u;
    {
        const bool branch_taken_0x1ce5e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE5E8u;
        // 0x1ce5ec: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce5e8) {
            ctx->pc = 0x1CE694u;
            goto label_1ce694;
        }
    }
    ctx->pc = 0x1CE5F0u;
    // 0x1ce5f0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE5F0u;
    {
        const bool branch_taken_0x1ce5f0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE5F0u;
        // 0x1ce5f4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce5f0) {
            ctx->pc = 0x1CE60Cu;
            goto label_1ce60c;
        }
    }
    ctx->pc = 0x1CE5F8u;
    // 0x1ce5f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce5f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce5fc: 0x0  nop
    ctx->pc = 0x1ce5fcu;
    // NOP
    // 0x1ce600: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce600u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce604: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE604u;
    {
        const bool branch_taken_0x1ce604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE604u;
        // 0x1ce608: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce604) {
            ctx->pc = 0x1CE628u;
            goto label_1ce628;
        }
    }
    ctx->pc = 0x1CE60Cu;
label_1ce60c:
    // 0x1ce60c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce610: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce614: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce614u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce618: 0x0  nop
    ctx->pc = 0x1ce618u;
    // NOP
    // 0x1ce61c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce61cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce620: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ce620u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1ce624: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1ce624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1ce628:
    // 0x1ce628: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE628u;
    {
        const bool branch_taken_0x1ce628 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE628u;
        // 0x1ce62c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce628) {
            ctx->pc = 0x1CE644u;
            goto label_1ce644;
        }
    }
    ctx->pc = 0x1CE630u;
    // 0x1ce630: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce630u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce634: 0x0  nop
    ctx->pc = 0x1ce634u;
    // NOP
    // 0x1ce638: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce638u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce63c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE63Cu;
    {
        const bool branch_taken_0x1ce63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE63Cu;
        // 0x1ce640: 0x46166300  add.s       $f12, $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce63c) {
            ctx->pc = 0x1CE660u;
            goto label_1ce660;
        }
    }
    ctx->pc = 0x1CE644u;
label_1ce644:
    // 0x1ce644: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce648: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce64c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce64cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce650: 0x0  nop
    ctx->pc = 0x1ce650u;
    // NOP
    // 0x1ce654: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce654u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce658: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1ce658u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x1ce65c: 0x46166300  add.s       $f12, $f12, $f22
    ctx->pc = 0x1ce65cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
label_1ce660:
    // 0x1ce660: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x1ce660u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1ce664: 0x46156300  add.s       $f12, $f12, $f21
    ctx->pc = 0x1ce664u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    // 0x1ce668: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1CE668u;
    SET_GPR_U32(ctx, 31, 0x1CE670u);
    ctx->pc = 0x1CE66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE668u;
    // 0x1ce66c: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1CE668u, 0x1CE670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE670u;
label_1ce670:
    // 0x1ce670: 0x8fa7005c  lw          $a3, 0x5C($sp)
    ctx->pc = 0x1ce670u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1ce674: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ce674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce678: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1ce678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x1ce67c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ce67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce680: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CE680u;
    SET_GPR_U32(ctx, 31, 0x1CE688u);
    ctx->pc = 0x1CE684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE680u;
    // 0x1ce684: 0x26254a70  addiu       $a1, $s1, 0x4A70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 19056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CE680u, 0x1CE688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE688u;
label_1ce688:
    // 0x1ce688: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce68c: 0x1200ffd0  beqz        $s0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1CE68Cu;
    {
        const bool branch_taken_0x1ce68c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE68Cu;
        // 0x1ce690: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce68c) {
            ctx->pc = 0x1CE5D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ce5d0;
        }
    }
    ctx->pc = 0x1CE694u;
label_1ce694:
    // 0x1ce694: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE694u;
    {
        const bool branch_taken_0x1ce694 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE694u;
        // 0x1ce698: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce694) {
            ctx->pc = 0x1CE6B8u;
            goto label_1ce6b8;
        }
    }
    ctx->pc = 0x1CE69Cu;
    // 0x1ce69c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ce69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ce6a0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CE6A0u;
    {
        const bool branch_taken_0x1ce6a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CE6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE6A0u;
        // 0x1ce6a4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce6a0) {
            ctx->pc = 0x1CE6B8u;
            goto label_1ce6b8;
        }
    }
    ctx->pc = 0x1CE6A8u;
    // 0x1ce6a8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE6A8u;
    {
        const bool branch_taken_0x1ce6a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CE6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE6A8u;
        // 0x1ce6ac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce6a8) {
            ctx->pc = 0x1CE6B8u;
            goto label_1ce6b8;
        }
    }
    ctx->pc = 0x1CE6B0u;
    // 0x1ce6b0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE6B0u;
    {
        const bool branch_taken_0x1ce6b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CE6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE6B0u;
        // 0x1ce6b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce6b0) {
            ctx->pc = 0x1CE6C0u;
            goto label_1ce6c0;
        }
    }
    ctx->pc = 0x1CE6B8u;
label_1ce6b8:
    // 0x1ce6b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ce6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ce6bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ce6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ce6c0:
    // 0x1ce6c0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CE6C0u;
    {
        const bool branch_taken_0x1ce6c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CE6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE6C0u;
        // 0x1ce6c4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce6c0) {
            ctx->pc = 0x1CE6E0u;
            goto label_1ce6e0;
        }
    }
    ctx->pc = 0x1CE6C8u;
    // 0x1ce6c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE6C8u;
    {
        const bool branch_taken_0x1ce6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE6C8u;
        // 0x1ce6cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce6c8) {
            ctx->pc = 0x1CE6F0u;
            goto label_1ce6f0;
        }
    }
    ctx->pc = 0x1CE6D0u;
    // 0x1ce6d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CE6D0u;
    SET_GPR_U32(ctx, 31, 0x1CE6D8u);
    ctx->pc = 0x1CE6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE6D0u;
    // 0x1ce6d4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CE6D0u, 0x1CE6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE6D8u;
label_1ce6d8:
    // 0x1ce6d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CE6D8u;
    {
        const bool branch_taken_0x1ce6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE6D8u;
        // 0x1ce6dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce6d8) {
            ctx->pc = 0x1CE6F0u;
            goto label_1ce6f0;
        }
    }
    ctx->pc = 0x1CE6E0u;
label_1ce6e0:
    // 0x1ce6e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE6E0u;
    {
        const bool branch_taken_0x1ce6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce6e0) {
            ctx->pc = 0x1CE6F0u;
            goto label_1ce6f0;
        }
    }
    ctx->pc = 0x1CE6E8u;
    // 0x1ce6e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CE6E8u;
    SET_GPR_U32(ctx, 31, 0x1CE6F0u);
    ctx->pc = 0x1CE6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE6E8u;
    // 0x1ce6ec: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CE6E8u, 0x1CE6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE6F0u;
label_1ce6f0:
    // 0x1ce6f0: 0x160000ae  bnez        $s0, . + 4 + (0xAE << 2)
    ctx->pc = 0x1CE6F0u;
    {
        const bool branch_taken_0x1ce6f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE6F0u;
        // 0x1ce6f4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce6f0) {
            ctx->pc = 0x1CE9ACu;
            goto label_1ce9ac;
        }
    }
    ctx->pc = 0x1CE6F8u;
    // 0x1ce6f8: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1ce6f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ce6fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ce6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ce700: 0x146200aa  bne         $v1, $v0, . + 4 + (0xAA << 2)
    ctx->pc = 0x1CE700u;
    {
        const bool branch_taken_0x1ce700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CE704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE700u;
        // 0x1ce704: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce700) {
            ctx->pc = 0x1CE9ACu;
            goto label_1ce9ac;
        }
    }
    ctx->pc = 0x1CE708u;
    // 0x1ce708: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ce708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ce70c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ce70cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ce710: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ce710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ce714: 0x24a54aa8  addiu       $a1, $a1, 0x4AA8
    ctx->pc = 0x1ce714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19112));
    // 0x1ce718: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ce718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ce71c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ce71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce720: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1ce720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1ce724: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ce724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ce728: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1ce728u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ce72c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CE72Cu;
    SET_GPR_U32(ctx, 31, 0x1CE734u);
    ctx->pc = 0x1CE730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE72Cu;
    // 0x1ce730: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CE72Cu, 0x1CE734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE734u;
label_1ce734:
    // 0x1ce734: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce738: 0x16000084  bnez        $s0, . + 4 + (0x84 << 2)
    ctx->pc = 0x1CE738u;
    {
        const bool branch_taken_0x1ce738 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE738u;
        // 0x1ce73c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce738) {
            ctx->pc = 0x1CE94Cu;
            goto label_1ce94c;
        }
    }
    ctx->pc = 0x1CE740u;
    // 0x1ce740: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x1ce740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x1ce744: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x1ce744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1ce748: 0x3c120012  lui         $s2, 0x12
    ctx->pc = 0x1ce748u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)18 << 16));
    // 0x1ce74c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x1ce74cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x1ce750: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x1ce750u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1ce754: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x1ce754u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
    // 0x1ce758: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1ce758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1ce75c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1ce75cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1ce760: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1ce760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1ce764: 0x0  nop
    ctx->pc = 0x1ce764u;
    // NOP
label_1ce768:
    // 0x1ce768: 0x26454ad8  addiu       $a1, $s2, 0x4AD8
    ctx->pc = 0x1ce768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 19160));
    // 0x1ce76c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ce76cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ce770: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x1ce770u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ce774: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x1ce774u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ce778: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x1ce778u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1ce77c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CE77Cu;
    SET_GPR_U32(ctx, 31, 0x1CE784u);
    ctx->pc = 0x1CE780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE77Cu;
    // 0x1ce780: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CE77Cu, 0x1CE784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE784u;
label_1ce784:
    // 0x1ce784: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce788: 0x16000070  bnez        $s0, . + 4 + (0x70 << 2)
    ctx->pc = 0x1CE788u;
    {
        const bool branch_taken_0x1ce788 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE788u;
        // 0x1ce78c: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce788) {
            ctx->pc = 0x1CE94Cu;
            goto label_1ce94c;
        }
    }
    ctx->pc = 0x1CE790u;
    // 0x1ce790: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE790u;
    {
        const bool branch_taken_0x1ce790 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE790u;
        // 0x1ce794: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce790) {
            ctx->pc = 0x1CE7ACu;
            goto label_1ce7ac;
        }
    }
    ctx->pc = 0x1CE798u;
    // 0x1ce798: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce798u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce79c: 0x0  nop
    ctx->pc = 0x1ce79cu;
    // NOP
    // 0x1ce7a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce7a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce7a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE7A4u;
    {
        const bool branch_taken_0x1ce7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE7A4u;
        // 0x1ce7a8: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce7a4) {
            ctx->pc = 0x1CE7C8u;
            goto label_1ce7c8;
        }
    }
    ctx->pc = 0x1CE7ACu;
label_1ce7ac:
    // 0x1ce7ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce7acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce7b0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce7b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce7b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce7b8: 0x0  nop
    ctx->pc = 0x1ce7b8u;
    // NOP
    // 0x1ce7bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce7bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce7c0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ce7c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1ce7c4: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1ce7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1ce7c8:
    // 0x1ce7c8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE7C8u;
    {
        const bool branch_taken_0x1ce7c8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE7C8u;
        // 0x1ce7cc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce7c8) {
            ctx->pc = 0x1CE7E4u;
            goto label_1ce7e4;
        }
    }
    ctx->pc = 0x1CE7D0u;
    // 0x1ce7d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce7d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce7d4: 0x0  nop
    ctx->pc = 0x1ce7d4u;
    // NOP
    // 0x1ce7d8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce7d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce7dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE7DCu;
    {
        const bool branch_taken_0x1ce7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE7DCu;
        // 0x1ce7e0: 0x46166300  add.s       $f12, $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce7dc) {
            ctx->pc = 0x1CE800u;
            goto label_1ce800;
        }
    }
    ctx->pc = 0x1CE7E4u;
label_1ce7e4:
    // 0x1ce7e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce7e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce7e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce7ec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce7ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce7f0: 0x0  nop
    ctx->pc = 0x1ce7f0u;
    // NOP
    // 0x1ce7f4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce7f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce7f8: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1ce7f8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x1ce7fc: 0x46166300  add.s       $f12, $f12, $f22
    ctx->pc = 0x1ce7fcu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
label_1ce800:
    // 0x1ce800: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x1ce800u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1ce804: 0x46156300  add.s       $f12, $f12, $f21
    ctx->pc = 0x1ce804u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    // 0x1ce808: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1CE808u;
    SET_GPR_U32(ctx, 31, 0x1CE810u);
    ctx->pc = 0x1CE80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE808u;
    // 0x1ce80c: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1CE808u, 0x1CE810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE810u;
label_1ce810:
    // 0x1ce810: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x1ce810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1ce814: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE814u;
    {
        const bool branch_taken_0x1ce814 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x1CE818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE814u;
        // 0x1ce818: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce814) {
            ctx->pc = 0x1CE830u;
            goto label_1ce830;
        }
    }
    ctx->pc = 0x1CE81Cu;
    // 0x1ce81c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ce81cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce820: 0x0  nop
    ctx->pc = 0x1ce820u;
    // NOP
    // 0x1ce824: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce824u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce828: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE828u;
    {
        const bool branch_taken_0x1ce828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE828u;
        // 0x1ce82c: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce828) {
            ctx->pc = 0x1CE850u;
            goto label_1ce850;
        }
    }
    ctx->pc = 0x1CE830u;
label_1ce830:
    // 0x1ce830: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x1ce830u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1ce834: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1ce834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1ce838: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce83c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce83cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce840: 0x0  nop
    ctx->pc = 0x1ce840u;
    // NOP
    // 0x1ce844: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce844u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce848: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ce848u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1ce84c: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1ce84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1ce850:
    // 0x1ce850: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE850u;
    {
        const bool branch_taken_0x1ce850 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE850u;
        // 0x1ce854: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce850) {
            ctx->pc = 0x1CE86Cu;
            goto label_1ce86c;
        }
    }
    ctx->pc = 0x1CE858u;
    // 0x1ce858: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce858u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce85c: 0x0  nop
    ctx->pc = 0x1ce85cu;
    // NOP
    // 0x1ce860: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce860u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce864: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE864u;
    {
        const bool branch_taken_0x1ce864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE864u;
        // 0x1ce868: 0x46166300  add.s       $f12, $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce864) {
            ctx->pc = 0x1CE888u;
            goto label_1ce888;
        }
    }
    ctx->pc = 0x1CE86Cu;
label_1ce86c:
    // 0x1ce86c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce870: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce874: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce874u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce878: 0x0  nop
    ctx->pc = 0x1ce878u;
    // NOP
    // 0x1ce87c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce87cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce880: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1ce880u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x1ce884: 0x46166300  add.s       $f12, $f12, $f22
    ctx->pc = 0x1ce884u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
label_1ce888:
    // 0x1ce888: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x1ce888u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1ce88c: 0x46156300  add.s       $f12, $f12, $f21
    ctx->pc = 0x1ce88cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    // 0x1ce890: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1CE890u;
    SET_GPR_U32(ctx, 31, 0x1CE898u);
    ctx->pc = 0x1CE894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE890u;
    // 0x1ce894: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1CE890u, 0x1CE898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE898u;
label_1ce898:
    // 0x1ce898: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1ce898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ce89c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE89Cu;
    {
        const bool branch_taken_0x1ce89c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x1CE8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE89Cu;
        // 0x1ce8a0: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce89c) {
            ctx->pc = 0x1CE8B8u;
            goto label_1ce8b8;
        }
    }
    ctx->pc = 0x1CE8A4u;
    // 0x1ce8a4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ce8a4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce8a8: 0x0  nop
    ctx->pc = 0x1ce8a8u;
    // NOP
    // 0x1ce8ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce8acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce8b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE8B0u;
    {
        const bool branch_taken_0x1ce8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE8B0u;
        // 0x1ce8b4: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce8b0) {
            ctx->pc = 0x1CE8D8u;
            goto label_1ce8d8;
        }
    }
    ctx->pc = 0x1CE8B8u;
label_1ce8b8:
    // 0x1ce8b8: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x1ce8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1ce8bc: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1ce8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1ce8c0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce8c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce8c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce8c8: 0x0  nop
    ctx->pc = 0x1ce8c8u;
    // NOP
    // 0x1ce8cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce8ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ce8d0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ce8d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1ce8d4: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1ce8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1ce8d8:
    // 0x1ce8d8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE8D8u;
    {
        const bool branch_taken_0x1ce8d8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1CE8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE8D8u;
        // 0x1ce8dc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce8d8) {
            ctx->pc = 0x1CE8F4u;
            goto label_1ce8f4;
        }
    }
    ctx->pc = 0x1CE8E0u;
    // 0x1ce8e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce8e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce8e4: 0x0  nop
    ctx->pc = 0x1ce8e4u;
    // NOP
    // 0x1ce8e8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce8e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce8ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE8ECu;
    {
        const bool branch_taken_0x1ce8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE8ECu;
        // 0x1ce8f0: 0x46166300  add.s       $f12, $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce8ec) {
            ctx->pc = 0x1CE910u;
            goto label_1ce910;
        }
    }
    ctx->pc = 0x1CE8F4u;
label_1ce8f4:
    // 0x1ce8f4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ce8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ce8f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ce8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ce8fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce8fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ce900: 0x0  nop
    ctx->pc = 0x1ce900u;
    // NOP
    // 0x1ce904: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce904u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ce908: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1ce908u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x1ce90c: 0x46166300  add.s       $f12, $f12, $f22
    ctx->pc = 0x1ce90cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[22]);
label_1ce910:
    // 0x1ce910: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x1ce910u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1ce914: 0x46156300  add.s       $f12, $f12, $f21
    ctx->pc = 0x1ce914u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    // 0x1ce918: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1CE918u;
    SET_GPR_U32(ctx, 31, 0x1CE920u);
    ctx->pc = 0x1CE91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE918u;
    // 0x1ce91c: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1CE918u, 0x1CE920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE920u;
label_1ce920:
    // 0x1ce920: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x1ce920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ce924: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1ce924u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce928: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x1ce928u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1ce92c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ce92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce930: 0x8fa90060  lw          $t1, 0x60($sp)
    ctx->pc = 0x1ce930u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ce934: 0x26254b30  addiu       $a1, $s1, 0x4B30
    ctx->pc = 0x1ce934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 19248));
    // 0x1ce938: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CE938u;
    SET_GPR_U32(ctx, 31, 0x1CE940u);
    ctx->pc = 0x1CE93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE938u;
    // 0x1ce93c: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CE938u, 0x1CE940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE940u;
label_1ce940:
    // 0x1ce940: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce944: 0x1200ff88  beqz        $s0, . + 4 + (-0x78 << 2)
    ctx->pc = 0x1CE944u;
    {
        const bool branch_taken_0x1ce944 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE944u;
        // 0x1ce948: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce944) {
            ctx->pc = 0x1CE768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ce768;
        }
    }
    ctx->pc = 0x1CE94Cu;
label_1ce94c:
    // 0x1ce94c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE94Cu;
    {
        const bool branch_taken_0x1ce94c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE94Cu;
        // 0x1ce950: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce94c) {
            ctx->pc = 0x1CE970u;
            goto label_1ce970;
        }
    }
    ctx->pc = 0x1CE954u;
    // 0x1ce954: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ce954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ce958: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CE958u;
    {
        const bool branch_taken_0x1ce958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CE95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE958u;
        // 0x1ce95c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce958) {
            ctx->pc = 0x1CE970u;
            goto label_1ce970;
        }
    }
    ctx->pc = 0x1CE960u;
    // 0x1ce960: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE960u;
    {
        const bool branch_taken_0x1ce960 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CE964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE960u;
        // 0x1ce964: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce960) {
            ctx->pc = 0x1CE970u;
            goto label_1ce970;
        }
    }
    ctx->pc = 0x1CE968u;
    // 0x1ce968: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE968u;
    {
        const bool branch_taken_0x1ce968 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CE96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE968u;
        // 0x1ce96c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce968) {
            ctx->pc = 0x1CE978u;
            goto label_1ce978;
        }
    }
    ctx->pc = 0x1CE970u;
label_1ce970:
    // 0x1ce970: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ce970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ce974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ce974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ce978:
    // 0x1ce978: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CE978u;
    {
        const bool branch_taken_0x1ce978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CE97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE978u;
        // 0x1ce97c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce978) {
            ctx->pc = 0x1CE998u;
            goto label_1ce998;
        }
    }
    ctx->pc = 0x1CE980u;
    // 0x1ce980: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE980u;
    {
        const bool branch_taken_0x1ce980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE980u;
        // 0x1ce984: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce980) {
            ctx->pc = 0x1CE9A8u;
            goto label_1ce9a8;
        }
    }
    ctx->pc = 0x1CE988u;
    // 0x1ce988: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CE988u;
    SET_GPR_U32(ctx, 31, 0x1CE990u);
    ctx->pc = 0x1CE98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE988u;
    // 0x1ce98c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CE988u, 0x1CE990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE990u;
label_1ce990:
    // 0x1ce990: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CE990u;
    {
        const bool branch_taken_0x1ce990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE990u;
        // 0x1ce994: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce990) {
            ctx->pc = 0x1CE9A8u;
            goto label_1ce9a8;
        }
    }
    ctx->pc = 0x1CE998u;
label_1ce998:
    // 0x1ce998: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CE998u;
    {
        const bool branch_taken_0x1ce998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE998u;
        // 0x1ce99c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce998) {
            ctx->pc = 0x1CE9ACu;
            goto label_1ce9ac;
        }
    }
    ctx->pc = 0x1CE9A0u;
    // 0x1ce9a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CE9A0u;
    SET_GPR_U32(ctx, 31, 0x1CE9A8u);
    ctx->pc = 0x1CE9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE9A0u;
    // 0x1ce9a4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CE9A0u, 0x1CE9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE9A8u;
label_1ce9a8:
    // 0x1ce9a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ce9a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ce9ac:
    // 0x1ce9ac: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1ce9acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ce9b0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1ce9b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ce9b4: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1ce9b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ce9b8: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1ce9b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ce9bc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1ce9bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ce9c0: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x1ce9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1ce9c4: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x1ce9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ce9c8: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x1ce9c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ce9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CE9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE9CCu;
        // 0x1ce9d0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE9D4u;
    // 0x1ce9d4: 0x0  nop
    ctx->pc = 0x1ce9d4u;
    // NOP
}
