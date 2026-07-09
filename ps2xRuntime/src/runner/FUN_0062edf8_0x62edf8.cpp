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

// Function: FUN_0062edf8
// Address: 0x62edf8 - 0x62ef60
void FUN_0062edf8_0x62edf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062edf8_0x62edf8");
#endif

    switch (ctx->pc) {
        case 0x62ee70u: goto label_62ee70;
        case 0x62ee78u: goto label_62ee78;
        case 0x62ee94u: goto label_62ee94;
        case 0x62eeacu: goto label_62eeac;
        case 0x62eeb8u: goto label_62eeb8;
        case 0x62eec4u: goto label_62eec4;
        default: break;
    }

    ctx->pc = 0x62edf8u;

    // 0x62edf8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x62edf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x62edfc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x62edfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x62ee00: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x62ee00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ee04: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x62ee04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x62ee08: 0x266201b0  addiu       $v0, $s3, 0x1B0
    ctx->pc = 0x62ee08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x62ee0c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x62ee0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x62ee10: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x62ee10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x62ee14: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x62ee14u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x62ee18: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x62ee18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x62ee1c: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x62ee1cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x62ee20: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x62ee20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x62ee24: 0x317500ff  andi        $s5, $t3, 0xFF
    ctx->pc = 0x62ee24u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x62ee28: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x62ee28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x62ee2c: 0x30b600ff  andi        $s6, $a1, 0xFF
    ctx->pc = 0x62ee2cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x62ee30: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x62ee30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x62ee34: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x62ee34u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ee38: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x62ee38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x62ee3c: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x62ee3cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ee40: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x62ee40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x62ee44: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x62ee44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ee48: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x62ee48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x62ee4c: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x62ee4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x62ee50: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x62ee50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x62ee54: 0x3c0146ff  lui         $at, 0x46FF
    ctx->pc = 0x62ee54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18175 << 16));
    // 0x62ee58: 0x3421fe00  ori         $at, $at, 0xFE00
    ctx->pc = 0x62ee58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65024);
    // 0x62ee5c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x62ee5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62ee60: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x62EE60u;
    {
        const bool branch_taken_0x62ee60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EE60u;
        // 0x62ee64: 0xafaa0010  sw          $t2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ee60) {
            ctx->pc = 0x62EF0Cu;
            goto label_62ef0c;
        }
    }
    ctx->pc = 0x62EE68u;
    // 0x62ee68: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x62ee68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ee6c: 0x0  nop
    ctx->pc = 0x62ee6cu;
    // NOP
label_62ee70:
    // 0x62ee70: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62EE70u;
    SET_GPR_U32(ctx, 31, 0x62EE78u);
    ctx->pc = 0x62EE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62EE70u;
    // 0x62ee74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62EE70u, 0x62EE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62EE78u;
label_62ee78:
    // 0x62ee78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x62ee78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ee7c: 0x1213001f  beq         $s0, $s3, . + 4 + (0x1F << 2)
    ctx->pc = 0x62EE7Cu;
    {
        const bool branch_taken_0x62ee7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x62EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EE7Cu;
        // 0x62ee80: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ee7c) {
            ctx->pc = 0x62EEFCu;
            goto label_62eefc;
        }
    }
    ctx->pc = 0x62EE84u;
    // 0x62ee84: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x62EE84u;
    {
        const bool branch_taken_0x62ee84 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x62EE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EE84u;
        // 0x62ee88: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ee84) {
            ctx->pc = 0x62EEA0u;
            goto label_62eea0;
        }
    }
    ctx->pc = 0x62EE8Cu;
    // 0x62ee8c: 0xc18be8a  jal         func_62FA28
    ctx->pc = 0x62EE8Cu;
    SET_GPR_U32(ctx, 31, 0x62EE94u);
    ctx->pc = 0x62EE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62EE8Cu;
    // 0x62ee90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FA28u, 0x62EE8Cu, 0x62EE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62EE94u;
label_62ee94:
    // 0x62ee94: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x62EE94u;
    {
        const bool branch_taken_0x62ee94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62EE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EE94u;
        // 0x62ee98: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ee94) {
            ctx->pc = 0x62EEFCu;
            goto label_62eefc;
        }
    }
    ctx->pc = 0x62EE9Cu;
    // 0x62ee9c: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x62ee9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_62eea0:
    // 0x62eea0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62eea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62eea4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62EEA4u;
    SET_GPR_U32(ctx, 31, 0x62EEACu);
    ctx->pc = 0x62EEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62EEA4u;
    // 0x62eea8: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62EEA4u, 0x62EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62EEACu;
label_62eeac:
    // 0x62eeac: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62eeacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62eeb0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62EEB0u;
    SET_GPR_U32(ctx, 31, 0x62EEB8u);
    ctx->pc = 0x62EEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62EEB0u;
    // 0x62eeb4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62EEB0u, 0x62EEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62EEB8u;
label_62eeb8:
    // 0x62eeb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62eeb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62eebc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62EEBCu;
    SET_GPR_U32(ctx, 31, 0x62EEC4u);
    ctx->pc = 0x62EEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62EEBCu;
    // 0x62eec0: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62EEBCu, 0x62EEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62EEC4u;
label_62eec4:
    // 0x62eec4: 0x57102a  slt         $v0, $v0, $s7
    ctx->pc = 0x62eec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x62eec8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x62EEC8u;
    {
        const bool branch_taken_0x62eec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62EECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EEC8u;
        // 0x62eecc: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62eec8) {
            ctx->pc = 0x62EEF8u;
            goto label_62eef8;
        }
    }
    ctx->pc = 0x62EED0u;
    // 0x62eed0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x62eed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62eed4: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x62eed4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x62eed8: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x62eed8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x62eedc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x62eedcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x62eee0: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x62eee0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62eee4: 0x0  nop
    ctx->pc = 0x62eee4u;
    // NOP
    // 0x62eee8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x62EEE8u;
    {
        const bool branch_taken_0x62eee8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EEE8u;
        // 0x62eeec: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62eee8) {
            ctx->pc = 0x62EEFCu;
            goto label_62eefc;
        }
    }
    ctx->pc = 0x62EEF0u;
    // 0x62eef0: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x62eef0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
    // 0x62eef4: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x62eef4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_62eef8:
    // 0x62eef8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x62eef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_62eefc:
    // 0x62eefc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x62eefcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62ef00: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x62ef00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x62ef04: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x62EF04u;
    {
        const bool branch_taken_0x62ef04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62EF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EF04u;
        // 0x62ef08: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ef04) {
            ctx->pc = 0x62EE70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62ee70;
        }
    }
    ctx->pc = 0x62EF0Cu;
label_62ef0c:
    // 0x62ef0c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x62ef0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62ef10: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x62EF10u;
    {
        const bool branch_taken_0x62ef10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62ef10) {
            ctx->pc = 0x62EF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62EF10u;
            // 0x62ef14: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62EF2Cu;
            goto label_62ef2c;
        }
    }
    ctx->pc = 0x62EF18u;
    // 0x62ef18: 0x0  nop
    ctx->pc = 0x62ef18u;
    // NOP
    // 0x62ef1c: 0x0  nop
    ctx->pc = 0x62ef1cu;
    // NOP
    // 0x62ef20: 0x46140004  c1          0x140004
    ctx->pc = 0x62ef20u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x62ef24: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x62ef24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x62ef28: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x62ef28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_62ef2c:
    // 0x62ef2c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x62ef2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62ef30: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x62ef30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62ef34: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x62ef34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62ef38: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x62ef38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62ef3c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x62ef3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62ef40: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x62ef40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62ef44: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x62ef44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62ef48: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x62ef48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62ef4c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x62ef4cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62ef50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x62ef50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62ef54: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x62ef54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62ef58: 0x3e00008  jr          $ra
    ctx->pc = 0x62EF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62EF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EF58u;
        // 0x62ef5c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62EF58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62EF60u;
}
