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

// Function: FUN_005b6c28
// Address: 0x5b6c28 - 0x5b6c58
void FUN_005b6c28_0x5b6c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6c28_0x5b6c28");
#endif

    switch (ctx->pc) {
        case 0x5b6c38u: goto label_5b6c38;
        case 0x5b6c40u: goto label_5b6c40;
        default: break;
    }

    ctx->pc = 0x5b6c28u;

    // 0x5b6c28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b6c2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6c30: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B6C30u;
    SET_GPR_U32(ctx, 31, 0x5B6C38u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B6C30u, 0x5B6C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6C38u;
label_5b6c38:
    // 0x5b6c38: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6C38u;
    SET_GPR_U32(ctx, 31, 0x5B6C40u);
    ctx->pc = 0x5B6C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6C38u;
    // 0x5b6c3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6C38u, 0x5B6C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6C40u;
label_5b6c40:
    // 0x5b6c40: 0x8c4201e0  lw          $v0, 0x1E0($v0)
    ctx->pc = 0x5b6c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x5b6c44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6c48: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x5b6c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x5b6c4c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5b6c4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5b6c50: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6C50u;
        // 0x5b6c54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6C58u;
}
