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

// Function: sub_00280D60
// Address: 0x280d60 - 0x280da0
void sub_00280D60_0x280d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00280D60_0x280d60");
#endif

    switch (ctx->pc) {
        case 0x280d80u: goto label_280d80;
        case 0x280d88u: goto label_280d88;
        case 0x280d90u: goto label_280d90;
        default: break;
    }

    ctx->pc = 0x280d60u;

    // 0x280d60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x280d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x280d64: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x280d64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x280d68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x280d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x280d6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x280d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x280d70: 0x24a531b0  addiu       $a1, $a1, 0x31B0
    ctx->pc = 0x280d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12720));
    // 0x280d74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x280d74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x280d78: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x280D78u;
    SET_GPR_U32(ctx, 31, 0x280D80u);
    ctx->pc = 0x280D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280D78u;
    // 0x280d7c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x280D78u, 0x280D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280D80u;
label_280d80:
    // 0x280d80: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x280D80u;
    SET_GPR_U32(ctx, 31, 0x280D88u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x280D80u, 0x280D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280D88u;
label_280d88:
    // 0x280d88: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x280D88u;
    SET_GPR_U32(ctx, 31, 0x280D90u);
    ctx->pc = 0x280D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280D88u;
    // 0x280d8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x280D88u, 0x280D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280D90u;
label_280d90:
    // 0x280d90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x280d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x280d94: 0x3e00008  jr          $ra
    ctx->pc = 0x280D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x280D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280D94u;
        // 0x280d98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x280D9Cu;
    // 0x280d9c: 0x0  nop
    ctx->pc = 0x280d9cu;
    // NOP
}
