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

// Function: FUN_00275580
// Address: 0x275580 - 0x2755a0
void FUN_00275580_0x275580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00275580_0x275580");
#endif

    switch (ctx->pc) {
        case 0x275590u: goto label_275590;
        default: break;
    }

    ctx->pc = 0x275580u;

    // 0x275580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x275580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x275584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x275584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x275588: 0xc09d38a  jal         func_274E28
    ctx->pc = 0x275588u;
    SET_GPR_U32(ctx, 31, 0x275590u);
    ctx->pc = 0x274E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274E28u, 0x275588u, 0x275590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275590u;
label_275590:
    // 0x275590: 0x8f82f0ac  lw          $v0, -0xF54($gp)
    ctx->pc = 0x275590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963372)));
    // 0x275594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x275594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x275598: 0x3e00008  jr          $ra
    ctx->pc = 0x275598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275598u;
        // 0x27559c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2755A0u;
}
