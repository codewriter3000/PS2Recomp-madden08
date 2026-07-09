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

// Function: FUN_00348720
// Address: 0x348720 - 0x34874c
void FUN_00348720_0x348720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00348720_0x348720");
#endif

    switch (ctx->pc) {
        case 0x348720u: goto label_348720;
        case 0x348724u: goto label_348724;
        case 0x348728u: goto label_348728;
        case 0x34872cu: goto label_34872c;
        case 0x348730u: goto label_348730;
        case 0x348734u: goto label_348734;
        case 0x348738u: goto label_348738;
        case 0x34873cu: goto label_34873c;
        case 0x348740u: goto label_348740;
        case 0x348744u: goto label_348744;
        case 0x348748u: goto label_348748;
        default: break;
    }

    ctx->pc = 0x348720u;

label_348720:
    // 0x348720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x348720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_348724:
    // 0x348724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348728:
    // 0x348728: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x348728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34872c:
    // 0x34872c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34872cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_348730:
    // 0x348730: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x348730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_348734:
    // 0x348734: 0x40f809  jalr        $v0
label_348738:
    if (ctx->pc == 0x348738u) {
        ctx->pc = 0x348738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348734u;
        // 0x348738: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34873Cu;
        goto label_34873c;
    }
    ctx->pc = 0x348734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34873Cu);
        ctx->pc = 0x348738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348734u;
        // 0x348738: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348734u, 0x34873Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34873Cu;
label_34873c:
    // 0x34873c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34873cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348740:
    // 0x348740: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348744:
    // 0x348744: 0x3e00008  jr          $ra
label_348748:
    if (ctx->pc == 0x348748u) {
        ctx->pc = 0x348748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348744u;
        // 0x348748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34874Cu;
        goto label_fallthrough_0x348744;
    }
    ctx->pc = 0x348744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348744u;
        // 0x348748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x348744:
    ctx->pc = 0x34874Cu;
}
