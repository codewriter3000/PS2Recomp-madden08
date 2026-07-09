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

// Function: FUN_00445b30
// Address: 0x445b30 - 0x445b54
void FUN_00445b30_0x445b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00445b30_0x445b30");
#endif

    switch (ctx->pc) {
        case 0x445b40u: goto label_445b40;
        case 0x445b48u: goto label_445b48;
        default: break;
    }

    ctx->pc = 0x445b30u;

    // 0x445b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x445b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x445b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x445b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x445b38: 0xc1d1bba  jal         func_746EE8
    ctx->pc = 0x445B38u;
    SET_GPR_U32(ctx, 31, 0x445B40u);
    ctx->pc = 0x445B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445B38u;
    // 0x445b3c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746EE8u, 0x445B38u, 0x445B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445B40u;
label_445b40:
    // 0x445b40: 0xc0b4f8c  jal         func_2D3E30
    ctx->pc = 0x445B40u;
    SET_GPR_U32(ctx, 31, 0x445B48u);
    ctx->pc = 0x445B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445B40u;
    // 0x445b44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3E30u, 0x445B40u, 0x445B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445B48u;
label_445b48:
    // 0x445b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x445b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x445b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x445B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B4Cu;
        // 0x445b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x445B54u;
}
