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

// Function: sub_00554F70
// Address: 0x554f70 - 0x554f98
void sub_00554F70_0x554f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00554F70_0x554f70");
#endif

    switch (ctx->pc) {
        case 0x554f80u: goto label_554f80;
        case 0x554f88u: goto label_554f88;
        default: break;
    }

    ctx->pc = 0x554f70u;

    // 0x554f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x554f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x554f74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x554f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x554f78: 0xc156224  jal         func_558890
    ctx->pc = 0x554F78u;
    SET_GPR_U32(ctx, 31, 0x554F80u);
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x554F78u, 0x554F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554F80u;
label_554f80:
    // 0x554f80: 0xc175ddc  jal         func_5D7770
    ctx->pc = 0x554F80u;
    SET_GPR_U32(ctx, 31, 0x554F88u);
    ctx->pc = 0x554F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554F80u;
    // 0x554f84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7770u, 0x554F80u, 0x554F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554F88u;
label_554f88:
    // 0x554f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x554f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x554f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x554F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554F8Cu;
        // 0x554f90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554F94u;
    // 0x554f94: 0x0  nop
    ctx->pc = 0x554f94u;
    // NOP
}
