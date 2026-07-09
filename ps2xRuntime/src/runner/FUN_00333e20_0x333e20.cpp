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

// Function: FUN_00333e20
// Address: 0x333e20 - 0x333e88
void FUN_00333e20_0x333e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00333e20_0x333e20");
#endif

    ctx->pc = 0x333e20u;

    // 0x333e20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x333e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x333e24: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x333E24u;
    {
        const bool branch_taken_0x333e24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333E24u;
        // 0x333e28: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333e24) {
            ctx->pc = 0x333E68u;
            goto label_333e68;
        }
    }
    ctx->pc = 0x333E2Cu;
    // 0x333e2c: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x333e2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x333e30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x333E30u;
    {
        const bool branch_taken_0x333e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333E30u;
        // 0x333e34: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333e30) {
            ctx->pc = 0x333E48u;
            goto label_333e48;
        }
    }
    ctx->pc = 0x333E38u;
    // 0x333e38: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x333E38u;
    {
        const bool branch_taken_0x333e38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x333E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333E38u;
        // 0x333e3c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333e38) {
            ctx->pc = 0x333E60u;
            goto label_333e60;
        }
    }
    ctx->pc = 0x333E40u;
    // 0x333e40: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x333E40u;
    {
        const bool branch_taken_0x333e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x333e40) {
            ctx->pc = 0x333E80u;
            goto label_333e80;
        }
    }
    ctx->pc = 0x333E48u;
label_333e48:
    // 0x333e48: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x333E48u;
    {
        const bool branch_taken_0x333e48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333E48u;
        // 0x333e4c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333e48) {
            ctx->pc = 0x333E70u;
            goto label_333e70;
        }
    }
    ctx->pc = 0x333E50u;
    // 0x333e50: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x333E50u;
    {
        const bool branch_taken_0x333e50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333E50u;
        // 0x333e54: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333e50) {
            ctx->pc = 0x333E78u;
            goto label_333e78;
        }
    }
    ctx->pc = 0x333E58u;
    // 0x333e58: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x333E58u;
    {
        const bool branch_taken_0x333e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x333e58) {
            ctx->pc = 0x333E80u;
            goto label_333e80;
        }
    }
    ctx->pc = 0x333E60u;
label_333e60:
    // 0x333e60: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x333E60u;
    {
        const bool branch_taken_0x333e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333E60u;
        // 0x333e64: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333e60) {
            ctx->pc = 0x333E7Cu;
            goto label_333e7c;
        }
    }
    ctx->pc = 0x333E68u;
label_333e68:
    // 0x333e68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x333E68u;
    {
        const bool branch_taken_0x333e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333E68u;
        // 0x333e6c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333e68) {
            ctx->pc = 0x333E7Cu;
            goto label_333e7c;
        }
    }
    ctx->pc = 0x333E70u;
label_333e70:
    // 0x333e70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x333E70u;
    {
        const bool branch_taken_0x333e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333E70u;
        // 0x333e74: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333e70) {
            ctx->pc = 0x333E7Cu;
            goto label_333e7c;
        }
    }
    ctx->pc = 0x333E78u;
label_333e78:
    // 0x333e78: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x333e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_333e7c:
    // 0x333e7c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x333e7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_333e80:
    // 0x333e80: 0x3e00008  jr          $ra
    ctx->pc = 0x333E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333E88u;
}
