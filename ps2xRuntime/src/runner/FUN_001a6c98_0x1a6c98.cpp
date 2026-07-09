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

// Function: FUN_001a6c98
// Address: 0x1a6c98 - 0x1a6cc0
void FUN_001a6c98_0x1a6c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a6c98_0x1a6c98");
#endif

    switch (ctx->pc) {
        case 0x1a6c98u: goto label_1a6c98;
        case 0x1a6c9cu: goto label_1a6c9c;
        case 0x1a6ca0u: goto label_1a6ca0;
        case 0x1a6ca4u: goto label_1a6ca4;
        case 0x1a6ca8u: goto label_1a6ca8;
        case 0x1a6cacu: goto label_1a6cac;
        case 0x1a6cb0u: goto label_1a6cb0;
        case 0x1a6cb4u: goto label_1a6cb4;
        case 0x1a6cb8u: goto label_1a6cb8;
        case 0x1a6cbcu: goto label_1a6cbc;
        default: break;
    }

    ctx->pc = 0x1a6c98u;

label_1a6c98:
    // 0x1a6c98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a6c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a6c9c:
    // 0x1a6c9c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a6c9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a6ca0:
    // 0x1a6ca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a6ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a6ca4:
    // 0x1a6ca4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a6ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a6ca8:
    // 0x1a6ca8: 0x40f809  jalr        $v0
label_1a6cac:
    if (ctx->pc == 0x1A6CACu) {
        ctx->pc = 0x1A6CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6CA8u;
        // 0x1a6cac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6CB0u;
        goto label_1a6cb0;
    }
    ctx->pc = 0x1A6CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A6CB0u);
        ctx->pc = 0x1A6CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6CA8u;
        // 0x1a6cac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6CA8u, 0x1A6CB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A6CB0u;
label_1a6cb0:
    // 0x1a6cb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a6cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a6cb4:
    // 0x1a6cb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a6cb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a6cb8:
    // 0x1a6cb8: 0x3e00008  jr          $ra
label_1a6cbc:
    if (ctx->pc == 0x1A6CBCu) {
        ctx->pc = 0x1A6CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6CB8u;
        // 0x1a6cbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6CC0u;
        goto label_fallthrough_0x1a6cb8;
    }
    ctx->pc = 0x1A6CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6CB8u;
        // 0x1a6cbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a6cb8:
    ctx->pc = 0x1A6CC0u;
}
