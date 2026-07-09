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

// Function: sub_005E69F8
// Address: 0x5e69f8 - 0x5e6a20
void sub_005E69F8_0x5e69f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E69F8_0x5e69f8");
#endif

    switch (ctx->pc) {
        case 0x5e6a08u: goto label_5e6a08;
        case 0x5e6a10u: goto label_5e6a10;
        default: break;
    }

    ctx->pc = 0x5e69f8u;

    // 0x5e69f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e69f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e69fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e69fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6a00: 0xc190b30  jal         func_642CC0
    ctx->pc = 0x5E6A00u;
    SET_GPR_U32(ctx, 31, 0x5E6A08u);
    ctx->pc = 0x642CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CC0u, 0x5E6A00u, 0x5E6A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6A08u;
label_5e6a08:
    // 0x5e6a08: 0xc190b3a  jal         func_642CE8
    ctx->pc = 0x5E6A08u;
    SET_GPR_U32(ctx, 31, 0x5E6A10u);
    ctx->pc = 0x5E6A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6A08u;
    // 0x5e6a0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CE8u, 0x5E6A08u, 0x5E6A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6A10u;
label_5e6a10:
    // 0x5e6a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6a14: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6A14u;
        // 0x5e6a18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6A1Cu;
    // 0x5e6a1c: 0x0  nop
    ctx->pc = 0x5e6a1cu;
    // NOP
}
