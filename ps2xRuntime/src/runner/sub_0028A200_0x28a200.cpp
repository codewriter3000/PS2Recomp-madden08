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

// Function: sub_0028A200
// Address: 0x28a200 - 0x28a220
void sub_0028A200_0x28a200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028A200_0x28a200");
#endif

    switch (ctx->pc) {
        case 0x28a210u: goto label_28a210;
        default: break;
    }

    ctx->pc = 0x28a200u;

    // 0x28a200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28a200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28a204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28a204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28a208: 0xc1b8496  jal         func_6E1258
    ctx->pc = 0x28A208u;
    SET_GPR_U32(ctx, 31, 0x28A210u);
    ctx->pc = 0x28A20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A208u;
    // 0x28a20c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1258u, 0x28A208u, 0x28A210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A210u;
label_28a210:
    // 0x28a210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28a210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a214: 0x3e00008  jr          $ra
    ctx->pc = 0x28A214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A214u;
        // 0x28a218: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A21Cu;
    // 0x28a21c: 0x0  nop
    ctx->pc = 0x28a21cu;
    // NOP
}
