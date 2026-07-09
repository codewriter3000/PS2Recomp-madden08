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

// Function: sub_002A80B8
// Address: 0x2a80b8 - 0x2a80e8
void sub_002A80B8_0x2a80b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A80B8_0x2a80b8");
#endif

    switch (ctx->pc) {
        case 0x2a80c8u: goto label_2a80c8;
        case 0x2a80d0u: goto label_2a80d0;
        case 0x2a80d8u: goto label_2a80d8;
        default: break;
    }

    ctx->pc = 0x2a80b8u;

    // 0x2a80b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a80b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a80bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a80bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a80c0: 0xc194700  jal         func_651C00
    ctx->pc = 0x2A80C0u;
    SET_GPR_U32(ctx, 31, 0x2A80C8u);
    ctx->pc = 0x2A80C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A80C0u;
    // 0x2a80c4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2A80C0u, 0x2A80C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A80C8u;
label_2a80c8:
    // 0x2a80c8: 0xc06a246  jal         func_1A8918
    ctx->pc = 0x2A80C8u;
    SET_GPR_U32(ctx, 31, 0x2A80D0u);
    ctx->pc = 0x2A80CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A80C8u;
    // 0x2a80cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8918u, 0x2A80C8u, 0x2A80D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A80D0u;
label_2a80d0:
    // 0x2a80d0: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A80D0u;
    SET_GPR_U32(ctx, 31, 0x2A80D8u);
    ctx->pc = 0x2A80D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A80D0u;
    // 0x2a80d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A80D0u, 0x2A80D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A80D8u;
label_2a80d8:
    // 0x2a80d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a80d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a80dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2A80DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A80E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A80DCu;
        // 0x2a80e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A80DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A80E4u;
    // 0x2a80e4: 0x0  nop
    ctx->pc = 0x2a80e4u;
    // NOP
}
