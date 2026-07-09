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

// Function: sub_001B9AE8
// Address: 0x1b9ae8 - 0x1b9bd0
void sub_001B9AE8_0x1b9ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9AE8_0x1b9ae8");
#endif

    switch (ctx->pc) {
        case 0x1b9b10u: goto label_1b9b10;
        case 0x1b9b44u: goto label_1b9b44;
        case 0x1b9b50u: goto label_1b9b50;
        case 0x1b9b7cu: goto label_1b9b7c;
        case 0x1b9b9cu: goto label_1b9b9c;
        case 0x1b9bb0u: goto label_1b9bb0;
        default: break;
    }

    ctx->pc = 0x1b9ae8u;

    // 0x1b9ae8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b9ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b9aec: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b9aecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b9af0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1b9af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1b9af4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9af8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1b9af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1b9afc: 0x24a5e958  addiu       $a1, $a1, -0x16A8
    ctx->pc = 0x1b9afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961496));
    // 0x1b9b00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b9b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b9b04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b9b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b9b08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B9B08u;
    SET_GPR_U32(ctx, 31, 0x1B9B10u);
    ctx->pc = 0x1B9B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9B08u;
    // 0x1b9b0c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B9B08u, 0x1B9B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9B10u;
label_1b9b10:
    // 0x1b9b10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b9b10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9b14: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B9B14u;
    {
        const bool branch_taken_0x1b9b14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9B14u;
        // 0x1b9b18: 0x3c054343  lui         $a1, 0x4343 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17219 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9b14) {
            ctx->pc = 0x1B9BA4u;
            goto label_1b9ba4;
        }
    }
    ctx->pc = 0x1B9B1Cu;
    // 0x1b9b1c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1b9b1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9b20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b9b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9b24: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B9B24u;
    {
        const bool branch_taken_0x1b9b24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B9B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9B24u;
        // 0x1b9b28: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9b24) {
            ctx->pc = 0x1B9B88u;
            goto label_1b9b88;
        }
    }
    ctx->pc = 0x1B9B2Cu;
    // 0x1b9b2c: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x1b9b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1b9b30: 0x2604f080  addiu       $a0, $s0, -0xF80
    ctx->pc = 0x1b9b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963328));
    // 0x1b9b34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b9b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9b38: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1b9b38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b9b3c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1B9B3Cu;
    SET_GPR_U32(ctx, 31, 0x1B9B44u);
    ctx->pc = 0x1B9B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9B3Cu;
    // 0x1b9b40: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1B9B3Cu, 0x1B9B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9B44u;
label_1b9b44:
    // 0x1b9b44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B9B44u;
    {
        const bool branch_taken_0x1b9b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9B44u;
        // 0x1b9b48: 0x2e42000b  sltiu       $v0, $s2, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9b44) {
            ctx->pc = 0x1B9B58u;
            goto label_1b9b58;
        }
    }
    ctx->pc = 0x1B9B4Cu;
    // 0x1b9b4c: 0x0  nop
    ctx->pc = 0x1b9b4cu;
    // NOP
label_1b9b50:
    // 0x1b9b50: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1b9b50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b9b54: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x1b9b54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_1b9b58:
    // 0x1b9b58: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B9B58u;
    {
        const bool branch_taken_0x1b9b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9B58u;
        // 0x1b9b5c: 0x121040  sll         $v0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9b58) {
            ctx->pc = 0x1B9B88u;
            goto label_1b9b88;
        }
    }
    ctx->pc = 0x1B9B60u;
    // 0x1b9b60: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b9b60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b9b64: 0x2606f080  addiu       $a2, $s0, -0xF80
    ctx->pc = 0x1b9b64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963328));
    // 0x1b9b68: 0x24a5e980  addiu       $a1, $a1, -0x1680
    ctx->pc = 0x1b9b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961536));
    // 0x1b9b6c: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x1b9b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1b9b70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9b74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B9B74u;
    SET_GPR_U32(ctx, 31, 0x1B9B7Cu);
    ctx->pc = 0x1B9B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9B74u;
    // 0x1b9b78: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B9B74u, 0x1B9B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9B7Cu;
label_1b9b7c:
    // 0x1b9b7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b9b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9b80: 0x1220fff3  beqz        $s1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1B9B80u;
    {
        const bool branch_taken_0x1b9b80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9B80u;
        // 0x1b9b84: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9b80) {
            ctx->pc = 0x1B9B50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b9b50;
        }
    }
    ctx->pc = 0x1B9B88u;
label_1b9b88:
    // 0x1b9b88: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9B88u;
    {
        const bool branch_taken_0x1b9b88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9B88u;
        // 0x1b9b8c: 0x3c054343  lui         $a1, 0x4343 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17219 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9b88) {
            ctx->pc = 0x1B9BA4u;
            goto label_1b9ba4;
        }
    }
    ctx->pc = 0x1B9B90u;
    // 0x1b9b90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9b94: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1B9B94u;
    SET_GPR_U32(ctx, 31, 0x1B9B9Cu);
    ctx->pc = 0x1B9B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9B94u;
    // 0x1b9b98: 0x34a54741  ori         $a1, $a1, 0x4741 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18241);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1B9B94u, 0x1B9B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9B9Cu;
label_1b9b9c:
    // 0x1b9b9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B9B9Cu;
    {
        const bool branch_taken_0x1b9b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9B9Cu;
        // 0x1b9ba0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9b9c) {
            ctx->pc = 0x1B9BB0u;
            goto label_1b9bb0;
        }
    }
    ctx->pc = 0x1B9BA4u;
label_1b9ba4:
    // 0x1b9ba4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9ba8: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1B9BA8u;
    SET_GPR_U32(ctx, 31, 0x1B9BB0u);
    ctx->pc = 0x1B9BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9BA8u;
    // 0x1b9bac: 0x34a54741  ori         $a1, $a1, 0x4741 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18241);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1B9BA8u, 0x1B9BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9BB0u;
label_1b9bb0:
    // 0x1b9bb0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b9bb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9bb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1b9bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b9bb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1b9bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9bbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b9bbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9bc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b9bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9BC4u;
        // 0x1b9bc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9BCCu;
    // 0x1b9bcc: 0x0  nop
    ctx->pc = 0x1b9bccu;
    // NOP
}
