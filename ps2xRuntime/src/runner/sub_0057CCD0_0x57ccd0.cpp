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

// Function: sub_0057CCD0
// Address: 0x57ccd0 - 0x57d098
void sub_0057CCD0_0x57ccd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057CCD0_0x57ccd0");
#endif

    switch (ctx->pc) {
        case 0x57cce8u: goto label_57cce8;
        case 0x57cde0u: goto label_57cde0;
        case 0x57cec0u: goto label_57cec0;
        case 0x57ced4u: goto label_57ced4;
        case 0x57cf58u: goto label_57cf58;
        case 0x57cf60u: goto label_57cf60;
        case 0x57cfc4u: goto label_57cfc4;
        case 0x57d048u: goto label_57d048;
        default: break;
    }

    ctx->pc = 0x57ccd0u;

    // 0x57ccd0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x57ccd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x57ccd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57ccd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ccd8: 0x244205f0  addiu       $v0, $v0, 0x5F0
    ctx->pc = 0x57ccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1520));
    // 0x57ccdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57ccdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cce0: 0x24440029  addiu       $a0, $v0, 0x29
    ctx->pc = 0x57cce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 41));
    // 0x57cce4: 0x0  nop
    ctx->pc = 0x57cce4u;
    // NOP
label_57cce8:
    // 0x57cce8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x57cce8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x57ccec: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x57ccecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x57ccf0: 0x2484002c  addiu       $a0, $a0, 0x2C
    ctx->pc = 0x57ccf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x57ccf4: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x57ccf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57ccf8: 0x0  nop
    ctx->pc = 0x57ccf8u;
    // NOP
    // 0x57ccfc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x57CCFCu;
    {
        const bool branch_taken_0x57ccfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57CD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CCFCu;
        // 0x57cd00: 0xc33021  addu        $a2, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ccfc) {
            ctx->pc = 0x57CCE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57cce8;
        }
    }
    ctx->pc = 0x57CD04u;
    // 0x57cd04: 0x3e00008  jr          $ra
    ctx->pc = 0x57CD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57CD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CD04u;
        // 0x57cd08: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57CD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57CD0Cu;
    // 0x57cd0c: 0x0  nop
    ctx->pc = 0x57cd0cu;
    // NOP
    // 0x57cd10: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x57cd10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57cd14: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x57cd14u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x57cd18: 0x1034018  mult        $t0, $t0, $v1
    ctx->pc = 0x57cd18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x57cd1c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x57cd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x57cd20: 0x244205f0  addiu       $v0, $v0, 0x5F0
    ctx->pc = 0x57cd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1520));
    // 0x57cd24: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x57cd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57cd28: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x57cd28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x57cd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x57CD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CD2Cu;
        // 0x57cd30: 0xa1030028  sb          $v1, 0x28($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 40), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57CD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57CD34u;
    // 0x57cd34: 0x0  nop
    ctx->pc = 0x57cd34u;
    // NOP
    // 0x57cd38: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x57cd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x57cd3c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x57cd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x57cd40: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x57cd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x57cd44: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x57cd44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cd48: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x57cd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x57cd4c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x57cd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x57cd50: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x57cd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x57cd54: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x57cd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x57cd58: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x57cd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x57cd5c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x57cd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x57cd60: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x57cd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x57cd64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x57cd64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x57cd68: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x57cd68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x57cd6c: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x57cd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x57cd70: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x57cd70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x57cd74: 0x10400093  beqz        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x57CD74u;
    {
        const bool branch_taken_0x57cd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CD74u;
        // 0x57cd78: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57cd74) {
            ctx->pc = 0x57CFC4u;
            goto label_57cfc4;
        }
    }
    ctx->pc = 0x57CD7Cu;
    // 0x57cd7c: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x57cd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x57cd80: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x57cd80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x57cd84: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x57cd84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x57cd88: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x57cd88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x57cd8c: 0x248405f0  addiu       $a0, $a0, 0x5F0
    ctx->pc = 0x57cd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1520));
    // 0x57cd90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x57cd90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x57cd94: 0x94620022  lhu         $v0, 0x22($v1)
    ctx->pc = 0x57cd94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
    // 0x57cd98: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x57cd98u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x57cd9c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57CD9Cu;
    {
        const bool branch_taken_0x57cd9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57cd9c) {
            ctx->pc = 0x57CDA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CD9Cu;
            // 0x57cda0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CDA4u;
            goto label_57cda4;
        }
    }
    ctx->pc = 0x57CDA4u;
label_57cda4:
    // 0x57cda4: 0x94620024  lhu         $v0, 0x24($v1)
    ctx->pc = 0x57cda4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x57cda8: 0x94640026  lhu         $a0, 0x26($v1)
    ctx->pc = 0x57cda8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x57cdac: 0x94770018  lhu         $s7, 0x18($v1)
    ctx->pc = 0x57cdacu;
    SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x57cdb0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x57cdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x57cdb4: 0x8c7e001c  lw          $fp, 0x1C($v1)
    ctx->pc = 0x57cdb4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x57cdb8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x57cdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x57cdbc: 0x8e63002c  lw          $v1, 0x2C($s3)
    ctx->pc = 0x57cdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x57cdc0: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x57cdc0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x57cdc4: 0x3094ffff  andi        $s4, $a0, 0xFFFF
    ctx->pc = 0x57cdc4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x57cdc8: 0x2812  mflo        $a1
    ctx->pc = 0x57cdc8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x57cdcc: 0x4600064  bltz        $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x57CDCCu;
    {
        const bool branch_taken_0x57cdcc = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x57CDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CDCCu;
        // 0x57cdd0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57cdcc) {
            ctx->pc = 0x57CF60u;
            goto label_57cf60;
        }
    }
    ctx->pc = 0x57CDD4u;
    // 0x57cdd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57cdd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cdd8: 0xc1da8c0  jal         func_76A300
    ctx->pc = 0x57CDD8u;
    SET_GPR_U32(ctx, 31, 0x57CDE0u);
    ctx->pc = 0x57CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CDD8u;
    // 0x57cddc: 0x26650004  addiu       $a1, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76A300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76A300u, 0x57CDD8u, 0x57CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CDE0u;
label_57cde0:
    // 0x57cde0: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x57cde0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57cde4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x57cde4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57cde8: 0x0  nop
    ctx->pc = 0x57cde8u;
    // NOP
    // 0x57cdec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x57cdecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57cdf0: 0x0  nop
    ctx->pc = 0x57cdf0u;
    // NOP
    // 0x57cdf4: 0x4500005b  bc1f        . + 4 + (0x5B << 2)
    ctx->pc = 0x57CDF4u;
    {
        const bool branch_taken_0x57cdf4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x57CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CDF4u;
        // 0x57cdf8: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57cdf4) {
            ctx->pc = 0x57CF64u;
            goto label_57cf64;
        }
    }
    ctx->pc = 0x57CDFCu;
    // 0x57cdfc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57cdfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x57ce00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x57ce00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57ce04: 0x0  nop
    ctx->pc = 0x57ce04u;
    // NOP
    // 0x57ce08: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x57ce08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57ce0c: 0x0  nop
    ctx->pc = 0x57ce0cu;
    // NOP
    // 0x57ce10: 0x45000054  bc1f        . + 4 + (0x54 << 2)
    ctx->pc = 0x57CE10u;
    {
        const bool branch_taken_0x57ce10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x57CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CE10u;
        // 0x57ce14: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ce10) {
            ctx->pc = 0x57CF64u;
            goto label_57cf64;
        }
    }
    ctx->pc = 0x57CE18u;
    // 0x57ce18: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x57ce18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x57ce1c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x57ce1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x57ce20: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x57ce20u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x57ce24: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x57ce24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57ce28: 0x0  nop
    ctx->pc = 0x57ce28u;
    // NOP
    // 0x57ce2c: 0x4500004d  bc1f        . + 4 + (0x4D << 2)
    ctx->pc = 0x57CE2Cu;
    {
        const bool branch_taken_0x57ce2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x57CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CE2Cu;
        // 0x57ce30: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ce2c) {
            ctx->pc = 0x57CF64u;
            goto label_57cf64;
        }
    }
    ctx->pc = 0x57CE34u;
    // 0x57ce34: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x57ce34u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x57ce38: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x57ce38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57ce3c: 0x0  nop
    ctx->pc = 0x57ce3cu;
    // NOP
    // 0x57ce40: 0x45020049  bc1fl       . + 4 + (0x49 << 2)
    ctx->pc = 0x57CE40u;
    {
        const bool branch_taken_0x57ce40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x57ce40) {
            ctx->pc = 0x57CE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CE40u;
            // 0x57ce44: 0x8e62002c  lw          $v0, 0x2C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CF68u;
            goto label_57cf68;
        }
    }
    ctx->pc = 0x57CE48u;
    // 0x57ce48: 0x8e71002c  lw          $s1, 0x2C($s3)
    ctx->pc = 0x57ce48u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x57ce4c: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57CE4Cu;
    {
        const bool branch_taken_0x57ce4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x57ce4c) {
            ctx->pc = 0x57CE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CE4Cu;
            // 0x57ce50: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CE54u;
            goto label_57ce54;
        }
    }
    ctx->pc = 0x57CE54u;
label_57ce54:
    // 0x57ce54: 0x230001a  div         $zero, $s1, $s0
    ctx->pc = 0x57ce54u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x57ce58: 0x2012  mflo        $a0
    ctx->pc = 0x57ce58u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x57ce5c: 0x4800007  bltz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57CE5Cu;
    {
        const bool branch_taken_0x57ce5c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x57CE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CE5Cu;
        // 0x57ce60: 0x2c4182a  slt         $v1, $s6, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ce5c) {
            ctx->pc = 0x57CE7Cu;
            goto label_57ce7c;
        }
    }
    ctx->pc = 0x57CE64u;
    // 0x57ce64: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x57ce64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ce68: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x57ce68u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x57ce6c: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57CE6Cu;
    {
        const bool branch_taken_0x57ce6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x57ce6c) {
            ctx->pc = 0x57CE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CE6Cu;
            // 0x57ce70: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CE74u;
            goto label_57ce74;
        }
    }
    ctx->pc = 0x57CE74u;
label_57ce74:
    // 0x57ce74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57CE74u;
    {
        const bool branch_taken_0x57ce74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57CE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CE74u;
        // 0x57ce78: 0x3055ffff  andi        $s5, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ce74) {
            ctx->pc = 0x57CE80u;
            goto label_57ce80;
        }
    }
    ctx->pc = 0x57CE7Cu;
label_57ce7c:
    // 0x57ce7c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x57ce7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_57ce80:
    // 0x57ce80: 0x230001a  div         $zero, $s1, $s0
    ctx->pc = 0x57ce80u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x57ce84: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57CE84u;
    {
        const bool branch_taken_0x57ce84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x57ce84) {
            ctx->pc = 0x57CE88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CE84u;
            // 0x57ce88: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CE8Cu;
            goto label_57ce8c;
        }
    }
    ctx->pc = 0x57CE8Cu;
label_57ce8c:
    // 0x57ce8c: 0x2012  mflo        $a0
    ctx->pc = 0x57ce8cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x57ce90: 0x4800007  bltz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57CE90u;
    {
        const bool branch_taken_0x57ce90 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x57CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CE90u;
        // 0x57ce94: 0x284182a  slt         $v1, $s4, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ce90) {
            ctx->pc = 0x57CEB0u;
            goto label_57ceb0;
        }
    }
    ctx->pc = 0x57CE98u;
    // 0x57ce98: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x57ce98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ce9c: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x57ce9cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x57cea0: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57CEA0u;
    {
        const bool branch_taken_0x57cea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x57cea0) {
            ctx->pc = 0x57CEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CEA0u;
            // 0x57cea4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CEA8u;
            goto label_57cea8;
        }
    }
    ctx->pc = 0x57CEA8u;
label_57cea8:
    // 0x57cea8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57CEA8u;
    {
        const bool branch_taken_0x57cea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CEA8u;
        // 0x57ceac: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57cea8) {
            ctx->pc = 0x57CEB4u;
            goto label_57ceb4;
        }
    }
    ctx->pc = 0x57CEB0u;
label_57ceb0:
    // 0x57ceb0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x57ceb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_57ceb4:
    // 0x57ceb4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x57ceb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ceb8: 0xc1d814a  jal         func_760528
    ctx->pc = 0x57CEB8u;
    SET_GPR_U32(ctx, 31, 0x57CEC0u);
    ctx->pc = 0x57CEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CEB8u;
    // 0x57cebc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760528u, 0x57CEB8u, 0x57CEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CEC0u;
label_57cec0:
    // 0x57cec0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x57cec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cec4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x57cec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cec8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x57cec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cecc: 0xc1d81fe  jal         func_7607F8
    ctx->pc = 0x57CECCu;
    SET_GPR_U32(ctx, 31, 0x57CED4u);
    ctx->pc = 0x57CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CECCu;
    // 0x57ced0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7607F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7607F8u, 0x57CECCu, 0x57CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CED4u;
label_57ced4:
    // 0x57ced4: 0x32e20004  andi        $v0, $s7, 0x4
    ctx->pc = 0x57ced4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)4);
    // 0x57ced8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x57CED8u;
    {
        const bool branch_taken_0x57ced8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CED8u;
        // 0x57cedc: 0x2622fffe  addiu       $v0, $s1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ced8) {
            ctx->pc = 0x57CF58u;
            goto label_57cf58;
        }
    }
    ctx->pc = 0x57CEE0u;
    // 0x57cee0: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57CEE0u;
    {
        const bool branch_taken_0x57cee0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x57cee0) {
            ctx->pc = 0x57CEE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CEE0u;
            // 0x57cee4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CEE8u;
            goto label_57cee8;
        }
    }
    ctx->pc = 0x57CEE8u;
label_57cee8:
    // 0x57cee8: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x57cee8u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x57ceec: 0x2012  mflo        $a0
    ctx->pc = 0x57ceecu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x57cef0: 0x4800008  bltz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x57CEF0u;
    {
        const bool branch_taken_0x57cef0 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x57CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CEF0u;
        // 0x57cef4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57cef0) {
            ctx->pc = 0x57CF14u;
            goto label_57cf14;
        }
    }
    ctx->pc = 0x57CEF8u;
    // 0x57cef8: 0x2c4182a  slt         $v1, $s6, $a0
    ctx->pc = 0x57cef8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x57cefc: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x57cefcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cf00: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x57cf00u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x57cf04: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57CF04u;
    {
        const bool branch_taken_0x57cf04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x57cf04) {
            ctx->pc = 0x57CF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CF04u;
            // 0x57cf08: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CF0Cu;
            goto label_57cf0c;
        }
    }
    ctx->pc = 0x57CF0Cu;
label_57cf0c:
    // 0x57cf0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57CF0Cu;
    {
        const bool branch_taken_0x57cf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CF0Cu;
        // 0x57cf10: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57cf0c) {
            ctx->pc = 0x57CF18u;
            goto label_57cf18;
        }
    }
    ctx->pc = 0x57CF14u;
label_57cf14:
    // 0x57cf14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57cf14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_57cf18:
    // 0x57cf18: 0xd0001a  div         $zero, $a2, $s0
    ctx->pc = 0x57cf18u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x57cf1c: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57CF1Cu;
    {
        const bool branch_taken_0x57cf1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x57cf1c) {
            ctx->pc = 0x57CF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CF1Cu;
            // 0x57cf20: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CF24u;
            goto label_57cf24;
        }
    }
    ctx->pc = 0x57CF24u;
label_57cf24:
    // 0x57cf24: 0x2012  mflo        $a0
    ctx->pc = 0x57cf24u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x57cf28: 0x4800007  bltz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57CF28u;
    {
        const bool branch_taken_0x57cf28 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x57CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CF28u;
        // 0x57cf2c: 0x284182a  slt         $v1, $s4, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57cf28) {
            ctx->pc = 0x57CF48u;
            goto label_57cf48;
        }
    }
    ctx->pc = 0x57CF30u;
    // 0x57cf30: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x57cf30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cf34: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x57cf34u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x57cf38: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57CF38u;
    {
        const bool branch_taken_0x57cf38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x57cf38) {
            ctx->pc = 0x57CF3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CF38u;
            // 0x57cf3c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CF40u;
            goto label_57cf40;
        }
    }
    ctx->pc = 0x57CF40u;
label_57cf40:
    // 0x57cf40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57CF40u;
    {
        const bool branch_taken_0x57cf40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CF40u;
        // 0x57cf44: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57cf40) {
            ctx->pc = 0x57CF4Cu;
            goto label_57cf4c;
        }
    }
    ctx->pc = 0x57CF48u;
label_57cf48:
    // 0x57cf48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57cf48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_57cf4c:
    // 0x57cf4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x57cf4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cf50: 0xc1d81fe  jal         func_7607F8
    ctx->pc = 0x57CF50u;
    SET_GPR_U32(ctx, 31, 0x57CF58u);
    ctx->pc = 0x57CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CF50u;
    // 0x57cf54: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7607F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7607F8u, 0x57CF50u, 0x57CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CF58u;
label_57cf58:
    // 0x57cf58: 0xc1d81d8  jal         func_760760
    ctx->pc = 0x57CF58u;
    SET_GPR_U32(ctx, 31, 0x57CF60u);
    ctx->pc = 0x760760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760760u, 0x57CF58u, 0x57CF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CF60u;
label_57cf60:
    // 0x57cf60: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x57cf60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_57cf64:
    // 0x57cf64: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x57cf64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_57cf68:
    // 0x57cf68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x57cf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57cf6c: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x57cf6cu;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x57cf70: 0xae62002c  sw          $v0, 0x2C($s3)
    ctx->pc = 0x57cf70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
    // 0x57cf74: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57CF74u;
    {
        const bool branch_taken_0x57cf74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x57cf74) {
            ctx->pc = 0x57CF78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CF74u;
            // 0x57cf78: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CF7Cu;
            goto label_57cf7c;
        }
    }
    ctx->pc = 0x57CF7Cu;
label_57cf7c:
    // 0x57cf7c: 0x2012  mflo        $a0
    ctx->pc = 0x57cf7cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x57cf80: 0x1810  mfhi        $v1
    ctx->pc = 0x57cf80u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x57cf84: 0x54600010  bnel        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x57CF84u;
    {
        const bool branch_taken_0x57cf84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x57cf84) {
            ctx->pc = 0x57CF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CF84u;
            // 0x57cf88: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CFC8u;
            goto label_57cfc8;
        }
    }
    ctx->pc = 0x57CF8Cu;
    // 0x57cf8c: 0x32e20008  andi        $v0, $s7, 0x8
    ctx->pc = 0x57cf8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)8);
    // 0x57cf90: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57CF90u;
    {
        const bool branch_taken_0x57cf90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x57cf90) {
            ctx->pc = 0x57CF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CF90u;
            // 0x57cf94: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CF98u;
            goto label_57cf98;
        }
    }
    ctx->pc = 0x57CF98u;
label_57cf98:
    // 0x57cf98: 0x2c2a00a  movz        $s4, $s6, $v0
    ctx->pc = 0x57cf98u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 22));
    // 0x57cf9c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x57cf9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x57cfa0: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x57cfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x57cfa4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x57CFA4u;
    {
        const bool branch_taken_0x57cfa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x57CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CFA4u;
        // 0x57cfa8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57cfa4) {
            ctx->pc = 0x57CFC8u;
            goto label_57cfc8;
        }
    }
    ctx->pc = 0x57CFACu;
    // 0x57cfac: 0x32e20002  andi        $v0, $s7, 0x2
    ctx->pc = 0x57cfacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)2);
    // 0x57cfb0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57CFB0u;
    {
        const bool branch_taken_0x57cfb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57CFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CFB0u;
        // 0x57cfb4: 0xae60002c  sw          $zero, 0x2C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57cfb0) {
            ctx->pc = 0x57CFC8u;
            goto label_57cfc8;
        }
    }
    ctx->pc = 0x57CFB8u;
    // 0x57cfb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x57cfb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cfbc: 0xc15f51e  jal         func_57D478
    ctx->pc = 0x57CFBCu;
    SET_GPR_U32(ctx, 31, 0x57CFC4u);
    ctx->pc = 0x57CFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CFBCu;
    // 0x57cfc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D478u, 0x57CFBCu, 0x57CFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CFC4u;
label_57cfc4:
    // 0x57cfc4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x57cfc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_57cfc8:
    // 0x57cfc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x57cfc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cfcc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x57cfccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x57cfd0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x57cfd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x57cfd4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x57cfd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x57cfd8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x57cfd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x57cfdc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x57cfdcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x57cfe0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x57cfe0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57cfe4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x57cfe4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57cfe8: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x57cfe8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57cfec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x57cfecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57cff0: 0x3e00008  jr          $ra
    ctx->pc = 0x57CFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CFF0u;
        // 0x57cff4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57CFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57CFF8u;
    // 0x57cff8: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x57cff8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cffc: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x57cffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57d000: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x57d000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x57d004: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x57d004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x57d008: 0x244205f0  addiu       $v0, $v0, 0x5F0
    ctx->pc = 0x57d008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1520));
    // 0x57d00c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57d00cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d010: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x57d010u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x57d014: 0xac850024  sw          $a1, 0x24($a0)
    ctx->pc = 0x57d014u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 5));
    // 0x57d018: 0x2486001c  addiu       $a2, $a0, 0x1C
    ctx->pc = 0x57d018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x57d01c: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x57d01cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57d020: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x57d020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57d024: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x57d024u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x57d028: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x57d028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57d02c: 0xe4810018  swc1        $f1, 0x18($a0)
    ctx->pc = 0x57d02cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x57d030: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x57d030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x57d034: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x57d034u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x57d038: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x57d038u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
    // 0x57d03c: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x57d03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x57d040: 0xac820030  sw          $v0, 0x30($a0)
    ctx->pc = 0x57d040u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 2));
    // 0x57d044: 0x0  nop
    ctx->pc = 0x57d044u;
    // NOP
label_57d048:
    // 0x57d048: 0x88a20013  lwl         $v0, 0x13($a1)
    ctx->pc = 0x57d048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x57d04c: 0x98a20010  lwr         $v0, 0x10($a1)
    ctx->pc = 0x57d04cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x57d050: 0xa8c20003  swl         $v0, 0x3($a2)
    ctx->pc = 0x57d050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x57d054: 0xb8c20000  swr         $v0, 0x0($a2)
    ctx->pc = 0x57d054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x57d058: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x57d058u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x57d05c: 0x2ce20002  sltiu       $v0, $a3, 0x2
    ctx->pc = 0x57d05cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57d060: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x57D060u;
    {
        const bool branch_taken_0x57d060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57D064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D060u;
        // 0x57d064: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d060) {
            ctx->pc = 0x57D048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57d048;
        }
    }
    ctx->pc = 0x57D068u;
    // 0x57d068: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x57d068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x57d06c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x57d06cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57d070: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x57d070u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x57d074: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x57d074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x57d078: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x57d078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57d07c: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x57d07cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x57d080: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x57d080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x57d084: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x57d084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57d088: 0x3e00008  jr          $ra
    ctx->pc = 0x57D088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D088u;
        // 0x57d08c: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D090u;
    // 0x57d090: 0x3e00008  jr          $ra
    ctx->pc = 0x57D090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D098u;
}
