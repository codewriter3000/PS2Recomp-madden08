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

// Function: sub_00333678
// Address: 0x333678 - 0x3336a8
void sub_00333678_0x333678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333678_0x333678");
#endif

    switch (ctx->pc) {
        case 0x333688u: goto label_333688;
        default: break;
    }

    ctx->pc = 0x333678u;

    // 0x333678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x333678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x33367c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33367cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x333680: 0xc0ccf36  jal         func_333CD8
    ctx->pc = 0x333680u;
    SET_GPR_U32(ctx, 31, 0x333688u);
    ctx->pc = 0x333684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333680u;
    // 0x333684: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333CD8u, 0x333680u, 0x333688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333688u;
label_333688:
    // 0x333688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33368c: 0x3e00008  jr          $ra
    ctx->pc = 0x33368Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33368Cu;
        // 0x333690: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33368Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333694u;
    // 0x333694: 0x0  nop
    ctx->pc = 0x333694u;
    // NOP
    // 0x333698: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x333698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x33369c: 0x0  nop
    ctx->pc = 0x33369cu;
    // NOP
    // 0x3336a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3336a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3336a4: 0x0  nop
    ctx->pc = 0x3336a4u;
    // NOP
}
