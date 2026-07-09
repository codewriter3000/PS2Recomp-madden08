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

// Function: sub_0070B2F0
// Address: 0x70b2f0 - 0x70b330
void sub_0070B2F0_0x70b2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070B2F0_0x70b2f0");
#endif

    switch (ctx->pc) {
        case 0x70b304u: goto label_70b304;
        default: break;
    }

    ctx->pc = 0x70b2f0u;

    // 0x70b2f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70b2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70b2f4: 0x8f84cad8  lw          $a0, -0x3528($gp)
    ctx->pc = 0x70b2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953688)));
    // 0x70b2f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70b2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70b2fc: 0xc0b4722  jal         func_2D1C88
    ctx->pc = 0x70B2FCu;
    SET_GPR_U32(ctx, 31, 0x70B304u);
    ctx->pc = 0x2D1C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1C88u, 0x70B2FCu, 0x70B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B304u;
label_70b304:
    // 0x70b304: 0x8f84cadc  lw          $a0, -0x3524($gp)
    ctx->pc = 0x70b304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b308: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70b308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b30c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70b30cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70b310: 0xa0800050  sb          $zero, 0x50($a0)
    ctx->pc = 0x70b310u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x70b314: 0x8f83cadc  lw          $v1, -0x3524($gp)
    ctx->pc = 0x70b314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b318: 0xa0600068  sb          $zero, 0x68($v1)
    ctx->pc = 0x70b318u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 104), (uint8_t)GPR_U32(ctx, 0));
    // 0x70b31c: 0x8f84cadc  lw          $a0, -0x3524($gp)
    ctx->pc = 0x70b31cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b320: 0xa08501ce  sb          $a1, 0x1CE($a0)
    ctx->pc = 0x70b320u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 462), (uint8_t)GPR_U32(ctx, 5));
    // 0x70b324: 0x3e00008  jr          $ra
    ctx->pc = 0x70B324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B324u;
        // 0x70b328: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B32Cu;
    // 0x70b32c: 0x0  nop
    ctx->pc = 0x70b32cu;
    // NOP
}
