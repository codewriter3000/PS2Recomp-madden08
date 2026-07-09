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

// Function: sub_00610DD8
// Address: 0x610dd8 - 0x610df8
void sub_00610DD8_0x610dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00610DD8_0x610dd8");
#endif

    switch (ctx->pc) {
        case 0x610de8u: goto label_610de8;
        default: break;
    }

    ctx->pc = 0x610dd8u;

    // 0x610dd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x610dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x610ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x610ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x610de0: 0xc183026  jal         func_60C098
    ctx->pc = 0x610DE0u;
    SET_GPR_U32(ctx, 31, 0x610DE8u);
    ctx->pc = 0x60C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60C098u, 0x610DE0u, 0x610DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610DE8u;
label_610de8:
    // 0x610de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x610de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x610dec: 0x3e00008  jr          $ra
    ctx->pc = 0x610DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610DECu;
        // 0x610df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610DF4u;
    // 0x610df4: 0x0  nop
    ctx->pc = 0x610df4u;
    // NOP
}
