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

// Function: sub_006F6D28
// Address: 0x6f6d28 - 0x6f6da0
void sub_006F6D28_0x6f6d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F6D28_0x6f6d28");
#endif

    ctx->pc = 0x6f6d28u;

    // 0x6f6d28: 0x2882fff7  slti        $v0, $a0, -0x9
    ctx->pc = 0x6f6d28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967287) ? 1 : 0);
    // 0x6f6d2c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F6D2Cu;
    {
        const bool branch_taken_0x6f6d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f6d2c) {
            ctx->pc = 0x6F6D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F6D2Cu;
            // 0x6f6d30: 0x28820009  slti        $v0, $a0, 0x9 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F6D54u;
            goto label_6f6d54;
        }
    }
    ctx->pc = 0x6F6D34u;
    // 0x6f6d34: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F6D34u;
    {
        const bool branch_taken_0x6f6d34 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x6F6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6D34u;
        // 0x6f6d38: 0x28a4000f  slti        $a0, $a1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6d34) {
            ctx->pc = 0x6F6D44u;
            goto label_6f6d44;
        }
    }
    ctx->pc = 0x6F6D3Cu;
    // 0x6f6d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6D3Cu;
        // 0x6f6d40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6D44u;
label_6f6d44:
    // 0x6f6d44: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6f6d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f6d48: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6f6d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f6d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6D4Cu;
        // 0x6f6d50: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6D54u;
label_6f6d54:
    // 0x6f6d54: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F6D54u;
    {
        const bool branch_taken_0x6f6d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f6d54) {
            ctx->pc = 0x6F6D7Cu;
            goto label_6f6d7c;
        }
    }
    ctx->pc = 0x6F6D5Cu;
    // 0x6f6d5c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F6D5Cu;
    {
        const bool branch_taken_0x6f6d5c = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x6F6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6D5Cu;
        // 0x6f6d60: 0x28a4000f  slti        $a0, $a1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6d5c) {
            ctx->pc = 0x6F6D6Cu;
            goto label_6f6d6c;
        }
    }
    ctx->pc = 0x6F6D64u;
    // 0x6f6d64: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6D64u;
        // 0x6f6d68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6D6Cu;
label_6f6d6c:
    // 0x6f6d6c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x6f6d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6f6d70: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6f6d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6f6d74: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6D74u;
        // 0x6f6d78: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6D7Cu;
label_6f6d7c:
    // 0x6f6d7c: 0x4a00005  bltz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F6D7Cu;
    {
        const bool branch_taken_0x6f6d7c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x6F6D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6D7Cu;
        // 0x6f6d80: 0x28a4000f  slti        $a0, $a1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6d7c) {
            ctx->pc = 0x6F6D94u;
            goto label_6f6d94;
        }
    }
    ctx->pc = 0x6F6D84u;
    // 0x6f6d84: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6f6d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6f6d88: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x6f6d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6f6d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6D8Cu;
        // 0x6f6d90: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6D94u;
label_6f6d94:
    // 0x6f6d94: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6D94u;
        // 0x6f6d98: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6D9Cu;
    // 0x6f6d9c: 0x0  nop
    ctx->pc = 0x6f6d9cu;
    // NOP
}
