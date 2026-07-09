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

// Function: sub_007190A0
// Address: 0x7190a0 - 0x7190c8
void sub_007190A0_0x7190a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007190A0_0x7190a0");
#endif

    switch (ctx->pc) {
        case 0x7190b0u: goto label_7190b0;
        default: break;
    }

    ctx->pc = 0x7190a0u;

    // 0x7190a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7190a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7190a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7190a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7190a8: 0xc1c41ea  jal         func_7107A8
    ctx->pc = 0x7190A8u;
    SET_GPR_U32(ctx, 31, 0x7190B0u);
    ctx->pc = 0x7107A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7107A8u, 0x7190A8u, 0x7190B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7190B0u;
label_7190b0:
    // 0x7190b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7190b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7190b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7190B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7190B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7190B4u;
        // 0x7190b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7190B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7190BCu;
    // 0x7190bc: 0x0  nop
    ctx->pc = 0x7190bcu;
    // NOP
    // 0x7190c0: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x7190c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7190c4: 0x0  nop
    ctx->pc = 0x7190c4u;
    // NOP
}
