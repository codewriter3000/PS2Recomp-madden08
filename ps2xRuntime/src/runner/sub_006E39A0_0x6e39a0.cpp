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

// Function: sub_006E39A0
// Address: 0x6e39a0 - 0x6e39c8
void sub_006E39A0_0x6e39a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E39A0_0x6e39a0");
#endif

    switch (ctx->pc) {
        case 0x6e39b4u: goto label_6e39b4;
        default: break;
    }

    ctx->pc = 0x6e39a0u;

    // 0x6e39a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e39a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e39a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e39a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e39a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6e39a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e39ac: 0xc07bf32  jal         func_1EFCC8
    ctx->pc = 0x6E39ACu;
    SET_GPR_U32(ctx, 31, 0x6E39B4u);
    ctx->pc = 0x6E39B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E39ACu;
    // 0x6e39b0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFCC8u, 0x6E39ACu, 0x6E39B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E39B4u;
label_6e39b4:
    // 0x6e39b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e39b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e39b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e39b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e39bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6E39BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E39C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E39BCu;
        // 0x6e39c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E39BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E39C4u;
    // 0x6e39c4: 0x0  nop
    ctx->pc = 0x6e39c4u;
    // NOP
}
