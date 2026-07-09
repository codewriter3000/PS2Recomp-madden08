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

// Function: FUN_004305c0
// Address: 0x4305c0 - 0x4305ec
void FUN_004305c0_0x4305c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004305c0_0x4305c0");
#endif

    switch (ctx->pc) {
        case 0x4305d0u: goto label_4305d0;
        case 0x4305d8u: goto label_4305d8;
        case 0x4305e0u: goto label_4305e0;
        default: break;
    }

    ctx->pc = 0x4305c0u;

    // 0x4305c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4305c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4305c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4305c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4305c8: 0xc10bd8c  jal         func_42F630
    ctx->pc = 0x4305C8u;
    SET_GPR_U32(ctx, 31, 0x4305D0u);
    ctx->pc = 0x42F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F630u, 0x4305C8u, 0x4305D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4305D0u;
label_4305d0:
    // 0x4305d0: 0xc16335e  jal         func_58CD78
    ctx->pc = 0x4305D0u;
    SET_GPR_U32(ctx, 31, 0x4305D8u);
    ctx->pc = 0x4305D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4305D0u;
    // 0x4305d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD78u, 0x4305D0u, 0x4305D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4305D8u;
label_4305d8:
    // 0x4305d8: 0xc10bdda  jal         func_42F768
    ctx->pc = 0x4305D8u;
    SET_GPR_U32(ctx, 31, 0x4305E0u);
    ctx->pc = 0x4305DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4305D8u;
    // 0x4305dc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F768u, 0x4305D8u, 0x4305E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4305E0u;
label_4305e0:
    // 0x4305e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4305e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4305e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4305E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4305E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4305E4u;
        // 0x4305e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4305E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4305ECu;
}
