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

// Function: FUN_004fa298
// Address: 0x4fa298 - 0x4fa2cc
void FUN_004fa298_0x4fa298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fa298_0x4fa298");
#endif

    switch (ctx->pc) {
        case 0x4fa2b0u: goto label_4fa2b0;
        case 0x4fa2b8u: goto label_4fa2b8;
        default: break;
    }

    ctx->pc = 0x4fa298u;

    // 0x4fa298: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4fa298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4fa29c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4fa29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa2a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4fa2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4fa2a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fa2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fa2a8: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4FA2A8u;
    SET_GPR_U32(ctx, 31, 0x4FA2B0u);
    ctx->pc = 0x4FA2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA2A8u;
    // 0x4fa2ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4FA2A8u, 0x4FA2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA2B0u;
label_4fa2b0:
    // 0x4fa2b0: 0xc18165c  jal         func_605970
    ctx->pc = 0x4FA2B0u;
    SET_GPR_U32(ctx, 31, 0x4FA2B8u);
    ctx->pc = 0x4FA2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA2B0u;
    // 0x4fa2b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4FA2B0u, 0x4FA2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA2B8u;
label_4fa2b8:
    // 0x4fa2b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4fa2b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fa2bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fa2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fa2c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fa2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fa2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA2C4u;
        // 0x4fa2c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA2CCu;
}
