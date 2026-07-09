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

// Function: FUN_0083dec0
// Address: 0x83dec0 - 0x83def0
void FUN_0083dec0_0x83dec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083dec0_0x83dec0");
#endif

    switch (ctx->pc) {
        case 0x83ded8u: goto label_83ded8;
        case 0x83dee0u: goto label_83dee0;
        default: break;
    }

    ctx->pc = 0x83dec0u;

    // 0x83dec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83dec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83dec4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83dec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83dec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83dec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83decc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x83deccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ded0: 0xc20f64e  jal         func_83D938
    ctx->pc = 0x83DED0u;
    SET_GPR_U32(ctx, 31, 0x83DED8u);
    ctx->pc = 0x83DED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DED0u;
    // 0x83ded4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D938u, 0x83DED0u, 0x83DED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DED8u;
label_83ded8:
    // 0x83ded8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x83DED8u;
    SET_GPR_U32(ctx, 31, 0x83DEE0u);
    ctx->pc = 0x83DEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DED8u;
    // 0x83dedc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x83DED8u, 0x83DEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DEE0u;
label_83dee0:
    // 0x83dee0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83dee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83dee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83dee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83dee8: 0x3e00008  jr          $ra
    ctx->pc = 0x83DEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DEE8u;
        // 0x83deec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83DEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83DEF0u;
}
