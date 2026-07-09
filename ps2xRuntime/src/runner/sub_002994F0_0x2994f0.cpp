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

// Function: sub_002994F0
// Address: 0x2994f0 - 0x299510
void sub_002994F0_0x2994f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002994F0_0x2994f0");
#endif

    switch (ctx->pc) {
        case 0x299500u: goto label_299500;
        default: break;
    }

    ctx->pc = 0x2994f0u;

    // 0x2994f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2994f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2994f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2994f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2994f8: 0xc194700  jal         func_651C00
    ctx->pc = 0x2994F8u;
    SET_GPR_U32(ctx, 31, 0x299500u);
    ctx->pc = 0x2994FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2994F8u;
    // 0x2994fc: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2994F8u, 0x299500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299500u;
label_299500:
    // 0x299500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x299500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x299504: 0x3e00008  jr          $ra
    ctx->pc = 0x299504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x299508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299504u;
        // 0x299508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29950Cu;
    // 0x29950c: 0x0  nop
    ctx->pc = 0x29950cu;
    // NOP
}
