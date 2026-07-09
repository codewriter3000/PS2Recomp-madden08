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

// Function: FUN_00553ed8
// Address: 0x553ed8 - 0x553f00
void FUN_00553ed8_0x553ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00553ed8_0x553ed8");
#endif

    switch (ctx->pc) {
        case 0x553ee8u: goto label_553ee8;
        default: break;
    }

    ctx->pc = 0x553ed8u;

    // 0x553ed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x553ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x553edc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x553edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x553ee0: 0xc154cd2  jal         func_553348
    ctx->pc = 0x553EE0u;
    SET_GPR_U32(ctx, 31, 0x553EE8u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x553EE0u, 0x553EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553EE8u;
label_553ee8:
    // 0x553ee8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x553ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x553eec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x553eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x553ef0: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x553ef0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x553ef4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x553ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x553EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x553EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553EF8u;
        // 0x553efc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x553F00u;
}
