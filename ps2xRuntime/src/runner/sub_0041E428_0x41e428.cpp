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

// Function: sub_0041E428
// Address: 0x41e428 - 0x41e450
void sub_0041E428_0x41e428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041E428_0x41e428");
#endif

    switch (ctx->pc) {
        case 0x41e438u: goto label_41e438;
        default: break;
    }

    ctx->pc = 0x41e428u;

    // 0x41e428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41e428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41e42c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41e42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41e430: 0xc105c90  jal         func_417240
    ctx->pc = 0x41E430u;
    SET_GPR_U32(ctx, 31, 0x41E438u);
    ctx->pc = 0x41E434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E430u;
    // 0x41e434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417240u, 0x41E430u, 0x41E438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E438u;
label_41e438:
    // 0x41e438: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41e438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41e43c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41e43cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41e440: 0xac403924  sw          $zero, 0x3924($v0)
    ctx->pc = 0x41e440u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943924u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943924u, _value); } while (0);
    // 0x41e444: 0x3e00008  jr          $ra
    ctx->pc = 0x41E444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E444u;
        // 0x41e448: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E44Cu;
    // 0x41e44c: 0x0  nop
    ctx->pc = 0x41e44cu;
    // NOP
}
