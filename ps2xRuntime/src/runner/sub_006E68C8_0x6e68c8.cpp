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

// Function: sub_006E68C8
// Address: 0x6e68c8 - 0x6e68f8
void sub_006E68C8_0x6e68c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E68C8_0x6e68c8");
#endif

    switch (ctx->pc) {
        case 0x6e68d8u: goto label_6e68d8;
        case 0x6e68e8u: goto label_6e68e8;
        default: break;
    }

    ctx->pc = 0x6e68c8u;

    // 0x6e68c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e68c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e68cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e68ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e68d0: 0xc19f9b8  jal         func_67E6E0
    ctx->pc = 0x6E68D0u;
    SET_GPR_U32(ctx, 31, 0x6E68D8u);
    ctx->pc = 0x67E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E0u, 0x6E68D0u, 0x6E68D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E68D8u;
label_6e68d8:
    // 0x6e68d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E68D8u;
    {
        const bool branch_taken_0x6e68d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E68DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E68D8u;
        // 0x6e68dc: 0x8f82c5e0  lw          $v0, -0x3A20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e68d8) {
            ctx->pc = 0x6E68E8u;
            goto label_6e68e8;
        }
    }
    ctx->pc = 0x6E68E0u;
    // 0x6e68e0: 0xc19fa2a  jal         func_67E8A8
    ctx->pc = 0x6E68E0u;
    SET_GPR_U32(ctx, 31, 0x6E68E8u);
    ctx->pc = 0x67E8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E8A8u, 0x6E68E0u, 0x6E68E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E68E8u;
label_6e68e8:
    // 0x6e68e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e68e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e68ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6E68ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E68F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E68ECu;
        // 0x6e68f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E68ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E68F4u;
    // 0x6e68f4: 0x0  nop
    ctx->pc = 0x6e68f4u;
    // NOP
}
