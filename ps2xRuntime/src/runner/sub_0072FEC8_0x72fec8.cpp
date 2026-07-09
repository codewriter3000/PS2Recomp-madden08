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

// Function: sub_0072FEC8
// Address: 0x72fec8 - 0x730168
void sub_0072FEC8_0x72fec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072FEC8_0x72fec8");
#endif

    switch (ctx->pc) {
        case 0x72ff10u: goto label_72ff10;
        case 0x72ff24u: goto label_72ff24;
        case 0x72ff58u: goto label_72ff58;
        case 0x72ff60u: goto label_72ff60;
        case 0x72ff88u: goto label_72ff88;
        case 0x730074u: goto label_730074;
        case 0x7300a0u: goto label_7300a0;
        case 0x7300b4u: goto label_7300b4;
        default: break;
    }

    ctx->pc = 0x72fec8u;

    // 0x72fec8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x72fec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x72fecc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x72feccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x72fed0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x72fed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x72fed4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x72fed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72fed8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x72fed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x72fedc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x72fedcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72fee0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x72fee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x72fee4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x72fee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x72fee8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x72fee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x72feec: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x72feecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x72fef0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x72fef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x72fef4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x72fef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x72fef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72fef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72fefc: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x72fefcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x72ff00: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x72FF00u;
    {
        const bool branch_taken_0x72ff00 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x72FF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FF00u;
        // 0x72ff04: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ff00) {
            ctx->pc = 0x72FF1Cu;
            goto label_72ff1c;
        }
    }
    ctx->pc = 0x72FF08u;
    // 0x72ff08: 0xc14748a  jal         func_51D228
    ctx->pc = 0x72FF08u;
    SET_GPR_U32(ctx, 31, 0x72FF10u);
    ctx->pc = 0x51D228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D228u, 0x72FF08u, 0x72FF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FF10u;
label_72ff10:
    // 0x72ff10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x72ff10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ff14: 0x12400085  beqz        $s2, . + 4 + (0x85 << 2)
    ctx->pc = 0x72FF14u;
    {
        const bool branch_taken_0x72ff14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FF14u;
        // 0x72ff18: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ff14) {
            ctx->pc = 0x73012Cu;
            goto label_73012c;
        }
    }
    ctx->pc = 0x72FF1Cu;
label_72ff1c:
    // 0x72ff1c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x72FF1Cu;
    SET_GPR_U32(ctx, 31, 0x72FF24u);
    ctx->pc = 0x72FF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FF1Cu;
    // 0x72ff20: 0x265401b0  addiu       $s4, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x72FF1Cu, 0x72FF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FF24u;
label_72ff24:
    // 0x72ff24: 0x3c014974  lui         $at, 0x4974
    ctx->pc = 0x72ff24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18804 << 16));
    // 0x72ff28: 0x34212400  ori         $at, $at, 0x2400
    ctx->pc = 0x72ff28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9216);
    // 0x72ff2c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x72ff2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x72ff30: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x72ff30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x72ff34: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x72ff34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x72ff38: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x72ff38u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ff3c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x72ff3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ff40: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x72ff40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ff44: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x72ff44u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ff48: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x72ff48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ff4c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x72ff4cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72ff50: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x72ff50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x72ff54: 0x0  nop
    ctx->pc = 0x72ff54u;
    // NOP
label_72ff58:
    // 0x72ff58: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x72FF58u;
    SET_GPR_U32(ctx, 31, 0x72FF60u);
    ctx->pc = 0x72FF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FF58u;
    // 0x72ff5c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x72FF58u, 0x72FF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FF60u;
label_72ff60:
    // 0x72ff60: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x72ff60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x72ff64: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x72ff64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x72ff68: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x72ff68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72ff6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x72ff6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72ff70: 0x0  nop
    ctx->pc = 0x72ff70u;
    // NOP
    // 0x72ff74: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x72FF74u;
    {
        const bool branch_taken_0x72ff74 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x72FF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FF74u;
        // 0x72ff78: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ff74) {
            ctx->pc = 0x72FF80u;
            goto label_72ff80;
        }
    }
    ctx->pc = 0x72FF7Cu;
    // 0x72ff7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x72ff7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72ff80:
    // 0x72ff80: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x72FF80u;
    SET_GPR_U32(ctx, 31, 0x72FF88u);
    ctx->pc = 0x72FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FF80u;
    // 0x72ff84: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x72FF80u, 0x72FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FF88u;
label_72ff88:
    // 0x72ff88: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x72ff88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72ff8c: 0x0  nop
    ctx->pc = 0x72ff8cu;
    // NOP
    // 0x72ff90: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x72FF90u;
    {
        const bool branch_taken_0x72ff90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x72ff90) {
            ctx->pc = 0x72FF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72FF90u;
            // 0x72ff94: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72FF98u;
            goto label_72ff98;
        }
    }
    ctx->pc = 0x72FF98u;
label_72ff98:
    // 0x72ff98: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x72ff98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72ff9c: 0x0  nop
    ctx->pc = 0x72ff9cu;
    // NOP
    // 0x72ffa0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x72FFA0u;
    {
        const bool branch_taken_0x72ffa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72FFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FFA0u;
        // 0x72ffa4: 0x2b0a821  addu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ffa0) {
            ctx->pc = 0x72FFB0u;
            goto label_72ffb0;
        }
    }
    ctx->pc = 0x72FFA8u;
    // 0x72ffa8: 0x3d0b80b  movn        $s7, $fp, $s0
    ctx->pc = 0x72ffa8u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 30));
    // 0x72ffac: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x72ffacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_72ffb0:
    // 0x72ffb0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x72ffb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x72ffb4: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x72ffb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x72ffb8: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x72FFB8u;
    {
        const bool branch_taken_0x72ffb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72FFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FFB8u;
        // 0x72ffbc: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ffb8) {
            ctx->pc = 0x72FF58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_72ff58;
        }
    }
    ctx->pc = 0x72FFC0u;
    // 0x72ffc0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x72ffc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x72ffc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72ffc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72ffc8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x72ffc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72ffcc: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x72ffccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72ffd0: 0x0  nop
    ctx->pc = 0x72ffd0u;
    // NOP
    // 0x72ffd4: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x72FFD4u;
    {
        const bool branch_taken_0x72ffd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72FFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FFD4u;
        // 0x72ffd8: 0x13880b  movn        $s1, $zero, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ffd4) {
            ctx->pc = 0x73001Cu;
            goto label_73001c;
        }
    }
    ctx->pc = 0x72FFDCu;
    // 0x72ffdc: 0x86430b9c  lh          $v1, 0xB9C($s2)
    ctx->pc = 0x72ffdcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2972)));
    // 0x72ffe0: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x72ffe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x72ffe4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x72ffe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x72ffe8: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x72ffe8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x72ffec: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72FFECu;
    {
        const bool branch_taken_0x72ffec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72ffec) {
            ctx->pc = 0x72FFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72FFECu;
            // 0x72fff0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72FFF4u;
            goto label_72fff4;
        }
    }
    ctx->pc = 0x72FFF4u;
label_72fff4:
    // 0x72fff4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x72fff4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x72fff8: 0x2812  mflo        $a1
    ctx->pc = 0x72fff8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x72fffc: 0x2ca40058  sltiu       $a0, $a1, 0x58
    ctx->pc = 0x72fffcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)88) ? 1 : 0);
    // 0x730000: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x730000u;
    {
        const bool branch_taken_0x730000 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x730004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730000u;
        // 0x730004: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730000) {
            ctx->pc = 0x730010u;
            goto label_730010;
        }
    }
    ctx->pc = 0x730008u;
    // 0x730008: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x730008u;
    {
        const bool branch_taken_0x730008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730008u;
        // 0x73000c: 0x36310020  ori         $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730008) {
            ctx->pc = 0x73001Cu;
            goto label_73001c;
        }
    }
    ctx->pc = 0x730010u;
label_730010:
    // 0x730010: 0x36230040  ori         $v1, $s1, 0x40
    ctx->pc = 0x730010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
    // 0x730014: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x730014u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x730018: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x730018u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_73001c:
    // 0x73001c: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x73001cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x730020: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x730020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x730024: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x730024u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x730028: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x730028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x73002c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x73002cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x730030: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x730030u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x730034: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x730034u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x730038: 0x0  nop
    ctx->pc = 0x730038u;
    // NOP
    // 0x73003c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x73003Cu;
    {
        const bool branch_taken_0x73003c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x73003c) {
            ctx->pc = 0x730040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73003Cu;
            // 0x730040: 0x36310010  ori         $s1, $s1, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730044u;
            goto label_730044;
        }
    }
    ctx->pc = 0x730044u;
label_730044:
    // 0x730044: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x730044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x730048: 0x16a20008  bne         $s5, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x730048u;
    {
        const bool branch_taken_0x730048 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x730048) {
            ctx->pc = 0x73006Cu;
            goto label_73006c;
        }
    }
    ctx->pc = 0x730050u;
    // 0x730050: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x730050u;
    {
        const bool branch_taken_0x730050 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x730054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730050u;
        // 0x730054: 0x36220080  ori         $v0, $s1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730050) {
            ctx->pc = 0x730068u;
            goto label_730068;
        }
    }
    ctx->pc = 0x730058u;
    // 0x730058: 0x56750004  bnel        $s3, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x730058u;
    {
        const bool branch_taken_0x730058 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 21));
        if (branch_taken_0x730058) {
            ctx->pc = 0x73005Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730058u;
            // 0x73005c: 0x53880a  movz        $s1, $v0, $s3 (Delay Slot)
            if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73006Cu;
            goto label_73006c;
        }
    }
    ctx->pc = 0x730060u;
    // 0x730060: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x730060u;
    {
        const bool branch_taken_0x730060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730060u;
        // 0x730064: 0x36310080  ori         $s1, $s1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730060) {
            ctx->pc = 0x73006Cu;
            goto label_73006c;
        }
    }
    ctx->pc = 0x730068u;
label_730068:
    // 0x730068: 0x53880a  movz        $s1, $v0, $s3
    ctx->pc = 0x730068u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_73006c:
    // 0x73006c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x73006Cu;
    SET_GPR_U32(ctx, 31, 0x730074u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x73006Cu, 0x730074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730074u;
label_730074:
    // 0x730074: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x730074u;
    {
        const bool branch_taken_0x730074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x730078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730074u;
        // 0x730078: 0x3ac20001  xori        $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730074) {
            ctx->pc = 0x730128u;
            goto label_730128;
        }
    }
    ctx->pc = 0x73007Cu;
    // 0x73007c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x73007cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x730080: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x730080u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x730084: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x730084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x730088: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x730088u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x73008c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x73008cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730090: 0x4600ad06  mov.s       $f20, $f21
    ctx->pc = 0x730090u;
    ctx->f[20] = FPU_MOV_S(ctx->f[21]);
    // 0x730094: 0x24150005  addiu       $s5, $zero, 0x5
    ctx->pc = 0x730094u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x730098: 0x24130009  addiu       $s3, $zero, 0x9
    ctx->pc = 0x730098u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x73009c: 0x0  nop
    ctx->pc = 0x73009cu;
    // NOP
label_7300a0:
    // 0x7300a0: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x7300a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x7300a4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7300A4u;
    {
        const bool branch_taken_0x7300a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7300A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7300A4u;
        // 0x7300a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7300a4) {
            ctx->pc = 0x730100u;
            goto label_730100;
        }
    }
    ctx->pc = 0x7300ACu;
    // 0x7300ac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x7300ACu;
    SET_GPR_U32(ctx, 31, 0x7300B4u);
    ctx->pc = 0x7300B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7300ACu;
    // 0x7300b0: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x7300ACu, 0x7300B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7300B4u;
label_7300b4:
    // 0x7300b4: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x7300b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x7300b8: 0x14750003  bne         $v1, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x7300B8u;
    {
        const bool branch_taken_0x7300b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x7300b8) {
            ctx->pc = 0x7300C8u;
            goto label_7300c8;
        }
    }
    ctx->pc = 0x7300C0u;
    // 0x7300c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7300C0u;
    {
        const bool branch_taken_0x7300c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7300C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7300C0u;
        // 0x7300c4: 0xc45401b0  lwc1        $f20, 0x1B0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7300c0) {
            ctx->pc = 0x7300D0u;
            goto label_7300d0;
        }
    }
    ctx->pc = 0x7300C8u;
label_7300c8:
    // 0x7300c8: 0x50730001  beql        $v1, $s3, . + 4 + (0x1 << 2)
    ctx->pc = 0x7300C8u;
    {
        const bool branch_taken_0x7300c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x7300c8) {
            ctx->pc = 0x7300CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7300C8u;
            // 0x7300cc: 0xc45501b0  lwc1        $f21, 0x1B0($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7300D0u;
            goto label_7300d0;
        }
    }
    ctx->pc = 0x7300D0u;
label_7300d0:
    // 0x7300d0: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x7300d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x7300d4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x7300d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x7300d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7300d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7300dc: 0x0  nop
    ctx->pc = 0x7300dcu;
    // NOP
    // 0x7300e0: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x7300e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7300e4: 0x0  nop
    ctx->pc = 0x7300e4u;
    // NOP
    // 0x7300e8: 0x4503ffed  bc1tl       . + 4 + (-0x13 << 2)
    ctx->pc = 0x7300E8u;
    {
        const bool branch_taken_0x7300e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7300e8) {
            ctx->pc = 0x7300ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7300E8u;
            // 0x7300ec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7300A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7300a0;
        }
    }
    ctx->pc = 0x7300F0u;
    // 0x7300f0: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x7300f0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7300f4: 0x0  nop
    ctx->pc = 0x7300f4u;
    // NOP
    // 0x7300f8: 0x4503ffe9  bc1tl       . + 4 + (-0x17 << 2)
    ctx->pc = 0x7300F8u;
    {
        const bool branch_taken_0x7300f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7300f8) {
            ctx->pc = 0x7300FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7300F8u;
            // 0x7300fc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7300A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7300a0;
        }
    }
    ctx->pc = 0x730100u;
label_730100:
    // 0x730100: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x730100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x730104: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x730104u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x730108: 0x0  nop
    ctx->pc = 0x730108u;
    // NOP
    // 0x73010c: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x73010Cu;
    {
        const bool branch_taken_0x73010c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x73010c) {
            ctx->pc = 0x730110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73010Cu;
            // 0x730110: 0x36310008  ori         $s1, $s1, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730128u;
            goto label_730128;
        }
    }
    ctx->pc = 0x730114u;
    // 0x730114: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x730114u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x730118: 0x0  nop
    ctx->pc = 0x730118u;
    // NOP
    // 0x73011c: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x73011Cu;
    {
        const bool branch_taken_0x73011c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73011c) {
            ctx->pc = 0x730120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73011Cu;
            // 0x730120: 0x36310004  ori         $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730128u;
            goto label_730128;
        }
    }
    ctx->pc = 0x730124u;
    // 0x730124: 0x36310008  ori         $s1, $s1, 0x8
    ctx->pc = 0x730124u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
label_730128:
    // 0x730128: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x730128u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73012c:
    // 0x73012c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x73012cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x730130: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x730130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x730134: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x730134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x730138: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x730138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x73013c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x73013cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x730140: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x730140u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x730144: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x730144u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x730148: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x730148u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x73014c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x73014cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x730150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x730150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x730154: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x730154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x730158: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x730158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x73015c: 0x3e00008  jr          $ra
    ctx->pc = 0x73015Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x730160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73015Cu;
        // 0x730160: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73015Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x730164u;
    // 0x730164: 0x0  nop
    ctx->pc = 0x730164u;
    // NOP
}
