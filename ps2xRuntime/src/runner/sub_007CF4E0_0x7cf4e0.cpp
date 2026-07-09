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

// Function: sub_007CF4E0
// Address: 0x7cf4e0 - 0x7cf500
void sub_007CF4E0_0x7cf4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CF4E0_0x7cf4e0");
#endif

    switch (ctx->pc) {
        case 0x7cf4f0u: goto label_7cf4f0;
        default: break;
    }

    ctx->pc = 0x7cf4e0u;

    // 0x7cf4e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cf4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cf4e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cf4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cf4e8: 0xc1f3698  jal         func_7CDA60
    ctx->pc = 0x7CF4E8u;
    SET_GPR_U32(ctx, 31, 0x7CF4F0u);
    ctx->pc = 0x7CF4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF4E8u;
    // 0x7cf4ec: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CDA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CDA60u, 0x7CF4E8u, 0x7CF4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF4F0u;
label_7cf4f0:
    // 0x7cf4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cf4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cf4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7CF4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CF4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF4F4u;
        // 0x7cf4f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CF4FCu;
    // 0x7cf4fc: 0x0  nop
    ctx->pc = 0x7cf4fcu;
    // NOP
}
