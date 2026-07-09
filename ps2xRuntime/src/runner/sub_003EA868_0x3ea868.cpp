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

// Function: sub_003EA868
// Address: 0x3ea868 - 0x3ea888
void sub_003EA868_0x3ea868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EA868_0x3ea868");
#endif

    switch (ctx->pc) {
        case 0x3ea878u: goto label_3ea878;
        default: break;
    }

    ctx->pc = 0x3ea868u;

    // 0x3ea868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ea868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ea86c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ea86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ea870: 0xc101852  jal         func_406148
    ctx->pc = 0x3EA870u;
    SET_GPR_U32(ctx, 31, 0x3EA878u);
    ctx->pc = 0x3EA874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA870u;
    // 0x3ea874: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406148u, 0x3EA870u, 0x3EA878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA878u;
label_3ea878:
    // 0x3ea878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ea87c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA87Cu;
        // 0x3ea880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA884u;
    // 0x3ea884: 0x0  nop
    ctx->pc = 0x3ea884u;
    // NOP
}
