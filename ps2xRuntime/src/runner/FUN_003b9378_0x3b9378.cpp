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

// Function: FUN_003b9378
// Address: 0x3b9378 - 0x3b93a4
void FUN_003b9378_0x3b9378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9378_0x3b9378");
#endif

    switch (ctx->pc) {
        case 0x3b9390u: goto label_3b9390;
        case 0x3b9398u: goto label_3b9398;
        default: break;
    }

    ctx->pc = 0x3b9378u;

    // 0x3b9378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b937c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b937cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9380: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B9380u;
    {
        const bool branch_taken_0x3b9380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9380u;
        // 0x3b9384: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9380) {
            ctx->pc = 0x3B9390u;
            goto label_3b9390;
        }
    }
    ctx->pc = 0x3B9388u;
    // 0x3b9388: 0xc0ee464  jal         func_3B9190
    ctx->pc = 0x3B9388u;
    SET_GPR_U32(ctx, 31, 0x3B9390u);
    ctx->pc = 0x3B938Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9388u;
    // 0x3b938c: 0x8f844840  lw          $a0, 0x4840($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9190u, 0x3B9388u, 0x3B9390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9390u;
label_3b9390:
    // 0x3b9390: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9390u;
    SET_GPR_U32(ctx, 31, 0x3B9398u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9390u, 0x3B9398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9398u;
label_3b9398:
    // 0x3b9398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b939c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B939Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B93A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B939Cu;
        // 0x3b93a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B939Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B93A4u;
}
