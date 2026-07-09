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

// Function: FUN_0066d600
// Address: 0x66d600 - 0x66d620
void FUN_0066d600_0x66d600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066d600_0x66d600");
#endif

    switch (ctx->pc) {
        case 0x66d600u: goto label_66d600;
        case 0x66d604u: goto label_66d604;
        case 0x66d608u: goto label_66d608;
        case 0x66d60cu: goto label_66d60c;
        case 0x66d610u: goto label_66d610;
        case 0x66d614u: goto label_66d614;
        case 0x66d618u: goto label_66d618;
        case 0x66d61cu: goto label_66d61c;
        default: break;
    }

    ctx->pc = 0x66d600u;

label_66d600:
    // 0x66d600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66d600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66d604:
    // 0x66d604: 0x8f82a424  lw          $v0, -0x5BDC($gp)
    ctx->pc = 0x66d604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943780)));
label_66d608:
    // 0x66d608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66d608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66d60c:
    // 0x66d60c: 0x40f809  jalr        $v0
label_66d610:
    if (ctx->pc == 0x66D610u) {
        ctx->pc = 0x66D614u;
        goto label_66d614;
    }
    ctx->pc = 0x66D60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66D614u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D60Cu, 0x66D614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66D614u;
label_66d614:
    // 0x66d614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66d618:
    // 0x66d618: 0x3e00008  jr          $ra
label_66d61c:
    if (ctx->pc == 0x66D61Cu) {
        ctx->pc = 0x66D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D618u;
        // 0x66d61c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66D620u;
        goto label_fallthrough_0x66d618;
    }
    ctx->pc = 0x66D618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D618u;
        // 0x66d61c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x66d618:
    ctx->pc = 0x66D620u;
}
