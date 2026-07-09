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

// Function: sub_00819D80
// Address: 0x819d80 - 0x819da8
void sub_00819D80_0x819d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00819D80_0x819d80");
#endif

    switch (ctx->pc) {
        case 0x819d98u: goto label_819d98;
        default: break;
    }

    ctx->pc = 0x819d80u;

    // 0x819d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x819d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x819d84: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x819d84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x819d88: 0x8c8431b8  lw          $a0, 0x31B8($a0)
    ctx->pc = 0x819d88u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9131B8u));
    // 0x819d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x819d90: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x819D90u;
    SET_GPR_U32(ctx, 31, 0x819D98u);
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x819D90u, 0x819D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819D98u;
label_819d98:
    // 0x819d98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x819D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819D9Cu;
        // 0x819da0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819DA4u;
    // 0x819da4: 0x0  nop
    ctx->pc = 0x819da4u;
    // NOP
}
