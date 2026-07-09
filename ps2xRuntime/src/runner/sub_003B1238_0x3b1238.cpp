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

// Function: sub_003B1238
// Address: 0x3b1238 - 0x3b1258
void sub_003B1238_0x3b1238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B1238_0x3b1238");
#endif

    switch (ctx->pc) {
        case 0x3b1248u: goto label_3b1248;
        default: break;
    }

    ctx->pc = 0x3b1238u;

    // 0x3b1238: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b123c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b123cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1240: 0xc0ec9d2  jal         func_3B2748
    ctx->pc = 0x3B1240u;
    SET_GPR_U32(ctx, 31, 0x3B1248u);
    ctx->pc = 0x3B1244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1240u;
    // 0x3b1244: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B2748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2748u, 0x3B1240u, 0x3B1248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1248u;
label_3b1248:
    // 0x3b1248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b124c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B124Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B124Cu;
        // 0x3b1250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B124Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1254u;
    // 0x3b1254: 0x0  nop
    ctx->pc = 0x3b1254u;
    // NOP
}
