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

// Function: sub_003DA440
// Address: 0x3da440 - 0x3da470
void sub_003DA440_0x3da440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DA440_0x3da440");
#endif

    switch (ctx->pc) {
        case 0x3da454u: goto label_3da454;
        case 0x3da460u: goto label_3da460;
        default: break;
    }

    ctx->pc = 0x3da440u;

    // 0x3da440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3da440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3da444: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3da448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3da44c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA44Cu;
    SET_GPR_U32(ctx, 31, 0x3DA454u);
    ctx->pc = 0x3DA450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA44Cu;
    // 0x3da450: 0x24a50568  addiu       $a1, $a1, 0x568 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA44Cu, 0x3DA454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA454u;
label_3da454:
    // 0x3da454: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3da454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da458: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3DA458u;
    SET_GPR_U32(ctx, 31, 0x3DA460u);
    ctx->pc = 0x3DA45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA458u;
    // 0x3da45c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3DA458u, 0x3DA460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA460u;
label_3da460:
    // 0x3da460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3da460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3da464: 0x3e00008  jr          $ra
    ctx->pc = 0x3DA464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DA468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA464u;
        // 0x3da468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DA46Cu;
    // 0x3da46c: 0x0  nop
    ctx->pc = 0x3da46cu;
    // NOP
}
