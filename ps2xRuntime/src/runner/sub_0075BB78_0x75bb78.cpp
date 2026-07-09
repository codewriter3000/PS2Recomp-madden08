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

// Function: sub_0075BB78
// Address: 0x75bb78 - 0x75bb98
void sub_0075BB78_0x75bb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075BB78_0x75bb78");
#endif

    switch (ctx->pc) {
        case 0x75bb88u: goto label_75bb88;
        default: break;
    }

    ctx->pc = 0x75bb78u;

    // 0x75bb78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x75bb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75bb7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75bb7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75bb80: 0xc11af2c  jal         func_46BCB0
    ctx->pc = 0x75BB80u;
    SET_GPR_U32(ctx, 31, 0x75BB88u);
    ctx->pc = 0x75BB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BB80u;
    // 0x75bb84: 0x24040180  addiu       $a0, $zero, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCB0u, 0x75BB80u, 0x75BB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BB88u;
label_75bb88:
    // 0x75bb88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75bb88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75bb8c: 0x3e00008  jr          $ra
    ctx->pc = 0x75BB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75BB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BB8Cu;
        // 0x75bb90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75BB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75BB94u;
    // 0x75bb94: 0x0  nop
    ctx->pc = 0x75bb94u;
    // NOP
}
