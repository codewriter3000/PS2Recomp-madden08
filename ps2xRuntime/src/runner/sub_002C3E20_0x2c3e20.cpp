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

// Function: sub_002C3E20
// Address: 0x2c3e20 - 0x2c3e58
void sub_002C3E20_0x2c3e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3E20_0x2c3e20");
#endif

    switch (ctx->pc) {
        case 0x2c3e30u: goto label_2c3e30;
        default: break;
    }

    ctx->pc = 0x2c3e20u;

    // 0x2c3e20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c3e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3e24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c3e24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3e28: 0x278606c8  addiu       $a2, $gp, 0x6C8
    ctx->pc = 0x2c3e28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 1736));
    // 0x2c3e2c: 0x0  nop
    ctx->pc = 0x2c3e2cu;
    // NOP
label_2c3e30:
    // 0x2c3e30: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2c3e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2c3e34: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x2c3e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2c3e38: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2c3e38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2c3e3c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2c3e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2c3e40: 0x2ce20002  sltiu       $v0, $a3, 0x2
    ctx->pc = 0x2c3e40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c3e44: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C3E44u;
    {
        const bool branch_taken_0x2c3e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C3E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E44u;
        // 0x2c3e48: 0x64280b  movn        $a1, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3e44) {
            ctx->pc = 0x2C3E30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c3e30;
        }
    }
    ctx->pc = 0x2C3E4Cu;
    // 0x2c3e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E4Cu;
        // 0x2c3e50: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3E54u;
    // 0x2c3e54: 0x0  nop
    ctx->pc = 0x2c3e54u;
    // NOP
}
