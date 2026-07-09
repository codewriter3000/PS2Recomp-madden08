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

// Function: FUN_00348660
// Address: 0x348660 - 0x34868c
void FUN_00348660_0x348660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00348660_0x348660");
#endif

    switch (ctx->pc) {
        case 0x348660u: goto label_348660;
        case 0x348664u: goto label_348664;
        case 0x348668u: goto label_348668;
        case 0x34866cu: goto label_34866c;
        case 0x348670u: goto label_348670;
        case 0x348674u: goto label_348674;
        case 0x348678u: goto label_348678;
        case 0x34867cu: goto label_34867c;
        case 0x348680u: goto label_348680;
        case 0x348684u: goto label_348684;
        case 0x348688u: goto label_348688;
        default: break;
    }

    ctx->pc = 0x348660u;

label_348660:
    // 0x348660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x348660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_348664:
    // 0x348664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348668:
    // 0x348668: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x348668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34866c:
    // 0x34866c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34866cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_348670:
    // 0x348670: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x348670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_348674:
    // 0x348674: 0x40f809  jalr        $v0
label_348678:
    if (ctx->pc == 0x348678u) {
        ctx->pc = 0x348678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348674u;
        // 0x348678: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34867Cu;
        goto label_34867c;
    }
    ctx->pc = 0x348674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34867Cu);
        ctx->pc = 0x348678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348674u;
        // 0x348678: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348674u, 0x34867Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34867Cu;
label_34867c:
    // 0x34867c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34867cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348680:
    // 0x348680: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348684:
    // 0x348684: 0x3e00008  jr          $ra
label_348688:
    if (ctx->pc == 0x348688u) {
        ctx->pc = 0x348688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348684u;
        // 0x348688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34868Cu;
        goto label_fallthrough_0x348684;
    }
    ctx->pc = 0x348684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348684u;
        // 0x348688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x348684:
    ctx->pc = 0x34868Cu;
}
