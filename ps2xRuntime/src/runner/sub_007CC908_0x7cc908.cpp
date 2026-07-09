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

// Function: sub_007CC908
// Address: 0x7cc908 - 0x7cc928
void sub_007CC908_0x7cc908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CC908_0x7cc908");
#endif

    switch (ctx->pc) {
        case 0x7cc918u: goto label_7cc918;
        default: break;
    }

    ctx->pc = 0x7cc908u;

    // 0x7cc908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cc908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cc90c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cc90cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cc910: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x7CC910u;
    SET_GPR_U32(ctx, 31, 0x7CC918u);
    ctx->pc = 0x7CC914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC910u;
    // 0x7cc914: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x7CC910u, 0x7CC918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC918u;
label_7cc918:
    // 0x7cc918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cc918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cc91c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CC91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CC920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC91Cu;
        // 0x7cc920: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CC91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CC924u;
    // 0x7cc924: 0x0  nop
    ctx->pc = 0x7cc924u;
    // NOP
}
