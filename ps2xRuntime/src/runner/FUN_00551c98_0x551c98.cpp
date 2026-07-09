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

// Function: FUN_00551c98
// Address: 0x551c98 - 0x551ce0
void FUN_00551c98_0x551c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551c98_0x551c98");
#endif

    switch (ctx->pc) {
        case 0x551cacu: goto label_551cac;
        case 0x551cc8u: goto label_551cc8;
        default: break;
    }

    ctx->pc = 0x551c98u;

    // 0x551c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x551c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x551c9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x551c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x551ca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551ca4: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x551CA4u;
    SET_GPR_U32(ctx, 31, 0x551CACu);
    ctx->pc = 0x551CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551CA4u;
    // 0x551ca8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x551CA4u, 0x551CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551CACu;
label_551cac:
    // 0x551cac: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x551cacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x551cb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x551cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551cb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x551cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551cb8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x551cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x551cbc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x551cbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551cc0: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x551CC0u;
    SET_GPR_U32(ctx, 31, 0x551CC8u);
    ctx->pc = 0x551CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551CC0u;
    // 0x551cc4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x551CC0u, 0x551CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551CC8u;
label_551cc8:
    // 0x551cc8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x551cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x551ccc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x551cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551cd0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x551cd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551cd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x551CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551CD8u;
        // 0x551cdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551CE0u;
}
