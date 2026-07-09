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

// Function: sub_00672F28
// Address: 0x672f28 - 0x672f48
void sub_00672F28_0x672f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00672F28_0x672f28");
#endif

    switch (ctx->pc) {
        case 0x672f38u: goto label_672f38;
        default: break;
    }

    ctx->pc = 0x672f28u;

    // 0x672f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x672f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x672f2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x672f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x672f30: 0xc1fe4fc  jal         func_7F93F0
    ctx->pc = 0x672F30u;
    SET_GPR_U32(ctx, 31, 0x672F38u);
    ctx->pc = 0x7F93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F93F0u, 0x672F30u, 0x672F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672F38u;
label_672f38:
    // 0x672f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x672f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x672f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x672F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x672F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672F3Cu;
        // 0x672f40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x672F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x672F44u;
    // 0x672f44: 0x0  nop
    ctx->pc = 0x672f44u;
    // NOP
}
