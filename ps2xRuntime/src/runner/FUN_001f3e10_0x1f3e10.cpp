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

// Function: FUN_001f3e10
// Address: 0x1f3e10 - 0x1f3f38
void FUN_001f3e10_0x1f3e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f3e10_0x1f3e10");
#endif

    switch (ctx->pc) {
        case 0x1f3e30u: goto label_1f3e30;
        case 0x1f3e68u: goto label_1f3e68;
        case 0x1f3e78u: goto label_1f3e78;
        case 0x1f3e98u: goto label_1f3e98;
        case 0x1f3eb8u: goto label_1f3eb8;
        case 0x1f3f08u: goto label_1f3f08;
        case 0x1f3f20u: goto label_1f3f20;
        default: break;
    }

    ctx->pc = 0x1f3e10u;

    // 0x1f3e10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1f3e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1f3e14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f3e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3e18: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1f3e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1f3e1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f3e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3e20: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1f3e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1f3e24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f3e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f3e28: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F3E28u;
    SET_GPR_U32(ctx, 31, 0x1F3E30u);
    ctx->pc = 0x1F3E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3E28u;
    // 0x1f3e2c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F3E28u, 0x1F3E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3E30u;
label_1f3e30:
    // 0x1f3e30: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f3e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1f3e34: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f3e34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f3e38: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f3e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1f3e3c: 0x24a50478  addiu       $a1, $a1, 0x478
    ctx->pc = 0x1f3e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1144));
    // 0x1f3e40: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f3e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f3e44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3e48: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1f3e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1f3e4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f3e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3e50: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1f3e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1f3e54: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x1f3e54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f3e58: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1f3e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1f3e5c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1f3e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1f3e60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3E60u;
    SET_GPR_U32(ctx, 31, 0x1F3E68u);
    ctx->pc = 0x1F3E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3E60u;
    // 0x1f3e64: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3E60u, 0x1F3E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3E68u;
label_1f3e68:
    // 0x1f3e68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f3e68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3e6c: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F3E6Cu;
    {
        const bool branch_taken_0x1f3e6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3E6Cu;
        // 0x1f3e70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3e6c) {
            ctx->pc = 0x1F3EC4u;
            goto label_1f3ec4;
        }
    }
    ctx->pc = 0x1F3E74u;
    // 0x1f3e74: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1f3e74u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
label_1f3e78:
    // 0x1f3e78: 0x262504b8  addiu       $a1, $s1, 0x4B8
    ctx->pc = 0x1f3e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1208));
    // 0x1f3e7c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f3e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3e80: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1f3e80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f3e84: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1f3e84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1f3e88: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x1f3e88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1f3e8c: 0x27aa001c  addiu       $t2, $sp, 0x1C
    ctx->pc = 0x1f3e8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1f3e90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3E90u;
    SET_GPR_U32(ctx, 31, 0x1F3E98u);
    ctx->pc = 0x1F3E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3E90u;
    // 0x1f3e94: 0x27ab0020  addiu       $t3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3E90u, 0x1F3E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3E98u;
label_1f3e98:
    // 0x1f3e98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f3e98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3e9c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F3E9Cu;
    {
        const bool branch_taken_0x1f3e9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3E9Cu;
        // 0x1f3ea0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3e9c) {
            ctx->pc = 0x1F3EC4u;
            goto label_1f3ec4;
        }
    }
    ctx->pc = 0x1F3EA4u;
    // 0x1f3ea4: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1f3ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f3ea8: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1f3ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f3eac: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x1f3eacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f3eb0: 0xc07cda2  jal         func_1F3688
    ctx->pc = 0x1F3EB0u;
    SET_GPR_U32(ctx, 31, 0x1F3EB8u);
    ctx->pc = 0x1F3EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3EB0u;
    // 0x1f3eb4: 0x8fa8001c  lw          $t0, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3688u, 0x1F3EB0u, 0x1F3EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3EB8u;
label_1f3eb8:
    // 0x1f3eb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f3eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3ebc: 0x1200ffee  beqz        $s0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1F3EBCu;
    {
        const bool branch_taken_0x1f3ebc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3EBCu;
        // 0x1f3ec0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3ebc) {
            ctx->pc = 0x1F3E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f3e78;
        }
    }
    ctx->pc = 0x1F3EC4u;
label_1f3ec4:
    // 0x1f3ec4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F3EC4u;
    {
        const bool branch_taken_0x1f3ec4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3EC4u;
        // 0x1f3ec8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3ec4) {
            ctx->pc = 0x1F3EE8u;
            goto label_1f3ee8;
        }
    }
    ctx->pc = 0x1F3ECCu;
    // 0x1f3ecc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f3eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f3ed0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3ED0u;
    {
        const bool branch_taken_0x1f3ed0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F3ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3ED0u;
        // 0x1f3ed4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3ed0) {
            ctx->pc = 0x1F3EE8u;
            goto label_1f3ee8;
        }
    }
    ctx->pc = 0x1F3ED8u;
    // 0x1f3ed8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3ED8u;
    {
        const bool branch_taken_0x1f3ed8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F3EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3ED8u;
        // 0x1f3edc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3ed8) {
            ctx->pc = 0x1F3EE8u;
            goto label_1f3ee8;
        }
    }
    ctx->pc = 0x1F3EE0u;
    // 0x1f3ee0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3EE0u;
    {
        const bool branch_taken_0x1f3ee0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F3EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3EE0u;
        // 0x1f3ee4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3ee0) {
            ctx->pc = 0x1F3EF0u;
            goto label_1f3ef0;
        }
    }
    ctx->pc = 0x1F3EE8u;
label_1f3ee8:
    // 0x1f3ee8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f3ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3eec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f3eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f3ef0:
    // 0x1f3ef0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F3EF0u;
    {
        const bool branch_taken_0x1f3ef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F3EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3EF0u;
        // 0x1f3ef4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3ef0) {
            ctx->pc = 0x1F3F10u;
            goto label_1f3f10;
        }
    }
    ctx->pc = 0x1F3EF8u;
    // 0x1f3ef8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F3EF8u;
    {
        const bool branch_taken_0x1f3ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3EF8u;
        // 0x1f3efc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3ef8) {
            ctx->pc = 0x1F3F20u;
            goto label_1f3f20;
        }
    }
    ctx->pc = 0x1F3F00u;
    // 0x1f3f00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F3F00u;
    SET_GPR_U32(ctx, 31, 0x1F3F08u);
    ctx->pc = 0x1F3F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3F00u;
    // 0x1f3f04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F3F00u, 0x1F3F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3F08u;
label_1f3f08:
    // 0x1f3f08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3F08u;
    {
        const bool branch_taken_0x1f3f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3F08u;
        // 0x1f3f0c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3f08) {
            ctx->pc = 0x1F3F20u;
            goto label_1f3f20;
        }
    }
    ctx->pc = 0x1F3F10u;
label_1f3f10:
    // 0x1f3f10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F3F10u;
    {
        const bool branch_taken_0x1f3f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3F10u;
        // 0x1f3f14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3f10) {
            ctx->pc = 0x1F3F24u;
            goto label_1f3f24;
        }
    }
    ctx->pc = 0x1F3F18u;
    // 0x1f3f18: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F3F18u;
    SET_GPR_U32(ctx, 31, 0x1F3F20u);
    ctx->pc = 0x1F3F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3F18u;
    // 0x1f3f1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F3F18u, 0x1F3F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3F20u;
label_1f3f20:
    // 0x1f3f20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f3f20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f3f24:
    // 0x1f3f24: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1f3f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f3f28: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1f3f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f3f2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f3f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f3f30: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3F30u;
        // 0x1f3f34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3F38u;
}
