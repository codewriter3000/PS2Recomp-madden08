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

// Function: sub_001E9010
// Address: 0x1e9010 - 0x1e9280
void sub_001E9010_0x1e9010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9010_0x1e9010");
#endif

    switch (ctx->pc) {
        case 0x1e903cu: goto label_1e903c;
        case 0x1e907cu: goto label_1e907c;
        case 0x1e90a0u: goto label_1e90a0;
        case 0x1e90c0u: goto label_1e90c0;
        case 0x1e90e0u: goto label_1e90e0;
        case 0x1e9100u: goto label_1e9100;
        case 0x1e9118u: goto label_1e9118;
        case 0x1e9130u: goto label_1e9130;
        case 0x1e9148u: goto label_1e9148;
        case 0x1e9160u: goto label_1e9160;
        case 0x1e91acu: goto label_1e91ac;
        case 0x1e91f0u: goto label_1e91f0;
        case 0x1e9240u: goto label_1e9240;
        case 0x1e9258u: goto label_1e9258;
        default: break;
    }

    ctx->pc = 0x1e9010u;

    // 0x1e9010: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1e9010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1e9014: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e9014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9018: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1e9018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1e901c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1e901cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9020: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1e9020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1e9024: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1e9024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1e9028: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1e9028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1e902c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e902cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e9030: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e9030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e9034: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1E9034u;
    SET_GPR_U32(ctx, 31, 0x1E903Cu);
    ctx->pc = 0x1E9038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9034u;
    // 0x1e9038: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1E9034u, 0x1E903Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E903Cu;
label_1e903c:
    // 0x1e903c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1e903cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1e9040: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1e9040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1e9044: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e9044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e9048: 0x24a561b0  addiu       $a1, $a1, 0x61B0
    ctx->pc = 0x1e9048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25008));
    // 0x1e904c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e904cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e9050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9054: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1e9054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1e9058: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1e9058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e905c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1e905cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1e9060: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e9060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e9064: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1e9064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1e9068: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1e9068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1e906c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1e906cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1e9070: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1e9070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1e9074: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9074u;
    SET_GPR_U32(ctx, 31, 0x1E907Cu);
    ctx->pc = 0x1E9078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9074u;
    // 0x1e9078: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9074u, 0x1E907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E907Cu;
label_1e907c:
    // 0x1e907c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e907cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9080: 0x1600005e  bnez        $s0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1E9080u;
    {
        const bool branch_taken_0x1e9080 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9080u;
        // 0x1e9084: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9080) {
            ctx->pc = 0x1E91FCu;
            goto label_1e91fc;
        }
    }
    ctx->pc = 0x1E9088u;
    // 0x1e9088: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e908c: 0x24a5f0c0  addiu       $a1, $a1, -0xF40
    ctx->pc = 0x1e908cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963392));
    // 0x1e9090: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e9090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9094: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e9094u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9098: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9098u;
    SET_GPR_U32(ctx, 31, 0x1E90A0u);
    ctx->pc = 0x1E909Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9098u;
    // 0x1e909c: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9098u, 0x1E90A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E90A0u;
label_1e90a0:
    // 0x1e90a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e90a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e90a4: 0x16000055  bnez        $s0, . + 4 + (0x55 << 2)
    ctx->pc = 0x1E90A4u;
    {
        const bool branch_taken_0x1e90a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E90A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E90A4u;
        // 0x1e90a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e90a4) {
            ctx->pc = 0x1E91FCu;
            goto label_1e91fc;
        }
    }
    ctx->pc = 0x1E90ACu;
    // 0x1e90ac: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1e90acu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1e90b0: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1e90b0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1e90b4: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1e90b4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1e90b8: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1e90b8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
    // 0x1e90bc: 0x0  nop
    ctx->pc = 0x1e90bcu;
    // NOP
label_1e90c0:
    // 0x1e90c0: 0x2685c6c0  addiu       $a1, $s4, -0x3940
    ctx->pc = 0x1e90c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294952640));
    // 0x1e90c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e90c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e90c8: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1e90c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1e90cc: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x1e90ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1e90d0: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x1e90d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1e90d4: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x1e90d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e90d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E90D8u;
    SET_GPR_U32(ctx, 31, 0x1E90E0u);
    ctx->pc = 0x1E90DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E90D8u;
    // 0x1e90dc: 0x27ab0024  addiu       $t3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E90D8u, 0x1E90E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E90E0u;
label_1e90e0:
    // 0x1e90e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e90e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e90e4: 0x16000045  bnez        $s0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1E90E4u;
    {
        const bool branch_taken_0x1e90e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E90E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E90E4u;
        // 0x1e90e8: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e90e4) {
            ctx->pc = 0x1E91FCu;
            goto label_1e91fc;
        }
    }
    ctx->pc = 0x1E90ECu;
    // 0x1e90ec: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x1e90ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1e90f0: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x1e90f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1e90f4: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1e90f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e90f8: 0xc07a68c  jal         func_1E9A30
    ctx->pc = 0x1E90F8u;
    SET_GPR_U32(ctx, 31, 0x1E9100u);
    ctx->pc = 0x1E90FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E90F8u;
    // 0x1e90fc: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9A30u, 0x1E90F8u, 0x1E9100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9100u;
label_1e9100:
    // 0x1e9100: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e9100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9104: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E9104u;
    {
        const bool branch_taken_0x1e9104 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9104u;
        // 0x1e9108: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9104) {
            ctx->pc = 0x1E9170u;
            goto label_1e9170;
        }
    }
    ctx->pc = 0x1E910Cu;
    // 0x1e910c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1e910cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e9110: 0xc079efa  jal         func_1E7BE8
    ctx->pc = 0x1E9110u;
    SET_GPR_U32(ctx, 31, 0x1E9118u);
    ctx->pc = 0x1E9114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9110u;
    // 0x1e9114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7BE8u, 0x1E9110u, 0x1E9118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9118u;
label_1e9118:
    // 0x1e9118: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1e9118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e911c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e911cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9120: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1e9120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e9124: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e9124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e9128: 0xc079efa  jal         func_1E7BE8
    ctx->pc = 0x1E9128u;
    SET_GPR_U32(ctx, 31, 0x1E9130u);
    ctx->pc = 0x1E912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9128u;
    // 0x1e912c: 0xafa30028  sw          $v1, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7BE8u, 0x1E9128u, 0x1E9130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9130u;
label_1e9130:
    // 0x1e9130: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1e9130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e9134: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1e9134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e9138: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1e9138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e913c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e913cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e9140: 0xc079efa  jal         func_1E7BE8
    ctx->pc = 0x1E9140u;
    SET_GPR_U32(ctx, 31, 0x1E9148u);
    ctx->pc = 0x1E9144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9140u;
    // 0x1e9144: 0xafa30028  sw          $v1, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7BE8u, 0x1E9140u, 0x1E9148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9148u;
label_1e9148:
    // 0x1e9148: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1e9148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e914c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1e914cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e9150: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1e9150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e9154: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e9154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e9158: 0xc079efa  jal         func_1E7BE8
    ctx->pc = 0x1E9158u;
    SET_GPR_U32(ctx, 31, 0x1E9160u);
    ctx->pc = 0x1E915Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9158u;
    // 0x1e915c: 0xafa30028  sw          $v1, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7BE8u, 0x1E9158u, 0x1E9160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9160u;
label_1e9160:
    // 0x1e9160: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1e9160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e9164: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e9164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e9168: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1e9168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x1e916c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1e916cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1e9170:
    // 0x1e9170: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E9170u;
    {
        const bool branch_taken_0x1e9170 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1E9174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9170u;
        // 0x1e9174: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9170) {
            ctx->pc = 0x1E9188u;
            goto label_1e9188;
        }
    }
    ctx->pc = 0x1E9178u;
    // 0x1e9178: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x1e9178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1e917c: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x1e917cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1e9180: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E9180u;
    {
        const bool branch_taken_0x1e9180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9180u;
        // 0x1e9184: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9180) {
            ctx->pc = 0x1E918Cu;
            goto label_1e918c;
        }
    }
    ctx->pc = 0x1E9188u;
label_1e9188:
    // 0x1e9188: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e9188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e918c:
    // 0x1e918c: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1E918Cu;
    {
        const bool branch_taken_0x1e918c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E918Cu;
        // 0x1e9190: 0xafa40028  sw          $a0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e918c) {
            ctx->pc = 0x1E91FCu;
            goto label_1e91fc;
        }
    }
    ctx->pc = 0x1E9194u;
    // 0x1e9194: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1e9194u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e9198: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e919c: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x1e919cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e91a0: 0x2665bef0  addiu       $a1, $s3, -0x4110
    ctx->pc = 0x1e91a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294950640));
    // 0x1e91a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E91A4u;
    SET_GPR_U32(ctx, 31, 0x1E91ACu);
    ctx->pc = 0x1E91A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E91A4u;
    // 0x1e91a8: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E91A4u, 0x1E91ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E91ACu;
label_1e91ac:
    // 0x1e91ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e91acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e91b0: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E91B0u;
    {
        const bool branch_taken_0x1e91b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E91B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E91B0u;
        // 0x1e91b4: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e91b0) {
            ctx->pc = 0x1E91FCu;
            goto label_1e91fc;
        }
    }
    ctx->pc = 0x1E91B8u;
    // 0x1e91b8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E91B8u;
    {
        const bool branch_taken_0x1e91b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E91BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E91B8u;
        // 0x1e91bc: 0x8fa60028  lw          $a2, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e91b8) {
            ctx->pc = 0x1E91D4u;
            goto label_1e91d4;
        }
    }
    ctx->pc = 0x1E91C0u;
    // 0x1e91c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e91c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e91c4: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1e91c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e91c8: 0x2645c638  addiu       $a1, $s2, -0x39C8
    ctx->pc = 0x1e91c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952504));
    // 0x1e91cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E91CCu;
    {
        const bool branch_taken_0x1e91cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E91D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E91CCu;
        // 0x1e91d0: 0x8fa80010  lw          $t0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e91cc) {
            ctx->pc = 0x1E91E8u;
            goto label_1e91e8;
        }
    }
    ctx->pc = 0x1E91D4u;
label_1e91d4:
    // 0x1e91d4: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x1e91d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e91d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e91d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e91dc: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x1e91dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e91e0: 0x2625c678  addiu       $a1, $s1, -0x3988
    ctx->pc = 0x1e91e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952568));
    // 0x1e91e4: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x1e91e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1e91e8:
    // 0x1e91e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E91E8u;
    SET_GPR_U32(ctx, 31, 0x1E91F0u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E91E8u, 0x1E91F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E91F0u;
label_1e91f0:
    // 0x1e91f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e91f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e91f4: 0x1200ffb2  beqz        $s0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x1E91F4u;
    {
        const bool branch_taken_0x1e91f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E91F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E91F4u;
        // 0x1e91f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e91f4) {
            ctx->pc = 0x1E90C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e90c0;
        }
    }
    ctx->pc = 0x1E91FCu;
label_1e91fc:
    // 0x1e91fc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E91FCu;
    {
        const bool branch_taken_0x1e91fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E91FCu;
        // 0x1e9200: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e91fc) {
            ctx->pc = 0x1E9220u;
            goto label_1e9220;
        }
    }
    ctx->pc = 0x1E9204u;
    // 0x1e9204: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e9204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e9208: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E9208u;
    {
        const bool branch_taken_0x1e9208 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9208u;
        // 0x1e920c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9208) {
            ctx->pc = 0x1E9220u;
            goto label_1e9220;
        }
    }
    ctx->pc = 0x1E9210u;
    // 0x1e9210: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9210u;
    {
        const bool branch_taken_0x1e9210 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E9214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9210u;
        // 0x1e9214: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9210) {
            ctx->pc = 0x1E9220u;
            goto label_1e9220;
        }
    }
    ctx->pc = 0x1E9218u;
    // 0x1e9218: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9218u;
    {
        const bool branch_taken_0x1e9218 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9218u;
        // 0x1e921c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9218) {
            ctx->pc = 0x1E9228u;
            goto label_1e9228;
        }
    }
    ctx->pc = 0x1E9220u;
label_1e9220:
    // 0x1e9220: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e9220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e9224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e9228:
    // 0x1e9228: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E9228u;
    {
        const bool branch_taken_0x1e9228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9228u;
        // 0x1e922c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9228) {
            ctx->pc = 0x1E9248u;
            goto label_1e9248;
        }
    }
    ctx->pc = 0x1E9230u;
    // 0x1e9230: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E9230u;
    {
        const bool branch_taken_0x1e9230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9230u;
        // 0x1e9234: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9230) {
            ctx->pc = 0x1E9258u;
            goto label_1e9258;
        }
    }
    ctx->pc = 0x1E9238u;
    // 0x1e9238: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E9238u;
    SET_GPR_U32(ctx, 31, 0x1E9240u);
    ctx->pc = 0x1E923Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9238u;
    // 0x1e923c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E9238u, 0x1E9240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9240u;
label_1e9240:
    // 0x1e9240: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E9240u;
    {
        const bool branch_taken_0x1e9240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9240u;
        // 0x1e9244: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9240) {
            ctx->pc = 0x1E9258u;
            goto label_1e9258;
        }
    }
    ctx->pc = 0x1E9248u;
label_1e9248:
    // 0x1e9248: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E9248u;
    {
        const bool branch_taken_0x1e9248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9248u;
        // 0x1e924c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9248) {
            ctx->pc = 0x1E925Cu;
            goto label_1e925c;
        }
    }
    ctx->pc = 0x1E9250u;
    // 0x1e9250: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E9250u;
    SET_GPR_U32(ctx, 31, 0x1E9258u);
    ctx->pc = 0x1E9254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9250u;
    // 0x1e9254: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E9250u, 0x1E9258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9258u;
label_1e9258:
    // 0x1e9258: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e9258u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e925c:
    // 0x1e925c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1e925cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e9260: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1e9260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e9264: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1e9264u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e9268: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1e9268u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e926c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e926cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e9270: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e9270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e9274: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9274u;
        // 0x1e9278: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E927Cu;
    // 0x1e927c: 0x0  nop
    ctx->pc = 0x1e927cu;
    // NOP
}
