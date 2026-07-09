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

// Function: sub_0025A1F8
// Address: 0x25a1f8 - 0x25a220
void sub_0025A1F8_0x25a1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A1F8_0x25a1f8");
#endif

    switch (ctx->pc) {
        case 0x25a210u: goto label_25a210;
        default: break;
    }

    ctx->pc = 0x25a1f8u;

    // 0x25a1f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25a1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25a1fc: 0x8f82e7bc  lw          $v0, -0x1844($gp)
    ctx->pc = 0x25a1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a204: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x25a204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a208: 0xc10e570  jal         func_4395C0
    ctx->pc = 0x25A208u;
    SET_GPR_U32(ctx, 31, 0x25A210u);
    ctx->pc = 0x25A20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A208u;
    // 0x25a20c: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4395C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4395C0u, 0x25A208u, 0x25A210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A210u;
label_25a210:
    // 0x25a210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a214: 0x3e00008  jr          $ra
    ctx->pc = 0x25A214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A214u;
        // 0x25a218: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A21Cu;
    // 0x25a21c: 0x0  nop
    ctx->pc = 0x25a21cu;
    // NOP
}
