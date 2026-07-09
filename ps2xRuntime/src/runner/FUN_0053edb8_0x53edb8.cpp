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

// Function: FUN_0053edb8
// Address: 0x53edb8 - 0x53f030
void FUN_0053edb8_0x53edb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053edb8_0x53edb8");
#endif

    switch (ctx->pc) {
        case 0x53ee00u: goto label_53ee00;
        case 0x53ee44u: goto label_53ee44;
        case 0x53ee54u: goto label_53ee54;
        case 0x53ee70u: goto label_53ee70;
        case 0x53eea4u: goto label_53eea4;
        case 0x53eec0u: goto label_53eec0;
        case 0x53eef0u: goto label_53eef0;
        case 0x53ef08u: goto label_53ef08;
        case 0x53ef58u: goto label_53ef58;
        case 0x53ef68u: goto label_53ef68;
        case 0x53ef70u: goto label_53ef70;
        case 0x53ef98u: goto label_53ef98;
        case 0x53efc0u: goto label_53efc0;
        case 0x53efd8u: goto label_53efd8;
        case 0x53efe4u: goto label_53efe4;
        case 0x53effcu: goto label_53effc;
        default: break;
    }

    ctx->pc = 0x53edb8u;

    // 0x53edb8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x53edb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x53edbc: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53edbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53edc0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x53edc0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x53edc4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x53edc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x53edc8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x53edc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x53edcc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x53edccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x53edd0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x53edd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x53edd4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x53edd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x53edd8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x53edd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x53eddc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x53eddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x53ede0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x53ede0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x53ede4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53ede4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53ede8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x53ede8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x53edec: 0x945e000c  lhu         $fp, 0xC($v0)
    ctx->pc = 0x53edecu;
    SET_GPR_U32(ctx, 30, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53edf0: 0x13c0001b  beqz        $fp, . + 4 + (0x1B << 2)
    ctx->pc = 0x53EDF0u;
    {
        const bool branch_taken_0x53edf0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x53EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EDF0u;
        // 0x53edf4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53edf0) {
            ctx->pc = 0x53EE60u;
            goto label_53ee60;
        }
    }
    ctx->pc = 0x53EDF8u;
    // 0x53edf8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x53edf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53edfc: 0x3c0b82d  daddu       $s7, $fp, $zero
    ctx->pc = 0x53edfcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_53ee00:
    // 0x53ee00: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53ee00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53ee04: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x53ee04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x53ee08: 0x8c6359dc  lw          $v1, 0x59DC($v1)
    ctx->pc = 0x53ee08u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9059DCu));
    // 0x53ee0c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x53ee0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53ee10: 0x8c650134  lw          $a1, 0x134($v1)
    ctx->pc = 0x53ee10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 308)));
    // 0x53ee14: 0x90a821  addu        $s5, $a0, $s0
    ctx->pc = 0x53ee14u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x53ee18: 0x50b5000f  beql        $a1, $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x53EE18u;
    {
        const bool branch_taken_0x53ee18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 21));
        if (branch_taken_0x53ee18) {
            ctx->pc = 0x53EE1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53EE18u;
            // 0x53ee1c: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53EE58u;
            goto label_53ee58;
        }
    }
    ctx->pc = 0x53EE20u;
    // 0x53ee20: 0x8eb60004  lw          $s6, 0x4($s5)
    ctx->pc = 0x53ee20u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x53ee24: 0x8ec20014  lw          $v0, 0x14($s6)
    ctx->pc = 0x53ee24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x53ee28: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x53ee28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x53ee2c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53ee2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53ee30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x53EE30u;
    {
        const bool branch_taken_0x53ee30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EE30u;
        // 0x53ee34: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ee30) {
            ctx->pc = 0x53EE44u;
            goto label_53ee44;
        }
    }
    ctx->pc = 0x53EE38u;
    // 0x53ee38: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x53ee38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ee3c: 0xc14f78a  jal         func_53DE28
    ctx->pc = 0x53EE3Cu;
    SET_GPR_U32(ctx, 31, 0x53EE44u);
    ctx->pc = 0x53EE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EE3Cu;
    // 0x53ee40: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53DE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53DE28u, 0x53EE3Cu, 0x53EE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EE44u;
label_53ee44:
    // 0x53ee44: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x53ee44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ee48: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x53ee48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ee4c: 0xc14f7b2  jal         func_53DEC8
    ctx->pc = 0x53EE4Cu;
    SET_GPR_U32(ctx, 31, 0x53EE54u);
    ctx->pc = 0x53EE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EE4Cu;
    // 0x53ee50: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53DEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53DEC8u, 0x53EE4Cu, 0x53EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EE54u;
label_53ee54:
    // 0x53ee54: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x53ee54u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_53ee58:
    // 0x53ee58: 0x16e0ffe9  bnez        $s7, . + 4 + (-0x17 << 2)
    ctx->pc = 0x53EE58u;
    {
        const bool branch_taken_0x53ee58 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x53EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EE58u;
        // 0x53ee5c: 0x261014f0  addiu       $s0, $s0, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ee58) {
            ctx->pc = 0x53EE00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53ee00;
        }
    }
    ctx->pc = 0x53EE60u;
label_53ee60:
    // 0x53ee60: 0x13c00026  beqz        $fp, . + 4 + (0x26 << 2)
    ctx->pc = 0x53EE60u;
    {
        const bool branch_taken_0x53ee60 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x53EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EE60u;
        // 0x53ee64: 0x3c0b82d  daddu       $s7, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ee60) {
            ctx->pc = 0x53EEFCu;
            goto label_53eefc;
        }
    }
    ctx->pc = 0x53EE68u;
    // 0x53ee68: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x53ee68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ee6c: 0x0  nop
    ctx->pc = 0x53ee6cu;
    // NOP
label_53ee70:
    // 0x53ee70: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53ee70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53ee74: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x53ee74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x53ee78: 0x8c6359dc  lw          $v1, 0x59DC($v1)
    ctx->pc = 0x53ee78u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9059DCu));
    // 0x53ee7c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x53ee7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53ee80: 0x8c650134  lw          $a1, 0x134($v1)
    ctx->pc = 0x53ee80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 308)));
    // 0x53ee84: 0x90a821  addu        $s5, $a0, $s0
    ctx->pc = 0x53ee84u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x53ee88: 0x10b50006  beq         $a1, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x53EE88u;
    {
        const bool branch_taken_0x53ee88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 21));
        ctx->pc = 0x53EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EE88u;
        // 0x53ee8c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ee88) {
            ctx->pc = 0x53EEA4u;
            goto label_53eea4;
        }
    }
    ctx->pc = 0x53EE90u;
    // 0x53ee90: 0x26a40980  addiu       $a0, $s5, 0x980
    ctx->pc = 0x53ee90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2432));
    // 0x53ee94: 0x26a5049c  addiu       $a1, $s5, 0x49C
    ctx->pc = 0x53ee94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1180));
    // 0x53ee98: 0x26a604a8  addiu       $a2, $s5, 0x4A8
    ctx->pc = 0x53ee98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 1192));
    // 0x53ee9c: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x53EE9Cu;
    SET_GPR_U32(ctx, 31, 0x53EEA4u);
    ctx->pc = 0x53EEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EE9Cu;
    // 0x53eea0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x53EE9Cu, 0x53EEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EEA4u;
label_53eea4:
    // 0x53eea4: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x53eea4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x53eea8: 0x16e0fff1  bnez        $s7, . + 4 + (-0xF << 2)
    ctx->pc = 0x53EEA8u;
    {
        const bool branch_taken_0x53eea8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x53EEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EEA8u;
        // 0x53eeac: 0x261014f0  addiu       $s0, $s0, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53eea8) {
            ctx->pc = 0x53EE70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53ee70;
        }
    }
    ctx->pc = 0x53EEB0u;
    // 0x53eeb0: 0x13c00012  beqz        $fp, . + 4 + (0x12 << 2)
    ctx->pc = 0x53EEB0u;
    {
        const bool branch_taken_0x53eeb0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x53EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EEB0u;
        // 0x53eeb4: 0x3c0b82d  daddu       $s7, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53eeb0) {
            ctx->pc = 0x53EEFCu;
            goto label_53eefc;
        }
    }
    ctx->pc = 0x53EEB8u;
    // 0x53eeb8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x53eeb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53eebc: 0x0  nop
    ctx->pc = 0x53eebcu;
    // NOP
label_53eec0:
    // 0x53eec0: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53eec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53eec4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x53eec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x53eec8: 0x8c6359dc  lw          $v1, 0x59DC($v1)
    ctx->pc = 0x53eec8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9059DCu));
    // 0x53eecc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x53eeccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53eed0: 0x8c650134  lw          $a1, 0x134($v1)
    ctx->pc = 0x53eed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 308)));
    // 0x53eed4: 0x90a821  addu        $s5, $a0, $s0
    ctx->pc = 0x53eed4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x53eed8: 0x10b50005  beq         $a1, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x53EED8u;
    {
        const bool branch_taken_0x53eed8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 21));
        ctx->pc = 0x53EEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EED8u;
        // 0x53eedc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53eed8) {
            ctx->pc = 0x53EEF0u;
            goto label_53eef0;
        }
    }
    ctx->pc = 0x53EEE0u;
    // 0x53eee0: 0x26a4049c  addiu       $a0, $s5, 0x49C
    ctx->pc = 0x53eee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1180));
    // 0x53eee4: 0x26a504a8  addiu       $a1, $s5, 0x4A8
    ctx->pc = 0x53eee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1192));
    // 0x53eee8: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x53EEE8u;
    SET_GPR_U32(ctx, 31, 0x53EEF0u);
    ctx->pc = 0x53EEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EEE8u;
    // 0x53eeec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x53EEE8u, 0x53EEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EEF0u;
label_53eef0:
    // 0x53eef0: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x53eef0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x53eef4: 0x16e0fff2  bnez        $s7, . + 4 + (-0xE << 2)
    ctx->pc = 0x53EEF4u;
    {
        const bool branch_taken_0x53eef4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x53EEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EEF4u;
        // 0x53eef8: 0x261014f0  addiu       $s0, $s0, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53eef4) {
            ctx->pc = 0x53EEC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53eec0;
        }
    }
    ctx->pc = 0x53EEFCu;
label_53eefc:
    // 0x53eefc: 0x13c0003d  beqz        $fp, . + 4 + (0x3D << 2)
    ctx->pc = 0x53EEFCu;
    {
        const bool branch_taken_0x53eefc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x53EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EEFCu;
        // 0x53ef00: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53eefc) {
            ctx->pc = 0x53EFF4u;
            goto label_53eff4;
        }
    }
    ctx->pc = 0x53EF04u;
    // 0x53ef04: 0x240214f0  addiu       $v0, $zero, 0x14F0
    ctx->pc = 0x53ef04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
label_53ef08:
    // 0x53ef08: 0x8f868e24  lw          $a2, -0x71DC($gp)
    ctx->pc = 0x53ef08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53ef0c: 0x2e21018  mult        $v0, $s7, $v0
    ctx->pc = 0x53ef0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53ef10: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x53ef10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x53ef14: 0x8c6359dc  lw          $v1, 0x59DC($v1)
    ctx->pc = 0x53ef14u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9059DCu));
    // 0x53ef18: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x53ef18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x53ef1c: 0x8c650134  lw          $a1, 0x134($v1)
    ctx->pc = 0x53ef1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 308)));
    // 0x53ef20: 0x82a821  addu        $s5, $a0, $v0
    ctx->pc = 0x53ef20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x53ef24: 0x10b5002f  beq         $a1, $s5, . + 4 + (0x2F << 2)
    ctx->pc = 0x53EF24u;
    {
        const bool branch_taken_0x53ef24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 21));
        ctx->pc = 0x53EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EF24u;
        // 0x53ef28: 0x26b304a8  addiu       $s3, $s5, 0x4A8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 1192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ef24) {
            ctx->pc = 0x53EFE4u;
            goto label_53efe4;
        }
    }
    ctx->pc = 0x53EF2Cu;
    // 0x53ef2c: 0xc6a00314  lwc1        $f0, 0x314($s5)
    ctx->pc = 0x53ef2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53ef30: 0x8eb60004  lw          $s6, 0x4($s5)
    ctx->pc = 0x53ef30u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x53ef34: 0x26b2049c  addiu       $s2, $s5, 0x49C
    ctx->pc = 0x53ef34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 1180));
    // 0x53ef38: 0x26b40980  addiu       $s4, $s5, 0x980
    ctx->pc = 0x53ef38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 2432));
    // 0x53ef3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53ef3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ef40: 0xe6c0001c  swc1        $f0, 0x1C($s6)
    ctx->pc = 0x53ef40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 28), bits); }
    // 0x53ef44: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x53ef44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ef48: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x53ef48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ef4c: 0x92a20318  lbu         $v0, 0x318($s5)
    ctx->pc = 0x53ef4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 792)));
    // 0x53ef50: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x53EF50u;
    SET_GPR_U32(ctx, 31, 0x53EF58u);
    ctx->pc = 0x53EF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EF50u;
    // 0x53ef54: 0xaec20020  sw          $v0, 0x20($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x53EF50u, 0x53EF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EF58u;
label_53ef58:
    // 0x53ef58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53ef58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ef5c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x53ef5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ef60: 0xc16072e  jal         func_581CB8
    ctx->pc = 0x53EF60u;
    SET_GPR_U32(ctx, 31, 0x53EF68u);
    ctx->pc = 0x53EF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EF60u;
    // 0x53ef64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CB8u, 0x53EF60u, 0x53EF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EF68u;
label_53ef68:
    // 0x53ef68: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x53EF68u;
    SET_GPR_U32(ctx, 31, 0x53EF70u);
    ctx->pc = 0x53EF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EF68u;
    // 0x53ef6c: 0x8ea40324  lw          $a0, 0x324($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x53EF68u, 0x53EF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EF70u;
label_53ef70:
    // 0x53ef70: 0x8ea9000c  lw          $t1, 0xC($s5)
    ctx->pc = 0x53ef70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x53ef74: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x53ef74u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53ef78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53ef78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ef7c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x53ef7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ef80: 0x31290200  andi        $t1, $t1, 0x200
    ctx->pc = 0x53ef80u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)512);
    // 0x53ef84: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53ef84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ef88: 0x2d290001  sltiu       $t1, $t1, 0x1
    ctx->pc = 0x53ef88u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x53ef8c: 0x26a7022c  addiu       $a3, $s5, 0x22C
    ctx->pc = 0x53ef8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 556));
    // 0x53ef90: 0xc1ea24c  jal         func_7A8930
    ctx->pc = 0x53EF90u;
    SET_GPR_U32(ctx, 31, 0x53EF98u);
    ctx->pc = 0x53EF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EF90u;
    // 0x53ef94: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8930u, 0x53EF90u, 0x53EF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EF98u;
label_53ef98:
    // 0x53ef98: 0x8ea9000c  lw          $t1, 0xC($s5)
    ctx->pc = 0x53ef98u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x53ef9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53ef9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53efa0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53efa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53efa4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x53efa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53efa8: 0x31290200  andi        $t1, $t1, 0x200
    ctx->pc = 0x53efa8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)512);
    // 0x53efac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x53efacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53efb0: 0x2d290001  sltiu       $t1, $t1, 0x1
    ctx->pc = 0x53efb0u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x53efb4: 0x26a70230  addiu       $a3, $s5, 0x230
    ctx->pc = 0x53efb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 560));
    // 0x53efb8: 0xc1ea2e4  jal         func_7A8B90
    ctx->pc = 0x53EFB8u;
    SET_GPR_U32(ctx, 31, 0x53EFC0u);
    ctx->pc = 0x53EFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EFB8u;
    // 0x53efbc: 0xa2a20228  sb          $v0, 0x228($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 552), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8B90u, 0x53EFB8u, 0x53EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EFC0u;
label_53efc0:
    // 0x53efc0: 0x96a604a0  lhu         $a2, 0x4A0($s5)
    ctx->pc = 0x53efc0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 1184)));
    // 0x53efc4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x53efc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53efc8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x53efc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53efcc: 0xa2a20229  sb          $v0, 0x229($s5)
    ctx->pc = 0x53efccu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 553), (uint8_t)GPR_U32(ctx, 2));
    // 0x53efd0: 0xc160736  jal         func_581CD8
    ctx->pc = 0x53EFD0u;
    SET_GPR_U32(ctx, 31, 0x53EFD8u);
    ctx->pc = 0x53EFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EFD0u;
    // 0x53efd4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CD8u, 0x53EFD0u, 0x53EFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EFD8u;
label_53efd8:
    // 0x53efd8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x53efd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53efdc: 0xc14f7fa  jal         func_53DFE8
    ctx->pc = 0x53EFDCu;
    SET_GPR_U32(ctx, 31, 0x53EFE4u);
    ctx->pc = 0x53EFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EFDCu;
    // 0x53efe0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53DFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53DFE8u, 0x53EFDCu, 0x53EFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EFE4u;
label_53efe4:
    // 0x53efe4: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x53efe4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x53efe8: 0x2fe102a  slt         $v0, $s7, $fp
    ctx->pc = 0x53efe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x53efec: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x53EFECu;
    {
        const bool branch_taken_0x53efec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53EFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EFECu;
        // 0x53eff0: 0x240214f0  addiu       $v0, $zero, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53efec) {
            ctx->pc = 0x53EF08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53ef08;
        }
    }
    ctx->pc = 0x53EFF4u;
label_53eff4:
    // 0x53eff4: 0xc14f828  jal         func_53E0A0
    ctx->pc = 0x53EFF4u;
    SET_GPR_U32(ctx, 31, 0x53EFFCu);
    ctx->pc = 0x53EFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EFF4u;
    // 0x53eff8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53E0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53E0A0u, 0x53EFF4u, 0x53EFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EFFCu;
label_53effc:
    // 0x53effc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x53effcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53f000: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x53f000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53f004: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x53f004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53f008: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x53f008u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53f00c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x53f00cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53f010: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x53f010u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53f014: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x53f014u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53f018: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x53f018u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53f01c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x53f01cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53f020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53f020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53f024: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x53f024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x53f028: 0x3e00008  jr          $ra
    ctx->pc = 0x53F028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F028u;
        // 0x53f02c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F030u;
}
