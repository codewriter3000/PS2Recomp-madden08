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

// Function: sub_0028A1E0
// Address: 0x28a1e0 - 0x28a200
void sub_0028A1E0_0x28a1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028A1E0_0x28a1e0");
#endif

    switch (ctx->pc) {
        case 0x28a1f0u: goto label_28a1f0;
        default: break;
    }

    ctx->pc = 0x28a1e0u;

    // 0x28a1e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28a1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28a1e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28a1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28a1e8: 0xc1b84d4  jal         func_6E1350
    ctx->pc = 0x28A1E8u;
    SET_GPR_U32(ctx, 31, 0x28A1F0u);
    ctx->pc = 0x28A1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A1E8u;
    // 0x28a1ec: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1350u, 0x28A1E8u, 0x28A1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A1F0u;
label_28a1f0:
    // 0x28a1f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28a1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x28A1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A1F4u;
        // 0x28a1f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A1FCu;
    // 0x28a1fc: 0x0  nop
    ctx->pc = 0x28a1fcu;
    // NOP
}
