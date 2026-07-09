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

// Function: sub_003A5458
// Address: 0x3a5458 - 0x3a5480
void sub_003A5458_0x3a5458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5458_0x3a5458");
#endif

    switch (ctx->pc) {
        case 0x3a5468u: goto label_3a5468;
        default: break;
    }

    ctx->pc = 0x3a5458u;

    // 0x3a5458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a5458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a545c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a545cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a5460: 0xc0ca78e  jal         func_329E38
    ctx->pc = 0x3A5460u;
    SET_GPR_U32(ctx, 31, 0x3A5468u);
    ctx->pc = 0x329E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329E38u, 0x3A5460u, 0x3A5468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5468u;
label_3a5468:
    // 0x3a5468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a546c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A546Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A546Cu;
        // 0x3a5470: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A546Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5474u;
    // 0x3a5474: 0x0  nop
    ctx->pc = 0x3a5474u;
    // NOP
    // 0x3a5478: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3a5478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a547c: 0x0  nop
    ctx->pc = 0x3a547cu;
    // NOP
}
