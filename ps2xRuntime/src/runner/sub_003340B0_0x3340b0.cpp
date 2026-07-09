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

// Function: sub_003340B0
// Address: 0x3340b0 - 0x3340f0
void sub_003340B0_0x3340b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003340B0_0x3340b0");
#endif

    switch (ctx->pc) {
        case 0x3340c0u: goto label_3340c0;
        default: break;
    }

    ctx->pc = 0x3340b0u;

    // 0x3340b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3340b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3340b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3340b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3340b8: 0xc0cd1b2  jal         func_3346C8
    ctx->pc = 0x3340B8u;
    SET_GPR_U32(ctx, 31, 0x3340C0u);
    ctx->pc = 0x3340BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3340B8u;
    // 0x3340bc: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3346C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3346C8u, 0x3340B8u, 0x3340C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3340C0u;
label_3340c0:
    // 0x3340c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3340c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3340c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3340C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3340C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3340C4u;
        // 0x3340c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3340C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3340CCu;
    // 0x3340cc: 0x0  nop
    ctx->pc = 0x3340ccu;
    // NOP
    // 0x3340d0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3340d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3340d4: 0x0  nop
    ctx->pc = 0x3340d4u;
    // NOP
    // 0x3340d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3340d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3340dc: 0x0  nop
    ctx->pc = 0x3340dcu;
    // NOP
    // 0x3340e0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3340e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3340e4: 0x0  nop
    ctx->pc = 0x3340e4u;
    // NOP
    // 0x3340e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3340e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3340ec: 0x0  nop
    ctx->pc = 0x3340ecu;
    // NOP
}
