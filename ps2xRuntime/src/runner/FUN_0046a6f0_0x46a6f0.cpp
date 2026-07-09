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

// Function: FUN_0046a6f0
// Address: 0x46a6f0 - 0x46a718
void FUN_0046a6f0_0x46a6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046a6f0_0x46a6f0");
#endif

    switch (ctx->pc) {
        case 0x46a6f0u: goto label_46a6f0;
        case 0x46a6f4u: goto label_46a6f4;
        case 0x46a6f8u: goto label_46a6f8;
        case 0x46a6fcu: goto label_46a6fc;
        case 0x46a700u: goto label_46a700;
        case 0x46a704u: goto label_46a704;
        case 0x46a708u: goto label_46a708;
        case 0x46a70cu: goto label_46a70c;
        case 0x46a710u: goto label_46a710;
        case 0x46a714u: goto label_46a714;
        default: break;
    }

    ctx->pc = 0x46a6f0u;

label_46a6f0:
    // 0x46a6f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46a6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_46a6f4:
    // 0x46a6f4: 0x8f828194  lw          $v0, -0x7E6C($gp)
    ctx->pc = 0x46a6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934932)));
label_46a6f8:
    // 0x46a6f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46a6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46a6fc:
    // 0x46a6fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_46a700:
    if (ctx->pc == 0x46A700u) {
        ctx->pc = 0x46A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A6FCu;
        // 0x46a700: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A704u;
        goto label_46a704;
    }
    ctx->pc = 0x46A6FCu;
    {
        const bool branch_taken_0x46a6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A6FCu;
        // 0x46a700: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a6fc) {
            ctx->pc = 0x46A70Cu;
            goto label_46a70c;
        }
    }
    ctx->pc = 0x46A704u;
label_46a704:
    // 0x46a704: 0x40f809  jalr        $v0
label_46a708:
    if (ctx->pc == 0x46A708u) {
        ctx->pc = 0x46A70Cu;
        goto label_46a70c;
    }
    ctx->pc = 0x46A704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46A70Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A704u, 0x46A70Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46A70Cu;
label_46a70c:
    // 0x46a70c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46a70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_46a710:
    // 0x46a710: 0x3e00008  jr          $ra
label_46a714:
    if (ctx->pc == 0x46A714u) {
        ctx->pc = 0x46A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A710u;
        // 0x46a714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A718u;
        goto label_fallthrough_0x46a710;
    }
    ctx->pc = 0x46A710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A710u;
        // 0x46a714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x46a710:
    ctx->pc = 0x46A718u;
}
