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

// Function: sub_001DAA40
// Address: 0x1daa40 - 0x1daa60
void sub_001DAA40_0x1daa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAA40_0x1daa40");
#endif

    switch (ctx->pc) {
        case 0x1daa50u: goto label_1daa50;
        default: break;
    }

    ctx->pc = 0x1daa40u;

    // 0x1daa40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1daa40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1daa44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1daa44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1daa48: 0xc076a68  jal         func_1DA9A0
    ctx->pc = 0x1DAA48u;
    SET_GPR_U32(ctx, 31, 0x1DAA50u);
    ctx->pc = 0x1DAA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAA48u;
    // 0x1daa4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA9A0u, 0x1DAA48u, 0x1DAA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA50u;
label_1daa50:
    // 0x1daa50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1daa50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1daa54: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAA54u;
        // 0x1daa58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAA5Cu;
    // 0x1daa5c: 0x0  nop
    ctx->pc = 0x1daa5cu;
    // NOP
}
