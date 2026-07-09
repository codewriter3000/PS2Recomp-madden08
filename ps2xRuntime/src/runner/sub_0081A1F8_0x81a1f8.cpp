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

// Function: sub_0081A1F8
// Address: 0x81a1f8 - 0x81a218
void sub_0081A1F8_0x81a1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081A1F8_0x81a1f8");
#endif

    switch (ctx->pc) {
        case 0x81a208u: goto label_81a208;
        default: break;
    }

    ctx->pc = 0x81a1f8u;

    // 0x81a1f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x81a1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81a1fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a1fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a200: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x81A200u;
    SET_GPR_U32(ctx, 31, 0x81A208u);
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x81A200u, 0x81A208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A208u;
label_81a208:
    // 0x81a208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a20c: 0x3e00008  jr          $ra
    ctx->pc = 0x81A20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A20Cu;
        // 0x81a210: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A214u;
    // 0x81a214: 0x0  nop
    ctx->pc = 0x81a214u;
    // NOP
}
