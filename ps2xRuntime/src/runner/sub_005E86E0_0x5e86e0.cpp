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

// Function: sub_005E86E0
// Address: 0x5e86e0 - 0x5e8838
void sub_005E86E0_0x5e86e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E86E0_0x5e86e0");
#endif

    switch (ctx->pc) {
        case 0x5e8728u: goto label_5e8728;
        case 0x5e8740u: goto label_5e8740;
        case 0x5e8754u: goto label_5e8754;
        case 0x5e8774u: goto label_5e8774;
        case 0x5e8790u: goto label_5e8790;
        case 0x5e87acu: goto label_5e87ac;
        default: break;
    }

    ctx->pc = 0x5e86e0u;

    // 0x5e86e0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5e86e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x5e86e4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5e86e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5e86e8: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x5e86e8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x5e86ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5e86ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e86f0: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x5e86f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x5e86f4: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5e86f4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5e86f8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x5e86f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x5e86fc: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x5e86fcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x5e8700: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5e8700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5e8704: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5e8704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5e8708: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5e8708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5e870c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5e870cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5e8710: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5e8710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5e8714: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x5e8714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x5e8718: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x5e8718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x5e871c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5e871cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5e8720: 0xc179d5c  jal         func_5E7570
    ctx->pc = 0x5E8720u;
    SET_GPR_U32(ctx, 31, 0x5E8728u);
    ctx->pc = 0x5E8724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8720u;
    // 0x5e8724: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7570u, 0x5E8720u, 0x5E8728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8728u;
label_5e8728:
    // 0x5e8728: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x5e8728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5e872c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x5e872cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e8730: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5E8730u;
    {
        const bool branch_taken_0x5e8730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E8734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8730u;
        // 0x5e8734: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8730) {
            ctx->pc = 0x5E87FCu;
            goto label_5e87fc;
        }
    }
    ctx->pc = 0x5E8738u;
    // 0x5e8738: 0xc179dca  jal         func_5E7728
    ctx->pc = 0x5E8738u;
    SET_GPR_U32(ctx, 31, 0x5E8740u);
    ctx->pc = 0x5E873Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8738u;
    // 0x5e873c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7728u, 0x5E8738u, 0x5E8740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8740u;
label_5e8740:
    // 0x5e8740: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5e8740u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8744: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e8744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8748: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e8748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e874c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E874Cu;
    SET_GPR_U32(ctx, 31, 0x5E8754u);
    ctx->pc = 0x5E8750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E874Cu;
    // 0x5e8750: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E874Cu, 0x5E8754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8754u;
label_5e8754:
    // 0x5e8754: 0x267200e0  addiu       $s2, $s3, 0xE0
    ctx->pc = 0x5e8754u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 224));
    // 0x5e8758: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5e8758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5e875c: 0xe7b50000  swc1        $f21, 0x0($sp)
    ctx->pc = 0x5e875cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5e8760: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x5e8760u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8764: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x5e8764u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5e8768: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e8768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e876c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E876Cu;
    SET_GPR_U32(ctx, 31, 0x5E8774u);
    ctx->pc = 0x5E8770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E876Cu;
    // 0x5e8770: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E876Cu, 0x5E8774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8774u;
label_5e8774:
    // 0x5e8774: 0x2671013c  addiu       $s1, $s3, 0x13C
    ctx->pc = 0x5e8774u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 316));
    // 0x5e8778: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5e8778u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e877c: 0x267000dc  addiu       $s0, $s3, 0xDC
    ctx->pc = 0x5e877cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 220));
    // 0x5e8780: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x5e8780u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5e8784: 0x27b50024  addiu       $s5, $sp, 0x24
    ctx->pc = 0x5e8784u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x5e8788: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x5e8788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5e878c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5e878cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_5e8790:
    // 0x5e8790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e8790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8794: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e8794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8798: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5e8798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e879c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x5e879cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e87a0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x5e87a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e87a4: 0xc1fcfb8  jal         func_7F3EE0
    ctx->pc = 0x5E87A4u;
    SET_GPR_U32(ctx, 31, 0x5E87ACu);
    ctx->pc = 0x5E87A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E87A4u;
    // 0x5e87a8: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3EE0u, 0x5E87A4u, 0x5E87ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E87ACu;
label_5e87ac:
    // 0x5e87ac: 0xc6600028  lwc1        $f0, 0x28($s3)
    ctx->pc = 0x5e87acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e87b0: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x5e87b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e87b4: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x5e87b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x5e87b8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5e87b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e87bc: 0x0  nop
    ctx->pc = 0x5e87bcu;
    // NOP
    // 0x5e87c0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5E87C0u;
    {
        const bool branch_taken_0x5e87c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E87C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E87C0u;
        // 0x5e87c4: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e87c0) {
            ctx->pc = 0x5E87E4u;
            goto label_5e87e4;
        }
    }
    ctx->pc = 0x5E87C8u;
    // 0x5e87c8: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x5e87c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e87cc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5e87ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e87d0: 0x0  nop
    ctx->pc = 0x5e87d0u;
    // NOP
    // 0x5e87d4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5E87D4u;
    {
        const bool branch_taken_0x5e87d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E87D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E87D4u;
        // 0x5e87d8: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e87d4) {
            ctx->pc = 0x5E87E8u;
            goto label_5e87e8;
        }
    }
    ctx->pc = 0x5E87DCu;
    // 0x5e87dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5E87DCu;
    {
        const bool branch_taken_0x5e87dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E87E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E87DCu;
        // 0x5e87e0: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e87dc) {
            ctx->pc = 0x5E87F8u;
            goto label_5e87f8;
        }
    }
    ctx->pc = 0x5E87E4u;
label_5e87e4:
    // 0x5e87e4: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x5e87e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_5e87e8:
    // 0x5e87e8: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x5e87e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x5e87ec: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x5e87ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5e87f0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x5E87F0u;
    {
        const bool branch_taken_0x5e87f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E87F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E87F0u;
        // 0x5e87f4: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e87f0) {
            ctx->pc = 0x5E8790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e8790;
        }
    }
    ctx->pc = 0x5E87F8u;
label_5e87f8:
    // 0x5e87f8: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x5e87f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_5e87fc:
    // 0x5e87fc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5e87fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5e8800: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5e8800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5e8804: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5e8804u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5e8808: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5e8808u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5e880c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5e880cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5e8810: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5e8810u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e8814: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5e8814u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e8818: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x5e8818u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e881c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x5e881cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e8820: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5e8820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e8824: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x5e8824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e8828: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x5e8828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e882c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E882Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E8830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E882Cu;
        // 0x5e8830: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E882Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E8834u;
    // 0x5e8834: 0x0  nop
    ctx->pc = 0x5e8834u;
    // NOP
}
