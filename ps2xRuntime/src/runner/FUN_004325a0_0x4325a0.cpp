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

// Function: FUN_004325a0
// Address: 0x4325a0 - 0x4325c0
void FUN_004325a0_0x4325a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004325a0_0x4325a0");
#endif

    switch (ctx->pc) {
        case 0x4325b4u: goto label_4325b4;
        default: break;
    }

    ctx->pc = 0x4325a0u;

    // 0x4325a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4325a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4325a4: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x4325a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x4325a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4325a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4325ac: 0xc10c7d6  jal         func_431F58
    ctx->pc = 0x4325ACu;
    SET_GPR_U32(ctx, 31, 0x4325B4u);
    ctx->pc = 0x4325B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4325ACu;
    // 0x4325b0: 0x24842158  addiu       $a0, $a0, 0x2158 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x431F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x431F58u, 0x4325ACu, 0x4325B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4325B4u;
label_4325b4:
    // 0x4325b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4325b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4325b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4325B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4325BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4325B8u;
        // 0x4325bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4325B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4325C0u;
}
