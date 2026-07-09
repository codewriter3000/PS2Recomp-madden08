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

// Function: sub_003C9CC0
// Address: 0x3c9cc0 - 0x3c9cf8
void sub_003C9CC0_0x3c9cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C9CC0_0x3c9cc0");
#endif

    switch (ctx->pc) {
        case 0x3c9cd8u: goto label_3c9cd8;
        case 0x3c9ce4u: goto label_3c9ce4;
        default: break;
    }

    ctx->pc = 0x3c9cc0u;

    // 0x3c9cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c9cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c9cc4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3c9cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9cc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c9ccc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c9cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c9cd0: 0xc0f2a40  jal         func_3CA900
    ctx->pc = 0x3C9CD0u;
    SET_GPR_U32(ctx, 31, 0x3C9CD8u);
    ctx->pc = 0x3C9CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9CD0u;
    // 0x3c9cd4: 0x8c50001c  lw          $s0, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA900u, 0x3C9CD0u, 0x3C9CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9CD8u;
label_3c9cd8:
    // 0x3c9cd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9cdc: 0xc0f31f4  jal         func_3CC7D0
    ctx->pc = 0x3C9CDCu;
    SET_GPR_U32(ctx, 31, 0x3C9CE4u);
    ctx->pc = 0x3C9CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9CDCu;
    // 0x3c9ce0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC7D0u, 0x3C9CDCu, 0x3C9CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9CE4u;
label_3c9ce4:
    // 0x3c9ce4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c9ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c9ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c9cec: 0x3e00008  jr          $ra
    ctx->pc = 0x3C9CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9CECu;
        // 0x3c9cf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9CF4u;
    // 0x3c9cf4: 0x0  nop
    ctx->pc = 0x3c9cf4u;
    // NOP
}
