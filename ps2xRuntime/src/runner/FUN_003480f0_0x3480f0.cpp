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

// Function: FUN_003480f0
// Address: 0x3480f0 - 0x34811c
void FUN_003480f0_0x3480f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003480f0_0x3480f0");
#endif

    switch (ctx->pc) {
        case 0x3480f0u: goto label_3480f0;
        case 0x3480f4u: goto label_3480f4;
        case 0x3480f8u: goto label_3480f8;
        case 0x3480fcu: goto label_3480fc;
        case 0x348100u: goto label_348100;
        case 0x348104u: goto label_348104;
        case 0x348108u: goto label_348108;
        case 0x34810cu: goto label_34810c;
        case 0x348110u: goto label_348110;
        case 0x348114u: goto label_348114;
        case 0x348118u: goto label_348118;
        default: break;
    }

    ctx->pc = 0x3480f0u;

label_3480f0:
    // 0x3480f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3480f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3480f4:
    // 0x3480f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3480f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3480f8:
    // 0x3480f8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3480f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3480fc:
    // 0x3480fc: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3480fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_348100:
    // 0x348100: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x348100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_348104:
    // 0x348104: 0x40f809  jalr        $v0
label_348108:
    if (ctx->pc == 0x348108u) {
        ctx->pc = 0x348108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348104u;
        // 0x348108: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34810Cu;
        goto label_34810c;
    }
    ctx->pc = 0x348104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34810Cu);
        ctx->pc = 0x348108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348104u;
        // 0x348108: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348104u, 0x34810Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34810Cu;
label_34810c:
    // 0x34810c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34810cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348110:
    // 0x348110: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348110u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348114:
    // 0x348114: 0x3e00008  jr          $ra
label_348118:
    if (ctx->pc == 0x348118u) {
        ctx->pc = 0x348118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348114u;
        // 0x348118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34811Cu;
        goto label_fallthrough_0x348114;
    }
    ctx->pc = 0x348114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348114u;
        // 0x348118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x348114:
    ctx->pc = 0x34811Cu;
}
