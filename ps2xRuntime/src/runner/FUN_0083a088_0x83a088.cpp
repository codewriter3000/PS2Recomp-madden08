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

// Function: FUN_0083a088
// Address: 0x83a088 - 0x83a0ac
void FUN_0083a088_0x83a088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083a088_0x83a088");
#endif

    switch (ctx->pc) {
        case 0x83a0a0u: goto label_83a0a0;
        default: break;
    }

    ctx->pc = 0x83a088u;

    // 0x83a088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83a088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x83a08c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83a08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83a090: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x83a090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x83a094: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x83a094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a098: 0xc1e26cc  jal         func_789B30
    ctx->pc = 0x83A098u;
    SET_GPR_U32(ctx, 31, 0x83A0A0u);
    ctx->pc = 0x83A09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A098u;
    // 0x83a09c: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789B30u, 0x83A098u, 0x83A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A0A0u;
label_83a0a0:
    // 0x83a0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83a0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83a0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x83A0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A0A4u;
        // 0x83a0a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A0ACu;
}
