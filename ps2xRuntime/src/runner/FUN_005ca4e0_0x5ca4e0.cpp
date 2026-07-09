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

// Function: FUN_005ca4e0
// Address: 0x5ca4e0 - 0x5ca508
void FUN_005ca4e0_0x5ca4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ca4e0_0x5ca4e0");
#endif

    switch (ctx->pc) {
        case 0x5ca4f8u: goto label_5ca4f8;
        default: break;
    }

    ctx->pc = 0x5ca4e0u;

    // 0x5ca4e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ca4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5ca4e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5ca4e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca4e8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CA4E8u;
    {
        const bool branch_taken_0x5ca4e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CA4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA4E8u;
        // 0x5ca4ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca4e8) {
            ctx->pc = 0x5CA4FCu;
            goto label_5ca4fc;
        }
    }
    ctx->pc = 0x5CA4F0u;
    // 0x5ca4f0: 0xc17301a  jal         func_5CC068
    ctx->pc = 0x5CA4F0u;
    SET_GPR_U32(ctx, 31, 0x5CA4F8u);
    ctx->pc = 0x5CC068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC068u, 0x5CA4F0u, 0x5CA4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA4F8u;
label_5ca4f8:
    // 0x5ca4f8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5ca4f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5ca4fc:
    // 0x5ca4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ca4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ca500: 0x3e00008  jr          $ra
    ctx->pc = 0x5CA500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CA504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA500u;
        // 0x5ca504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CA500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CA508u;
}
