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

// Function: FUN_004b8240
// Address: 0x4b8240 - 0x4b8268
void FUN_004b8240_0x4b8240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b8240_0x4b8240");
#endif

    switch (ctx->pc) {
        case 0x4b8258u: goto label_4b8258;
        default: break;
    }

    ctx->pc = 0x4b8240u;

    // 0x4b8240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4b8240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4b8244: 0x8f848bd0  lw          $a0, -0x7430($gp)
    ctx->pc = 0x4b8244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
    // 0x4b8248: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B8248u;
    {
        const bool branch_taken_0x4b8248 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8248u;
        // 0x4b824c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8248) {
            ctx->pc = 0x4B825Cu;
            goto label_4b825c;
        }
    }
    ctx->pc = 0x4B8250u;
    // 0x4b8250: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x4B8250u;
    SET_GPR_U32(ctx, 31, 0x4B8258u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x4B8250u, 0x4B8258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8258u;
label_4b8258:
    // 0x4b8258: 0xaf808bd0  sw          $zero, -0x7430($gp)
    ctx->pc = 0x4b8258u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937552), GPR_U32(ctx, 0));
label_4b825c:
    // 0x4b825c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b825cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b8260: 0x3e00008  jr          $ra
    ctx->pc = 0x4B8260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8260u;
        // 0x4b8264: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B8268u;
}
