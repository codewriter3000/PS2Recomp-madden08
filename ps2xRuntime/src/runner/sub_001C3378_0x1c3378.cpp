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

// Function: sub_001C3378
// Address: 0x1c3378 - 0x1c33a8
void sub_001C3378_0x1c3378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3378_0x1c3378");
#endif

    switch (ctx->pc) {
        case 0x1c3378u: goto label_1c3378;
        case 0x1c337cu: goto label_1c337c;
        case 0x1c3380u: goto label_1c3380;
        case 0x1c3384u: goto label_1c3384;
        case 0x1c3388u: goto label_1c3388;
        case 0x1c338cu: goto label_1c338c;
        case 0x1c3390u: goto label_1c3390;
        case 0x1c3394u: goto label_1c3394;
        case 0x1c3398u: goto label_1c3398;
        case 0x1c339cu: goto label_1c339c;
        case 0x1c33a0u: goto label_1c33a0;
        case 0x1c33a4u: goto label_1c33a4;
        default: break;
    }

    ctx->pc = 0x1c3378u;

label_1c3378:
    // 0x1c3378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c3378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1c337c:
    // 0x1c337c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1c337cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_1c3380:
    // 0x1c3380: 0x8ca52df8  lw          $a1, 0x2DF8($a1)
    ctx->pc = 0x1c3380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 11768)));
label_1c3384:
    // 0x1c3384: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1c3384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_1c3388:
    // 0x1c3388: 0x8c422e00  lw          $v0, 0x2E00($v0)
    ctx->pc = 0x1c3388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11776)));
label_1c338c:
    // 0x1c338c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c338cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1c3390:
    // 0x1c3390: 0x40f809  jalr        $v0
label_1c3394:
    if (ctx->pc == 0x1C3394u) {
        ctx->pc = 0x1C3398u;
        goto label_1c3398;
    }
    ctx->pc = 0x1C3390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C3398u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3390u, 0x1C3398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C3398u;
label_1c3398:
    // 0x1c3398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c3398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c339c:
    // 0x1c339c: 0x3e00008  jr          $ra
label_1c33a0:
    if (ctx->pc == 0x1C33A0u) {
        ctx->pc = 0x1C33A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C339Cu;
        // 0x1c33a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C33A4u;
        goto label_1c33a4;
    }
    ctx->pc = 0x1C339Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C33A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C339Cu;
        // 0x1c33a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C339Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C33A4u;
label_1c33a4:
    // 0x1c33a4: 0x0  nop
    ctx->pc = 0x1c33a4u;
    // NOP
}
