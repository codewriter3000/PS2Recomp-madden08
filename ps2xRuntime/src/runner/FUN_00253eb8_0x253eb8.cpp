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

// Function: FUN_00253eb8
// Address: 0x253eb8 - 0x2540d8
void FUN_00253eb8_0x253eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00253eb8_0x253eb8");
#endif

    switch (ctx->pc) {
        case 0x253f00u: goto label_253f00;
        case 0x253f2cu: goto label_253f2c;
        case 0x253f40u: goto label_253f40;
        case 0x253f70u: goto label_253f70;
        case 0x253f88u: goto label_253f88;
        case 0x253fd0u: goto label_253fd0;
        case 0x253fd8u: goto label_253fd8;
        case 0x253fe4u: goto label_253fe4;
        case 0x254000u: goto label_254000;
        case 0x254038u: goto label_254038;
        case 0x25404cu: goto label_25404c;
        case 0x25405cu: goto label_25405c;
        case 0x254064u: goto label_254064;
        case 0x25406cu: goto label_25406c;
        case 0x2540a0u: goto label_2540a0;
        case 0x2540a8u: goto label_2540a8;
        default: break;
    }

    ctx->pc = 0x253eb8u;

    // 0x253eb8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x253eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x253ebc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x253ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x253ec0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x253ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x253ec4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x253ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253ec8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x253ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x253ecc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x253eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253ed0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x253ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x253ed4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x253ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253ed8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x253ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x253edc: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x253edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x253ee0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x253ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x253ee4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x253ee4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253ee8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x253ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x253eec: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x253eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x253ef0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x253ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x253ef4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x253ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x253ef8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x253EF8u;
    SET_GPR_U32(ctx, 31, 0x253F00u);
    ctx->pc = 0x253EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253EF8u;
    // 0x253efc: 0x3c1e0015  lui         $fp, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)21 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x253EF8u, 0x253F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253F00u;
label_253f00:
    // 0x253f00: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x253f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x253f04: 0x3c054447  lui         $a1, 0x4447
    ctx->pc = 0x253f04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17479 << 16));
    // 0x253f08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x253f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x253f0c: 0x34a54c57  ori         $a1, $a1, 0x4C57
    ctx->pc = 0x253f0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19543);
    // 0x253f10: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x253f10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x253f14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253f18: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x253f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x253f1c: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x253f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x253f20: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x253f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x253f24: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x253F24u;
    SET_GPR_U32(ctx, 31, 0x253F2Cu);
    ctx->pc = 0x253F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253F24u;
    // 0x253f28: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x253F24u, 0x253F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253F2Cu;
label_253f2c:
    // 0x253f2c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x253f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253f30: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x253f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x253f34: 0x24a53d38  addiu       $a1, $a1, 0x3D38
    ctx->pc = 0x253f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15672));
    // 0x253f38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253F38u;
    SET_GPR_U32(ctx, 31, 0x253F40u);
    ctx->pc = 0x253F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253F38u;
    // 0x253f3c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253F38u, 0x253F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253F40u;
label_253f40:
    // 0x253f40: 0x97b10010  lhu         $s1, 0x10($sp)
    ctx->pc = 0x253f40u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253f44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x253f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253f48: 0x27b20038  addiu       $s2, $sp, 0x38
    ctx->pc = 0x253f48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x253f4c: 0x27b3003c  addiu       $s3, $sp, 0x3C
    ctx->pc = 0x253f4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x253f50: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x253F50u;
    {
        const bool branch_taken_0x253f50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x253F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F50u;
        // 0x253f54: 0x27b50020  addiu       $s5, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253f50) {
            ctx->pc = 0x253FB4u;
            goto label_253fb4;
        }
    }
    ctx->pc = 0x253F58u;
    // 0x253f58: 0x14800017  bnez        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x253F58u;
    {
        const bool branch_taken_0x253f58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x253F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F58u;
        // 0x253f5c: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253f58) {
            ctx->pc = 0x253FB8u;
            goto label_253fb8;
        }
    }
    ctx->pc = 0x253F60u;
    // 0x253f60: 0x3c170015  lui         $s7, 0x15
    ctx->pc = 0x253f60u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)21 << 16));
    // 0x253f64: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x253f64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x253f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253f6c: 0x0  nop
    ctx->pc = 0x253f6cu;
    // NOP
label_253f70:
    // 0x253f70: 0x26e53d78  addiu       $a1, $s7, 0x3D78
    ctx->pc = 0x253f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 15736));
    // 0x253f74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x253f74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253f78: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x253f78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x253f7c: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x253f7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x253f80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253F80u;
    SET_GPR_U32(ctx, 31, 0x253F88u);
    ctx->pc = 0x253F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253F80u;
    // 0x253f84: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253F80u, 0x253F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253F88u;
label_253f88:
    // 0x253f88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x253f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253f8c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x253f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x253f90: 0x8f82e6cc  lw          $v0, -0x1934($gp)
    ctx->pc = 0x253f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960844)));
    // 0x253f94: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x253f94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x253f98: 0x2c2a00a  movz        $s4, $s6, $v0
    ctx->pc = 0x253f98u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 22));
    // 0x253f9c: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x253F9Cu;
    {
        const bool branch_taken_0x253f9c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x253FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F9Cu;
        // 0x253fa0: 0x211102b  sltu        $v0, $s0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x253f9c) {
            ctx->pc = 0x253FB4u;
            goto label_253fb4;
        }
    }
    ctx->pc = 0x253FA4u;
    // 0x253fa4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x253FA4u;
    {
        const bool branch_taken_0x253fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x253FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253FA4u;
        // 0x253fa8: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253fa4) {
            ctx->pc = 0x253FB8u;
            goto label_253fb8;
        }
    }
    ctx->pc = 0x253FACu;
    // 0x253fac: 0x5080fff0  beql        $a0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x253FACu;
    {
        const bool branch_taken_0x253fac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x253fac) {
            ctx->pc = 0x253FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253FACu;
            // 0x253fb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253F70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_253f70;
        }
    }
    ctx->pc = 0x253FB4u;
label_253fb4:
    // 0x253fb4: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x253fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_253fb8:
    // 0x253fb8: 0x27c51cf0  addiu       $a1, $fp, 0x1CF0
    ctx->pc = 0x253fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 7408));
    // 0x253fbc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x253fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253fc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253fc4: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x253fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x253fc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253FC8u;
    SET_GPR_U32(ctx, 31, 0x253FD0u);
    ctx->pc = 0x253FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253FC8u;
    // 0x253fcc: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253FC8u, 0x253FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253FD0u;
label_253fd0:
    // 0x253fd0: 0xc063114  jal         func_18C450
    ctx->pc = 0x253FD0u;
    SET_GPR_U32(ctx, 31, 0x253FD8u);
    ctx->pc = 0x253FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253FD0u;
    // 0x253fd4: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C450u, 0x253FD0u, 0x253FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253FD8u;
label_253fd8:
    // 0x253fd8: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x253fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x253fdc: 0xc063156  jal         func_18C558
    ctx->pc = 0x253FDCu;
    SET_GPR_U32(ctx, 31, 0x253FE4u);
    ctx->pc = 0x253FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253FDCu;
    // 0x253fe0: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x253FDCu, 0x253FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253FE4u;
label_253fe4:
    // 0x253fe4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x253fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253fe8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x253fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253fec: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x253fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x253ff0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x253ff0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253ff4: 0x24453da8  addiu       $a1, $v0, 0x3DA8
    ctx->pc = 0x253ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15784));
    // 0x253ff8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253FF8u;
    SET_GPR_U32(ctx, 31, 0x254000u);
    ctx->pc = 0x253FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253FF8u;
    // 0x253ffc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253FF8u, 0x254000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254000u;
label_254000:
    // 0x254000: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x254000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x254004: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x254004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x254008: 0x24453dc8  addiu       $a1, $v0, 0x3DC8
    ctx->pc = 0x254008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15816));
    // 0x25400c: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x25400cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x254010: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x254010u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x254014: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x254014u;
    {
        const bool branch_taken_0x254014 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x254018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254014u;
        // 0x254018: 0x24030063  addiu       $v1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254014) {
            ctx->pc = 0x254028u;
            goto label_254028;
        }
    }
    ctx->pc = 0x25401Cu;
    // 0x25401c: 0x2ce20064  sltiu       $v0, $a3, 0x64
    ctx->pc = 0x25401cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x254020: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x254020u;
    {
        const bool branch_taken_0x254020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254020u;
        // 0x254024: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254020) {
            ctx->pc = 0x25402Cu;
            goto label_25402c;
        }
    }
    ctx->pc = 0x254028u;
label_254028:
    // 0x254028: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x254028u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25402c:
    // 0x25402c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25402cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254030: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254030u;
    SET_GPR_U32(ctx, 31, 0x254038u);
    ctx->pc = 0x254034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254030u;
    // 0x254034: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254030u, 0x254038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254038u;
label_254038:
    // 0x254038: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x254038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25403c: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25403Cu;
    {
        const bool branch_taken_0x25403c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25403c) {
            ctx->pc = 0x254040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25403Cu;
            // 0x254040: 0x3c054447  lui         $a1, 0x4447 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17479 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254050u;
            goto label_254050;
        }
    }
    ctx->pc = 0x254044u;
    // 0x254044: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x254044u;
    SET_GPR_U32(ctx, 31, 0x25404Cu);
    ctx->pc = 0x254048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254044u;
    // 0x254048: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x254044u, 0x25404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25404Cu;
label_25404c:
    // 0x25404c: 0x3c054447  lui         $a1, 0x4447
    ctx->pc = 0x25404cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17479 << 16));
label_254050:
    // 0x254050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254054: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x254054u;
    SET_GPR_U32(ctx, 31, 0x25405Cu);
    ctx->pc = 0x254058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254054u;
    // 0x254058: 0x34a54c57  ori         $a1, $a1, 0x4C57 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19543);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x254054u, 0x25405Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25405Cu;
label_25405c:
    // 0x25405c: 0xc063294  jal         func_18CA50
    ctx->pc = 0x25405Cu;
    SET_GPR_U32(ctx, 31, 0x254064u);
    ctx->pc = 0x18CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CA50u, 0x25405Cu, 0x254064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254064u;
label_254064:
    // 0x254064: 0xc063144  jal         func_18C510
    ctx->pc = 0x254064u;
    SET_GPR_U32(ctx, 31, 0x25406Cu);
    ctx->pc = 0x18C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C510u, 0x254064u, 0x25406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25406Cu;
label_25406c:
    // 0x25406c: 0x8f86e6d4  lw          $a2, -0x192C($gp)
    ctx->pc = 0x25406cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960852)));
    // 0x254070: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x254070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254074: 0x8f83e6cc  lw          $v1, -0x1934($gp)
    ctx->pc = 0x254074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960844)));
    // 0x254078: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x254078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x25407c: 0x8f82e6d0  lw          $v0, -0x1930($gp)
    ctx->pc = 0x25407cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960848)));
    // 0x254080: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x254080u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x254084: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x254084u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x254088: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x254088u;
    {
        const bool branch_taken_0x254088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x254088) {
            ctx->pc = 0x25408Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254088u;
            // 0x25408c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x254090u;
            goto label_254090;
        }
    }
    ctx->pc = 0x254090u;
label_254090:
    // 0x254090: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x254090u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x254094: 0x1812  mflo        $v1
    ctx->pc = 0x254094u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x254098: 0xc197a10  jal         func_65E840
    ctx->pc = 0x254098u;
    SET_GPR_U32(ctx, 31, 0x2540A0u);
    ctx->pc = 0x25409Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254098u;
    // 0x25409c: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x254098u, 0x2540A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2540A0u;
label_2540a0:
    // 0x2540a0: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x2540A0u;
    SET_GPR_U32(ctx, 31, 0x2540A8u);
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x2540A0u, 0x2540A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2540A8u;
label_2540a8:
    // 0x2540a8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x2540a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2540ac: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x2540acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2540b0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2540b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2540b4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2540b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2540b8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x2540b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2540bc: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2540bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2540c0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2540c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2540c4: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x2540c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2540c8: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x2540c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2540cc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2540ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2540d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2540D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2540D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2540D0u;
        // 0x2540d4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2540D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2540D8u;
}
