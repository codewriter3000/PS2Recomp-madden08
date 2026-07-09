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

// Function: sub_003E69D8
// Address: 0x3e69d8 - 0x3e6a90
void sub_003E69D8_0x3e69d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E69D8_0x3e69d8");
#endif

    ctx->pc = 0x3e69d8u;

    // 0x3e69d8: 0x3c027365  lui         $v0, 0x7365
    ctx->pc = 0x3e69d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
    // 0x3e69dc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3e69dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e69e0: 0x34426e64  ori         $v0, $v0, 0x6E64
    ctx->pc = 0x3e69e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28260);
    // 0x3e69e4: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E69E4u;
    {
        const bool branch_taken_0x3e69e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E69E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E69E4u;
        // 0x3e69e8: 0x3c026272  lui         $v0, 0x6272 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25202 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e69e4) {
            ctx->pc = 0x3E69F8u;
            goto label_3e69f8;
        }
    }
    ctx->pc = 0x3E69ECu;
    // 0x3e69ec: 0x34426463  ori         $v0, $v0, 0x6463
    ctx->pc = 0x3e69ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25699);
    // 0x3e69f0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E69F0u;
    {
        const bool branch_taken_0x3e69f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E69F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E69F0u;
        // 0x3e69f4: 0x3c026164  lui         $v0, 0x6164 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24932 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e69f0) {
            ctx->pc = 0x3E6A00u;
            goto label_3e6a00;
        }
    }
    ctx->pc = 0x3E69F8u;
label_3e69f8:
    // 0x3e69f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E69F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E69FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E69F8u;
        // 0x3e69fc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E69F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6A00u;
label_3e6a00:
    // 0x3e6a00: 0x34426475  ori         $v0, $v0, 0x6475
    ctx->pc = 0x3e6a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25717);
    // 0x3e6a04: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E6A04u;
    {
        const bool branch_taken_0x3e6a04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E6A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6A04u;
        // 0x3e6a08: 0x3c026465  lui         $v0, 0x6465 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25701 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6a04) {
            ctx->pc = 0x3E6A14u;
            goto label_3e6a14;
        }
    }
    ctx->pc = 0x3E6A0Cu;
    // 0x3e6a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6A0Cu;
        // 0x3e6a10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6A14u;
label_3e6a14:
    // 0x3e6a14: 0x34426c75  ori         $v0, $v0, 0x6C75
    ctx->pc = 0x3e6a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27765);
    // 0x3e6a18: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E6A18u;
    {
        const bool branch_taken_0x3e6a18 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E6A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6A18u;
        // 0x3e6a1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6a18) {
            ctx->pc = 0x3E6A28u;
            goto label_3e6a28;
        }
    }
    ctx->pc = 0x3E6A20u;
    // 0x3e6a20: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6A20u;
        // 0x3e6a24: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6A28u;
label_3e6a28:
    // 0x3e6a28: 0x10a20016  beq         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3E6A28u;
    {
        const bool branch_taken_0x3e6a28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3e6a28) {
            ctx->pc = 0x3E6A84u;
            goto label_3e6a84;
        }
    }
    ctx->pc = 0x3E6A30u;
    // 0x3e6a30: 0x3c027573  lui         $v0, 0x7573
    ctx->pc = 0x3e6a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30067 << 16));
    // 0x3e6a34: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3e6a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
    // 0x3e6a38: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E6A38u;
    {
        const bool branch_taken_0x3e6a38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E6A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6A38u;
        // 0x3e6a3c: 0x3c026570  lui         $v0, 0x6570 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25968 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6a38) {
            ctx->pc = 0x3E6A48u;
            goto label_3e6a48;
        }
    }
    ctx->pc = 0x3E6A40u;
    // 0x3e6a40: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6A40u;
        // 0x3e6a44: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6A48u;
label_3e6a48:
    // 0x3e6a48: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3e6a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x3e6a4c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E6A4Cu;
    {
        const bool branch_taken_0x3e6a4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E6A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6A4Cu;
        // 0x3e6a50: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6a4c) {
            ctx->pc = 0x3E6A5Cu;
            goto label_3e6a5c;
        }
    }
    ctx->pc = 0x3E6A54u;
    // 0x3e6a54: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6A54u;
        // 0x3e6a58: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6A5Cu;
label_3e6a5c:
    // 0x3e6a5c: 0x34427674  ori         $v0, $v0, 0x7674
    ctx->pc = 0x3e6a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30324);
    // 0x3e6a60: 0x50a20008  beql        $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E6A60u;
    {
        const bool branch_taken_0x3e6a60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3e6a60) {
            ctx->pc = 0x3E6A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E6A60u;
            // 0x3e6a64: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E6A84u;
            goto label_3e6a84;
        }
    }
    ctx->pc = 0x3E6A68u;
    // 0x3e6a68: 0x3c036769  lui         $v1, 0x6769
    ctx->pc = 0x3e6a68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26473 << 16));
    // 0x3e6a6c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x3e6a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x3e6a70: 0x34636e76  ori         $v1, $v1, 0x6E76
    ctx->pc = 0x3e6a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28278);
    // 0x3e6a74: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x3e6a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3e6a78: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x3e6a78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x3e6a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6A7Cu;
        // 0x3e6a80: 0x83100a  movz        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6A84u;
label_3e6a84:
    // 0x3e6a84: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6A8Cu;
    // 0x3e6a8c: 0x0  nop
    ctx->pc = 0x3e6a8cu;
    // NOP
}
