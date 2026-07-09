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

// Function: sub_00248B10
// Address: 0x248b10 - 0x248b98
void sub_00248B10_0x248b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248B10_0x248b10");
#endif

    ctx->pc = 0x248b10u;

    // 0x248b10: 0x8f83e324  lw          $v1, -0x1CDC($gp)
    ctx->pc = 0x248b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959908)));
    // 0x248b14: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x248b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x248b18: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x248b18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x248b1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x248B1Cu;
    {
        const bool branch_taken_0x248b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x248B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B1Cu;
        // 0x248b20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b1c) {
            ctx->pc = 0x248B2Cu;
            goto label_248b2c;
        }
    }
    ctx->pc = 0x248B24u;
    // 0x248b24: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x248B24u;
    {
        const bool branch_taken_0x248b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B24u;
        // 0x248b28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b24) {
            ctx->pc = 0x248B88u;
            goto label_248b88;
        }
    }
    ctx->pc = 0x248B2Cu;
label_248b2c:
    // 0x248b2c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x248b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x248b30: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x248B30u;
    {
        const bool branch_taken_0x248b30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x248B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B30u;
        // 0x248b34: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b30) {
            ctx->pc = 0x248B74u;
            goto label_248b74;
        }
    }
    ctx->pc = 0x248B38u;
    // 0x248b38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x248B38u;
    {
        const bool branch_taken_0x248b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x248B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B38u;
        // 0x248b3c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b38) {
            ctx->pc = 0x248B50u;
            goto label_248b50;
        }
    }
    ctx->pc = 0x248B40u;
    // 0x248b40: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x248B40u;
    {
        const bool branch_taken_0x248b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x248B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B40u;
        // 0x248b44: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b40) {
            ctx->pc = 0x248B6Cu;
            goto label_248b6c;
        }
    }
    ctx->pc = 0x248B48u;
    // 0x248b48: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x248B48u;
    {
        const bool branch_taken_0x248b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248b48) {
            ctx->pc = 0x248B8Cu;
            goto label_248b8c;
        }
    }
    ctx->pc = 0x248B50u;
label_248b50:
    // 0x248b50: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x248b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x248b54: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x248B54u;
    {
        const bool branch_taken_0x248b54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x248B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B54u;
        // 0x248b58: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b54) {
            ctx->pc = 0x248B7Cu;
            goto label_248b7c;
        }
    }
    ctx->pc = 0x248B5Cu;
    // 0x248b5c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x248B5Cu;
    {
        const bool branch_taken_0x248b5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x248B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B5Cu;
        // 0x248b60: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b5c) {
            ctx->pc = 0x248B84u;
            goto label_248b84;
        }
    }
    ctx->pc = 0x248B64u;
    // 0x248b64: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x248B64u;
    {
        const bool branch_taken_0x248b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248b64) {
            ctx->pc = 0x248B8Cu;
            goto label_248b8c;
        }
    }
    ctx->pc = 0x248B6Cu;
label_248b6c:
    // 0x248b6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x248B6Cu;
    {
        const bool branch_taken_0x248b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B6Cu;
        // 0x248b70: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b6c) {
            ctx->pc = 0x248B88u;
            goto label_248b88;
        }
    }
    ctx->pc = 0x248B74u;
label_248b74:
    // 0x248b74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x248B74u;
    {
        const bool branch_taken_0x248b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B74u;
        // 0x248b78: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b74) {
            ctx->pc = 0x248B88u;
            goto label_248b88;
        }
    }
    ctx->pc = 0x248B7Cu;
label_248b7c:
    // 0x248b7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x248B7Cu;
    {
        const bool branch_taken_0x248b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B7Cu;
        // 0x248b80: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b7c) {
            ctx->pc = 0x248B88u;
            goto label_248b88;
        }
    }
    ctx->pc = 0x248B84u;
label_248b84:
    // 0x248b84: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x248b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_248b88:
    // 0x248b88: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x248b88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_248b8c:
    // 0x248b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x248B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248B94u;
    // 0x248b94: 0x0  nop
    ctx->pc = 0x248b94u;
    // NOP
}
