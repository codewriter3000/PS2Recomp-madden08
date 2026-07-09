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

// Function: FUN_005cf980
// Address: 0x5cf980 - 0x5cfb58
void FUN_005cf980_0x5cf980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cf980_0x5cf980");
#endif

    switch (ctx->pc) {
        case 0x5cf998u: goto label_5cf998;
        case 0x5cf9a0u: goto label_5cf9a0;
        case 0x5cf9b0u: goto label_5cf9b0;
        case 0x5cf9b8u: goto label_5cf9b8;
        case 0x5cf9c0u: goto label_5cf9c0;
        case 0x5cfad4u: goto label_5cfad4;
        case 0x5cfadcu: goto label_5cfadc;
        case 0x5cfb0cu: goto label_5cfb0c;
        case 0x5cfb44u: goto label_5cfb44;
        default: break;
    }

    ctx->pc = 0x5cf980u;

    // 0x5cf980: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5cf980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5cf984: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5cf984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5cf988: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5cf988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5cf98c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5cf98cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5cf990: 0xc1783fa  jal         func_5E0FE8
    ctx->pc = 0x5CF990u;
    SET_GPR_U32(ctx, 31, 0x5CF998u);
    ctx->pc = 0x5E0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FE8u, 0x5CF990u, 0x5CF998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF998u;
label_5cf998:
    // 0x5cf998: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5CF998u;
    SET_GPR_U32(ctx, 31, 0x5CF9A0u);
    ctx->pc = 0x5CF99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF998u;
    // 0x5cf99c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5CF998u, 0x5CF9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF9A0u;
label_5cf9a0:
    // 0x5cf9a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cf9a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf9a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5cf9a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf9a8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5CF9A8u;
    SET_GPR_U32(ctx, 31, 0x5CF9B0u);
    ctx->pc = 0x5CF9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF9A8u;
    // 0x5cf9ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5CF9A8u, 0x5CF9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF9B0u;
label_5cf9b0:
    // 0x5cf9b0: 0xc147460  jal         func_51D180
    ctx->pc = 0x5CF9B0u;
    SET_GPR_U32(ctx, 31, 0x5CF9B8u);
    ctx->pc = 0x5CF9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF9B0u;
    // 0x5cf9b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5CF9B0u, 0x5CF9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF9B8u;
label_5cf9b8:
    // 0x5cf9b8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5CF9B8u;
    SET_GPR_U32(ctx, 31, 0x5CF9C0u);
    ctx->pc = 0x5CF9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF9B8u;
    // 0x5cf9bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5CF9B8u, 0x5CF9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF9C0u;
label_5cf9c0:
    // 0x5cf9c0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5cf9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5cf9c4: 0x54430060  bnel        $v0, $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x5CF9C4u;
    {
        const bool branch_taken_0x5cf9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5cf9c4) {
            ctx->pc = 0x5CF9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF9C4u;
            // 0x5cf9c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CFB48u;
            goto label_5cfb48;
        }
    }
    ctx->pc = 0x5CF9CCu;
    // 0x5cf9cc: 0x12000059  beqz        $s0, . + 4 + (0x59 << 2)
    ctx->pc = 0x5CF9CCu;
    {
        const bool branch_taken_0x5cf9cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CF9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF9CCu;
        // 0x5cf9d0: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf9cc) {
            ctx->pc = 0x5CFB34u;
            goto label_5cfb34;
        }
    }
    ctx->pc = 0x5CF9D4u;
    // 0x5cf9d4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5cf9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5cf9d8: 0x1462004a  bne         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x5CF9D8u;
    {
        const bool branch_taken_0x5cf9d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CF9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF9D8u;
        // 0x5cf9dc: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf9d8) {
            ctx->pc = 0x5CFB04u;
            goto label_5cfb04;
        }
    }
    ctx->pc = 0x5CF9E0u;
    // 0x5cf9e0: 0x86230014  lh          $v1, 0x14($s1)
    ctx->pc = 0x5cf9e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5cf9e4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CF9E4u;
    {
        const bool branch_taken_0x5cf9e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CF9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF9E4u;
        // 0x5cf9e8: 0x96240014  lhu         $a0, 0x14($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf9e4) {
            ctx->pc = 0x5CF9F4u;
            goto label_5cf9f4;
        }
    }
    ctx->pc = 0x5CF9ECu;
    // 0x5cf9ec: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x5cf9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5cf9f0: 0xa6220014  sh          $v0, 0x14($s1)
    ctx->pc = 0x5cf9f0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 2));
label_5cf9f4:
    // 0x5cf9f4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5cf9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cf9f8: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5cf9f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5cf9fc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5cf9fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5cfa00: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5cfa00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5cfa04: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5cfa04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5cfa08: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5cfa08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cfa0c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x5cfa0cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x5cfa10: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5cfa10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfa14: 0x0  nop
    ctx->pc = 0x5cfa14u;
    // NOP
    // 0x5cfa18: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x5CFA18u;
    {
        const bool branch_taken_0x5cfa18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CFA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFA18u;
        // 0x5cfa1c: 0xc7a20004  lwc1        $f2, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfa18) {
            ctx->pc = 0x5CFA70u;
            goto label_5cfa70;
        }
    }
    ctx->pc = 0x5CFA20u;
    // 0x5cfa20: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5cfa20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5cfa24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cfa24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cfa28: 0x0  nop
    ctx->pc = 0x5cfa28u;
    // NOP
    // 0x5cfa2c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5cfa2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfa30: 0x0  nop
    ctx->pc = 0x5cfa30u;
    // NOP
    // 0x5cfa34: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x5CFA34u;
    {
        const bool branch_taken_0x5cfa34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cfa34) {
            ctx->pc = 0x5CFA70u;
            goto label_5cfa70;
        }
    }
    ctx->pc = 0x5CFA3Cu;
    // 0x5cfa3c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x5cfa3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cfa40: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x5cfa40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x5cfa44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cfa44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cfa48: 0x0  nop
    ctx->pc = 0x5cfa48u;
    // NOP
    // 0x5cfa4c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5cfa4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfa50: 0x0  nop
    ctx->pc = 0x5cfa50u;
    // NOP
    // 0x5cfa54: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5CFA54u;
    {
        const bool branch_taken_0x5cfa54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cfa54) {
            ctx->pc = 0x5CFA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CFA54u;
            // 0x5cfa58: 0xe6220008  swc1        $f2, 0x8($s1) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CFA5Cu;
            goto label_5cfa5c;
        }
    }
    ctx->pc = 0x5CFA5Cu;
label_5cfa5c:
    // 0x5cfa5c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5cfa5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfa60: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x5cfa60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cfa64: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5cfa64u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5cfa68: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5CFA68u;
    {
        const bool branch_taken_0x5cfa68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CFA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFA68u;
        // 0x5cfa6c: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfa68) {
            ctx->pc = 0x5CFA80u;
            goto label_5cfa80;
        }
    }
    ctx->pc = 0x5CFA70u;
label_5cfa70:
    // 0x5cfa70: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x5cfa70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x5cfa74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cfa74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cfa78: 0x0  nop
    ctx->pc = 0x5cfa78u;
    // NOP
    // 0x5cfa7c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5cfa7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_5cfa80:
    // 0x5cfa80: 0xc6010478  lwc1        $f1, 0x478($s0)
    ctx->pc = 0x5cfa80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cfa84: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5cfa84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cfa88: 0x0  nop
    ctx->pc = 0x5cfa88u;
    // NOP
    // 0x5cfa8c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5cfa8cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfa90: 0x0  nop
    ctx->pc = 0x5cfa90u;
    // NOP
    // 0x5cfa94: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5CFA94u;
    {
        const bool branch_taken_0x5cfa94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CFA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFA94u;
        // 0x5cfa98: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfa94) {
            ctx->pc = 0x5CFABCu;
            goto label_5cfabc;
        }
    }
    ctx->pc = 0x5CFA9Cu;
    // 0x5cfa9c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5cfa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5cfaa0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5cfaa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5cfaa4: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CFAA4u;
    {
        const bool branch_taken_0x5cfaa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5CFAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFAA4u;
        // 0x5cfaa8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfaa4) {
            ctx->pc = 0x5CFABCu;
            goto label_5cfabc;
        }
    }
    ctx->pc = 0x5CFAACu;
    // 0x5cfaac: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5cfaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5cfab0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5cfab0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5cfab4: 0x5464000b  bnel        $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x5CFAB4u;
    {
        const bool branch_taken_0x5cfab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5cfab4) {
            ctx->pc = 0x5CFAB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CFAB4u;
            // 0x5cfab8: 0x86230014  lh          $v1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CFAE4u;
            goto label_5cfae4;
        }
    }
    ctx->pc = 0x5CFABCu;
label_5cfabc:
    // 0x5cfabc: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x5cfabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cfac0: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5cfac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfac4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5cfac4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfac8: 0x0  nop
    ctx->pc = 0x5cfac8u;
    // NOP
    // 0x5cfacc: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x5CFACCu;
    {
        const bool branch_taken_0x5cfacc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CFAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFACCu;
        // 0x5cfad0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfacc) {
            ctx->pc = 0x5CFB48u;
            goto label_5cfb48;
        }
    }
    ctx->pc = 0x5CFAD4u;
label_5cfad4:
    // 0x5cfad4: 0xc173ed6  jal         func_5CFB58
    ctx->pc = 0x5CFAD4u;
    SET_GPR_U32(ctx, 31, 0x5CFADCu);
    ctx->pc = 0x5CFB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFB58u, 0x5CFAD4u, 0x5CFADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFADCu;
label_5cfadc:
    // 0x5cfadc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5CFADCu;
    {
        const bool branch_taken_0x5cfadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CFAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFADCu;
        // 0x5cfae0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfadc) {
            ctx->pc = 0x5CFB48u;
            goto label_5cfb48;
        }
    }
    ctx->pc = 0x5CFAE4u;
label_5cfae4:
    // 0x5cfae4: 0x2402ff9c  addiu       $v0, $zero, -0x64
    ctx->pc = 0x5cfae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x5cfae8: 0x1062fffa  beq         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5CFAE8u;
    {
        const bool branch_taken_0x5cfae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CFAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFAE8u;
        // 0x5cfaec: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfae8) {
            ctx->pc = 0x5CFAD4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cfad4;
        }
    }
    ctx->pc = 0x5CFAF0u;
    // 0x5cfaf0: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5CFAF0u;
    {
        const bool branch_taken_0x5cfaf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cfaf0) {
            ctx->pc = 0x5CFAD4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cfad4;
        }
    }
    ctx->pc = 0x5CFAF8u;
    // 0x5cfaf8: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5cfaf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfafc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5CFAFCu;
    {
        const bool branch_taken_0x5cfafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CFB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFAFCu;
        // 0x5cfb00: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfafc) {
            ctx->pc = 0x5CFB44u;
            goto label_5cfb44;
        }
    }
    ctx->pc = 0x5CFB04u;
label_5cfb04:
    // 0x5cfb04: 0xc173e08  jal         func_5CF820
    ctx->pc = 0x5CFB04u;
    SET_GPR_U32(ctx, 31, 0x5CFB0Cu);
    ctx->pc = 0x5CF820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CF820u, 0x5CFB04u, 0x5CFB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFB0Cu;
label_5cfb0c:
    // 0x5cfb0c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5cfb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5cfb10: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x5cfb10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x5cfb14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5cfb14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cfb18: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5cfb18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x5cfb1c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5cfb1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfb20: 0xe6210018  swc1        $f1, 0x18($s1)
    ctx->pc = 0x5cfb20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x5cfb24: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5cfb24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5cfb28: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5cfb28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5cfb2c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5CFB2Cu;
    {
        const bool branch_taken_0x5cfb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CFB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFB2Cu;
        // 0x5cfb30: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfb2c) {
            ctx->pc = 0x5CFB44u;
            goto label_5cfb44;
        }
    }
    ctx->pc = 0x5CFB34u;
label_5cfb34:
    // 0x5cfb34: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CFB34u;
    {
        const bool branch_taken_0x5cfb34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CFB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFB34u;
        // 0x5cfb38: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfb34) {
            ctx->pc = 0x5CFB48u;
            goto label_5cfb48;
        }
    }
    ctx->pc = 0x5CFB3Cu;
    // 0x5cfb3c: 0xc173e08  jal         func_5CF820
    ctx->pc = 0x5CFB3Cu;
    SET_GPR_U32(ctx, 31, 0x5CFB44u);
    ctx->pc = 0x5CF820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CF820u, 0x5CFB3Cu, 0x5CFB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFB44u;
label_5cfb44:
    // 0x5cfb44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5cfb44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5cfb48:
    // 0x5cfb48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5cfb48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cfb4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5cfb4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cfb50: 0x3e00008  jr          $ra
    ctx->pc = 0x5CFB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CFB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFB50u;
        // 0x5cfb54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CFB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CFB58u;
}
