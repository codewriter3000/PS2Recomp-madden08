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

// Function: sub_001A2E58
// Address: 0x1a2e58 - 0x1a2e80
void sub_001A2E58_0x1a2e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2E58_0x1a2e58");
#endif

    switch (ctx->pc) {
        case 0x1a2e70u: goto label_1a2e70;
        default: break;
    }

    ctx->pc = 0x1a2e58u;

    // 0x1a2e58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a2e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a2e5c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a2e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2e60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a2e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a2e64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2e68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2E68u;
    SET_GPR_U32(ctx, 31, 0x1A2E70u);
    ctx->pc = 0x1A2E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2E68u;
    // 0x1a2e6c: 0x24a5a078  addiu       $a1, $a1, -0x5F88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2E68u, 0x1A2E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2E70u;
label_1a2e70:
    // 0x1a2e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a2e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2e74: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2E74u;
        // 0x1a2e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2E7Cu;
    // 0x1a2e7c: 0x0  nop
    ctx->pc = 0x1a2e7cu;
    // NOP
}
