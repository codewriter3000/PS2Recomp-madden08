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

// Function: FUN_001d89e8
// Address: 0x1d89e8 - 0x1d8b40
void FUN_001d89e8_0x1d89e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d89e8_0x1d89e8");
#endif

    switch (ctx->pc) {
        case 0x1d8a44u: goto label_1d8a44;
        case 0x1d8a50u: goto label_1d8a50;
        case 0x1d8a64u: goto label_1d8a64;
        case 0x1d8ad4u: goto label_1d8ad4;
        case 0x1d8aecu: goto label_1d8aec;
        default: break;
    }

    ctx->pc = 0x1d89e8u;

    // 0x1d89e8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1d89e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1d89ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d89ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d89f0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d89f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d89f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d89f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d89f8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1d89f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d89fc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d89fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d8a00: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1d8a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1d8a04: 0x24a57908  addiu       $a1, $a1, 0x7908
    ctx->pc = 0x1d8a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30984));
    // 0x1d8a08: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1d8a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1d8a0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8a10: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1d8a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1d8a14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d8a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8a18: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1d8a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1d8a1c: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x1d8a1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d8a20: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1d8a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1d8a24: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x1d8a24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d8a28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d8a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d8a2c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x1d8a2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d8a30: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1d8a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1d8a34: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1d8a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1d8a38: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1d8a38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d8a3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D8A3Cu;
    SET_GPR_U32(ctx, 31, 0x1D8A44u);
    ctx->pc = 0x1D8A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8A3Cu;
    // 0x1d8a40: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D8A3Cu, 0x1D8A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8A44u;
label_1d8a44:
    // 0x1d8a44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d8a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8a48: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D8A48u;
    {
        const bool branch_taken_0x1d8a48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8A48u;
        // 0x1d8a4c: 0x3c150012  lui         $s5, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8a48) {
            ctx->pc = 0x1D8A90u;
            goto label_1d8a90;
        }
    }
    ctx->pc = 0x1D8A50u;
label_1d8a50:
    // 0x1d8a50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8a54: 0x26a57948  addiu       $a1, $s5, 0x7948
    ctx->pc = 0x1d8a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 31048));
    // 0x1d8a58: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d8a58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8a5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D8A5Cu;
    SET_GPR_U32(ctx, 31, 0x1D8A64u);
    ctx->pc = 0x1D8A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8A5Cu;
    // 0x1d8a60: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D8A5Cu, 0x1D8A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8A64u;
label_1d8a64:
    // 0x1d8a64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d8a64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8a68: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D8A68u;
    {
        const bool branch_taken_0x1d8a68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8A68u;
        // 0x1d8a6c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8a68) {
            ctx->pc = 0x1D8A90u;
            goto label_1d8a90;
        }
    }
    ctx->pc = 0x1D8A70u;
    // 0x1d8a70: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x1d8a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1d8a74: 0x62202a  slt         $a0, $v1, $v0
    ctx->pc = 0x1d8a74u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d8a78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d8a78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8a7c: 0x64880b  movn        $s1, $v1, $a0
    ctx->pc = 0x1d8a7cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x1d8a80: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1d8a80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8a84: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x1d8a84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1d8a88: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1D8A88u;
    {
        const bool branch_taken_0x1d8a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8A88u;
        // 0x1d8a8c: 0x222900b  movn        $s2, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8a88) {
            ctx->pc = 0x1D8A50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8a50;
        }
    }
    ctx->pc = 0x1D8A90u;
label_1d8a90:
    // 0x1d8a90: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8A90u;
    {
        const bool branch_taken_0x1d8a90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8A90u;
        // 0x1d8a94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8a90) {
            ctx->pc = 0x1D8AB4u;
            goto label_1d8ab4;
        }
    }
    ctx->pc = 0x1D8A98u;
    // 0x1d8a98: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d8a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d8a9c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8A9Cu;
    {
        const bool branch_taken_0x1d8a9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D8AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8A9Cu;
        // 0x1d8aa0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8a9c) {
            ctx->pc = 0x1D8AB4u;
            goto label_1d8ab4;
        }
    }
    ctx->pc = 0x1D8AA4u;
    // 0x1d8aa4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8AA4u;
    {
        const bool branch_taken_0x1d8aa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D8AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8AA4u;
        // 0x1d8aa8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8aa4) {
            ctx->pc = 0x1D8AB4u;
            goto label_1d8ab4;
        }
    }
    ctx->pc = 0x1D8AACu;
    // 0x1d8aac: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8AACu;
    {
        const bool branch_taken_0x1d8aac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D8AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8AACu;
        // 0x1d8ab0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8aac) {
            ctx->pc = 0x1D8ABCu;
            goto label_1d8abc;
        }
    }
    ctx->pc = 0x1D8AB4u;
label_1d8ab4:
    // 0x1d8ab4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d8ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8ab8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d8abc:
    // 0x1d8abc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D8ABCu;
    {
        const bool branch_taken_0x1d8abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D8AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8ABCu;
        // 0x1d8ac0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8abc) {
            ctx->pc = 0x1D8ADCu;
            goto label_1d8adc;
        }
    }
    ctx->pc = 0x1D8AC4u;
    // 0x1d8ac4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D8AC4u;
    {
        const bool branch_taken_0x1d8ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8AC4u;
        // 0x1d8ac8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8ac4) {
            ctx->pc = 0x1D8AECu;
            goto label_1d8aec;
        }
    }
    ctx->pc = 0x1D8ACCu;
    // 0x1d8acc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D8ACCu;
    SET_GPR_U32(ctx, 31, 0x1D8AD4u);
    ctx->pc = 0x1D8AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8ACCu;
    // 0x1d8ad0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D8ACCu, 0x1D8AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8AD4u;
label_1d8ad4:
    // 0x1d8ad4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8AD4u;
    {
        const bool branch_taken_0x1d8ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8AD4u;
        // 0x1d8ad8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8ad4) {
            ctx->pc = 0x1D8AECu;
            goto label_1d8aec;
        }
    }
    ctx->pc = 0x1D8ADCu;
label_1d8adc:
    // 0x1d8adc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8ADCu;
    {
        const bool branch_taken_0x1d8adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8adc) {
            ctx->pc = 0x1D8AECu;
            goto label_1d8aec;
        }
    }
    ctx->pc = 0x1D8AE4u;
    // 0x1d8ae4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D8AE4u;
    SET_GPR_U32(ctx, 31, 0x1D8AECu);
    ctx->pc = 0x1D8AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8AE4u;
    // 0x1d8ae8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D8AE4u, 0x1D8AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8AECu;
label_1d8aec:
    // 0x1d8aec: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D8AECu;
    {
        const bool branch_taken_0x1d8aec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8AECu;
        // 0x1d8af0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8aec) {
            ctx->pc = 0x1D8B0Cu;
            goto label_1d8b0c;
        }
    }
    ctx->pc = 0x1D8AF4u;
    // 0x1d8af4: 0x56220008  bnel        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8AF4u;
    {
        const bool branch_taken_0x1d8af4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d8af4) {
            ctx->pc = 0x1D8AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8AF4u;
            // 0x1d8af8: 0xae910000  sw          $s1, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8B18u;
            goto label_1d8b18;
        }
    }
    ctx->pc = 0x1D8AFCu;
    // 0x1d8afc: 0x16510005  bne         $s2, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8AFCu;
    {
        const bool branch_taken_0x1d8afc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x1D8B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8AFCu;
        // 0x1d8b00: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8afc) {
            ctx->pc = 0x1D8B14u;
            goto label_1d8b14;
        }
    }
    ctx->pc = 0x1D8B04u;
    // 0x1d8b04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8B04u;
    {
        const bool branch_taken_0x1d8b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8B04u;
        // 0x1d8b08: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8b04) {
            ctx->pc = 0x1D8B18u;
            goto label_1d8b18;
        }
    }
    ctx->pc = 0x1D8B0Cu;
label_1d8b0c:
    // 0x1d8b0c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d8b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d8b10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d8b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1d8b14:
    // 0x1d8b14: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1d8b14u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1d8b18:
    // 0x1d8b18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d8b18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8b1c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1d8b1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d8b20: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1d8b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d8b24: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1d8b24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d8b28: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1d8b28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d8b2c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d8b2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d8b30: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1d8b30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d8b34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d8b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d8b38: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8B38u;
        // 0x1d8b3c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8B40u;
}
