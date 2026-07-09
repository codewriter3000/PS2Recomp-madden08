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

// Function: FUN_004573e8
// Address: 0x4573e8 - 0x457418
void FUN_004573e8_0x4573e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004573e8_0x4573e8");
#endif

    switch (ctx->pc) {
        case 0x4573e8u: goto label_4573e8;
        case 0x4573ecu: goto label_4573ec;
        case 0x4573f0u: goto label_4573f0;
        case 0x4573f4u: goto label_4573f4;
        case 0x4573f8u: goto label_4573f8;
        case 0x4573fcu: goto label_4573fc;
        case 0x457400u: goto label_457400;
        case 0x457404u: goto label_457404;
        case 0x457408u: goto label_457408;
        case 0x45740cu: goto label_45740c;
        case 0x457410u: goto label_457410;
        case 0x457414u: goto label_457414;
        default: break;
    }

    ctx->pc = 0x4573e8u;

label_4573e8:
    // 0x4573e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4573e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4573ec:
    // 0x4573ec: 0x2485fffc  addiu       $a1, $a0, -0x4
    ctx->pc = 0x4573ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_4573f0:
    // 0x4573f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4573f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4573f4:
    // 0x4573f4: 0x8c86fffc  lw          $a2, -0x4($a0)
    ctx->pc = 0x4573f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_4573f8:
    // 0x4573f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4573f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4573fc:
    // 0x4573fc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x4573fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_457400:
    // 0x457400: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x457400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_457404:
    // 0x457404: 0x60f809  jalr        $v1
label_457408:
    if (ctx->pc == 0x457408u) {
        ctx->pc = 0x457408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457404u;
        // 0x457408: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45740Cu;
        goto label_45740c;
    }
    ctx->pc = 0x457404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45740Cu);
        ctx->pc = 0x457408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457404u;
        // 0x457408: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457404u, 0x45740Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45740Cu;
label_45740c:
    // 0x45740c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45740cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457410:
    // 0x457410: 0x3e00008  jr          $ra
label_457414:
    if (ctx->pc == 0x457414u) {
        ctx->pc = 0x457414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457410u;
        // 0x457414: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457418u;
        goto label_fallthrough_0x457410;
    }
    ctx->pc = 0x457410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457410u;
        // 0x457414: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x457410:
    ctx->pc = 0x457418u;
}
