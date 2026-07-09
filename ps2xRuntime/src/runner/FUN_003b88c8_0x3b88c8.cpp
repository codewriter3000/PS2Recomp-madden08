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

// Function: FUN_003b88c8
// Address: 0x3b88c8 - 0x3b8908
void FUN_003b88c8_0x3b88c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b88c8_0x3b88c8");
#endif

    switch (ctx->pc) {
        case 0x3b88ecu: goto label_3b88ec;
        case 0x3b88fcu: goto label_3b88fc;
        default: break;
    }

    ctx->pc = 0x3b88c8u;

    // 0x3b88c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b88c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b88cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b88ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b88d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B88D0u;
    {
        const bool branch_taken_0x3b88d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B88D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B88D0u;
        // 0x3b88d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b88d0) {
            ctx->pc = 0x3B88F4u;
            goto label_3b88f4;
        }
    }
    ctx->pc = 0x3B88D8u;
    // 0x3b88d8: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b88d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b88dc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b88dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b88e0: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b88e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b88e4: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B88E4u;
    SET_GPR_U32(ctx, 31, 0x3B88ECu);
    ctx->pc = 0x3B88E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B88E4u;
    // 0x3b88e8: 0x8ca40260  lw          $a0, 0x260($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B88E4u, 0x3B88ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B88ECu;
label_3b88ec:
    // 0x3b88ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B88ECu;
    {
        const bool branch_taken_0x3b88ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B88ECu;
        // 0x3b88f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b88ec) {
            ctx->pc = 0x3B8900u;
            goto label_3b8900;
        }
    }
    ctx->pc = 0x3B88F4u;
label_3b88f4:
    // 0x3b88f4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B88F4u;
    SET_GPR_U32(ctx, 31, 0x3B88FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B88F4u, 0x3B88FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B88FCu;
label_3b88fc:
    // 0x3b88fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b88fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8900:
    // 0x3b8900: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8900u;
        // 0x3b8904: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8908u;
}
