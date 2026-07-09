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

// Function: sub_005A8FA8
// Address: 0x5a8fa8 - 0x5a9140
void sub_005A8FA8_0x5a8fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A8FA8_0x5a8fa8");
#endif

    switch (ctx->pc) {
        case 0x5a8fe0u: goto label_5a8fe0;
        case 0x5a8ff0u: goto label_5a8ff0;
        case 0x5a9024u: goto label_5a9024;
        case 0x5a9034u: goto label_5a9034;
        case 0x5a9064u: goto label_5a9064;
        case 0x5a9074u: goto label_5a9074;
        case 0x5a90a4u: goto label_5a90a4;
        case 0x5a90b4u: goto label_5a90b4;
        case 0x5a9100u: goto label_5a9100;
        case 0x5a910cu: goto label_5a910c;
        case 0x5a9118u: goto label_5a9118;
        case 0x5a9124u: goto label_5a9124;
        default: break;
    }

    ctx->pc = 0x5a8fa8u;

    // 0x5a8fa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5a8fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5a8fac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a8facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a8fb0: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a8fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8fb4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5a8fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5a8fb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5a8fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5a8fbc: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x5a8fbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x5a8fc0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5a8fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5a8fc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a8fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a8fc8: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x5a8fc8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x5a8fcc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x5a8fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5a8fd0: 0x1050000b  beq         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x5A8FD0u;
    {
        const bool branch_taken_0x5a8fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5A8FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8FD0u;
        // 0x5a8fd4: 0x309200ff  andi        $s2, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8fd0) {
            ctx->pc = 0x5A9000u;
            goto label_5a9000;
        }
    }
    ctx->pc = 0x5A8FD8u;
    // 0x5a8fd8: 0xc11b870  jal         func_46E1C0
    ctx->pc = 0x5A8FD8u;
    SET_GPR_U32(ctx, 31, 0x5A8FE0u);
    ctx->pc = 0x5A8FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8FD8u;
    // 0x5a8fdc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E1C0u, 0x5A8FD8u, 0x5A8FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8FE0u;
label_5a8fe0:
    // 0x5a8fe0: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x5a8fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x5a8fe4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5a8fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8fe8: 0xc1bca80  jal         func_6F2A00
    ctx->pc = 0x5A8FE8u;
    SET_GPR_U32(ctx, 31, 0x5A8FF0u);
    ctx->pc = 0x5A8FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8FE8u;
    // 0x5a8fec: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2A00u, 0x5A8FE8u, 0x5A8FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8FF0u;
label_5a8ff0:
    // 0x5a8ff0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a8ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a8ff4: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a8ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8ff8: 0xac70000c  sw          $s0, 0xC($v1)
    ctx->pc = 0x5a8ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 16));
    // 0x5a8ffc: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x5a8ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
label_5a9000:
    // 0x5a9000: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a9000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a9004: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a9004u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9008: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x5a9008u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x5a900c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x5a900cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5a9010: 0x8c43204c  lw          $v1, 0x204C($v0)
    ctx->pc = 0x5a9010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8268)));
    // 0x5a9014: 0x1070000e  beq         $v1, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x5A9014u;
    {
        const bool branch_taken_0x5a9014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x5A9018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9014u;
        // 0x5a9018: 0x8f8250b8  lw          $v0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9014) {
            ctx->pc = 0x5A9050u;
            goto label_5a9050;
        }
    }
    ctx->pc = 0x5A901Cu;
    // 0x5a901c: 0xc11b870  jal         func_46E1C0
    ctx->pc = 0x5A901Cu;
    SET_GPR_U32(ctx, 31, 0x5A9024u);
    ctx->pc = 0x5A9020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A901Cu;
    // 0x5a9020: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E1C0u, 0x5A901Cu, 0x5A9024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9024u;
label_5a9024:
    // 0x5a9024: 0x3c043244  lui         $a0, 0x3244
    ctx->pc = 0x5a9024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12868 << 16));
    // 0x5a9028: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5a9028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a902c: 0xc1bca80  jal         func_6F2A00
    ctx->pc = 0x5A902Cu;
    SET_GPR_U32(ctx, 31, 0x5A9034u);
    ctx->pc = 0x5A9030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A902Cu;
    // 0x5a9030: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2A00u, 0x5A902Cu, 0x5A9034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9034u;
label_5a9034:
    // 0x5a9034: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a9034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a9038: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a9038u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a903c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x5a903cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5a9040: 0xac702050  sw          $s0, 0x2050($v1)
    ctx->pc = 0x5a9040u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8272), GPR_U32(ctx, 16));
    // 0x5a9044: 0xac70204c  sw          $s0, 0x204C($v1)
    ctx->pc = 0x5a9044u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8268), GPR_U32(ctx, 16));
    // 0x5a9048: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a9048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a904c: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a904cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
label_5a9050:
    // 0x5a9050: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5a9050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5a9054: 0x1070000d  beq         $v1, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x5A9054u;
    {
        const bool branch_taken_0x5a9054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x5A9058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9054u;
        // 0x5a9058: 0x8f8250b8  lw          $v0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9054) {
            ctx->pc = 0x5A908Cu;
            goto label_5a908c;
        }
    }
    ctx->pc = 0x5A905Cu;
    // 0x5a905c: 0xc11b870  jal         func_46E1C0
    ctx->pc = 0x5A905Cu;
    SET_GPR_U32(ctx, 31, 0x5A9064u);
    ctx->pc = 0x5A9060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A905Cu;
    // 0x5a9060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E1C0u, 0x5A905Cu, 0x5A9064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9064u;
label_5a9064:
    // 0x5a9064: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x5a9064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x5a9068: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5a9068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a906c: 0xc1bca80  jal         func_6F2A00
    ctx->pc = 0x5A906Cu;
    SET_GPR_U32(ctx, 31, 0x5A9074u);
    ctx->pc = 0x5A9070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A906Cu;
    // 0x5a9070: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2A00u, 0x5A906Cu, 0x5A9074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9074u;
label_5a9074:
    // 0x5a9074: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a9074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a9078: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a9078u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a907c: 0xac70000c  sw          $s0, 0xC($v1)
    ctx->pc = 0x5a907cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 16));
    // 0x5a9080: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x5a9080u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    // 0x5a9084: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a9084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a9088: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a9088u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
label_5a908c:
    // 0x5a908c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x5a908cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5a9090: 0x8c432048  lw          $v1, 0x2048($v0)
    ctx->pc = 0x5a9090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8264)));
    // 0x5a9094: 0x1070000d  beq         $v1, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x5A9094u;
    {
        const bool branch_taken_0x5a9094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x5A9098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9094u;
        // 0x5a9098: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9094) {
            ctx->pc = 0x5A90CCu;
            goto label_5a90cc;
        }
    }
    ctx->pc = 0x5A909Cu;
    // 0x5a909c: 0xc11b870  jal         func_46E1C0
    ctx->pc = 0x5A909Cu;
    SET_GPR_U32(ctx, 31, 0x5A90A4u);
    ctx->pc = 0x5A90A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A909Cu;
    // 0x5a90a0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E1C0u, 0x5A909Cu, 0x5A90A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A90A4u;
label_5a90a4:
    // 0x5a90a4: 0x3c043254  lui         $a0, 0x3254
    ctx->pc = 0x5a90a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12884 << 16));
    // 0x5a90a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5a90a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a90ac: 0xc1bca80  jal         func_6F2A00
    ctx->pc = 0x5A90ACu;
    SET_GPR_U32(ctx, 31, 0x5A90B4u);
    ctx->pc = 0x5A90B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A90ACu;
    // 0x5a90b0: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2A00u, 0x5A90ACu, 0x5A90B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A90B4u;
label_5a90b4:
    // 0x5a90b4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a90b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a90b8: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a90b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a90bc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x5a90bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5a90c0: 0xac702050  sw          $s0, 0x2050($v1)
    ctx->pc = 0x5a90c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8272), GPR_U32(ctx, 16));
    // 0x5a90c4: 0xac702048  sw          $s0, 0x2048($v1)
    ctx->pc = 0x5a90c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8264), GPR_U32(ctx, 16));
    // 0x5a90c8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5a90c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5a90cc:
    // 0x5a90cc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5a90ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a90d0: 0x2442d288  addiu       $v0, $v0, -0x2D78
    ctx->pc = 0x5a90d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955656));
    // 0x5a90d4: 0xaf909820  sw          $s0, -0x67E0($gp)
    ctx->pc = 0x5a90d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940704), GPR_U32(ctx, 16));
    // 0x5a90d8: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x5a90d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x5a90dc: 0xaf90981c  sw          $s0, -0x67E4($gp)
    ctx->pc = 0x5a90dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940700), GPR_U32(ctx, 16));
    // 0x5a90e0: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x5A90E0u;
    {
        const bool branch_taken_0x5a90e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A90E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A90E0u;
        // 0x5a90e4: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a90e0) {
            ctx->pc = 0x5A9124u;
            goto label_5a9124;
        }
    }
    ctx->pc = 0x5A90E8u;
    // 0x5a90e8: 0x93829819  lbu         $v0, -0x67E7($gp)
    ctx->pc = 0x5a90e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940697)));
    // 0x5a90ec: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5A90ECu;
    {
        const bool branch_taken_0x5a90ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A90F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A90ECu;
        // 0x5a90f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a90ec) {
            ctx->pc = 0x5A9128u;
            goto label_5a9128;
        }
    }
    ctx->pc = 0x5A90F4u;
    // 0x5a90f4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5a90f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5a90f8: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x5A90F8u;
    SET_GPR_U32(ctx, 31, 0x5A9100u);
    ctx->pc = 0x5A90FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A90F8u;
    // 0x5a90fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x5A90F8u, 0x5A9100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9100u;
label_5a9100:
    // 0x5a9100: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5a9100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5a9104: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x5A9104u;
    SET_GPR_U32(ctx, 31, 0x5A910Cu);
    ctx->pc = 0x5A9108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9104u;
    // 0x5a9108: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x5A9104u, 0x5A910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A910Cu;
label_5a910c:
    // 0x5a910c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5a910cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5a9110: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x5A9110u;
    SET_GPR_U32(ctx, 31, 0x5A9118u);
    ctx->pc = 0x5A9114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9110u;
    // 0x5a9114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x5A9110u, 0x5A9118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9118u;
label_5a9118:
    // 0x5a9118: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5a9118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5a911c: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x5A911Cu;
    SET_GPR_U32(ctx, 31, 0x5A9124u);
    ctx->pc = 0x5A9120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A911Cu;
    // 0x5a9120: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x5A911Cu, 0x5A9124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9124u;
label_5a9124:
    // 0x5a9124: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5a9124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5a9128:
    // 0x5a9128: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5a9128u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a912c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5a912cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a9130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a9130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a9134: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9134u;
        // 0x5a9138: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A913Cu;
    // 0x5a913c: 0x0  nop
    ctx->pc = 0x5a913cu;
    // NOP
}
