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

// Function: sub_00345678
// Address: 0x345678 - 0x345698
void sub_00345678_0x345678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00345678_0x345678");
#endif

    switch (ctx->pc) {
        case 0x345688u: goto label_345688;
        default: break;
    }

    ctx->pc = 0x345678u;

    // 0x345678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x345678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x34567c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34567cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x345680: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x345680u;
    SET_GPR_U32(ctx, 31, 0x345688u);
    ctx->pc = 0x345684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345680u;
    // 0x345684: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x345680u, 0x345688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345688u;
label_345688:
    // 0x345688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x345688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34568c: 0x3e00008  jr          $ra
    ctx->pc = 0x34568Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34568Cu;
        // 0x345690: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34568Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345694u;
    // 0x345694: 0x0  nop
    ctx->pc = 0x345694u;
    // NOP
}
