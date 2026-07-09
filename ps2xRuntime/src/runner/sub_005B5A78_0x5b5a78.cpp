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

// Function: sub_005B5A78
// Address: 0x5b5a78 - 0x5b5be8
void sub_005B5A78_0x5b5a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B5A78_0x5b5a78");
#endif

    switch (ctx->pc) {
        case 0x5b5b10u: goto label_5b5b10;
        case 0x5b5b18u: goto label_5b5b18;
        case 0x5b5b28u: goto label_5b5b28;
        case 0x5b5b3cu: goto label_5b5b3c;
        case 0x5b5b60u: goto label_5b5b60;
        default: break;
    }

    ctx->pc = 0x5b5a78u;

    // 0x5b5a78: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5b5a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5b5a7c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5b5a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5b5a80: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5b5a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5b5a84: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5b5a84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5a88: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5b5a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5b5a8c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5b5a8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5a90: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5b5a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5b5a94: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5b5a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5b5a98: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5b5a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5b5a9c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5b5a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5b5aa0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5b5aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5b5aa4: 0x12600043  beqz        $s3, . + 4 + (0x43 << 2)
    ctx->pc = 0x5B5AA4u;
    {
        const bool branch_taken_0x5b5aa4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5AA4u;
        // 0x5b5aa8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5aa4) {
            ctx->pc = 0x5B5BB4u;
            goto label_5b5bb4;
        }
    }
    ctx->pc = 0x5B5AACu;
    // 0x5b5aac: 0x82630000  lb          $v1, 0x0($s3)
    ctx->pc = 0x5b5aacu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x5b5ab0: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x5b5ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x5b5ab4: 0x14620040  bne         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5B5AB4u;
    {
        const bool branch_taken_0x5b5ab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B5AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5AB4u;
        // 0x5b5ab8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5ab4) {
            ctx->pc = 0x5B5BB8u;
            goto label_5b5bb8;
        }
    }
    ctx->pc = 0x5B5ABCu;
    // 0x5b5abc: 0x82630001  lb          $v1, 0x1($s3)
    ctx->pc = 0x5b5abcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x5b5ac0: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x5b5ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x5b5ac4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B5AC4u;
    {
        const bool branch_taken_0x5b5ac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B5AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5AC4u;
        // 0x5b5ac8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5ac4) {
            ctx->pc = 0x5B5AECu;
            goto label_5b5aec;
        }
    }
    ctx->pc = 0x5B5ACCu;
    // 0x5b5acc: 0x2862004d  slti        $v0, $v1, 0x4D
    ctx->pc = 0x5b5accu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)77) ? 1 : 0);
    // 0x5b5ad0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B5AD0u;
    {
        const bool branch_taken_0x5b5ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B5AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5AD0u;
        // 0x5b5ad4: 0x24020046  addiu       $v0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5ad0) {
            ctx->pc = 0x5B5AE4u;
            goto label_5b5ae4;
        }
    }
    ctx->pc = 0x5B5AD8u;
    // 0x5b5ad8: 0x24020066  addiu       $v0, $zero, 0x66
    ctx->pc = 0x5b5ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x5b5adc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B5ADCu;
    {
        const bool branch_taken_0x5b5adc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B5AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5ADCu;
        // 0x5b5ae0: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5adc) {
            ctx->pc = 0x5B5AECu;
            goto label_5b5aec;
        }
    }
    ctx->pc = 0x5B5AE4u;
label_5b5ae4:
    // 0x5b5ae4: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B5AE4u;
    {
        const bool branch_taken_0x5b5ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b5ae4) {
            ctx->pc = 0x5B5AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5AE4u;
            // 0x5b5ae8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5AECu;
            goto label_5b5aec;
        }
    }
    ctx->pc = 0x5B5AECu;
label_5b5aec:
    // 0x5b5aec: 0x12400031  beqz        $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x5B5AECu;
    {
        const bool branch_taken_0x5b5aec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5AECu;
        // 0x5b5af0: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5aec) {
            ctx->pc = 0x5B5BB4u;
            goto label_5b5bb4;
        }
    }
    ctx->pc = 0x5B5AF4u;
    // 0x5b5af4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5b5af4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5af8: 0x8c515470  lw          $s1, 0x5470($v0)
    ctx->pc = 0x5b5af8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21616)));
    // 0x5b5afc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5b5afcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5b00: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5b5b00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5b04: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5B5B04u;
    {
        const bool branch_taken_0x5b5b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5B04u;
        // 0x5b5b08: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5b04) {
            ctx->pc = 0x5B5B58u;
            goto label_5b5b58;
        }
    }
    ctx->pc = 0x5B5B0Cu;
    // 0x5b5b0c: 0x0  nop
    ctx->pc = 0x5b5b0cu;
    // NOP
label_5b5b10:
    // 0x5b5b10: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5B5B10u;
    SET_GPR_U32(ctx, 31, 0x5B5B18u);
    ctx->pc = 0x5B5B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5B10u;
    // 0x5b5b14: 0x26700002  addiu       $s0, $s3, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5B5B10u, 0x5B5B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5B18u;
label_5b5b18:
    // 0x5b5b18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b5b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5b1c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5b5b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5b20: 0xc1eba0c  jal         func_7AE830
    ctx->pc = 0x5B5B20u;
    SET_GPR_U32(ctx, 31, 0x5B5B28u);
    ctx->pc = 0x5B5B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5B20u;
    // 0x5b5b24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE830u, 0x5B5B20u, 0x5B5B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5B28u;
label_5b5b28:
    // 0x5b5b28: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B5B28u;
    {
        const bool branch_taken_0x5b5b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B5B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5B28u;
        // 0x5b5b2c: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5b28) {
            ctx->pc = 0x5B5B44u;
            goto label_5b5b44;
        }
    }
    ctx->pc = 0x5B5B30u;
    // 0x5b5b30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b5b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5b34: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5B5B34u;
    SET_GPR_U32(ctx, 31, 0x5B5B3Cu);
    ctx->pc = 0x5B5B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5B34u;
    // 0x5b5b38: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5B5B34u, 0x5B5B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5B3Cu;
label_5b5b3c:
    // 0x5b5b3c: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x5b5b3cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5b5b40: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x5b5b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_5b5b44:
    // 0x5b5b44: 0x26c45470  addiu       $a0, $s6, 0x5470
    ctx->pc = 0x5b5b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 21616));
    // 0x5b5b48: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x5b5b48u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5b5b4c: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x5b5b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5b5b50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5b5b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5b5b54: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x5b5b54u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5b5b58:
    // 0x5b5b58: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5B5B58u;
    SET_GPR_U32(ctx, 31, 0x5B5B60u);
    ctx->pc = 0x5B5B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5B58u;
    // 0x5b5b5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5B5B58u, 0x5B5B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5B60u;
label_5b5b60:
    // 0x5b5b60: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x5B5B60u;
    {
        const bool branch_taken_0x5b5b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b5b60) {
            ctx->pc = 0x5B5B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5B60u;
            // 0x5b5b64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5B10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b5b10;
        }
    }
    ctx->pc = 0x5B5B68u;
    // 0x5b5b68: 0x16e00003  bnez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B5B68u;
    {
        const bool branch_taken_0x5b5b68 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B5B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5B68u;
        // 0x5b5b6c: 0x26a20002  addiu       $v0, $s5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5b68) {
            ctx->pc = 0x5B5B78u;
            goto label_5b5b78;
        }
    }
    ctx->pc = 0x5B5B70u;
    // 0x5b5b70: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5B5B70u;
    {
        const bool branch_taken_0x5b5b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5B70u;
        // 0x5b5b74: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5b70) {
            ctx->pc = 0x5B5BB4u;
            goto label_5b5bb4;
        }
    }
    ctx->pc = 0x5B5B78u;
label_5b5b78:
    // 0x5b5b78: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x5b5b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x5b5b7c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5b5b7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b5b80: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x5b5b80u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5b5b84: 0x80440001  lb          $a0, 0x1($v0)
    ctx->pc = 0x5b5b84u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5b5b88: 0x2463ffd0  addiu       $v1, $v1, -0x30
    ctx->pc = 0x5b5b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x5b5b8c: 0x2c63000a  sltiu       $v1, $v1, 0xA
    ctx->pc = 0x5b5b8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5b5b90: 0x24c5ffbf  addiu       $a1, $a2, -0x41
    ctx->pc = 0x5b5b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967231));
    // 0x5b5b94: 0x38840020  xori        $a0, $a0, 0x20
    ctx->pc = 0x5b5b94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)32);
    // 0x5b5b98: 0x3900a  movz        $s2, $zero, $v1
    ctx->pc = 0x5b5b98u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x5b5b9c: 0x2ca5001a  sltiu       $a1, $a1, 0x1A
    ctx->pc = 0x5b5b9cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x5b5ba0: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B5BA0u;
    {
        const bool branch_taken_0x5b5ba0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B5BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5BA0u;
        // 0x5b5ba4: 0x4900b  movn        $s2, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5ba0) {
            ctx->pc = 0x5B5BB4u;
            goto label_5b5bb4;
        }
    }
    ctx->pc = 0x5B5BA8u;
    // 0x5b5ba8: 0x24c2ff9f  addiu       $v0, $a2, -0x61
    ctx->pc = 0x5b5ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967199));
    // 0x5b5bac: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x5b5bacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x5b5bb0: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x5b5bb0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_5b5bb4:
    // 0x5b5bb4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5b5bb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5b5bb8:
    // 0x5b5bb8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5b5bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b5bbc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5b5bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b5bc0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5b5bc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b5bc4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5b5bc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b5bc8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5b5bc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b5bcc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5b5bccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b5bd0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5b5bd0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b5bd4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5b5bd4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b5bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b5bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b5bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x5B5BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B5BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5BDCu;
        // 0x5b5be0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B5BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B5BE4u;
    // 0x5b5be4: 0x0  nop
    ctx->pc = 0x5b5be4u;
    // NOP
}
