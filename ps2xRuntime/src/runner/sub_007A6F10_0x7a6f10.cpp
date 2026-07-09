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

// Function: sub_007A6F10
// Address: 0x7a6f10 - 0x7a6f30
void sub_007A6F10_0x7a6f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A6F10_0x7a6f10");
#endif

    switch (ctx->pc) {
        case 0x7a6f20u: goto label_7a6f20;
        default: break;
    }

    ctx->pc = 0x7a6f10u;

    // 0x7a6f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a6f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a6f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a6f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a6f18: 0xc1e9bae  jal         func_7A6EB8
    ctx->pc = 0x7A6F18u;
    SET_GPR_U32(ctx, 31, 0x7A6F20u);
    ctx->pc = 0x7A6F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6F18u;
    // 0x7a6f1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6EB8u, 0x7A6F18u, 0x7A6F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6F20u;
label_7a6f20:
    // 0x7a6f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a6f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a6f24: 0x3e00008  jr          $ra
    ctx->pc = 0x7A6F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A6F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6F24u;
        // 0x7a6f28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A6F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A6F2Cu;
    // 0x7a6f2c: 0x0  nop
    ctx->pc = 0x7a6f2cu;
    // NOP
}
