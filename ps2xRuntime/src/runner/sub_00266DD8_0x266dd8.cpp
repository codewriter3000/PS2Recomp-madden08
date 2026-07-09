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

// Function: sub_00266DD8
// Address: 0x266dd8 - 0x266df8
void sub_00266DD8_0x266dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266DD8_0x266dd8");
#endif

    switch (ctx->pc) {
        case 0x266de8u: goto label_266de8;
        default: break;
    }

    ctx->pc = 0x266dd8u;

    // 0x266dd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266de0: 0xc0998ee  jal         func_2663B8
    ctx->pc = 0x266DE0u;
    SET_GPR_U32(ctx, 31, 0x266DE8u);
    ctx->pc = 0x2663B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2663B8u, 0x266DE0u, 0x266DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266DE8u;
label_266de8:
    // 0x266de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266dec: 0x3e00008  jr          $ra
    ctx->pc = 0x266DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266DECu;
        // 0x266df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266DF4u;
    // 0x266df4: 0x0  nop
    ctx->pc = 0x266df4u;
    // NOP
}
