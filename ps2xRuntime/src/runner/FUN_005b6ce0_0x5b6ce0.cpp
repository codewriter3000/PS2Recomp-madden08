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

// Function: FUN_005b6ce0
// Address: 0x5b6ce0 - 0x5b6d10
void FUN_005b6ce0_0x5b6ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6ce0_0x5b6ce0");
#endif

    switch (ctx->pc) {
        case 0x5b6cf0u: goto label_5b6cf0;
        case 0x5b6cf8u: goto label_5b6cf8;
        default: break;
    }

    ctx->pc = 0x5b6ce0u;

    // 0x5b6ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b6ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6ce8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B6CE8u;
    SET_GPR_U32(ctx, 31, 0x5B6CF0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B6CE8u, 0x5B6CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6CF0u;
label_5b6cf0:
    // 0x5b6cf0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6CF0u;
    SET_GPR_U32(ctx, 31, 0x5B6CF8u);
    ctx->pc = 0x5B6CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6CF0u;
    // 0x5b6cf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6CF0u, 0x5B6CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6CF8u;
label_5b6cf8:
    // 0x5b6cf8: 0x8c4201e0  lw          $v0, 0x1E0($v0)
    ctx->pc = 0x5b6cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x5b6cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6d00: 0x38420021  xori        $v0, $v0, 0x21
    ctx->pc = 0x5b6d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)33);
    // 0x5b6d04: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5b6d04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5b6d08: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6D08u;
        // 0x5b6d0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6D10u;
}
