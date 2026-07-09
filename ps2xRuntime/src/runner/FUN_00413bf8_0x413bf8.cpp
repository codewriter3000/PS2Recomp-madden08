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

// Function: FUN_00413bf8
// Address: 0x413bf8 - 0x413c30
void FUN_00413bf8_0x413bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00413bf8_0x413bf8");
#endif

    switch (ctx->pc) {
        case 0x413c08u: goto label_413c08;
        case 0x413c18u: goto label_413c18;
        case 0x413c20u: goto label_413c20;
        default: break;
    }

    ctx->pc = 0x413bf8u;

    // 0x413bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x413bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x413bfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x413bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x413c00: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x413C00u;
    SET_GPR_U32(ctx, 31, 0x413C08u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x413C00u, 0x413C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413C08u;
label_413c08:
    // 0x413c08: 0x8f8309a0  lw          $v1, 0x9A0($gp)
    ctx->pc = 0x413c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413c0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x413c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413c10: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x413C10u;
    SET_GPR_U32(ctx, 31, 0x413C18u);
    ctx->pc = 0x413C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413C10u;
    // 0x413c14: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x413C10u, 0x413C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413C18u;
label_413c18:
    // 0x413c18: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x413C18u;
    SET_GPR_U32(ctx, 31, 0x413C20u);
    ctx->pc = 0x413C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413C18u;
    // 0x413c1c: 0x8f8409a0  lw          $a0, 0x9A0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x413C18u, 0x413C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413C20u;
label_413c20:
    // 0x413c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x413c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x413c24: 0xaf8009a0  sw          $zero, 0x9A0($gp)
    ctx->pc = 0x413c24u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2464), GPR_U32(ctx, 0));
    // 0x413c28: 0x3e00008  jr          $ra
    ctx->pc = 0x413C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x413C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413C28u;
        // 0x413c2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x413C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x413C30u;
}
