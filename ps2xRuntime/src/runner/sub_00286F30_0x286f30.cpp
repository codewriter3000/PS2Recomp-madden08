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

// Function: sub_00286F30
// Address: 0x286f30 - 0x287068
void sub_00286F30_0x286f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286F30_0x286f30");
#endif

    switch (ctx->pc) {
        case 0x286f7cu: goto label_286f7c;
        case 0x286f8cu: goto label_286f8c;
        case 0x286f9cu: goto label_286f9c;
        case 0x286facu: goto label_286fac;
        case 0x286fbcu: goto label_286fbc;
        case 0x286fccu: goto label_286fcc;
        case 0x286fe0u: goto label_286fe0;
        case 0x287008u: goto label_287008;
        case 0x287020u: goto label_287020;
        case 0x287030u: goto label_287030;
        case 0x287040u: goto label_287040;
        default: break;
    }

    ctx->pc = 0x286f30u;

    // 0x286f30: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x286f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x286f34: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x286f34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x286f38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x286f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x286f3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x286f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x286f40: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x286f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x286f44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x286f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x286f48: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x286f48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286f4c: 0x2c83000e  sltiu       $v1, $a0, 0xE
    ctx->pc = 0x286f4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x286f50: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x286F50u;
    {
        const bool branch_taken_0x286f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x286F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286F50u;
        // 0x286f54: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286f50) {
            ctx->pc = 0x287048u;
            goto label_287048;
        }
    }
    ctx->pc = 0x286F58u;
    // 0x286f58: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x286f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x286f5c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x286f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x286f60: 0x24424c20  addiu       $v0, $v0, 0x4C20
    ctx->pc = 0x286f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19488));
    // 0x286f64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x286f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x286f68: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x286f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x286f6c: 0x800008  jr          $a0
    ctx->pc = 0x286F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x286F74u: goto label_286f74;
            case 0x286F84u: goto label_286f84;
            case 0x286F94u: goto label_286f94;
            case 0x286FA4u: goto label_286fa4;
            case 0x286FB4u: goto label_286fb4;
            case 0x286FC4u: goto label_286fc4;
            case 0x286FD4u: goto label_286fd4;
            case 0x286FE8u: goto label_286fe8;
            case 0x287010u: goto label_287010;
            case 0x287028u: goto label_287028;
            case 0x287038u: goto label_287038;
            case 0x287048u: goto label_287048;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286F6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x286F74u;
label_286f74:
    // 0x286f74: 0xc0a1a24  jal         func_286890
    ctx->pc = 0x286F74u;
    SET_GPR_U32(ctx, 31, 0x286F7Cu);
    ctx->pc = 0x286890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286890u, 0x286F74u, 0x286F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286F7Cu;
label_286f7c:
    // 0x286f7c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x286F7Cu;
    {
        const bool branch_taken_0x286f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286F7Cu;
        // 0x286f80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286f7c) {
            ctx->pc = 0x287054u;
            goto label_287054;
        }
    }
    ctx->pc = 0x286F84u;
label_286f84:
    // 0x286f84: 0xc0a1a26  jal         func_286898
    ctx->pc = 0x286F84u;
    SET_GPR_U32(ctx, 31, 0x286F8Cu);
    ctx->pc = 0x286898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286898u, 0x286F84u, 0x286F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286F8Cu;
label_286f8c:
    // 0x286f8c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x286F8Cu;
    {
        const bool branch_taken_0x286f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286F8Cu;
        // 0x286f90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286f8c) {
            ctx->pc = 0x287054u;
            goto label_287054;
        }
    }
    ctx->pc = 0x286F94u;
label_286f94:
    // 0x286f94: 0xc0a1a28  jal         func_2868A0
    ctx->pc = 0x286F94u;
    SET_GPR_U32(ctx, 31, 0x286F9Cu);
    ctx->pc = 0x2868A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2868A0u, 0x286F94u, 0x286F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286F9Cu;
label_286f9c:
    // 0x286f9c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x286F9Cu;
    {
        const bool branch_taken_0x286f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286F9Cu;
        // 0x286fa0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286f9c) {
            ctx->pc = 0x287050u;
            goto label_287050;
        }
    }
    ctx->pc = 0x286FA4u;
label_286fa4:
    // 0x286fa4: 0xc0a1a2a  jal         func_2868A8
    ctx->pc = 0x286FA4u;
    SET_GPR_U32(ctx, 31, 0x286FACu);
    ctx->pc = 0x286FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286FA4u;
    // 0x286fa8: 0x95240000  lhu         $a0, 0x0($t1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2868A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2868A8u, 0x286FA4u, 0x286FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286FACu;
label_286fac:
    // 0x286fac: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x286FACu;
    {
        const bool branch_taken_0x286fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286FACu;
        // 0x286fb0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286fac) {
            ctx->pc = 0x287050u;
            goto label_287050;
        }
    }
    ctx->pc = 0x286FB4u;
label_286fb4:
    // 0x286fb4: 0xc0a1a48  jal         func_286920
    ctx->pc = 0x286FB4u;
    SET_GPR_U32(ctx, 31, 0x286FBCu);
    ctx->pc = 0x286920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286920u, 0x286FB4u, 0x286FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286FBCu;
label_286fbc:
    // 0x286fbc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x286FBCu;
    {
        const bool branch_taken_0x286fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286FBCu;
        // 0x286fc0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286fbc) {
            ctx->pc = 0x287050u;
            goto label_287050;
        }
    }
    ctx->pc = 0x286FC4u;
label_286fc4:
    // 0x286fc4: 0xc0a1a4a  jal         func_286928
    ctx->pc = 0x286FC4u;
    SET_GPR_U32(ctx, 31, 0x286FCCu);
    ctx->pc = 0x286FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286FC4u;
    // 0x286fc8: 0x95240000  lhu         $a0, 0x0($t1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286928u, 0x286FC4u, 0x286FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286FCCu;
label_286fcc:
    // 0x286fcc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x286FCCu;
    {
        const bool branch_taken_0x286fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286FCCu;
        // 0x286fd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286fcc) {
            ctx->pc = 0x287050u;
            goto label_287050;
        }
    }
    ctx->pc = 0x286FD4u;
label_286fd4:
    // 0x286fd4: 0x95250004  lhu         $a1, 0x4($t1)
    ctx->pc = 0x286fd4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x286fd8: 0xc0a1a62  jal         func_286988
    ctx->pc = 0x286FD8u;
    SET_GPR_U32(ctx, 31, 0x286FE0u);
    ctx->pc = 0x286FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286FD8u;
    // 0x286fdc: 0x95240000  lhu         $a0, 0x0($t1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286988u, 0x286FD8u, 0x286FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286FE0u;
label_286fe0:
    // 0x286fe0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x286FE0u;
    {
        const bool branch_taken_0x286fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286FE0u;
        // 0x286fe4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286fe0) {
            ctx->pc = 0x287050u;
            goto label_287050;
        }
    }
    ctx->pc = 0x286FE8u;
label_286fe8:
    // 0x286fe8: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x286fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x286fec: 0x8d230010  lw          $v1, 0x10($t1)
    ctx->pc = 0x286fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x286ff0: 0x95260008  lhu         $a2, 0x8($t1)
    ctx->pc = 0x286ff0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x286ff4: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x286ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x286ff8: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x286ff8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x286ffc: 0x95240000  lhu         $a0, 0x0($t1)
    ctx->pc = 0x286ffcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x287000: 0xc0a1aac  jal         func_286AB0
    ctx->pc = 0x287000u;
    SET_GPR_U32(ctx, 31, 0x287008u);
    ctx->pc = 0x287004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287000u;
    // 0x287004: 0x95250004  lhu         $a1, 0x4($t1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286AB0u, 0x287000u, 0x287008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287008u;
label_287008:
    // 0x287008: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x287008u;
    {
        const bool branch_taken_0x287008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287008u;
        // 0x28700c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287008) {
            ctx->pc = 0x287054u;
            goto label_287054;
        }
    }
    ctx->pc = 0x287010u;
label_287010:
    // 0x287010: 0x95260008  lhu         $a2, 0x8($t1)
    ctx->pc = 0x287010u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x287014: 0x95240000  lhu         $a0, 0x0($t1)
    ctx->pc = 0x287014u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x287018: 0xc0a1b0e  jal         func_286C38
    ctx->pc = 0x287018u;
    SET_GPR_U32(ctx, 31, 0x287020u);
    ctx->pc = 0x28701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287018u;
    // 0x28701c: 0x95250004  lhu         $a1, 0x4($t1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286C38u, 0x287018u, 0x287020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287020u;
label_287020:
    // 0x287020: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x287020u;
    {
        const bool branch_taken_0x287020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287020u;
        // 0x287024: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287020) {
            ctx->pc = 0x287054u;
            goto label_287054;
        }
    }
    ctx->pc = 0x287028u;
label_287028:
    // 0x287028: 0xc0a1ba2  jal         func_286E88
    ctx->pc = 0x287028u;
    SET_GPR_U32(ctx, 31, 0x287030u);
    ctx->pc = 0x286E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286E88u, 0x287028u, 0x287030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287030u;
label_287030:
    // 0x287030: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x287030u;
    {
        const bool branch_taken_0x287030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287030u;
        // 0x287034: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287030) {
            ctx->pc = 0x287054u;
            goto label_287054;
        }
    }
    ctx->pc = 0x287038u;
label_287038:
    // 0x287038: 0xc0a1b82  jal         func_286E08
    ctx->pc = 0x287038u;
    SET_GPR_U32(ctx, 31, 0x287040u);
    ctx->pc = 0x286E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286E08u, 0x287038u, 0x287040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287040u;
label_287040:
    // 0x287040: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x287040u;
    {
        const bool branch_taken_0x287040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287040u;
        // 0x287044: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287040) {
            ctx->pc = 0x287054u;
            goto label_287054;
        }
    }
    ctx->pc = 0x287048u;
label_287048:
    // 0x287048: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x287048u;
    {
        const bool branch_taken_0x287048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287048u;
        // 0x28704c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287048) {
            ctx->pc = 0x287054u;
            goto label_287054;
        }
    }
    ctx->pc = 0x287050u;
label_287050:
    // 0x287050: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x287050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_287054:
    // 0x287054: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x287054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x287058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x287058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28705c: 0x3e00008  jr          $ra
    ctx->pc = 0x28705Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x287060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28705Cu;
        // 0x287060: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28705Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287064u;
    // 0x287064: 0x0  nop
    ctx->pc = 0x287064u;
    // NOP
}
