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

// Function: FUN_003b85a0
// Address: 0x3b85a0 - 0x3b85d8
void FUN_003b85a0_0x3b85a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b85a0_0x3b85a0");
#endif

    switch (ctx->pc) {
        case 0x3b85b8u: goto label_3b85b8;
        case 0x3b85c4u: goto label_3b85c4;
        case 0x3b85ccu: goto label_3b85cc;
        default: break;
    }

    ctx->pc = 0x3b85a0u;

    // 0x3b85a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b85a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b85a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b85a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b85a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B85A8u;
    {
        const bool branch_taken_0x3b85a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B85ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B85A8u;
        // 0x3b85ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b85a8) {
            ctx->pc = 0x3B85C4u;
            goto label_3b85c4;
        }
    }
    ctx->pc = 0x3B85B0u;
    // 0x3b85b0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B85B0u;
    SET_GPR_U32(ctx, 31, 0x3B85B8u);
    ctx->pc = 0x3B85B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B85B0u;
    // 0x3b85b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B85B0u, 0x3B85B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B85B8u;
label_3b85b8:
    // 0x3b85b8: 0x8f8447b8  lw          $a0, 0x47B8($gp)
    ctx->pc = 0x3b85b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b85bc: 0xc0ee0ec  jal         func_3B83B0
    ctx->pc = 0x3B85BCu;
    SET_GPR_U32(ctx, 31, 0x3B85C4u);
    ctx->pc = 0x3B85C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B85BCu;
    // 0x3b85c0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B83B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B83B0u, 0x3B85BCu, 0x3B85C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B85C4u;
label_3b85c4:
    // 0x3b85c4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B85C4u;
    SET_GPR_U32(ctx, 31, 0x3B85CCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B85C4u, 0x3B85CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B85CCu;
label_3b85cc:
    // 0x3b85cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b85ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b85d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B85D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B85D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B85D0u;
        // 0x3b85d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B85D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B85D8u;
}
