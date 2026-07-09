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

// Function: sub_006E83E0
// Address: 0x6e83e0 - 0x6e8420
void sub_006E83E0_0x6e83e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E83E0_0x6e83e0");
#endif

    switch (ctx->pc) {
        case 0x6e83f0u: goto label_6e83f0;
        case 0x6e8410u: goto label_6e8410;
        default: break;
    }

    ctx->pc = 0x6e83e0u;

    // 0x6e83e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e83e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e83e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e83e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e83e8: 0xc1f93f8  jal         func_7E4FE0
    ctx->pc = 0x6E83E8u;
    SET_GPR_U32(ctx, 31, 0x6E83F0u);
    ctx->pc = 0x6E83ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E83E8u;
    // 0x6e83ec: 0x312900ff  andi        $t1, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4FE0u, 0x6E83E8u, 0x6E83F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E83F0u;
label_6e83f0:
    // 0x6e83f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e83f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e83f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6E83F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E83F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E83F4u;
        // 0x6e83f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E83F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E83FCu;
    // 0x6e83fc: 0x0  nop
    ctx->pc = 0x6e83fcu;
    // NOP
    // 0x6e8400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e8400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e8404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e8404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e8408: 0xc1b9f60  jal         func_6E7D80
    ctx->pc = 0x6E8408u;
    SET_GPR_U32(ctx, 31, 0x6E8410u);
    ctx->pc = 0x6E7D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7D80u, 0x6E8408u, 0x6E8410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8410u;
label_6e8410:
    // 0x6e8410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e8410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e8414: 0x3e00008  jr          $ra
    ctx->pc = 0x6E8414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E8418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8414u;
        // 0x6e8418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E8414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E841Cu;
    // 0x6e841c: 0x0  nop
    ctx->pc = 0x6e841cu;
    // NOP
}
