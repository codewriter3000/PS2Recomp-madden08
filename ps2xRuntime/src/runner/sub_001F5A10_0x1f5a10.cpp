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

// Function: sub_001F5A10
// Address: 0x1f5a10 - 0x1f5bd0
void sub_001F5A10_0x1f5a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F5A10_0x1f5a10");
#endif

    switch (ctx->pc) {
        case 0x1f5a34u: goto label_1f5a34;
        case 0x1f5aa0u: goto label_1f5aa0;
        case 0x1f5ac0u: goto label_1f5ac0;
        case 0x1f5ad8u: goto label_1f5ad8;
        case 0x1f5afcu: goto label_1f5afc;
        case 0x1f5b44u: goto label_1f5b44;
        case 0x1f5b60u: goto label_1f5b60;
        case 0x1f5b6cu: goto label_1f5b6c;
        case 0x1f5b7cu: goto label_1f5b7c;
        case 0x1f5b88u: goto label_1f5b88;
        case 0x1f5ba0u: goto label_1f5ba0;
        case 0x1f5ba8u: goto label_1f5ba8;
        case 0x1f5bb4u: goto label_1f5bb4;
        default: break;
    }

    ctx->pc = 0x1f5a10u;

    // 0x1f5a10: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1f5a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1f5a14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f5a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5a18: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1f5a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1f5a1c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f5a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f5a20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f5a20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5a24: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1f5a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1f5a28: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1f5a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1f5a2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F5A2Cu;
    SET_GPR_U32(ctx, 31, 0x1F5A34u);
    ctx->pc = 0x1F5A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5A2Cu;
    // 0x1f5a30: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F5A2Cu, 0x1F5A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5A34u;
label_1f5a34:
    // 0x1f5a34: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f5a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1f5a38: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1f5a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f5a3c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f5a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1f5a40: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1f5a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1f5a44: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f5a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f5a48: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1f5a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f5a4c: 0xafa50064  sw          $a1, 0x64($sp)
    ctx->pc = 0x1f5a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
    // 0x1f5a50: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1f5a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1f5a54: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1f5a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1f5a58: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1f5a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f5a5c: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x1f5a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x1f5a60: 0x34059a82  ori         $a1, $zero, 0x9A82
    ctx->pc = 0x1f5a60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1f5a64: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1f5a64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1f5a68: 0x34a58aa8  ori         $a1, $a1, 0x8AA8
    ctx->pc = 0x1f5a68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)35496);
    // 0x1f5a6c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1f5a6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1f5a70: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x1f5a70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x1f5a74: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x1f5a74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x1f5a78: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x1f5a78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x1f5a7c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1f5a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1f5a80: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f5a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f5a84: 0xffa50018  sd          $a1, 0x18($sp)
    ctx->pc = 0x1f5a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 5));
    // 0x1f5a88: 0x240303e0  addiu       $v1, $zero, 0x3E0
    ctx->pc = 0x1f5a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1f5a8c: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x1f5a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x1f5a90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f5a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5a94: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1f5a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x1f5a98: 0xc06cf32  jal         func_1B3CC8
    ctx->pc = 0x1F5A98u;
    SET_GPR_U32(ctx, 31, 0x1F5AA0u);
    ctx->pc = 0x1F5A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5A98u;
    // 0x1f5a9c: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3CC8u, 0x1F5A98u, 0x1F5AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5AA0u;
label_1f5aa0:
    // 0x1f5aa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5aa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5aa4: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F5AA4u;
    {
        const bool branch_taken_0x1f5aa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5AA4u;
        // 0x1f5aa8: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5aa4) {
            ctx->pc = 0x1F5B00u;
            goto label_1f5b00;
        }
    }
    ctx->pc = 0x1F5AACu;
    // 0x1f5aac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f5aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5ab0: 0x24a571d0  addiu       $a1, $a1, 0x71D0
    ctx->pc = 0x1f5ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29136));
    // 0x1f5ab4: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x1f5ab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1f5ab8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5AB8u;
    SET_GPR_U32(ctx, 31, 0x1F5AC0u);
    ctx->pc = 0x1F5ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5AB8u;
    // 0x1f5abc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5AB8u, 0x1F5AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5AC0u;
label_1f5ac0:
    // 0x1f5ac0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f5ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f5ac4: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x1f5ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f5ac8: 0x24a51088  addiu       $a1, $a1, 0x1088
    ctx->pc = 0x1f5ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4232));
    // 0x1f5acc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5ad0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5AD0u;
    SET_GPR_U32(ctx, 31, 0x1F5AD8u);
    ctx->pc = 0x1F5AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5AD0u;
    // 0x1f5ad4: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5AD0u, 0x1F5AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5AD8u;
label_1f5ad8:
    // 0x1f5ad8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5ad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5adc: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F5ADCu;
    {
        const bool branch_taken_0x1f5adc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5ADCu;
        // 0x1f5ae0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5adc) {
            ctx->pc = 0x1F5B00u;
            goto label_1f5b00;
        }
    }
    ctx->pc = 0x1F5AE4u;
    // 0x1f5ae4: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x1f5ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f5ae8: 0x24a510c0  addiu       $a1, $a1, 0x10C0
    ctx->pc = 0x1f5ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4288));
    // 0x1f5aec: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1f5aecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5af0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5af4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5AF4u;
    SET_GPR_U32(ctx, 31, 0x1F5AFCu);
    ctx->pc = 0x1F5AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5AF4u;
    // 0x1f5af8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5AF4u, 0x1F5AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5AFCu;
label_1f5afc:
    // 0x1f5afc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f5b00:
    // 0x1f5b00: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F5B00u;
    {
        const bool branch_taken_0x1f5b00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B00u;
        // 0x1f5b04: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b00) {
            ctx->pc = 0x1F5B24u;
            goto label_1f5b24;
        }
    }
    ctx->pc = 0x1F5B08u;
    // 0x1f5b08: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f5b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f5b0c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5B0Cu;
    {
        const bool branch_taken_0x1f5b0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B0Cu;
        // 0x1f5b10: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b0c) {
            ctx->pc = 0x1F5B24u;
            goto label_1f5b24;
        }
    }
    ctx->pc = 0x1F5B14u;
    // 0x1f5b14: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5B14u;
    {
        const bool branch_taken_0x1f5b14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B14u;
        // 0x1f5b18: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b14) {
            ctx->pc = 0x1F5B24u;
            goto label_1f5b24;
        }
    }
    ctx->pc = 0x1F5B1Cu;
    // 0x1f5b1c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5B1Cu;
    {
        const bool branch_taken_0x1f5b1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F5B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B1Cu;
        // 0x1f5b20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b1c) {
            ctx->pc = 0x1F5B2Cu;
            goto label_1f5b2c;
        }
    }
    ctx->pc = 0x1F5B24u;
label_1f5b24:
    // 0x1f5b24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f5b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f5b28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f5b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f5b2c:
    // 0x1f5b2c: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F5B2Cu;
    {
        const bool branch_taken_0x1f5b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F5B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B2Cu;
        // 0x1f5b30: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b2c) {
            ctx->pc = 0x1F5B90u;
            goto label_1f5b90;
        }
    }
    ctx->pc = 0x1F5B34u;
    // 0x1f5b34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5B34u;
    {
        const bool branch_taken_0x1f5b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B34u;
        // 0x1f5b38: 0x8fb10008  lw          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b34) {
            ctx->pc = 0x1F5B4Cu;
            goto label_1f5b4c;
        }
    }
    ctx->pc = 0x1F5B3Cu;
    // 0x1f5b3c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F5B3Cu;
    SET_GPR_U32(ctx, 31, 0x1F5B44u);
    ctx->pc = 0x1F5B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5B3Cu;
    // 0x1f5b40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F5B3Cu, 0x1F5B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5B44u;
label_1f5b44:
    // 0x1f5b44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5B44u;
    {
        const bool branch_taken_0x1f5b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B44u;
        // 0x1f5b48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b44) {
            ctx->pc = 0x1F5B50u;
            goto label_1f5b50;
        }
    }
    ctx->pc = 0x1F5B4Cu;
label_1f5b4c:
    // 0x1f5b4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f5b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f5b50:
    // 0x1f5b50: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F5B50u;
    {
        const bool branch_taken_0x1f5b50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5b50) {
            ctx->pc = 0x1F5B74u;
            goto label_1f5b74;
        }
    }
    ctx->pc = 0x1F5B58u;
    // 0x1f5b58: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x1F5B58u;
    SET_GPR_U32(ctx, 31, 0x1F5B60u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x1F5B58u, 0x1F5B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5B60u;
label_1f5b60:
    // 0x1f5b60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f5b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5b64: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1F5B64u;
    SET_GPR_U32(ctx, 31, 0x1F5B6Cu);
    ctx->pc = 0x1F5B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5B64u;
    // 0x1f5b68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1F5B64u, 0x1F5B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5B6Cu;
label_1f5b6c:
    // 0x1f5b6c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1F5B6Cu;
    {
        const bool branch_taken_0x1f5b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B6Cu;
        // 0x1f5b70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b6c) {
            ctx->pc = 0x1F5BB4u;
            goto label_1f5bb4;
        }
    }
    ctx->pc = 0x1F5B74u;
label_1f5b74:
    // 0x1f5b74: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x1F5B74u;
    SET_GPR_U32(ctx, 31, 0x1F5B7Cu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x1F5B74u, 0x1F5B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5B7Cu;
label_1f5b7c:
    // 0x1f5b7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f5b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5b80: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1F5B80u;
    SET_GPR_U32(ctx, 31, 0x1F5B88u);
    ctx->pc = 0x1F5B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5B80u;
    // 0x1f5b84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1F5B80u, 0x1F5B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5B88u;
label_1f5b88:
    // 0x1f5b88: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F5B88u;
    {
        const bool branch_taken_0x1f5b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B88u;
        // 0x1f5b8c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b88) {
            ctx->pc = 0x1F5BB8u;
            goto label_1f5bb8;
        }
    }
    ctx->pc = 0x1F5B90u;
label_1f5b90:
    // 0x1f5b90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5B90u;
    {
        const bool branch_taken_0x1f5b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B90u;
        // 0x1f5b94: 0x8fb10008  lw          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b90) {
            ctx->pc = 0x1F5BA0u;
            goto label_1f5ba0;
        }
    }
    ctx->pc = 0x1F5B98u;
    // 0x1f5b98: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F5B98u;
    SET_GPR_U32(ctx, 31, 0x1F5BA0u);
    ctx->pc = 0x1F5B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5B98u;
    // 0x1f5b9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F5B98u, 0x1F5BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5BA0u;
label_1f5ba0:
    // 0x1f5ba0: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x1F5BA0u;
    SET_GPR_U32(ctx, 31, 0x1F5BA8u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x1F5BA0u, 0x1F5BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5BA8u;
label_1f5ba8:
    // 0x1f5ba8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f5ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5bac: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1F5BACu;
    SET_GPR_U32(ctx, 31, 0x1F5BB4u);
    ctx->pc = 0x1F5BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5BACu;
    // 0x1f5bb0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1F5BACu, 0x1F5BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5BB4u;
label_1f5bb4:
    // 0x1f5bb4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f5bb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f5bb8:
    // 0x1f5bb8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1f5bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f5bbc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1f5bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f5bc0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1f5bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f5bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F5BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F5BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5BC4u;
        // 0x1f5bc8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F5BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F5BCCu;
    // 0x1f5bcc: 0x0  nop
    ctx->pc = 0x1f5bccu;
    // NOP
}
