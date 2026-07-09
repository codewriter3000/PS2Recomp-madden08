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

// Function: sub_007D0520
// Address: 0x7d0520 - 0x7d0548
void sub_007D0520_0x7d0520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D0520_0x7d0520");
#endif

    switch (ctx->pc) {
        case 0x7d0538u: goto label_7d0538;
        default: break;
    }

    ctx->pc = 0x7d0520u;

    // 0x7d0520: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7d0520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7d0524: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7d0524u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7d0528: 0x8c448c98  lw          $a0, -0x7368($v0)
    ctx->pc = 0x7d0528u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x958C98u));
    // 0x7d052c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d052cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d0530: 0xc1f0b00  jal         func_7C2C00
    ctx->pc = 0x7D0530u;
    SET_GPR_U32(ctx, 31, 0x7D0538u);
    ctx->pc = 0x7C2C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2C00u, 0x7D0530u, 0x7D0538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0538u;
label_7d0538:
    // 0x7d0538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d0538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d053c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D053Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D0540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D053Cu;
        // 0x7d0540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D053Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0544u;
    // 0x7d0544: 0x0  nop
    ctx->pc = 0x7d0544u;
    // NOP
}
