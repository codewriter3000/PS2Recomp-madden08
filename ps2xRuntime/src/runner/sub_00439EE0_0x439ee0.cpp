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

// Function: sub_00439EE0
// Address: 0x439ee0 - 0x43a030
void sub_00439EE0_0x439ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00439EE0_0x439ee0");
#endif

    switch (ctx->pc) {
        case 0x439f40u: goto label_439f40;
        case 0x439f70u: goto label_439f70;
        case 0x439f88u: goto label_439f88;
        case 0x439f9cu: goto label_439f9c;
        case 0x439fb4u: goto label_439fb4;
        case 0x439fccu: goto label_439fcc;
        case 0x43a000u: goto label_43a000;
        default: break;
    }

    ctx->pc = 0x439ee0u;

    // 0x439ee0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x439ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x439ee4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x439ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x439ee8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x439ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x439eec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x439eecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x439ef0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x439ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x439ef4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x439ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x439ef8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x439ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x439efc: 0x24a5c2c0  addiu       $a1, $a1, -0x3D40
    ctx->pc = 0x439efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951616));
    // 0x439f00: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x439f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x439f04: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x439f04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439f08: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x439f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x439f0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439f10: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x439f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x439f14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x439f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439f18: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x439f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x439f1c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x439f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x439f20: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x439f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x439f24: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x439f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x439f28: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x439f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x439f2c: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x439f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x439f30: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x439f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x439f34: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x439f34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x439f38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439F38u;
    SET_GPR_U32(ctx, 31, 0x439F40u);
    ctx->pc = 0x439F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439F38u;
    // 0x439f3c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439F38u, 0x439F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439F40u;
label_439f40:
    // 0x439f40: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x439F40u;
    {
        const bool branch_taken_0x439f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x439F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439F40u;
        // 0x439f44: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439f40) {
            ctx->pc = 0x439FF0u;
            goto label_439ff0;
        }
    }
    ctx->pc = 0x439F48u;
    // 0x439f48: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x439f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x439f4c: 0x3c170011  lui         $s7, 0x11
    ctx->pc = 0x439f4cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17 << 16));
    // 0x439f50: 0x24423e68  addiu       $v0, $v0, 0x3E68
    ctx->pc = 0x439f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15976));
    // 0x439f54: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x439f54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x439f58: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x439f58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439f5c: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x439f5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x439f60: 0x2454001c  addiu       $s4, $v0, 0x1C
    ctx->pc = 0x439f60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x439f64: 0x24530018  addiu       $s3, $v0, 0x18
    ctx->pc = 0x439f64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x439f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439f6c: 0x0  nop
    ctx->pc = 0x439f6cu;
    // NOP
label_439f70:
    // 0x439f70: 0x26e5c330  addiu       $a1, $s7, -0x3CD0
    ctx->pc = 0x439f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951728));
    // 0x439f74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x439f74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439f78: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x439f78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439f7c: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x439f7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x439f80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439F80u;
    SET_GPR_U32(ctx, 31, 0x439F88u);
    ctx->pc = 0x439F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439F80u;
    // 0x439f84: 0x27a90054  addiu       $t1, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439F80u, 0x439F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439F88u;
label_439f88:
    // 0x439f88: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x439f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x439f8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x439f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439f90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x439f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439f94: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x439F94u;
    SET_GPR_U32(ctx, 31, 0x439F9Cu);
    ctx->pc = 0x439F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439F94u;
    // 0x439f98: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x439F94u, 0x439F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439F9Cu;
label_439f9c:
    // 0x439f9c: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x439F9Cu;
    {
        const bool branch_taken_0x439f9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x439f9c) {
            ctx->pc = 0x439FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x439F9Cu;
            // 0x439fa0: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x439FD0u;
            goto label_439fd0;
        }
    }
    ctx->pc = 0x439FA4u;
    // 0x439fa4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x439fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439fa8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x439fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439fac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x439FACu;
    SET_GPR_U32(ctx, 31, 0x439FB4u);
    ctx->pc = 0x439FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439FACu;
    // 0x439fb0: 0x24060016  addiu       $a2, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x439FACu, 0x439FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439FB4u;
label_439fb4:
    // 0x439fb4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x439fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x439fb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x439fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439fbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x439fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439fc0: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x439fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x439fc4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x439FC4u;
    SET_GPR_U32(ctx, 31, 0x439FCCu);
    ctx->pc = 0x439FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439FC4u;
    // 0x439fc8: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x439FC4u, 0x439FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439FCCu;
label_439fcc:
    // 0x439fcc: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x439fccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_439fd0:
    // 0x439fd0: 0x26940030  addiu       $s4, $s4, 0x30
    ctx->pc = 0x439fd0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x439fd4: 0x26730030  addiu       $s3, $s3, 0x30
    ctx->pc = 0x439fd4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    // 0x439fd8: 0x2ec2001e  sltiu       $v0, $s6, 0x1E
    ctx->pc = 0x439fd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x439fdc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x439FDCu;
    {
        const bool branch_taken_0x439fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x439FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439FDCu;
        // 0x439fe0: 0x26b50030  addiu       $s5, $s5, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439fdc) {
            ctx->pc = 0x439FECu;
            goto label_439fec;
        }
    }
    ctx->pc = 0x439FE4u;
    // 0x439fe4: 0x1200ffe2  beqz        $s0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x439FE4u;
    {
        const bool branch_taken_0x439fe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x439FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439FE4u;
        // 0x439fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439fe4) {
            ctx->pc = 0x439F70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_439f70;
        }
    }
    ctx->pc = 0x439FECu;
label_439fec:
    // 0x439fec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x439fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_439ff0:
    // 0x439ff0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x439FF0u;
    {
        const bool branch_taken_0x439ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x439FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439FF0u;
        // 0x439ff4: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439ff0) {
            ctx->pc = 0x43A004u;
            goto label_43a004;
        }
    }
    ctx->pc = 0x439FF8u;
    // 0x439ff8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x439FF8u;
    SET_GPR_U32(ctx, 31, 0x43A000u);
    ctx->pc = 0x439FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439FF8u;
    // 0x439ffc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x439FF8u, 0x43A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A000u;
label_43a000:
    // 0x43a000: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x43a000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_43a004:
    // 0x43a004: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x43a004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x43a008: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x43a008u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x43a00c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x43a00cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x43a010: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x43a010u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x43a014: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x43a014u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x43a018: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x43a018u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x43a01c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x43a01cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x43a020: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x43a020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x43a024: 0x3e00008  jr          $ra
    ctx->pc = 0x43A024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A024u;
        // 0x43a028: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43A02Cu;
    // 0x43a02c: 0x0  nop
    ctx->pc = 0x43a02cu;
    // NOP
}
