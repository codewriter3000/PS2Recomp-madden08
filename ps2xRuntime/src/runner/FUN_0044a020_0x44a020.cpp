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

// Function: FUN_0044a020
// Address: 0x44a020 - 0x44a044
void FUN_0044a020_0x44a020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044a020_0x44a020");
#endif

    switch (ctx->pc) {
        case 0x44a038u: goto label_44a038;
        default: break;
    }

    ctx->pc = 0x44a020u;

    // 0x44a020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44a020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44a024: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x44a028: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x44a028u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x44a02c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44a02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44a030: 0xc1d1d30  jal         func_7474C0
    ctx->pc = 0x44A030u;
    SET_GPR_U32(ctx, 31, 0x44A038u);
    ctx->pc = 0x7474C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7474C0u, 0x44A030u, 0x44A038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A038u;
label_44a038:
    // 0x44a038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44a038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44a03c: 0x3e00008  jr          $ra
    ctx->pc = 0x44A03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A03Cu;
        // 0x44a040: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44A044u;
}
