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

// Function: sub_00617EB8
// Address: 0x617eb8 - 0x617fe0
void sub_00617EB8_0x617eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00617EB8_0x617eb8");
#endif

    switch (ctx->pc) {
        case 0x617eccu: goto label_617ecc;
        case 0x617ef0u: goto label_617ef0;
        case 0x617f54u: goto label_617f54;
        case 0x617facu: goto label_617fac;
        default: break;
    }

    ctx->pc = 0x617eb8u;

    // 0x617eb8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x617eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x617ebc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x617ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x617ec0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x617ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x617ec4: 0xc147480  jal         func_51D200
    ctx->pc = 0x617EC4u;
    SET_GPR_U32(ctx, 31, 0x617ECCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x617EC4u, 0x617ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617ECCu;
label_617ecc:
    // 0x617ecc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x617eccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617ed0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x617ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x617ed4: 0x9042287c  lbu         $v0, 0x287C($v0)
    ctx->pc = 0x617ed4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91287Cu));
    // 0x617ed8: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x617ED8u;
    {
        const bool branch_taken_0x617ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x617EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617ED8u;
        // 0x617edc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617ed8) {
            ctx->pc = 0x617FCCu;
            goto label_617fcc;
        }
    }
    ctx->pc = 0x617EE0u;
    // 0x617ee0: 0x12000039  beqz        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x617EE0u;
    {
        const bool branch_taken_0x617ee0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x617EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617EE0u;
        // 0x617ee4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617ee0) {
            ctx->pc = 0x617FC8u;
            goto label_617fc8;
        }
    }
    ctx->pc = 0x617EE8u;
    // 0x617ee8: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x617EE8u;
    SET_GPR_U32(ctx, 31, 0x617EF0u);
    ctx->pc = 0x617EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617EE8u;
    // 0x617eec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x617EE8u, 0x617EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617EF0u;
label_617ef0:
    // 0x617ef0: 0x93a20064  lbu         $v0, 0x64($sp)
    ctx->pc = 0x617ef0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x617ef4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x617ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x617ef8: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x617EF8u;
    {
        const bool branch_taken_0x617ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x617EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617EF8u;
        // 0x617efc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617ef8) {
            ctx->pc = 0x617FCCu;
            goto label_617fcc;
        }
    }
    ctx->pc = 0x617F00u;
    // 0x617f00: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x617f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x617f04: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x617f04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x617f08: 0xa31024  and         $v0, $a1, $v1
    ctx->pc = 0x617f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x617f0c: 0x10430022  beq         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x617F0Cu;
    {
        const bool branch_taken_0x617f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x617F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617F0Cu;
        // 0x617f10: 0x8f845108  lw          $a0, 0x5108($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617f0c) {
            ctx->pc = 0x617F98u;
            goto label_617f98;
        }
    }
    ctx->pc = 0x617F14u;
    // 0x617f14: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x617f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x617f18: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x617f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x617f1c: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x617F1Cu;
    {
        const bool branch_taken_0x617f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x617F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617F1Cu;
        // 0x617f20: 0x30a20800  andi        $v0, $a1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x617f1c) {
            ctx->pc = 0x617F98u;
            goto label_617f98;
        }
    }
    ctx->pc = 0x617F24u;
    // 0x617f24: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x617F24u;
    {
        const bool branch_taken_0x617f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x617F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617F24u;
        // 0x617f28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617f24) {
            ctx->pc = 0x617FCCu;
            goto label_617fcc;
        }
    }
    ctx->pc = 0x617F2Cu;
    // 0x617f2c: 0x30820800  andi        $v0, $a0, 0x800
    ctx->pc = 0x617f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2048);
    // 0x617f30: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x617F30u;
    {
        const bool branch_taken_0x617f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x617F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617F30u;
        // 0x617f34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617f30) {
            ctx->pc = 0x617FCCu;
            goto label_617fcc;
        }
    }
    ctx->pc = 0x617F38u;
    // 0x617f38: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x617f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x617f3c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x617f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x617f40: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x617f40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x617f44: 0x10640021  beq         $v1, $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x617F44u;
    {
        const bool branch_taken_0x617f44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x617F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617F44u;
        // 0x617f48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617f44) {
            ctx->pc = 0x617FCCu;
            goto label_617fcc;
        }
    }
    ctx->pc = 0x617F4Cu;
    // 0x617f4c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x617F4Cu;
    SET_GPR_U32(ctx, 31, 0x617F54u);
    ctx->pc = 0x617F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617F4Cu;
    // 0x617f50: 0x261001b0  addiu       $s0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x617F4Cu, 0x617F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617F54u;
label_617f54:
    // 0x617f54: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x617f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x617f58: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x617f58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x617f5c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x617f5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x617f60: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x617f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x617f64: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x617f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x617f68: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x617f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x617f6c: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x617f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x617f70: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x617f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x617f74: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x617f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x617f78: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x617f78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x617f7c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x617f7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x617f80: 0x0  nop
    ctx->pc = 0x617f80u;
    // NOP
    // 0x617f84: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x617F84u;
    {
        const bool branch_taken_0x617f84 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x617F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617F84u;
        // 0x617f88: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617f84) {
            ctx->pc = 0x617F90u;
            goto label_617f90;
        }
    }
    ctx->pc = 0x617F8Cu;
    // 0x617f8c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x617f8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_617f90:
    // 0x617f90: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x617F90u;
    {
        const bool branch_taken_0x617f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x617F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617F90u;
        // 0x617f94: 0x8f855108  lw          $a1, 0x5108($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617f90) {
            ctx->pc = 0x617FA0u;
            goto label_617fa0;
        }
    }
    ctx->pc = 0x617F98u;
label_617f98:
    // 0x617f98: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x617F98u;
    {
        const bool branch_taken_0x617f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617F98u;
        // 0x617f9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617f98) {
            ctx->pc = 0x617FCCu;
            goto label_617fcc;
        }
    }
    ctx->pc = 0x617FA0u;
label_617fa0:
    // 0x617fa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x617fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617fa4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x617FA4u;
    SET_GPR_U32(ctx, 31, 0x617FACu);
    ctx->pc = 0x617FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617FA4u;
    // 0x617fa8: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x617FA4u, 0x617FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617FACu;
label_617fac:
    // 0x617fac: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x617facu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x617fb0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x617fb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x617fb4: 0x0  nop
    ctx->pc = 0x617fb4u;
    // NOP
    // 0x617fb8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x617fb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x617fbc: 0x0  nop
    ctx->pc = 0x617fbcu;
    // NOP
    // 0x617fc0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x617FC0u;
    {
        const bool branch_taken_0x617fc0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x617FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617FC0u;
        // 0x617fc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617fc0) {
            ctx->pc = 0x617FCCu;
            goto label_617fcc;
        }
    }
    ctx->pc = 0x617FC8u;
label_617fc8:
    // 0x617fc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x617fc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_617fcc:
    // 0x617fcc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x617fccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x617fd0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x617fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x617fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x617FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617FD4u;
        // 0x617fd8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617FDCu;
    // 0x617fdc: 0x0  nop
    ctx->pc = 0x617fdcu;
    // NOP
}
