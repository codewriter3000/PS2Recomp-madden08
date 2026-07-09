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

// Function: sub_005E6BF8
// Address: 0x5e6bf8 - 0x5e6c30
void sub_005E6BF8_0x5e6bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E6BF8_0x5e6bf8");
#endif

    switch (ctx->pc) {
        case 0x5e6c08u: goto label_5e6c08;
        case 0x5e6c10u: goto label_5e6c10;
        case 0x5e6c18u: goto label_5e6c18;
        case 0x5e6c20u: goto label_5e6c20;
        default: break;
    }

    ctx->pc = 0x5e6bf8u;

    // 0x5e6bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e6bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e6bfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6c00: 0xc105f82  jal         func_417E08
    ctx->pc = 0x5E6C00u;
    SET_GPR_U32(ctx, 31, 0x5E6C08u);
    ctx->pc = 0x417E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E08u, 0x5E6C00u, 0x5E6C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6C08u;
label_5e6c08:
    // 0x5e6c08: 0xc1060f2  jal         func_4183C8
    ctx->pc = 0x5E6C08u;
    SET_GPR_U32(ctx, 31, 0x5E6C10u);
    ctx->pc = 0x4183C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183C8u, 0x5E6C08u, 0x5E6C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6C10u;
label_5e6c10:
    // 0x5e6c10: 0xc1061f0  jal         func_4187C0
    ctx->pc = 0x5E6C10u;
    SET_GPR_U32(ctx, 31, 0x5E6C18u);
    ctx->pc = 0x4187C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187C0u, 0x5E6C10u, 0x5E6C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6C18u;
label_5e6c18:
    // 0x5e6c18: 0xc1062c6  jal         func_418B18
    ctx->pc = 0x5E6C18u;
    SET_GPR_U32(ctx, 31, 0x5E6C20u);
    ctx->pc = 0x418B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418B18u, 0x5E6C18u, 0x5E6C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6C20u;
label_5e6c20:
    // 0x5e6c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6c24: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6C24u;
        // 0x5e6c28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6C2Cu;
    // 0x5e6c2c: 0x0  nop
    ctx->pc = 0x5e6c2cu;
    // NOP
}
