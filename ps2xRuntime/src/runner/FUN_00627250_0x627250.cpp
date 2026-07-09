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

// Function: FUN_00627250
// Address: 0x627250 - 0x627270
void FUN_00627250_0x627250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00627250_0x627250");
#endif

    switch (ctx->pc) {
        case 0x627260u: goto label_627260;
        default: break;
    }

    ctx->pc = 0x627250u;

    // 0x627250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x627250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x627254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x627254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x627258: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x627258u;
    SET_GPR_U32(ctx, 31, 0x627260u);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x627258u, 0x627260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627260u;
label_627260:
    // 0x627260: 0x90420189  lbu         $v0, 0x189($v0)
    ctx->pc = 0x627260u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 393)));
    // 0x627264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x627264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x627268: 0x3e00008  jr          $ra
    ctx->pc = 0x627268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627268u;
        // 0x62726c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x627268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x627270u;
}
