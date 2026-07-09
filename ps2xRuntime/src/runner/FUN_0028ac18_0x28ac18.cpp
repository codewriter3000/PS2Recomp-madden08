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

// Function: FUN_0028ac18
// Address: 0x28ac18 - 0x28ac48
void FUN_0028ac18_0x28ac18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028ac18_0x28ac18");
#endif

    switch (ctx->pc) {
        case 0x28ac34u: goto label_28ac34;
        case 0x28ac3cu: goto label_28ac3c;
        default: break;
    }

    ctx->pc = 0x28ac18u;

    // 0x28ac18: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28ac18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28ac1c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28ac1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28ac20: 0x8c435948  lw          $v1, 0x5948($v0)
    ctx->pc = 0x28ac20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885948u));
    // 0x28ac24: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28AC24u;
    {
        const bool branch_taken_0x28ac24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AC24u;
        // 0x28ac28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ac24) {
            ctx->pc = 0x28AC34u;
            goto label_28ac34;
        }
    }
    ctx->pc = 0x28AC2Cu;
    // 0x28ac2c: 0xc0a2ad6  jal         func_28AB58
    ctx->pc = 0x28AC2Cu;
    SET_GPR_U32(ctx, 31, 0x28AC34u);
    ctx->pc = 0x28AB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AB58u, 0x28AC2Cu, 0x28AC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AC34u;
label_28ac34:
    // 0x28ac34: 0xc0a2a36  jal         func_28A8D8
    ctx->pc = 0x28AC34u;
    SET_GPR_U32(ctx, 31, 0x28AC3Cu);
    ctx->pc = 0x28A8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A8D8u, 0x28AC34u, 0x28AC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AC3Cu;
label_28ac3c:
    // 0x28ac3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28ac3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28ac40: 0x3e00008  jr          $ra
    ctx->pc = 0x28AC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28AC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AC40u;
        // 0x28ac44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28AC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28AC48u;
}
