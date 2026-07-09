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

// Function: FUN_007897b0
// Address: 0x7897b0 - 0x7897e0
void FUN_007897b0_0x7897b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007897b0_0x7897b0");
#endif

    switch (ctx->pc) {
        case 0x7897c8u: goto label_7897c8;
        default: break;
    }

    ctx->pc = 0x7897b0u;

    // 0x7897b0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7897b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7897b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7897b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7897b8: 0x8c444c94  lw          $a0, 0x4C94($v0)
    ctx->pc = 0x7897b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x944C94u));
    // 0x7897bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7897bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7897c0: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x7897C0u;
    SET_GPR_U32(ctx, 31, 0x7897C8u);
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x7897C0u, 0x7897C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7897C8u;
label_7897c8:
    // 0x7897c8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7897c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7897cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7897ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7897d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7897d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7897d4: 0xac60b720  sw          $zero, -0x48E0($v1)
    ctx->pc = 0x7897d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88B720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88B720u, _value); } while (0);
    // 0x7897d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7897D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7897DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7897D8u;
        // 0x7897dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7897D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7897E0u;
}
