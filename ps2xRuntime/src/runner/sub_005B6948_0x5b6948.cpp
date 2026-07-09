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

// Function: sub_005B6948
// Address: 0x5b6948 - 0x5b6978
void sub_005B6948_0x5b6948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B6948_0x5b6948");
#endif

    switch (ctx->pc) {
        case 0x5b6958u: goto label_5b6958;
        case 0x5b6960u: goto label_5b6960;
        case 0x5b6968u: goto label_5b6968;
        default: break;
    }

    ctx->pc = 0x5b6948u;

    // 0x5b6948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b694c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b694cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6950: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B6950u;
    SET_GPR_U32(ctx, 31, 0x5B6958u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B6950u, 0x5B6958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6958u;
label_5b6958:
    // 0x5b6958: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6958u;
    SET_GPR_U32(ctx, 31, 0x5B6960u);
    ctx->pc = 0x5B695Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6958u;
    // 0x5b695c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6958u, 0x5B6960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6960u;
label_5b6960:
    // 0x5b6960: 0xc168888  jal         func_5A2220
    ctx->pc = 0x5B6960u;
    SET_GPR_U32(ctx, 31, 0x5B6968u);
    ctx->pc = 0x5B6964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6960u;
    // 0x5b6964: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2220u, 0x5B6960u, 0x5B6968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6968u;
label_5b6968:
    // 0x5b6968: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b696c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B696Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B696Cu;
        // 0x5b6970: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B696Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6974u;
    // 0x5b6974: 0x0  nop
    ctx->pc = 0x5b6974u;
    // NOP
}
