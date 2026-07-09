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

// Function: sub_00237570
// Address: 0x237570 - 0x237598
void sub_00237570_0x237570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237570_0x237570");
#endif

    switch (ctx->pc) {
        case 0x237580u: goto label_237580;
        case 0x237588u: goto label_237588;
        default: break;
    }

    ctx->pc = 0x237570u;

    // 0x237570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x237570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x237574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237578: 0xc11c2ba  jal         func_470AE8
    ctx->pc = 0x237578u;
    SET_GPR_U32(ctx, 31, 0x237580u);
    ctx->pc = 0x470AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470AE8u, 0x237578u, 0x237580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237580u;
label_237580:
    // 0x237580: 0xc1a76a6  jal         func_69DA98
    ctx->pc = 0x237580u;
    SET_GPR_U32(ctx, 31, 0x237588u);
    ctx->pc = 0x237584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237580u;
    // 0x237584: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69DA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DA98u, 0x237580u, 0x237588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237588u;
label_237588:
    // 0x237588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23758c: 0x3e00008  jr          $ra
    ctx->pc = 0x23758Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23758Cu;
        // 0x237590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23758Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237594u;
    // 0x237594: 0x0  nop
    ctx->pc = 0x237594u;
    // NOP
}
