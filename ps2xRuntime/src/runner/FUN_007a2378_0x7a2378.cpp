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

// Function: FUN_007a2378
// Address: 0x7a2378 - 0x7a23a0
void FUN_007a2378_0x7a2378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a2378_0x7a2378");
#endif

    switch (ctx->pc) {
        case 0x7a2378u: goto label_7a2378;
        case 0x7a237cu: goto label_7a237c;
        case 0x7a2380u: goto label_7a2380;
        case 0x7a2384u: goto label_7a2384;
        case 0x7a2388u: goto label_7a2388;
        case 0x7a238cu: goto label_7a238c;
        case 0x7a2390u: goto label_7a2390;
        case 0x7a2394u: goto label_7a2394;
        case 0x7a2398u: goto label_7a2398;
        case 0x7a239cu: goto label_7a239c;
        default: break;
    }

    ctx->pc = 0x7a2378u;

label_7a2378:
    // 0x7a2378: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a2378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7a237c:
    // 0x7a237c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a237cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7a2380:
    // 0x7a2380: 0x8c42c54c  lw          $v0, -0x3AB4($v0)
    ctx->pc = 0x7a2380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952268)));
label_7a2384:
    // 0x7a2384: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7a2388:
    if (ctx->pc == 0x7A2388u) {
        ctx->pc = 0x7A2388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2384u;
        // 0x7a2388: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A238Cu;
        goto label_7a238c;
    }
    ctx->pc = 0x7A2384u;
    {
        const bool branch_taken_0x7a2384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2384u;
        // 0x7a2388: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2384) {
            ctx->pc = 0x7A2394u;
            goto label_7a2394;
        }
    }
    ctx->pc = 0x7A238Cu;
label_7a238c:
    // 0x7a238c: 0x40f809  jalr        $v0
label_7a2390:
    if (ctx->pc == 0x7A2390u) {
        ctx->pc = 0x7A2394u;
        goto label_7a2394;
    }
    ctx->pc = 0x7A238Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A2394u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A238Cu, 0x7A2394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A2394u;
label_7a2394:
    // 0x7a2394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a2394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a2398:
    // 0x7a2398: 0x3e00008  jr          $ra
label_7a239c:
    if (ctx->pc == 0x7A239Cu) {
        ctx->pc = 0x7A239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2398u;
        // 0x7a239c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A23A0u;
        goto label_fallthrough_0x7a2398;
    }
    ctx->pc = 0x7A2398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2398u;
        // 0x7a239c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7a2398:
    ctx->pc = 0x7A23A0u;
}
