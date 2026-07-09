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

// Function: FUN_00505840
// Address: 0x505840 - 0x505884
void FUN_00505840_0x505840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00505840_0x505840");
#endif

    switch (ctx->pc) {
        case 0x505860u: goto label_505860;
        case 0x50586cu: goto label_50586c;
        default: break;
    }

    ctx->pc = 0x505840u;

    // 0x505840: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x505840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x505844: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x505844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x505848: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x505848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x50584c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50584cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505850: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x505850u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x505854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x505854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x505858: 0xc1415c0  jal         func_505700
    ctx->pc = 0x505858u;
    SET_GPR_U32(ctx, 31, 0x505860u);
    ctx->pc = 0x50585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505858u;
    // 0x50585c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505700u, 0x505858u, 0x505860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505860u;
label_505860:
    // 0x505860: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x505860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505864: 0xc14154c  jal         func_505530
    ctx->pc = 0x505864u;
    SET_GPR_U32(ctx, 31, 0x50586Cu);
    ctx->pc = 0x505868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505864u;
    // 0x505868: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505530u, 0x505864u, 0x50586Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50586Cu;
label_50586c:
    // 0x50586c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x50586cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x505870: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x505870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x505874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x505878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x505878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50587c: 0x3e00008  jr          $ra
    ctx->pc = 0x50587Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x505880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50587Cu;
        // 0x505880: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50587Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505884u;
}
