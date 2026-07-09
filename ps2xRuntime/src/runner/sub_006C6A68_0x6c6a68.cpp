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

// Function: sub_006C6A68
// Address: 0x6c6a68 - 0x6c6b48
void sub_006C6A68_0x6c6a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C6A68_0x6c6a68");
#endif

    switch (ctx->pc) {
        case 0x6c6a8cu: goto label_6c6a8c;
        case 0x6c6ac0u: goto label_6c6ac0;
        case 0x6c6accu: goto label_6c6acc;
        case 0x6c6b10u: goto label_6c6b10;
        case 0x6c6b20u: goto label_6c6b20;
        default: break;
    }

    ctx->pc = 0x6c6a68u;

    // 0x6c6a68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6c6a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6c6a6c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6c6a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6c6a70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6c6a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6c6a74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6c6a74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6a78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6c6a78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6a7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6c6a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6c6a80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c6a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c6a84: 0xc1b1ad2  jal         func_6C6B48
    ctx->pc = 0x6C6A84u;
    SET_GPR_U32(ctx, 31, 0x6C6A8Cu);
    ctx->pc = 0x6C6A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6A84u;
    // 0x6c6a88: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6B48u, 0x6C6A84u, 0x6C6A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6A8Cu;
label_6c6a8c:
    // 0x6c6a8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c6a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6a90: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C6A90u;
    {
        const bool branch_taken_0x6c6a90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C6A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6A90u;
        // 0x6c6a94: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6a90) {
            ctx->pc = 0x6C6AD4u;
            goto label_6c6ad4;
        }
    }
    ctx->pc = 0x6C6A98u;
    // 0x6c6a98: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6c6a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6c6a9c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C6A9Cu;
    {
        const bool branch_taken_0x6c6a9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6A9Cu;
        // 0x6c6aa0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6a9c) {
            ctx->pc = 0x6C6AACu;
            goto label_6c6aac;
        }
    }
    ctx->pc = 0x6C6AA4u;
    // 0x6c6aa4: 0x111027  nor         $v0, $zero, $s1
    ctx->pc = 0x6c6aa4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
    // 0x6c6aa8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x6c6aa8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6c6aac:
    // 0x6c6aac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c6aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c6ab0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C6AB0u;
    {
        const bool branch_taken_0x6c6ab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C6AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6AB0u;
        // 0x6c6ab4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6ab0) {
            ctx->pc = 0x6C6AD4u;
            goto label_6c6ad4;
        }
    }
    ctx->pc = 0x6C6AB8u;
    // 0x6c6ab8: 0xc1b1a68  jal         func_6C69A0
    ctx->pc = 0x6C6AB8u;
    SET_GPR_U32(ctx, 31, 0x6C6AC0u);
    ctx->pc = 0x6C6ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6AB8u;
    // 0x6c6abc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C69A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C69A0u, 0x6C6AB8u, 0x6C6AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6AC0u;
label_6c6ac0:
    // 0x6c6ac0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c6ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6ac4: 0xc1b1ad2  jal         func_6C6B48
    ctx->pc = 0x6C6AC4u;
    SET_GPR_U32(ctx, 31, 0x6C6ACCu);
    ctx->pc = 0x6C6AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6AC4u;
    // 0x6c6ac8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6B48u, 0x6C6AC4u, 0x6C6ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6ACCu;
label_6c6acc:
    // 0x6c6acc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c6accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6ad0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6c6ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6c6ad4:
    // 0x6c6ad4: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C6AD4u;
    {
        const bool branch_taken_0x6c6ad4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6AD4u;
        // 0x6c6ad8: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6ad4) {
            ctx->pc = 0x6C6B18u;
            goto label_6c6b18;
        }
    }
    ctx->pc = 0x6C6ADCu;
    // 0x6c6adc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C6ADCu;
    {
        const bool branch_taken_0x6c6adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6ADCu;
        // 0x6c6ae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6adc) {
            ctx->pc = 0x6C6AF4u;
            goto label_6c6af4;
        }
    }
    ctx->pc = 0x6C6AE4u;
    // 0x6c6ae4: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C6AE4u;
    {
        const bool branch_taken_0x6c6ae4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c6ae4) {
            ctx->pc = 0x6C6B08u;
            goto label_6c6b08;
        }
    }
    ctx->pc = 0x6C6AECu;
    // 0x6c6aec: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6C6AECu;
    {
        const bool branch_taken_0x6c6aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6AECu;
        // 0x6c6af0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6aec) {
            ctx->pc = 0x6C6B28u;
            goto label_6c6b28;
        }
    }
    ctx->pc = 0x6C6AF4u;
label_6c6af4:
    // 0x6c6af4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6c6af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6c6af8: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6C6AF8u;
    {
        const bool branch_taken_0x6c6af8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6AF8u;
        // 0x6c6afc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6af8) {
            ctx->pc = 0x6C6B2Cu;
            goto label_6c6b2c;
        }
    }
    ctx->pc = 0x6C6B00u;
    // 0x6c6b00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C6B00u;
    {
        const bool branch_taken_0x6c6b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6B00u;
        // 0x6c6b04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6b00) {
            ctx->pc = 0x6C6B28u;
            goto label_6c6b28;
        }
    }
    ctx->pc = 0x6C6B08u;
label_6c6b08:
    // 0x6c6b08: 0xc1b34e4  jal         func_6CD390
    ctx->pc = 0x6C6B08u;
    SET_GPR_U32(ctx, 31, 0x6C6B10u);
    ctx->pc = 0x6C6B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6B08u;
    // 0x6c6b0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD390u, 0x6C6B08u, 0x6C6B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6B10u;
label_6c6b10:
    // 0x6c6b10: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C6B10u;
    {
        const bool branch_taken_0x6c6b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6B10u;
        // 0x6c6b14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6b10) {
            ctx->pc = 0x6C6B2Cu;
            goto label_6c6b2c;
        }
    }
    ctx->pc = 0x6C6B18u;
label_6c6b18:
    // 0x6c6b18: 0xc1b34e4  jal         func_6CD390
    ctx->pc = 0x6C6B18u;
    SET_GPR_U32(ctx, 31, 0x6C6B20u);
    ctx->pc = 0x6C6B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6B18u;
    // 0x6c6b1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD390u, 0x6C6B18u, 0x6C6B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6B20u;
label_6c6b20:
    // 0x6c6b20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C6B20u;
    {
        const bool branch_taken_0x6c6b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6B20u;
        // 0x6c6b24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6b20) {
            ctx->pc = 0x6C6B2Cu;
            goto label_6c6b2c;
        }
    }
    ctx->pc = 0x6C6B28u;
label_6c6b28:
    // 0x6c6b28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6c6b28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6c6b2c:
    // 0x6c6b2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6c6b2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c6b30: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6c6b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c6b34: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6c6b34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c6b38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c6b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c6b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C6B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C6B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6B3Cu;
        // 0x6c6b40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C6B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C6B44u;
    // 0x6c6b44: 0x0  nop
    ctx->pc = 0x6c6b44u;
    // NOP
}
