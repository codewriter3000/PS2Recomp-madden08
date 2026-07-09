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

// Function: FUN_00619168
// Address: 0x619168 - 0x619188
void FUN_00619168_0x619168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00619168_0x619168");
#endif

    switch (ctx->pc) {
        case 0x61917cu: goto label_61917c;
        default: break;
    }

    ctx->pc = 0x619168u;

    // 0x619168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x619168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61916c: 0x8f849c78  lw          $a0, -0x6388($gp)
    ctx->pc = 0x61916cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
    // 0x619170: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x619174: 0xc186316  jal         func_618C58
    ctx->pc = 0x619174u;
    SET_GPR_U32(ctx, 31, 0x61917Cu);
    ctx->pc = 0x618C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618C58u, 0x619174u, 0x61917Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61917Cu;
label_61917c:
    // 0x61917c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61917cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x619180: 0x3e00008  jr          $ra
    ctx->pc = 0x619180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619180u;
        // 0x619184: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619188u;
}
