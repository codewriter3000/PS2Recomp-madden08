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

// Function: sub_007D1CC0
// Address: 0x7d1cc0 - 0x7d1d00
void sub_007D1CC0_0x7d1cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1CC0_0x7d1cc0");
#endif

    switch (ctx->pc) {
        case 0x7d1cd0u: goto label_7d1cd0;
        case 0x7d1cd8u: goto label_7d1cd8;
        case 0x7d1ce0u: goto label_7d1ce0;
        case 0x7d1ce8u: goto label_7d1ce8;
        default: break;
    }

    ctx->pc = 0x7d1cc0u;

    // 0x7d1cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7d1cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7d1cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d1cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d1cc8: 0xc1f4784  jal         func_7D1E10
    ctx->pc = 0x7D1CC8u;
    SET_GPR_U32(ctx, 31, 0x7D1CD0u);
    ctx->pc = 0x7D1E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1E10u, 0x7D1CC8u, 0x7D1CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1CD0u;
label_7d1cd0:
    // 0x7d1cd0: 0xc1f49ca  jal         func_7D2728
    ctx->pc = 0x7D1CD0u;
    SET_GPR_U32(ctx, 31, 0x7D1CD8u);
    ctx->pc = 0x7D2728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2728u, 0x7D1CD0u, 0x7D1CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1CD8u;
label_7d1cd8:
    // 0x7d1cd8: 0xc20bf98  jal         func_82FE60
    ctx->pc = 0x7D1CD8u;
    SET_GPR_U32(ctx, 31, 0x7D1CE0u);
    ctx->pc = 0x82FE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FE60u, 0x7D1CD8u, 0x7D1CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1CE0u;
label_7d1ce0:
    // 0x7d1ce0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D1CE0u;
    SET_GPR_U32(ctx, 31, 0x7D1CE8u);
    ctx->pc = 0x7D1CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1CE0u;
    // 0x7d1ce4: 0x8f8459a8  lw          $a0, 0x59A8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D1CE0u, 0x7D1CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1CE8u;
label_7d1ce8:
    // 0x7d1ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d1cec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7d1cecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1cf0: 0xaf8059a8  sw          $zero, 0x59A8($gp)
    ctx->pc = 0x7d1cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22952), GPR_U32(ctx, 0));
    // 0x7d1cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D1CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1CF4u;
        // 0x7d1cf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1CFCu;
    // 0x7d1cfc: 0x0  nop
    ctx->pc = 0x7d1cfcu;
    // NOP
}
