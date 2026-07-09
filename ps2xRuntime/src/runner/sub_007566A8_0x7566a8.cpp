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

// Function: sub_007566A8
// Address: 0x7566a8 - 0x7566d8
void sub_007566A8_0x7566a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007566A8_0x7566a8");
#endif

    switch (ctx->pc) {
        case 0x7566bcu: goto label_7566bc;
        case 0x7566c8u: goto label_7566c8;
        default: break;
    }

    ctx->pc = 0x7566a8u;

    // 0x7566a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7566a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7566ac: 0x8f84d120  lw          $a0, -0x2EE0($gp)
    ctx->pc = 0x7566acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955296)));
    // 0x7566b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7566b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7566b4: 0xc205000  jal         func_814000
    ctx->pc = 0x7566B4u;
    SET_GPR_U32(ctx, 31, 0x7566BCu);
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x7566B4u, 0x7566BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7566BCu;
label_7566bc:
    // 0x7566bc: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x7566bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x7566c0: 0xc2047da  jal         func_811F68
    ctx->pc = 0x7566C0u;
    SET_GPR_U32(ctx, 31, 0x7566C8u);
    ctx->pc = 0x7566C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7566C0u;
    // 0x7566c4: 0x2484a6f0  addiu       $a0, $a0, -0x5910 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811F68u, 0x7566C0u, 0x7566C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7566C8u;
label_7566c8:
    // 0x7566c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7566c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7566cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7566CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7566D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7566CCu;
        // 0x7566d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7566CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7566D4u;
    // 0x7566d4: 0x0  nop
    ctx->pc = 0x7566d4u;
    // NOP
}
