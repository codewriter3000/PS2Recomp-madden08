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

// Function: FUN_0055ad60
// Address: 0x55ad60 - 0x55ae78
void FUN_0055ad60_0x55ad60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055ad60_0x55ad60");
#endif

    switch (ctx->pc) {
        case 0x55ad78u: goto label_55ad78;
        case 0x55ad80u: goto label_55ad80;
        case 0x55ad94u: goto label_55ad94;
        case 0x55ad9cu: goto label_55ad9c;
        case 0x55ada4u: goto label_55ada4;
        case 0x55adb4u: goto label_55adb4;
        case 0x55adbcu: goto label_55adbc;
        case 0x55adc4u: goto label_55adc4;
        case 0x55adccu: goto label_55adcc;
        case 0x55addcu: goto label_55addc;
        case 0x55ade4u: goto label_55ade4;
        case 0x55adf0u: goto label_55adf0;
        case 0x55ae04u: goto label_55ae04;
        case 0x55ae10u: goto label_55ae10;
        case 0x55ae24u: goto label_55ae24;
        case 0x55ae2cu: goto label_55ae2c;
        case 0x55ae34u: goto label_55ae34;
        case 0x55ae3cu: goto label_55ae3c;
        case 0x55ae50u: goto label_55ae50;
        case 0x55ae58u: goto label_55ae58;
        default: break;
    }

    ctx->pc = 0x55ad60u;

    // 0x55ad60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55ad60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55ad64: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x55ad64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x55ad68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55ad68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55ad6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55ad6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55ad70: 0xc186cf6  jal         func_61B3D8
    ctx->pc = 0x55AD70u;
    SET_GPR_U32(ctx, 31, 0x55AD78u);
    ctx->pc = 0x55AD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AD70u;
    // 0x55ad74: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B3D8u, 0x55AD70u, 0x55AD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AD78u;
label_55ad78:
    // 0x55ad78: 0xc156884  jal         func_55A210
    ctx->pc = 0x55AD78u;
    SET_GPR_U32(ctx, 31, 0x55AD80u);
    ctx->pc = 0x55A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A210u, 0x55AD78u, 0x55AD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AD80u;
label_55ad80:
    // 0x55ad80: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55AD80u;
    {
        const bool branch_taken_0x55ad80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55ad80) {
            ctx->pc = 0x55AD94u;
            goto label_55ad94;
        }
    }
    ctx->pc = 0x55AD88u;
    // 0x55ad88: 0x240400b6  addiu       $a0, $zero, 0xB6
    ctx->pc = 0x55ad88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x55ad8c: 0xc1c5f8e  jal         func_717E38
    ctx->pc = 0x55AD8Cu;
    SET_GPR_U32(ctx, 31, 0x55AD94u);
    ctx->pc = 0x55AD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AD8Cu;
    // 0x55ad90: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717E38u, 0x55AD8Cu, 0x55AD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AD94u;
label_55ad94:
    // 0x55ad94: 0xc1707ca  jal         func_5C1F28
    ctx->pc = 0x55AD94u;
    SET_GPR_U32(ctx, 31, 0x55AD9Cu);
    ctx->pc = 0x5C1F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1F28u, 0x55AD94u, 0x55AD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AD9Cu;
label_55ad9c:
    // 0x55ad9c: 0xc1296d0  jal         func_4A5B40
    ctx->pc = 0x55AD9Cu;
    SET_GPR_U32(ctx, 31, 0x55ADA4u);
    ctx->pc = 0x4A5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5B40u, 0x55AD9Cu, 0x55ADA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADA4u;
label_55ada4:
    // 0x55ada4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x55ada4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x55ada8: 0xa3808fe5  sb          $zero, -0x701B($gp)
    ctx->pc = 0x55ada8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938597), (uint8_t)GPR_U32(ctx, 0));
    // 0x55adac: 0xc1299c0  jal         func_4A6700
    ctx->pc = 0x55ADACu;
    SET_GPR_U32(ctx, 31, 0x55ADB4u);
    ctx->pc = 0x55ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ADACu;
    // 0x55adb0: 0xa3808fe4  sb          $zero, -0x701C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938596), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6700u, 0x55ADACu, 0x55ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADB4u;
label_55adb4:
    // 0x55adb4: 0xc1537e8  jal         func_54DFA0
    ctx->pc = 0x55ADB4u;
    SET_GPR_U32(ctx, 31, 0x55ADBCu);
    ctx->pc = 0x54DFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DFA0u, 0x55ADB4u, 0x55ADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADBCu;
label_55adbc:
    // 0x55adbc: 0xc170e3a  jal         func_5C38E8
    ctx->pc = 0x55ADBCu;
    SET_GPR_U32(ctx, 31, 0x55ADC4u);
    ctx->pc = 0x55ADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ADBCu;
    // 0x55adc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x55ADBCu, 0x55ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADC4u;
label_55adc4:
    // 0x55adc4: 0xc14e914  jal         func_53A450
    ctx->pc = 0x55ADC4u;
    SET_GPR_U32(ctx, 31, 0x55ADCCu);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x55ADC4u, 0x55ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADCCu;
label_55adcc:
    // 0x55adcc: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x55ADCCu;
    {
        const bool branch_taken_0x55adcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55adcc) {
            ctx->pc = 0x55ADD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55ADCCu;
            // 0x55add0: 0x8f848fd8  lw          $a0, -0x7028($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55ADE8u;
            goto label_55ade8;
        }
    }
    ctx->pc = 0x55ADD4u;
    // 0x55add4: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x55ADD4u;
    SET_GPR_U32(ctx, 31, 0x55ADDCu);
    ctx->pc = 0x55ADD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ADD4u;
    // 0x55add8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x55ADD4u, 0x55ADDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADDCu;
label_55addc:
    // 0x55addc: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x55ADDCu;
    SET_GPR_U32(ctx, 31, 0x55ADE4u);
    ctx->pc = 0x55ADE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ADDCu;
    // 0x55ade0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x55ADDCu, 0x55ADE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADE4u;
label_55ade4:
    // 0x55ade4: 0x8f848fd8  lw          $a0, -0x7028($gp)
    ctx->pc = 0x55ade4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55ade8:
    // 0x55ade8: 0xc15cbca  jal         func_572F28
    ctx->pc = 0x55ADE8u;
    SET_GPR_U32(ctx, 31, 0x55ADF0u);
    ctx->pc = 0x55ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ADE8u;
    // 0x55adec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F28u, 0x55ADE8u, 0x55ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADF0u;
label_55adf0:
    // 0x55adf0: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55adf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55adf4: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x55adf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x55adf8: 0x2484a9f8  addiu       $a0, $a0, -0x5608
    ctx->pc = 0x55adf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945272));
    // 0x55adfc: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x55ADFCu;
    SET_GPR_U32(ctx, 31, 0x55AE04u);
    ctx->pc = 0x55AE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ADFCu;
    // 0x55ae00: 0xac40010c  sw          $zero, 0x10C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 268), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x55ADFCu, 0x55AE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE04u;
label_55ae04:
    // 0x55ae04: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x55ae04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x55ae08: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x55AE08u;
    SET_GPR_U32(ctx, 31, 0x55AE10u);
    ctx->pc = 0x55AE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AE08u;
    // 0x55ae0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x55AE08u, 0x55AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE10u;
label_55ae10:
    // 0x55ae10: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x55ae10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x55ae14: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x55ae14u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x55ae18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x55ae18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ae1c: 0xc11e48e  jal         func_479238
    ctx->pc = 0x55AE1Cu;
    SET_GPR_U32(ctx, 31, 0x55AE24u);
    ctx->pc = 0x55AE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AE1Cu;
    // 0x55ae20: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x55AE1Cu, 0x55AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE24u;
label_55ae24:
    // 0x55ae24: 0xc1569dc  jal         func_55A770
    ctx->pc = 0x55AE24u;
    SET_GPR_U32(ctx, 31, 0x55AE2Cu);
    ctx->pc = 0x55A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A770u, 0x55AE24u, 0x55AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE2Cu;
label_55ae2c:
    // 0x55ae2c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x55AE2Cu;
    SET_GPR_U32(ctx, 31, 0x55AE34u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x55AE2Cu, 0x55AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE34u;
label_55ae34:
    // 0x55ae34: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x55AE34u;
    SET_GPR_U32(ctx, 31, 0x55AE3Cu);
    ctx->pc = 0x55AE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AE34u;
    // 0x55ae38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x55AE34u, 0x55AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE3Cu;
label_55ae3c:
    // 0x55ae3c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x55ae3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x55ae40: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x55ae40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x55ae44: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x55ae44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x55ae48: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x55AE48u;
    SET_GPR_U32(ctx, 31, 0x55AE50u);
    ctx->pc = 0x55AE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AE48u;
    // 0x55ae4c: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x55AE48u, 0x55AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE50u;
label_55ae50:
    // 0x55ae50: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x55AE50u;
    SET_GPR_U32(ctx, 31, 0x55AE58u);
    ctx->pc = 0x55AE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AE50u;
    // 0x55ae54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x55AE50u, 0x55AE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE58u;
label_55ae58:
    // 0x55ae58: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x55ae58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x55ae5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55ae5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55ae60: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x55ae60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x55ae64: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x55ae64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x55ae68: 0xa3908fdc  sb          $s0, -0x7024($gp)
    ctx->pc = 0x55ae68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938588), (uint8_t)GPR_U32(ctx, 16));
    // 0x55ae6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55ae6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55ae70: 0x3e00008  jr          $ra
    ctx->pc = 0x55AE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AE70u;
        // 0x55ae74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55AE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55AE78u;
}
