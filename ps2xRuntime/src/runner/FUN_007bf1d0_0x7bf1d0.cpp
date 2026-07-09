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

// Function: FUN_007bf1d0
// Address: 0x7bf1d0 - 0x7bf210
void FUN_007bf1d0_0x7bf1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bf1d0_0x7bf1d0");
#endif

    switch (ctx->pc) {
        case 0x7bf1e4u: goto label_7bf1e4;
        case 0x7bf1f0u: goto label_7bf1f0;
        case 0x7bf1f8u: goto label_7bf1f8;
        case 0x7bf200u: goto label_7bf200;
        default: break;
    }

    ctx->pc = 0x7bf1d0u;

    // 0x7bf1d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7bf1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7bf1d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7bf1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7bf1d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bf1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bf1dc: 0xc1efc6c  jal         func_7BF1B0
    ctx->pc = 0x7BF1DCu;
    SET_GPR_U32(ctx, 31, 0x7BF1E4u);
    ctx->pc = 0x7BF1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1B0u, 0x7BF1DCu, 0x7BF1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF1E4u;
label_7bf1e4:
    // 0x7bf1e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bf1e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf1e8: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x7BF1E8u;
    SET_GPR_U32(ctx, 31, 0x7BF1F0u);
    ctx->pc = 0x7BF1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF1E8u;
    // 0x7bf1ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x7BF1E8u, 0x7BF1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF1F0u;
label_7bf1f0:
    // 0x7bf1f0: 0xc1ef980  jal         func_7BE600
    ctx->pc = 0x7BF1F0u;
    SET_GPR_U32(ctx, 31, 0x7BF1F8u);
    ctx->pc = 0x7BE600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE600u, 0x7BF1F0u, 0x7BF1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF1F8u;
label_7bf1f8:
    // 0x7bf1f8: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x7BF1F8u;
    SET_GPR_U32(ctx, 31, 0x7BF200u);
    ctx->pc = 0x7BF1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF1F8u;
    // 0x7bf1fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x7BF1F8u, 0x7BF200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF200u;
label_7bf200:
    // 0x7bf200: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7bf200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bf204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bf204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bf208: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BF20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF208u;
        // 0x7bf20c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF210u;
}
