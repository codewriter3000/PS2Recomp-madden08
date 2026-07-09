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

// Function: FUN_003536f0
// Address: 0x3536f0 - 0x35371c
void FUN_003536f0_0x3536f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003536f0_0x3536f0");
#endif

    switch (ctx->pc) {
        case 0x3536f0u: goto label_3536f0;
        case 0x3536f4u: goto label_3536f4;
        case 0x3536f8u: goto label_3536f8;
        case 0x3536fcu: goto label_3536fc;
        case 0x353700u: goto label_353700;
        case 0x353704u: goto label_353704;
        case 0x353708u: goto label_353708;
        case 0x35370cu: goto label_35370c;
        case 0x353710u: goto label_353710;
        case 0x353714u: goto label_353714;
        case 0x353718u: goto label_353718;
        default: break;
    }

    ctx->pc = 0x3536f0u;

label_3536f0:
    // 0x3536f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3536f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3536f4:
    // 0x3536f4: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x3536f4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_3536f8:
    // 0x3536f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3536f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3536fc:
    // 0x3536fc: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x3536fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_353700:
    // 0x353700: 0x85030018  lh          $v1, 0x18($t0)
    ctx->pc = 0x353700u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 24)));
label_353704:
    // 0x353704: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x353704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_353708:
    // 0x353708: 0x40f809  jalr        $v0
label_35370c:
    if (ctx->pc == 0x35370Cu) {
        ctx->pc = 0x35370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353708u;
        // 0x35370c: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353710u;
        goto label_353710;
    }
    ctx->pc = 0x353708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x353710u);
        ctx->pc = 0x35370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353708u;
        // 0x35370c: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353708u, 0x353710u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353710u;
label_353710:
    // 0x353710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353714:
    // 0x353714: 0x3e00008  jr          $ra
label_353718:
    if (ctx->pc == 0x353718u) {
        ctx->pc = 0x353718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353714u;
        // 0x353718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35371Cu;
        goto label_fallthrough_0x353714;
    }
    ctx->pc = 0x353714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353714u;
        // 0x353718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x353714:
    ctx->pc = 0x35371Cu;
}
