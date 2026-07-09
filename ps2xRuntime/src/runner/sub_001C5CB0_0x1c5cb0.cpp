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

// Function: sub_001C5CB0
// Address: 0x1c5cb0 - 0x1c5e28
void sub_001C5CB0_0x1c5cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5CB0_0x1c5cb0");
#endif

    switch (ctx->pc) {
        case 0x1c5cf4u: goto label_1c5cf4;
        case 0x1c5d08u: goto label_1c5d08;
        case 0x1c5d1cu: goto label_1c5d1c;
        case 0x1c5d48u: goto label_1c5d48;
        case 0x1c5d68u: goto label_1c5d68;
        case 0x1c5da0u: goto label_1c5da0;
        case 0x1c5df0u: goto label_1c5df0;
        case 0x1c5e08u: goto label_1c5e08;
        default: break;
    }

    ctx->pc = 0x1c5cb0u;

    // 0x1c5cb0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c5cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c5cb4: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1c5cb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1c5cb8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c5cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c5cbc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c5cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c5cc0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1c5cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1c5cc4: 0x24a521d8  addiu       $a1, $a1, 0x21D8
    ctx->pc = 0x1c5cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8664));
    // 0x1c5cc8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1c5cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1c5ccc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5cd0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1c5cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1c5cd4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c5cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c5cd8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1c5cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1c5cdc: 0x240703f1  addiu       $a3, $zero, 0x3F1
    ctx->pc = 0x1c5cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1c5ce0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1c5ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1c5ce4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1c5ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1c5ce8: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x1c5ce8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c5cec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C5CECu;
    SET_GPR_U32(ctx, 31, 0x1C5CF4u);
    ctx->pc = 0x1C5CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5CECu;
    // 0x1c5cf0: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C5CECu, 0x1C5CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5CF4u;
label_1c5cf4:
    // 0x1c5cf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c5cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5cf8: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1C5CF8u;
    {
        const bool branch_taken_0x1c5cf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5CF8u;
        // 0x1c5cfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5cf8) {
            ctx->pc = 0x1C5DACu;
            goto label_1c5dac;
        }
    }
    ctx->pc = 0x1C5D00u;
    // 0x1c5d00: 0x3c120012  lui         $s2, 0x12
    ctx->pc = 0x1c5d00u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)18 << 16));
    // 0x1c5d04: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x1c5d04u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
label_1c5d08:
    // 0x1c5d08: 0x26452218  addiu       $a1, $s2, 0x2218
    ctx->pc = 0x1c5d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8728));
    // 0x1c5d0c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c5d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c5d10: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x1c5d10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c5d14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C5D14u;
    SET_GPR_U32(ctx, 31, 0x1C5D1Cu);
    ctx->pc = 0x1C5D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5D14u;
    // 0x1c5d18: 0x27a80034  addiu       $t0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C5D14u, 0x1C5D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D1Cu;
label_1c5d1c:
    // 0x1c5d1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c5d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5d20: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C5D20u;
    {
        const bool branch_taken_0x1c5d20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5D20u;
        // 0x1c5d24: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5d20) {
            ctx->pc = 0x1C5DACu;
            goto label_1c5dac;
        }
    }
    ctx->pc = 0x1C5D28u;
    // 0x1c5d28: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x1c5d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1c5d2c: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1c5d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1c5d30: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1c5d30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5d34: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1c5d34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5d38: 0x27a90038  addiu       $t1, $sp, 0x38
    ctx->pc = 0x1c5d38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1c5d3c: 0x27aa003c  addiu       $t2, $sp, 0x3C
    ctx->pc = 0x1c5d3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1c5d40: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x1C5D40u;
    SET_GPR_U32(ctx, 31, 0x1C5D48u);
    ctx->pc = 0x1C5D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5D40u;
    // 0x1c5d44: 0x27ab0040  addiu       $t3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x1C5D40u, 0x1C5D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D48u;
label_1c5d48:
    // 0x1c5d48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c5d48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5d4c: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C5D4Cu;
    {
        const bool branch_taken_0x1c5d4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5D4Cu;
        // 0x1c5d50: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5d4c) {
            ctx->pc = 0x1C5DACu;
            goto label_1c5dac;
        }
    }
    ctx->pc = 0x1C5D54u;
    // 0x1c5d54: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1c5d54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5d58: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x1c5d58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1c5d5c: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x1c5d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c5d60: 0xc067cb8  jal         func_19F2E0
    ctx->pc = 0x1C5D60u;
    SET_GPR_U32(ctx, 31, 0x1C5D68u);
    ctx->pc = 0x1C5D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5D60u;
    // 0x1c5d64: 0x8fa80034  lw          $t0, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F2E0u, 0x1C5D60u, 0x1C5D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D68u;
label_1c5d68:
    // 0x1c5d68: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1c5d68u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5d6c: 0x8fa90040  lw          $t1, 0x40($sp)
    ctx->pc = 0x1c5d6cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c5d70: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1c5d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1c5d74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5d78: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x1c5d78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c5d7c: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x1c5d7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5d80: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1c5d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c5d84: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1c5d84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5d88: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c5d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1c5d8c: 0x26252248  addiu       $a1, $s1, 0x2248
    ctx->pc = 0x1c5d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8776));
    // 0x1c5d90: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1c5d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1c5d94: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x1c5d94u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5d98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C5D98u;
    SET_GPR_U32(ctx, 31, 0x1C5DA0u);
    ctx->pc = 0x1C5D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5D98u;
    // 0x1c5d9c: 0xafa90008  sw          $t1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C5D98u, 0x1C5DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5DA0u;
label_1c5da0:
    // 0x1c5da0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c5da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5da4: 0x1200ffd8  beqz        $s0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1C5DA4u;
    {
        const bool branch_taken_0x1c5da4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5DA4u;
        // 0x1c5da8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5da4) {
            ctx->pc = 0x1C5D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c5d08;
        }
    }
    ctx->pc = 0x1C5DACu;
label_1c5dac:
    // 0x1c5dac: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C5DACu;
    {
        const bool branch_taken_0x1c5dac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5DACu;
        // 0x1c5db0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5dac) {
            ctx->pc = 0x1C5DD0u;
            goto label_1c5dd0;
        }
    }
    ctx->pc = 0x1C5DB4u;
    // 0x1c5db4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c5db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c5db8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C5DB8u;
    {
        const bool branch_taken_0x1c5db8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C5DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5DB8u;
        // 0x1c5dbc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5db8) {
            ctx->pc = 0x1C5DD0u;
            goto label_1c5dd0;
        }
    }
    ctx->pc = 0x1C5DC0u;
    // 0x1c5dc0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5DC0u;
    {
        const bool branch_taken_0x1c5dc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C5DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5DC0u;
        // 0x1c5dc4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5dc0) {
            ctx->pc = 0x1C5DD0u;
            goto label_1c5dd0;
        }
    }
    ctx->pc = 0x1C5DC8u;
    // 0x1c5dc8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5DC8u;
    {
        const bool branch_taken_0x1c5dc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C5DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5DC8u;
        // 0x1c5dcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5dc8) {
            ctx->pc = 0x1C5DD8u;
            goto label_1c5dd8;
        }
    }
    ctx->pc = 0x1C5DD0u;
label_1c5dd0:
    // 0x1c5dd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c5dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5dd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c5dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c5dd8:
    // 0x1c5dd8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C5DD8u;
    {
        const bool branch_taken_0x1c5dd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C5DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5DD8u;
        // 0x1c5ddc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5dd8) {
            ctx->pc = 0x1C5DF8u;
            goto label_1c5df8;
        }
    }
    ctx->pc = 0x1C5DE0u;
    // 0x1c5de0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C5DE0u;
    {
        const bool branch_taken_0x1c5de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5DE0u;
        // 0x1c5de4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5de0) {
            ctx->pc = 0x1C5E08u;
            goto label_1c5e08;
        }
    }
    ctx->pc = 0x1C5DE8u;
    // 0x1c5de8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C5DE8u;
    SET_GPR_U32(ctx, 31, 0x1C5DF0u);
    ctx->pc = 0x1C5DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5DE8u;
    // 0x1c5dec: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C5DE8u, 0x1C5DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5DF0u;
label_1c5df0:
    // 0x1c5df0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C5DF0u;
    {
        const bool branch_taken_0x1c5df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5DF0u;
        // 0x1c5df4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5df0) {
            ctx->pc = 0x1C5E08u;
            goto label_1c5e08;
        }
    }
    ctx->pc = 0x1C5DF8u;
label_1c5df8:
    // 0x1c5df8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C5DF8u;
    {
        const bool branch_taken_0x1c5df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5DF8u;
        // 0x1c5dfc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5df8) {
            ctx->pc = 0x1C5E0Cu;
            goto label_1c5e0c;
        }
    }
    ctx->pc = 0x1C5E00u;
    // 0x1c5e00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C5E00u;
    SET_GPR_U32(ctx, 31, 0x1C5E08u);
    ctx->pc = 0x1C5E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5E00u;
    // 0x1c5e04: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C5E00u, 0x1C5E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5E08u;
label_1c5e08:
    // 0x1c5e08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c5e08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c5e0c:
    // 0x1c5e0c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1c5e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c5e10: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1c5e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c5e14: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1c5e14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c5e18: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1c5e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c5e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5E1Cu;
        // 0x1c5e20: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5E24u;
    // 0x1c5e24: 0x0  nop
    ctx->pc = 0x1c5e24u;
    // NOP
}
