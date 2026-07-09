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

// Function: sub_00223EC8
// Address: 0x223ec8 - 0x224170
void sub_00223EC8_0x223ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223EC8_0x223ec8");
#endif

    switch (ctx->pc) {
        case 0x223f24u: goto label_223f24;
        case 0x223f64u: goto label_223f64;
        case 0x223fb0u: goto label_223fb0;
        case 0x223fc4u: goto label_223fc4;
        case 0x223fdcu: goto label_223fdc;
        case 0x223ffcu: goto label_223ffc;
        case 0x224038u: goto label_224038;
        case 0x22409cu: goto label_22409c;
        case 0x22410cu: goto label_22410c;
        case 0x224134u: goto label_224134;
        default: break;
    }

    ctx->pc = 0x223ec8u;

    // 0x223ec8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x223ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x223ecc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x223eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x223ed0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x223ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x223ed4: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x223ed4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x223ed8: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x223ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x223edc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x223edcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223ee0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x223ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x223ee4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x223ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223ee8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x223ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x223eec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x223eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223ef0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x223ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x223ef4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x223ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x223ef8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x223ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x223efc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x223efcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f00: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x223f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x223f04: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x223f04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f08: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x223f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x223f0c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x223f0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f10: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x223f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x223f14: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x223f14u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f18: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x223f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x223f1c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x223F1Cu;
    SET_GPR_U32(ctx, 31, 0x223F24u);
    ctx->pc = 0x223F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223F1Cu;
    // 0x223f20: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x223F1Cu, 0x223F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223F24u;
label_223f24:
    // 0x223f24: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x223f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x223f28: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x223f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x223f2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x223f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x223f30: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x223f30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x223f34: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x223f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x223f38: 0x24a53820  addiu       $a1, $a1, 0x3820
    ctx->pc = 0x223f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14368));
    // 0x223f3c: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x223f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x223f40: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x223f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x223f44: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x223f44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x223f48: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x223f48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f4c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x223f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x223f50: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x223f50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f54: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x223f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x223f58: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x223f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x223f5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x223F5Cu;
    SET_GPR_U32(ctx, 31, 0x223F64u);
    ctx->pc = 0x223F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223F5Cu;
    // 0x223f60: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x223F5Cu, 0x223F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223F64u;
label_223f64:
    // 0x223f64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x223f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f68: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223F68u;
    {
        const bool branch_taken_0x223f68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x223F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223F68u;
        // 0x223f6c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223f68) {
            ctx->pc = 0x223F78u;
            goto label_223f78;
        }
    }
    ctx->pc = 0x223F70u;
    // 0x223f70: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x223F70u;
    {
        const bool branch_taken_0x223f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223F70u;
        // 0x223f74: 0x97be0010  lhu         $fp, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 30, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223f70) {
            ctx->pc = 0x223F98u;
            goto label_223f98;
        }
    }
    ctx->pc = 0x223F78u;
label_223f78:
    // 0x223f78: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x223F78u;
    {
        const bool branch_taken_0x223f78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x223F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223F78u;
        // 0x223f7c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223f78) {
            ctx->pc = 0x223F90u;
            goto label_223f90;
        }
    }
    ctx->pc = 0x223F80u;
    // 0x223f80: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223F80u;
    {
        const bool branch_taken_0x223f80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x223F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223F80u;
        // 0x223f84: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223f80) {
            ctx->pc = 0x223F90u;
            goto label_223f90;
        }
    }
    ctx->pc = 0x223F88u;
    // 0x223f88: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223F88u;
    {
        const bool branch_taken_0x223f88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x223f88) {
            ctx->pc = 0x223F98u;
            goto label_223f98;
        }
    }
    ctx->pc = 0x223F90u;
label_223f90:
    // 0x223f90: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x223f90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f94: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x223f94u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_223f98:
    // 0x223f98: 0x16000050  bnez        $s0, . + 4 + (0x50 << 2)
    ctx->pc = 0x223F98u;
    {
        const bool branch_taken_0x223f98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x223F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223F98u;
        // 0x223f9c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223f98) {
            ctx->pc = 0x2240DCu;
            goto label_2240dc;
        }
    }
    ctx->pc = 0x223FA0u;
    // 0x223fa0: 0x13c0004b  beqz        $fp, . + 4 + (0x4B << 2)
    ctx->pc = 0x223FA0u;
    {
        const bool branch_taken_0x223fa0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x223FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223FA0u;
        // 0x223fa4: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223fa0) {
            ctx->pc = 0x2240D0u;
            goto label_2240d0;
        }
    }
    ctx->pc = 0x223FA8u;
    // 0x223fa8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x223fa8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223fac: 0x0  nop
    ctx->pc = 0x223facu;
    // NOP
label_223fb0:
    // 0x223fb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223fb4: 0x244537b8  addiu       $a1, $v0, 0x37B8
    ctx->pc = 0x223fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14264));
    // 0x223fb8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x223fb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223fbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x223FBCu;
    SET_GPR_U32(ctx, 31, 0x223FC4u);
    ctx->pc = 0x223FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223FBCu;
    // 0x223fc0: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x223FBCu, 0x223FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223FC4u;
label_223fc4:
    // 0x223fc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x223fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223fc8: 0x16000043  bnez        $s0, . + 4 + (0x43 << 2)
    ctx->pc = 0x223FC8u;
    {
        const bool branch_taken_0x223fc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x223FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223FC8u;
        // 0x223fcc: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223fc8) {
            ctx->pc = 0x2240D8u;
            goto label_2240d8;
        }
    }
    ctx->pc = 0x223FD0u;
    // 0x223fd0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x223fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x223fd4: 0xc088dbe  jal         func_2236F8
    ctx->pc = 0x223FD4u;
    SET_GPR_U32(ctx, 31, 0x223FDCu);
    ctx->pc = 0x223FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223FD4u;
    // 0x223fd8: 0x8fa50038  lw          $a1, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2236F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2236F8u, 0x223FD4u, 0x223FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223FDCu;
label_223fdc:
    // 0x223fdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x223fdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223fe0: 0x1600003d  bnez        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x223FE0u;
    {
        const bool branch_taken_0x223fe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x223FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223FE0u;
        // 0x223fe4: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223fe0) {
            ctx->pc = 0x2240D8u;
            goto label_2240d8;
        }
    }
    ctx->pc = 0x223FE8u;
    // 0x223fe8: 0x93a60020  lbu         $a2, 0x20($sp)
    ctx->pc = 0x223fe8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x223fec: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x223fecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x223ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223ff4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x223FF4u;
    SET_GPR_U32(ctx, 31, 0x223FFCu);
    ctx->pc = 0x223FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223FF4u;
    // 0x223ff8: 0x24453878  addiu       $a1, $v0, 0x3878 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x223FF4u, 0x223FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223FFCu;
label_223ffc:
    // 0x223ffc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x223ffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224000: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x224000u;
    {
        const bool branch_taken_0x224000 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224000u;
        // 0x224004: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224000) {
            ctx->pc = 0x2240D8u;
            goto label_2240d8;
        }
    }
    ctx->pc = 0x224008u;
    // 0x224008: 0x14550014  bne         $v0, $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x224008u;
    {
        const bool branch_taken_0x224008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x224008) {
            ctx->pc = 0x22405Cu;
            goto label_22405c;
        }
    }
    ctx->pc = 0x224010u;
    // 0x224010: 0x16d50012  bne         $s6, $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x224010u;
    {
        const bool branch_taken_0x224010 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 21));
        ctx->pc = 0x224014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224010u;
        // 0x224014: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224010) {
            ctx->pc = 0x22405Cu;
            goto label_22405c;
        }
    }
    ctx->pc = 0x224018u;
    // 0x224018: 0x8faa0024  lw          $t2, 0x24($sp)
    ctx->pc = 0x224018u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x22401c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22401cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224020: 0x244538a8  addiu       $a1, $v0, 0x38A8
    ctx->pc = 0x224020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14504));
    // 0x224024: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x224024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x224028: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x224028u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x22402c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x22402cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x224030: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224030u;
    SET_GPR_U32(ctx, 31, 0x224038u);
    ctx->pc = 0x224034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224030u;
    // 0x224034: 0x27a90034  addiu       $t1, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224030u, 0x224038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224038u;
label_224038:
    // 0x224038: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22403c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x22403cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x224040: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x224040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x224044: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x224044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x224048: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x224048u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x22404c: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x22404cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x224050: 0x284a021  addu        $s4, $s4, $a0
    ctx->pc = 0x224050u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x224054: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x224054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x224058: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x224058u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_22405c:
    // 0x22405c: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x22405Cu;
    {
        const bool branch_taken_0x22405c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22405Cu;
        // 0x224060: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22405c) {
            ctx->pc = 0x2240D8u;
            goto label_2240d8;
        }
    }
    ctx->pc = 0x224064u;
    // 0x224064: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x224064u;
    {
        const bool branch_taken_0x224064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224064) {
            ctx->pc = 0x2240C0u;
            goto label_2240c0;
        }
    }
    ctx->pc = 0x22406Cu;
    // 0x22406c: 0x16e00014  bnez        $s7, . + 4 + (0x14 << 2)
    ctx->pc = 0x22406Cu;
    {
        const bool branch_taken_0x22406c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x22406c) {
            ctx->pc = 0x2240C0u;
            goto label_2240c0;
        }
    }
    ctx->pc = 0x224074u;
    // 0x224074: 0x16d50012  bne         $s6, $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x224074u;
    {
        const bool branch_taken_0x224074 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 21));
        ctx->pc = 0x224078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224074u;
        // 0x224078: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224074) {
            ctx->pc = 0x2240C0u;
            goto label_2240c0;
        }
    }
    ctx->pc = 0x22407Cu;
    // 0x22407c: 0x8faa0024  lw          $t2, 0x24($sp)
    ctx->pc = 0x22407cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x224080: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224084: 0x24453918  addiu       $a1, $v0, 0x3918
    ctx->pc = 0x224084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14616));
    // 0x224088: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x224088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x22408c: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x22408cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x224090: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x224090u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x224094: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224094u;
    SET_GPR_U32(ctx, 31, 0x22409Cu);
    ctx->pc = 0x224098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224094u;
    // 0x224098: 0x27a90034  addiu       $t1, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224094u, 0x22409Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22409Cu;
label_22409c:
    // 0x22409c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22409cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2240a0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x2240a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2240a4: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x2240a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2240a8: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x2240a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2240ac: 0x2639823  subu        $s3, $s3, $v1
    ctx->pc = 0x2240acu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2240b0: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x2240b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2240b4: 0x284a023  subu        $s4, $s4, $a0
    ctx->pc = 0x2240b4u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x2240b8: 0x2258823  subu        $s1, $s1, $a1
    ctx->pc = 0x2240b8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x2240bc: 0x2429023  subu        $s2, $s2, $v0
    ctx->pc = 0x2240bcu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2240c0:
    // 0x2240c0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2240C0u;
    {
        const bool branch_taken_0x2240c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2240C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2240C0u;
        // 0x2240c4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2240c0) {
            ctx->pc = 0x2240DCu;
            goto label_2240dc;
        }
    }
    ctx->pc = 0x2240C8u;
    // 0x2240c8: 0x17c0ffb9  bnez        $fp, . + 4 + (-0x47 << 2)
    ctx->pc = 0x2240C8u;
    {
        const bool branch_taken_0x2240c8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x2240CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2240C8u;
        // 0x2240cc: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2240c8) {
            ctx->pc = 0x223FB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_223fb0;
        }
    }
    ctx->pc = 0x2240D0u;
label_2240d0:
    // 0x2240d0: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2240D0u;
    {
        const bool branch_taken_0x2240d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2240d0) {
            ctx->pc = 0x2240D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2240D0u;
            // 0x2240d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2240F8u;
            goto label_2240f8;
        }
    }
    ctx->pc = 0x2240D8u;
label_2240d8:
    // 0x2240d8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2240d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2240dc:
    // 0x2240dc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2240DCu;
    {
        const bool branch_taken_0x2240dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2240E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2240DCu;
        // 0x2240e0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2240dc) {
            ctx->pc = 0x2240F4u;
            goto label_2240f4;
        }
    }
    ctx->pc = 0x2240E4u;
    // 0x2240e4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2240E4u;
    {
        const bool branch_taken_0x2240e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2240E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2240E4u;
        // 0x2240e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2240e4) {
            ctx->pc = 0x2240F4u;
            goto label_2240f4;
        }
    }
    ctx->pc = 0x2240ECu;
    // 0x2240ec: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2240ECu;
    {
        const bool branch_taken_0x2240ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2240F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2240ECu;
        // 0x2240f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2240ec) {
            ctx->pc = 0x2240FCu;
            goto label_2240fc;
        }
    }
    ctx->pc = 0x2240F4u;
label_2240f4:
    // 0x2240f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2240f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2240f8:
    // 0x2240f8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2240f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2240fc:
    // 0x2240fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2240FCu;
    {
        const bool branch_taken_0x2240fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2240fc) {
            ctx->pc = 0x22410Cu;
            goto label_22410c;
        }
    }
    ctx->pc = 0x224104u;
    // 0x224104: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x224104u;
    SET_GPR_U32(ctx, 31, 0x22410Cu);
    ctx->pc = 0x224108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224104u;
    // 0x224108: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x224104u, 0x22410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22410Cu;
label_22410c:
    // 0x22410c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x22410Cu;
    {
        const bool branch_taken_0x22410c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22410Cu;
        // 0x224110: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22410c) {
            ctx->pc = 0x22413Cu;
            goto label_22413c;
        }
    }
    ctx->pc = 0x224114u;
    // 0x224114: 0x12c00009  beqz        $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x224114u;
    {
        const bool branch_taken_0x224114 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x224118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224114u;
        // 0x224118: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224114) {
            ctx->pc = 0x22413Cu;
            goto label_22413c;
        }
    }
    ctx->pc = 0x22411Cu;
    // 0x22411c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x22411cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224120: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x224120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224124: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x224124u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22412c: 0xc19e6ec  jal         func_679BB0
    ctx->pc = 0x22412Cu;
    SET_GPR_U32(ctx, 31, 0x224134u);
    ctx->pc = 0x224130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22412Cu;
    // 0x224130: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679BB0u, 0x22412Cu, 0x224134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224134u;
label_224134:
    // 0x224134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224138: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x224138u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22413c:
    // 0x22413c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x22413cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x224140: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x224140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x224144: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x224144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x224148: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x224148u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22414c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x22414cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x224150: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x224150u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x224154: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x224154u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224158: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x224158u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22415c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x22415cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x224160: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x224160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224164: 0x3e00008  jr          $ra
    ctx->pc = 0x224164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224164u;
        // 0x224168: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22416Cu;
    // 0x22416c: 0x0  nop
    ctx->pc = 0x22416cu;
    // NOP
}
