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

// Function: FUN_0050f998
// Address: 0x50f998 - 0x50fb04
void FUN_0050f998_0x50f998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050f998_0x50f998");
#endif

    switch (ctx->pc) {
        case 0x50f9bcu: goto label_50f9bc;
        case 0x50fa04u: goto label_50fa04;
        case 0x50fa58u: goto label_50fa58;
        case 0x50fa60u: goto label_50fa60;
        case 0x50fa70u: goto label_50fa70;
        case 0x50fab0u: goto label_50fab0;
        case 0x50fad8u: goto label_50fad8;
        default: break;
    }

    ctx->pc = 0x50f998u;

    // 0x50f998: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x50f998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x50f99c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x50f99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x50f9a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x50f9a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f9a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x50f9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x50f9a8: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x50f9a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x50f9ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x50f9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x50f9b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x50f9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x50f9b4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50F9B4u;
    SET_GPR_U32(ctx, 31, 0x50F9BCu);
    ctx->pc = 0x50F9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F9B4u;
    // 0x50f9b8: 0x263201b0  addiu       $s2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50F9B4u, 0x50F9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F9BCu;
label_50f9bc:
    // 0x50f9bc: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x50f9bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x50f9c0: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x50f9c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x50f9c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50f9c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50f9c8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50f9c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x50f9cc: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x50f9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50f9d0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50f9d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x50f9d4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x50f9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50f9d8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x50f9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x50f9dc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x50f9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x50f9e0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x50f9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50f9e4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x50f9e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x50f9e8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50f9e8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50f9ec: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x50f9ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f9f0: 0x0  nop
    ctx->pc = 0x50f9f0u;
    // NOP
    // 0x50f9f4: 0x4500003c  bc1f        . + 4 + (0x3C << 2)
    ctx->pc = 0x50F9F4u;
    {
        const bool branch_taken_0x50f9f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F9F4u;
        // 0x50f9f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f9f4) {
            ctx->pc = 0x50FAE8u;
            goto label_50fae8;
        }
    }
    ctx->pc = 0x50F9FCu;
    // 0x50f9fc: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x50F9FCu;
    SET_GPR_U32(ctx, 31, 0x50FA04u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x50F9FCu, 0x50FA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FA04u;
label_50fa04:
    // 0x50fa04: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x50FA04u;
    {
        const bool branch_taken_0x50fa04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50FA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FA04u;
        // 0x50fa08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fa04) {
            ctx->pc = 0x50FAE8u;
            goto label_50fae8;
        }
    }
    ctx->pc = 0x50FA0Cu;
    // 0x50fa0c: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x50fa0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50fa10: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x50fa10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50fa14: 0x0  nop
    ctx->pc = 0x50fa14u;
    // NOP
    // 0x50fa18: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x50FA18u;
    {
        const bool branch_taken_0x50fa18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FA18u;
        // 0x50fa1c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fa18) {
            ctx->pc = 0x50FA24u;
            goto label_50fa24;
        }
    }
    ctx->pc = 0x50FA20u;
    // 0x50fa20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x50fa20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_50fa24:
    // 0x50fa24: 0x92220318  lbu         $v0, 0x318($s1)
    ctx->pc = 0x50fa24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x50fa28: 0x1043002e  beq         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x50FA28u;
    {
        const bool branch_taken_0x50fa28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x50FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FA28u;
        // 0x50fa2c: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fa28) {
            ctx->pc = 0x50FAE4u;
            goto label_50fae4;
        }
    }
    ctx->pc = 0x50FA30u;
    // 0x50fa30: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x50fa30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x50fa34: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50fa34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50fa38: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x50fa38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x50fa3c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x50fa3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x50fa40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50fa40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50fa44: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x50fa44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x50fa48: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x50FA48u;
    {
        const bool branch_taken_0x50fa48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50FA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FA48u;
        // 0x50fa4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fa48) {
            ctx->pc = 0x50FAE8u;
            goto label_50fae8;
        }
    }
    ctx->pc = 0x50FA50u;
    // 0x50fa50: 0xc18a838  jal         func_62A0E0
    ctx->pc = 0x50FA50u;
    SET_GPR_U32(ctx, 31, 0x50FA58u);
    ctx->pc = 0x62A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E0u, 0x50FA50u, 0x50FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FA58u;
label_50fa58:
    // 0x50fa58: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x50FA58u;
    SET_GPR_U32(ctx, 31, 0x50FA60u);
    ctx->pc = 0x50FA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FA58u;
    // 0x50fa5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x50FA58u, 0x50FA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FA60u;
label_50fa60:
    // 0x50fa60: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x50fa60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x50fa64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x50fa64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50fa68: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x50FA68u;
    SET_GPR_U32(ctx, 31, 0x50FA70u);
    ctx->pc = 0x50FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FA68u;
    // 0x50fa6c: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x50FA68u, 0x50FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FA70u;
label_50fa70:
    // 0x50fa70: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x50fa70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50fa74: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x50fa74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50fa78: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50fa78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50fa7c: 0x0  nop
    ctx->pc = 0x50fa7cu;
    // NOP
    // 0x50fa80: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x50FA80u;
    {
        const bool branch_taken_0x50fa80 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50FA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FA80u;
        // 0x50fa84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fa80) {
            ctx->pc = 0x50FAE4u;
            goto label_50fae4;
        }
    }
    ctx->pc = 0x50FA88u;
    // 0x50fa88: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x50fa88u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50fa8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50fa8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50fa90: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x50fa90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x50fa94: 0x34213f9a  ori         $at, $at, 0x3F9A
    ctx->pc = 0x50fa94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16282);
    // 0x50fa98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50fa98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50fa9c: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x50fa9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x50faa0: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x50faa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x50faa4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x50faa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x50faa8: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x50FAA8u;
    SET_GPR_U32(ctx, 31, 0x50FAB0u);
    ctx->pc = 0x50FAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FAA8u;
    // 0x50faac: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x50FAA8u, 0x50FAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FAB0u;
label_50fab0:
    // 0x50fab0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x50fab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50fab4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x50fab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x50fab8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50fab8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50fabc: 0x0  nop
    ctx->pc = 0x50fabcu;
    // NOP
    // 0x50fac0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50fac0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50fac4: 0x0  nop
    ctx->pc = 0x50fac4u;
    // NOP
    // 0x50fac8: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x50FAC8u;
    {
        const bool branch_taken_0x50fac8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50fac8) {
            ctx->pc = 0x50FACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50FAC8u;
            // 0x50facc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50FAE8u;
            goto label_50fae8;
        }
    }
    ctx->pc = 0x50FAD0u;
    // 0x50fad0: 0xc144c5c  jal         func_513170
    ctx->pc = 0x50FAD0u;
    SET_GPR_U32(ctx, 31, 0x50FAD8u);
    ctx->pc = 0x50FAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FAD0u;
    // 0x50fad4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x513170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513170u, 0x50FAD0u, 0x50FAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FAD8u;
label_50fad8:
    // 0x50fad8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50fad8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50fadc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50FADCu;
    {
        const bool branch_taken_0x50fadc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FADCu;
        // 0x50fae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fadc) {
            ctx->pc = 0x50FAE8u;
            goto label_50fae8;
        }
    }
    ctx->pc = 0x50FAE4u;
label_50fae4:
    // 0x50fae4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50fae4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50fae8:
    // 0x50fae8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x50fae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50faec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x50faecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50faf0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x50faf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50faf4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x50faf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50faf8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x50faf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50fafc: 0x3e00008  jr          $ra
    ctx->pc = 0x50FAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FAFCu;
        // 0x50fb00: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50FAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50FB04u;
}
