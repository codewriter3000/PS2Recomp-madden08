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

// Function: sub_005B6B28
// Address: 0x5b6b28 - 0x5b6b58
void sub_005B6B28_0x5b6b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B6B28_0x5b6b28");
#endif

    switch (ctx->pc) {
        case 0x5b6b38u: goto label_5b6b38;
        case 0x5b6b40u: goto label_5b6b40;
        case 0x5b6b48u: goto label_5b6b48;
        default: break;
    }

    ctx->pc = 0x5b6b28u;

    // 0x5b6b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b6b2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6b30: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5B6B30u;
    SET_GPR_U32(ctx, 31, 0x5B6B38u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5B6B30u, 0x5B6B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6B38u;
label_5b6b38:
    // 0x5b6b38: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6B38u;
    SET_GPR_U32(ctx, 31, 0x5B6B40u);
    ctx->pc = 0x5B6B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6B38u;
    // 0x5b6b3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6B38u, 0x5B6B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6B40u;
label_5b6b40:
    // 0x5b6b40: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x5B6B40u;
    SET_GPR_U32(ctx, 31, 0x5B6B48u);
    ctx->pc = 0x5B6B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6B40u;
    // 0x5b6b44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x5B6B40u, 0x5B6B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6B48u;
label_5b6b48:
    // 0x5b6b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6B4Cu;
        // 0x5b6b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6B54u;
    // 0x5b6b54: 0x0  nop
    ctx->pc = 0x5b6b54u;
    // NOP
}
