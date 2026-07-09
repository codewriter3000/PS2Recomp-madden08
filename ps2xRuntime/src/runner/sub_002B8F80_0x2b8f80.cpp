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

// Function: sub_002B8F80
// Address: 0x2b8f80 - 0x2b9128
void sub_002B8F80_0x2b8f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8F80_0x2b8f80");
#endif

    switch (ctx->pc) {
        case 0x2b8ff4u: goto label_2b8ff4;
        case 0x2b8ffcu: goto label_2b8ffc;
        case 0x2b901cu: goto label_2b901c;
        case 0x2b9038u: goto label_2b9038;
        case 0x2b9048u: goto label_2b9048;
        case 0x2b90a0u: goto label_2b90a0;
        case 0x2b90b8u: goto label_2b90b8;
        case 0x2b90d8u: goto label_2b90d8;
        case 0x2b90ecu: goto label_2b90ec;
        case 0x2b90f8u: goto label_2b90f8;
        case 0x2b9100u: goto label_2b9100;
        default: break;
    }

    ctx->pc = 0x2b8f80u;

    // 0x2b8f80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2b8f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2b8f84: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b8f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b8f88: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2b8f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2b8f8c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2b8f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2b8f90: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2b8f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2b8f94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b8f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8f98: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2b8f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2b8f9c: 0x24050600  addiu       $a1, $zero, 0x600
    ctx->pc = 0x2b8f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x2b8fa0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2b8fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2b8fa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b8fa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8fa8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2b8fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2b8fac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2b8facu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8fb0: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x2b8fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x2b8fb4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x2b8fb4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x2b8fb8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2b8fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2b8fbc: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x2b8fbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8fc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b8fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b8fc4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2b8fc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8fc8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2b8fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2b8fcc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2b8fccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8fd0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2b8fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2b8fd4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b8fd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8fd8: 0xa3800398  sb          $zero, 0x398($gp)
    ctx->pc = 0x2b8fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 920), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b8fdc: 0xa78003ae  sh          $zero, 0x3AE($gp)
    ctx->pc = 0x2b8fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 942), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b8fe0: 0xa78003b0  sh          $zero, 0x3B0($gp)
    ctx->pc = 0x2b8fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 944), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b8fe4: 0xa78003b2  sh          $zero, 0x3B2($gp)
    ctx->pc = 0x2b8fe4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 946), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b8fe8: 0xa78003b4  sh          $zero, 0x3B4($gp)
    ctx->pc = 0x2b8fe8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 948), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b8fec: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x2B8FECu;
    SET_GPR_U32(ctx, 31, 0x2B8FF4u);
    ctx->pc = 0x2B8FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8FECu;
    // 0x2b8ff0: 0xa78003aa  sh          $zero, 0x3AA($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 938), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x2B8FECu, 0x2B8FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8FF4u;
label_2b8ff4:
    // 0x2b8ff4: 0xc1b758e  jal         func_6DD638
    ctx->pc = 0x2B8FF4u;
    SET_GPR_U32(ctx, 31, 0x2B8FFCu);
    ctx->pc = 0x2B8FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8FF4u;
    // 0x2b8ff8: 0xaf82039c  sw          $v0, 0x39C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 924), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD638u, 0x2B8FF4u, 0x2B8FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8FFCu;
label_2b8ffc:
    // 0x2b8ffc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2b8ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2b9000: 0x260329e0  addiu       $v1, $s0, 0x29E0
    ctx->pc = 0x2b9000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 10720));
    // 0x2b9004: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b9004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b9008: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x2b9008u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x2b900c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x2b900cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x2b9010: 0xae0029e0  sw          $zero, 0x29E0($s0)
    ctx->pc = 0x2b9010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10720), GPR_U32(ctx, 0));
    // 0x2b9014: 0xc0ae7b4  jal         func_2B9ED0
    ctx->pc = 0x2B9014u;
    SET_GPR_U32(ctx, 31, 0x2B901Cu);
    ctx->pc = 0x2B9018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9014u;
    // 0x2b9018: 0xa4600004  sh          $zero, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9ED0u, 0x2B9014u, 0x2B901Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B901Cu;
label_2b901c:
    // 0x2b901c: 0x978203a2  lhu         $v0, 0x3A2($gp)
    ctx->pc = 0x2b901cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 930)));
    // 0x2b9020: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2B9020u;
    {
        const bool branch_taken_0x2b9020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9020u;
        // 0x2b9024: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9020) {
            ctx->pc = 0x2B9088u;
            goto label_2b9088;
        }
    }
    ctx->pc = 0x2B9028u;
    // 0x2b9028: 0x3c150017  lui         $s5, 0x17
    ctx->pc = 0x2b9028u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)23 << 16));
    // 0x2b902c: 0x245029f0  addiu       $s0, $v0, 0x29F0
    ctx->pc = 0x2b902cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10736));
    // 0x2b9030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b9030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9034: 0x0  nop
    ctx->pc = 0x2b9034u;
    // NOP
label_2b9038:
    // 0x2b9038: 0x26a53ee8  addiu       $a1, $s5, 0x3EE8
    ctx->pc = 0x2b9038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 16104));
    // 0x2b903c: 0x268629e0  addiu       $a2, $s4, 0x29E0
    ctx->pc = 0x2b903cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 10720));
    // 0x2b9040: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B9040u;
    SET_GPR_U32(ctx, 31, 0x2B9048u);
    ctx->pc = 0x2B9044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9040u;
    // 0x2b9044: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B9040u, 0x2B9048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9048u;
label_2b9048:
    // 0x2b9048: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b9048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b904c: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B904Cu;
    {
        const bool branch_taken_0x2b904c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B904Cu;
        // 0x2b9050: 0x2e420010  sltiu       $v0, $s2, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b904c) {
            ctx->pc = 0x2B9068u;
            goto label_2b9068;
        }
    }
    ctx->pc = 0x2B9054u;
    // 0x2b9054: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b9054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9058: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2b9058u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b905c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2b905cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2b9060: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x2b9060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x2b9064: 0x2e420010  sltiu       $v0, $s2, 0x10
    ctx->pc = 0x2b9064u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_2b9068:
    // 0x2b9068: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B9068u;
    {
        const bool branch_taken_0x2b9068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9068u;
        // 0x2b906c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9068) {
            ctx->pc = 0x2B9088u;
            goto label_2b9088;
        }
    }
    ctx->pc = 0x2B9070u;
    // 0x2b9070: 0x978203a2  lhu         $v0, 0x3A2($gp)
    ctx->pc = 0x2b9070u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 930)));
    // 0x2b9074: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x2b9074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b9078: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B9078u;
    {
        const bool branch_taken_0x2b9078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9078u;
        // 0x2b907c: 0x268229e0  addiu       $v0, $s4, 0x29E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 10720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9078) {
            ctx->pc = 0x2B908Cu;
            goto label_2b908c;
        }
    }
    ctx->pc = 0x2B9080u;
    // 0x2b9080: 0x1220ffed  beqz        $s1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2B9080u;
    {
        const bool branch_taken_0x2b9080 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9080u;
        // 0x2b9084: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9080) {
            ctx->pc = 0x2B9038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b9038;
        }
    }
    ctx->pc = 0x2B9088u;
label_2b9088:
    // 0x2b9088: 0x268229e0  addiu       $v0, $s4, 0x29E0
    ctx->pc = 0x2b9088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 10720));
label_2b908c:
    // 0x2b908c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2b908cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9090: 0x16200013  bnez        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B9090u;
    {
        const bool branch_taken_0x2b9090 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9090u;
        // 0x2b9094: 0xa4400004  sh          $zero, 0x4($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9090) {
            ctx->pc = 0x2B90E0u;
            goto label_2b90e0;
        }
    }
    ctx->pc = 0x2B9098u;
    // 0x2b9098: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x2b9098u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x2b909c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b909cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b90a0:
    // 0x2b90a0: 0x26253f08  addiu       $a1, $s1, 0x3F08
    ctx->pc = 0x2b90a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16136));
    // 0x2b90a4: 0x268629e0  addiu       $a2, $s4, 0x29E0
    ctx->pc = 0x2b90a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 10720));
    // 0x2b90a8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2b90a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b90ac: 0x27a80004  addiu       $t0, $sp, 0x4
    ctx->pc = 0x2b90acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2b90b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B90B0u;
    SET_GPR_U32(ctx, 31, 0x2B90B8u);
    ctx->pc = 0x2B90B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B90B0u;
    // 0x2b90b4: 0x27a90008  addiu       $t1, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B90B0u, 0x2B90B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B90B8u;
label_2b90b8:
    // 0x2b90b8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B90B8u;
    {
        const bool branch_taken_0x2b90b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B90BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B90B8u;
        // 0x2b90bc: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b90b8) {
            ctx->pc = 0x2B90E0u;
            goto label_2b90e0;
        }
    }
    ctx->pc = 0x2B90C0u;
    // 0x2b90c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b90c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b90c4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2b90c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b90c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2b90c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2b90cc: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x2b90ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2b90d0: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x2B90D0u;
    SET_GPR_U32(ctx, 31, 0x2B90D8u);
    ctx->pc = 0x2B90D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B90D0u;
    // 0x2b90d4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x2B90D0u, 0x2B90D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B90D8u;
label_2b90d8:
    // 0x2b90d8: 0x5040fff1  beql        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x2B90D8u;
    {
        const bool branch_taken_0x2b90d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b90d8) {
            ctx->pc = 0x2B90DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B90D8u;
            // 0x2b90dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B90A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b90a0;
        }
    }
    ctx->pc = 0x2B90E0u;
label_2b90e0:
    // 0x2b90e0: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x2b90e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x2b90e4: 0xc0a714a  jal         func_29C528
    ctx->pc = 0x2B90E4u;
    SET_GPR_U32(ctx, 31, 0x2B90ECu);
    ctx->pc = 0x2B90E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B90E4u;
    // 0x2b90e8: 0x24848ee8  addiu       $a0, $a0, -0x7118 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C528u, 0x2B90E4u, 0x2B90ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B90ECu;
label_2b90ec:
    // 0x2b90ec: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x2b90ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x2b90f0: 0xc0a714c  jal         func_29C530
    ctx->pc = 0x2B90F0u;
    SET_GPR_U32(ctx, 31, 0x2B90F8u);
    ctx->pc = 0x2B90F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B90F0u;
    // 0x2b90f4: 0x24848f58  addiu       $a0, $a0, -0x70A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29C530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C530u, 0x2B90F0u, 0x2B90F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B90F8u;
label_2b90f8:
    // 0x2b90f8: 0xc0ae7f2  jal         func_2B9FC8
    ctx->pc = 0x2B90F8u;
    SET_GPR_U32(ctx, 31, 0x2B9100u);
    ctx->pc = 0x2B9FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9FC8u, 0x2B90F8u, 0x2B9100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9100u;
label_2b9100:
    // 0x2b9100: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2b9100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b9104: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2b9104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b9108: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2b9108u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b910c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2b910cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b9110: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2b9110u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b9114: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2b9114u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b9118: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b9118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b911c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B911Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B911Cu;
        // 0x2b9120: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B911Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9124u;
    // 0x2b9124: 0x0  nop
    ctx->pc = 0x2b9124u;
    // NOP
}
