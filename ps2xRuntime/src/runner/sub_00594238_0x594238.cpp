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

// Function: sub_00594238
// Address: 0x594238 - 0x594258
void sub_00594238_0x594238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00594238_0x594238");
#endif

    ctx->pc = 0x594238u;

    // 0x594238: 0x8f8296e0  lw          $v0, -0x6920($gp)
    ctx->pc = 0x594238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940384)));
    // 0x59423c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59423Cu;
    {
        const bool branch_taken_0x59423c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x594240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59423Cu;
        // 0x594240: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59423c) {
            ctx->pc = 0x59424Cu;
            goto label_59424c;
        }
    }
    ctx->pc = 0x594244u;
    // 0x594244: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x594244u;
    {
        const bool branch_taken_0x594244 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x594244) {
            ctx->pc = 0x594248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x594244u;
            // 0x594248: 0xa0850044  sb          $a1, 0x44($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 68), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59424Cu;
            goto label_59424c;
        }
    }
    ctx->pc = 0x59424Cu;
label_59424c:
    // 0x59424c: 0x3e00008  jr          $ra
    ctx->pc = 0x59424Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59424Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594254u;
    // 0x594254: 0x0  nop
    ctx->pc = 0x594254u;
    // NOP
}
