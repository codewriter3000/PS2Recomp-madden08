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

// Function: FUN_00238d78
// Address: 0x238d78 - 0x238dd0
void FUN_00238d78_0x238d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00238d78_0x238d78");
#endif

    ctx->pc = 0x238d78u;

    // 0x238d78: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x238d78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x238d7c: 0x90632e84  lbu         $v1, 0x2E84($v1)
    ctx->pc = 0x238d7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x912E84u));
    // 0x238d80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x238d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238d84: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x238D84u;
    {
        const bool branch_taken_0x238d84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x238D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D84u;
        // 0x238d88: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238d84) {
            ctx->pc = 0x238DB8u;
            goto label_238db8;
        }
    }
    ctx->pc = 0x238D8Cu;
    // 0x238d8c: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x238d8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x238d90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x238D90u;
    {
        const bool branch_taken_0x238d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D90u;
        // 0x238d94: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238d90) {
            ctx->pc = 0x238DA8u;
            goto label_238da8;
        }
    }
    ctx->pc = 0x238D98u;
    // 0x238d98: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x238D98u;
    {
        const bool branch_taken_0x238d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x238D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D98u;
        // 0x238d9c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238d98) {
            ctx->pc = 0x238DC0u;
            goto label_238dc0;
        }
    }
    ctx->pc = 0x238DA0u;
    // 0x238da0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x238DA0u;
    {
        const bool branch_taken_0x238da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238da0) {
            ctx->pc = 0x238DC8u;
            goto label_238dc8;
        }
    }
    ctx->pc = 0x238DA8u;
label_238da8:
    // 0x238da8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x238DA8u;
    {
        const bool branch_taken_0x238da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x238DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238DA8u;
        // 0x238dac: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238da8) {
            ctx->pc = 0x238DC0u;
            goto label_238dc0;
        }
    }
    ctx->pc = 0x238DB0u;
    // 0x238db0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x238DB0u;
    {
        const bool branch_taken_0x238db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238db0) {
            ctx->pc = 0x238DC8u;
            goto label_238dc8;
        }
    }
    ctx->pc = 0x238DB8u;
label_238db8:
    // 0x238db8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x238DB8u;
    {
        const bool branch_taken_0x238db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238DB8u;
        // 0x238dbc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238db8) {
            ctx->pc = 0x238DC4u;
            goto label_238dc4;
        }
    }
    ctx->pc = 0x238DC0u;
label_238dc0:
    // 0x238dc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x238dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_238dc4:
    // 0x238dc4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x238dc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_238dc8:
    // 0x238dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x238DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238DD0u;
}
