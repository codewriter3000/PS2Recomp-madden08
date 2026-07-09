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

// Function: FUN_003488f8
// Address: 0x3488f8 - 0x348928
void FUN_003488f8_0x3488f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003488f8_0x3488f8");
#endif

    switch (ctx->pc) {
        case 0x3488f8u: goto label_3488f8;
        case 0x3488fcu: goto label_3488fc;
        case 0x348900u: goto label_348900;
        case 0x348904u: goto label_348904;
        case 0x348908u: goto label_348908;
        case 0x34890cu: goto label_34890c;
        case 0x348910u: goto label_348910;
        case 0x348914u: goto label_348914;
        case 0x348918u: goto label_348918;
        case 0x34891cu: goto label_34891c;
        case 0x348920u: goto label_348920;
        case 0x348924u: goto label_348924;
        default: break;
    }

    ctx->pc = 0x3488f8u;

label_3488f8:
    // 0x3488f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3488f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3488fc:
    // 0x3488fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3488fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348900:
    // 0x348900: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x348900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_348904:
    // 0x348904: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x348904u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_348908:
    // 0x348908: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x348908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34890c:
    // 0x34890c: 0x40f809  jalr        $v0
label_348910:
    if (ctx->pc == 0x348910u) {
        ctx->pc = 0x348910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34890Cu;
        // 0x348910: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348914u;
        goto label_348914;
    }
    ctx->pc = 0x34890Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348914u);
        ctx->pc = 0x348910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34890Cu;
        // 0x348910: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34890Cu, 0x348914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348914u;
label_348914:
    // 0x348914: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x348914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_348918:
    // 0x348918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34891c:
    // 0x34891c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x34891cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348920:
    // 0x348920: 0x3e00008  jr          $ra
label_348924:
    if (ctx->pc == 0x348924u) {
        ctx->pc = 0x348924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348920u;
        // 0x348924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348928u;
        goto label_fallthrough_0x348920;
    }
    ctx->pc = 0x348920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348920u;
        // 0x348924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x348920:
    ctx->pc = 0x348928u;
}
