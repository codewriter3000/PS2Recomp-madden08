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

// Function: sub_00410E10
// Address: 0x410e10 - 0x410fb0
void sub_00410E10_0x410e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00410E10_0x410e10");
#endif

    switch (ctx->pc) {
        case 0x410e3cu: goto label_410e3c;
        case 0x410e48u: goto label_410e48;
        case 0x410e50u: goto label_410e50;
        case 0x410ec0u: goto label_410ec0;
        case 0x410ec8u: goto label_410ec8;
        case 0x410f04u: goto label_410f04;
        case 0x410f18u: goto label_410f18;
        case 0x410f30u: goto label_410f30;
        case 0x410f64u: goto label_410f64;
        default: break;
    }

    ctx->pc = 0x410e10u;

    // 0x410e10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x410e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x410e14: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x410e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x410e18: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x410e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x410e1c: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x410e1cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x410e20: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x410e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x410e24: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x410e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x410e28: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x410e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x410e2c: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x410e2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x410e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x410e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x410e34: 0xc104126  jal         func_410498
    ctx->pc = 0x410E34u;
    SET_GPR_U32(ctx, 31, 0x410E3Cu);
    ctx->pc = 0x410E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410E34u;
    // 0x410e38: 0x241300ff  addiu       $s3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410498u, 0x410E34u, 0x410E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410E3Cu;
label_410e3c:
    // 0x410e3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x410e3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410e40: 0xc104102  jal         func_410408
    ctx->pc = 0x410E40u;
    SET_GPR_U32(ctx, 31, 0x410E48u);
    ctx->pc = 0x410E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410E40u;
    // 0x410e44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x410E40u, 0x410E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410E48u;
label_410e48:
    // 0x410e48: 0xc104380  jal         func_410E00
    ctx->pc = 0x410E48u;
    SET_GPR_U32(ctx, 31, 0x410E50u);
    ctx->pc = 0x410E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410E48u;
    // 0x410e4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x410E48u, 0x410E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410E50u;
label_410e50:
    // 0x410e50: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x410E50u;
    {
        const bool branch_taken_0x410e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x410E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410E50u;
        // 0x410e54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410e50) {
            ctx->pc = 0x410EE4u;
            goto label_410ee4;
        }
    }
    ctx->pc = 0x410E58u;
    // 0x410e58: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x410E58u;
    {
        const bool branch_taken_0x410e58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x410e58) {
            ctx->pc = 0x410E70u;
            goto label_410e70;
        }
    }
    ctx->pc = 0x410E60u;
    // 0x410e60: 0x1232000b  beq         $s1, $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x410E60u;
    {
        const bool branch_taken_0x410e60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x410E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410E60u;
        // 0x410e64: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410e60) {
            ctx->pc = 0x410E90u;
            goto label_410e90;
        }
    }
    ctx->pc = 0x410E68u;
    // 0x410e68: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x410E68u;
    {
        const bool branch_taken_0x410e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x410E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410E68u;
        // 0x410e6c: 0x241300ff  addiu       $s3, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410e68) {
            ctx->pc = 0x410ED8u;
            goto label_410ed8;
        }
    }
    ctx->pc = 0x410E70u;
label_410e70:
    // 0x410e70: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x410E70u;
    {
        const bool branch_taken_0x410e70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x410E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410E70u;
        // 0x410e74: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410e70) {
            ctx->pc = 0x410E80u;
            goto label_410e80;
        }
    }
    ctx->pc = 0x410E78u;
    // 0x410e78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x410E78u;
    {
        const bool branch_taken_0x410e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x410E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410E78u;
        // 0x410e7c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410e78) {
            ctx->pc = 0x410E98u;
            goto label_410e98;
        }
    }
    ctx->pc = 0x410E80u;
label_410e80:
    // 0x410e80: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x410E80u;
    {
        const bool branch_taken_0x410e80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x410E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410E80u;
        // 0x410e84: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410e80) {
            ctx->pc = 0x410EB0u;
            goto label_410eb0;
        }
    }
    ctx->pc = 0x410E88u;
    // 0x410e88: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x410E88u;
    {
        const bool branch_taken_0x410e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x410E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410E88u;
        // 0x410e8c: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410e88) {
            ctx->pc = 0x410EF0u;
            goto label_410ef0;
        }
    }
    ctx->pc = 0x410E90u;
label_410e90:
    // 0x410e90: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x410E90u;
    {
        const bool branch_taken_0x410e90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x410E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410E90u;
        // 0x410e94: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410e90) {
            ctx->pc = 0x410EA8u;
            goto label_410ea8;
        }
    }
    ctx->pc = 0x410E98u;
label_410e98:
    // 0x410e98: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x410e98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410e9c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x410e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x410ea0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x410EA0u;
    {
        const bool branch_taken_0x410ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x410EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410EA0u;
        // 0x410ea4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410ea0) {
            ctx->pc = 0x410F30u;
            goto label_410f30;
        }
    }
    ctx->pc = 0x410EA8u;
label_410ea8:
    // 0x410ea8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x410EA8u;
    {
        const bool branch_taken_0x410ea8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x410EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410EA8u;
        // 0x410eac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410ea8) {
            ctx->pc = 0x410ED0u;
            goto label_410ed0;
        }
    }
    ctx->pc = 0x410EB0u;
label_410eb0:
    // 0x410eb0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x410eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x410eb4: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x410eb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x410eb8: 0xc1b6946  jal         func_6DA518
    ctx->pc = 0x410EB8u;
    SET_GPR_U32(ctx, 31, 0x410EC0u);
    ctx->pc = 0x410EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410EB8u;
    // 0x410ebc: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA518u, 0x410EB8u, 0x410EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410EC0u;
label_410ec0:
    // 0x410ec0: 0xc104956  jal         func_412558
    ctx->pc = 0x410EC0u;
    SET_GPR_U32(ctx, 31, 0x410EC8u);
    ctx->pc = 0x412558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412558u, 0x410EC0u, 0x410EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410EC8u;
label_410ec8:
    // 0x410ec8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x410EC8u;
    {
        const bool branch_taken_0x410ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x410ec8) {
            ctx->pc = 0x410F30u;
            goto label_410f30;
        }
    }
    ctx->pc = 0x410ED0u;
label_410ed0:
    // 0x410ed0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x410ED0u;
    {
        const bool branch_taken_0x410ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x410ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410ED0u;
        // 0x410ed4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410ed0) {
            ctx->pc = 0x410EF0u;
            goto label_410ef0;
        }
    }
    ctx->pc = 0x410ED8u;
label_410ed8:
    // 0x410ed8: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x410ed8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x410edc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x410EDCu;
    {
        const bool branch_taken_0x410edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x410EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410EDCu;
        // 0x410ee0: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410edc) {
            ctx->pc = 0x410F30u;
            goto label_410f30;
        }
    }
    ctx->pc = 0x410EE4u;
label_410ee4:
    // 0x410ee4: 0x16130005  bne         $s0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x410EE4u;
    {
        const bool branch_taken_0x410ee4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        ctx->pc = 0x410EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410EE4u;
        // 0x410ee8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410ee4) {
            ctx->pc = 0x410EFCu;
            goto label_410efc;
        }
    }
    ctx->pc = 0x410EECu;
    // 0x410eec: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x410eecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_410ef0:
    // 0x410ef0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x410ef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410ef4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x410EF4u;
    {
        const bool branch_taken_0x410ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x410EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410EF4u;
        // 0x410ef8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410ef4) {
            ctx->pc = 0x410F30u;
            goto label_410f30;
        }
    }
    ctx->pc = 0x410EFCu;
label_410efc:
    // 0x410efc: 0xc104126  jal         func_410498
    ctx->pc = 0x410EFCu;
    SET_GPR_U32(ctx, 31, 0x410F04u);
    ctx->pc = 0x410F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410EFCu;
    // 0x410f00: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410498u, 0x410EFCu, 0x410F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410F04u;
label_410f04:
    // 0x410f04: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x410F04u;
    {
        const bool branch_taken_0x410f04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x410F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410F04u;
        // 0x410f08: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410f04) {
            ctx->pc = 0x410F20u;
            goto label_410f20;
        }
    }
    ctx->pc = 0x410F0Cu;
    // 0x410f0c: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x410f0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x410f10: 0xc104956  jal         func_412558
    ctx->pc = 0x410F10u;
    SET_GPR_U32(ctx, 31, 0x410F18u);
    ctx->pc = 0x410F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410F10u;
    // 0x410f14: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412558u, 0x410F10u, 0x410F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410F18u;
label_410f18:
    // 0x410f18: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x410F18u;
    {
        const bool branch_taken_0x410f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x410f18) {
            ctx->pc = 0x410F30u;
            goto label_410f30;
        }
    }
    ctx->pc = 0x410F20u;
label_410f20:
    // 0x410f20: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x410f20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x410f24: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x410f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410f28: 0xc104956  jal         func_412558
    ctx->pc = 0x410F28u;
    SET_GPR_U32(ctx, 31, 0x410F30u);
    ctx->pc = 0x410F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410F28u;
    // 0x410f2c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412558u, 0x410F28u, 0x410F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410F30u;
label_410f30:
    // 0x410f30: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x410F30u;
    {
        const bool branch_taken_0x410f30 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x410F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410F30u;
        // 0x410f34: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410f30) {
            ctx->pc = 0x410F48u;
            goto label_410f48;
        }
    }
    ctx->pc = 0x410F38u;
    // 0x410f38: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x410f38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x410f3c: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x410f3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x410f40: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x410f40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x410f44: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x410f44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_410f48:
    // 0x410f48: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x410f48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410f4c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x410f4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410f50: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x410f50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410f54: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x410f54u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410f58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x410f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410f5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410F5Cu;
    SET_GPR_U32(ctx, 31, 0x410F64u);
    ctx->pc = 0x410F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410F5Cu;
    // 0x410f60: 0x24a54780  addiu       $a1, $a1, 0x4780 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410F5Cu, 0x410F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410F64u;
label_410f64:
    // 0x410f64: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x410f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x410f68: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x410f68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x410f6c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x410f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x410f70: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x410f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x410f74: 0xac72003c  sw          $s2, 0x3C($v1)
    ctx->pc = 0x410f74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 18));
    // 0x410f78: 0xac710028  sw          $s1, 0x28($v1)
    ctx->pc = 0x410f78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 17));
    // 0x410f7c: 0xac73002c  sw          $s3, 0x2C($v1)
    ctx->pc = 0x410f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 19));
    // 0x410f80: 0xac700038  sw          $s0, 0x38($v1)
    ctx->pc = 0x410f80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 16));
    // 0x410f84: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x410f84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x410f88: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x410f88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x410f8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x410f8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x410f90: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x410f90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x410f94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x410f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x410f98: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x410f98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
    // 0x410f9c: 0xac640034  sw          $a0, 0x34($v1)
    ctx->pc = 0x410f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 4));
    // 0x410fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x410FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410FA0u;
        // 0x410fa4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x410FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410FA8u;
    // 0x410fa8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x410fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x410fac: 0x0  nop
    ctx->pc = 0x410facu;
    // NOP
}
