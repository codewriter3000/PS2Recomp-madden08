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

// Function: FUN_0076b9c0
// Address: 0x76b9c0 - 0x76b9f0
void FUN_0076b9c0_0x76b9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076b9c0_0x76b9c0");
#endif

    switch (ctx->pc) {
        case 0x76b9d8u: goto label_76b9d8;
        case 0x76b9e0u: goto label_76b9e0;
        default: break;
    }

    ctx->pc = 0x76b9c0u;

    // 0x76b9c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x76b9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x76b9c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x76b9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x76b9c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76b9c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b9cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76b9ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76b9d0: 0xc1f875e  jal         func_7E1D78
    ctx->pc = 0x76B9D0u;
    SET_GPR_U32(ctx, 31, 0x76B9D8u);
    ctx->pc = 0x76B9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B9D0u;
    // 0x76b9d4: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x76B9D0u, 0x76B9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B9D8u;
label_76b9d8:
    // 0x76b9d8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x76B9D8u;
    SET_GPR_U32(ctx, 31, 0x76B9E0u);
    ctx->pc = 0x76B9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B9D8u;
    // 0x76b9dc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x76B9D8u, 0x76B9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B9E0u;
label_76b9e0:
    // 0x76b9e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x76b9e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76b9e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76b9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76b9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x76B9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76B9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B9E8u;
        // 0x76b9ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B9F0u;
}
