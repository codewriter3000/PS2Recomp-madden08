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

// Function: sub_00328F80
// Address: 0x328f80 - 0x328fd0
void sub_00328F80_0x328f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328F80_0x328f80");
#endif

    ctx->pc = 0x328f80u;

    // 0x328f80: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x328f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x328f84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x328f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x328f88: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x328f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x328f8c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x328F8Cu;
    {
        const bool branch_taken_0x328f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x328f8c) {
            ctx->pc = 0x328F9Cu;
            goto label_328f9c;
        }
    }
    ctx->pc = 0x328F94u;
    // 0x328f94: 0x3e00008  jr          $ra
    ctx->pc = 0x328F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328F94u;
        // 0x328f98: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328F9Cu;
label_328f9c:
    // 0x328f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x328F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328F9Cu;
        // 0x328fa0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328FA4u;
    // 0x328fa4: 0x0  nop
    ctx->pc = 0x328fa4u;
    // NOP
    // 0x328fa8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x328fa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328fac: 0x0  nop
    ctx->pc = 0x328facu;
    // NOP
    // 0x328fb0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x328fb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328fb4: 0x0  nop
    ctx->pc = 0x328fb4u;
    // NOP
    // 0x328fb8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x328fb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328fbc: 0x0  nop
    ctx->pc = 0x328fbcu;
    // NOP
    // 0x328fc0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x328fc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328fc4: 0x0  nop
    ctx->pc = 0x328fc4u;
    // NOP
    // 0x328fc8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x328fc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328fcc: 0x0  nop
    ctx->pc = 0x328fccu;
    // NOP
}
