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

// Function: sub_00208558
// Address: 0x208558 - 0x208588
void sub_00208558_0x208558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208558_0x208558");
#endif

    switch (ctx->pc) {
        case 0x208568u: goto label_208568;
        case 0x208570u: goto label_208570;
        case 0x208578u: goto label_208578;
        default: break;
    }

    ctx->pc = 0x208558u;

    // 0x208558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x208558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20855c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20855cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x208560: 0xc081e08  jal         func_207820
    ctx->pc = 0x208560u;
    SET_GPR_U32(ctx, 31, 0x208568u);
    ctx->pc = 0x207820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207820u, 0x208560u, 0x208568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208568u;
label_208568:
    // 0x208568: 0xc081ec4  jal         func_207B10
    ctx->pc = 0x208568u;
    SET_GPR_U32(ctx, 31, 0x208570u);
    ctx->pc = 0x207B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207B10u, 0x208568u, 0x208570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208570u;
label_208570:
    // 0x208570: 0xc081f70  jal         func_207DC0
    ctx->pc = 0x208570u;
    SET_GPR_U32(ctx, 31, 0x208578u);
    ctx->pc = 0x207DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207DC0u, 0x208570u, 0x208578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208578u;
label_208578:
    // 0x208578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x208578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20857c: 0x3e00008  jr          $ra
    ctx->pc = 0x20857Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20857Cu;
        // 0x208580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20857Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208584u;
    // 0x208584: 0x0  nop
    ctx->pc = 0x208584u;
    // NOP
}
