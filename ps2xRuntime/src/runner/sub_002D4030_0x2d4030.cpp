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

// Function: sub_002D4030
// Address: 0x2d4030 - 0x2d4068
void sub_002D4030_0x2d4030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D4030_0x2d4030");
#endif

    switch (ctx->pc) {
        case 0x2d4040u: goto label_2d4040;
        case 0x2d4048u: goto label_2d4048;
        case 0x2d4050u: goto label_2d4050;
        case 0x2d4058u: goto label_2d4058;
        default: break;
    }

    ctx->pc = 0x2d4030u;

    // 0x2d4030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d4030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d4034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d4034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d4038: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x2D4038u;
    SET_GPR_U32(ctx, 31, 0x2D4040u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x2D4038u, 0x2D4040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4040u;
label_2d4040:
    // 0x2d4040: 0xc1eccca  jal         func_7B3328
    ctx->pc = 0x2D4040u;
    SET_GPR_U32(ctx, 31, 0x2D4048u);
    ctx->pc = 0x7B3328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3328u, 0x2D4040u, 0x2D4048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4048u;
label_2d4048:
    // 0x2d4048: 0xc1fd562  jal         func_7F5588
    ctx->pc = 0x2D4048u;
    SET_GPR_U32(ctx, 31, 0x2D4050u);
    ctx->pc = 0x7F5588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5588u, 0x2D4048u, 0x2D4050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4050u;
label_2d4050:
    // 0x2d4050: 0xc1efc66  jal         func_7BF198
    ctx->pc = 0x2D4050u;
    SET_GPR_U32(ctx, 31, 0x2D4058u);
    ctx->pc = 0x2D4054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4050u;
    // 0x2d4054: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF198u, 0x2D4050u, 0x2D4058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4058u;
label_2d4058:
    // 0x2d4058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d4058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d405c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D405Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D4060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D405Cu;
        // 0x2d4060: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D405Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D4064u;
    // 0x2d4064: 0x0  nop
    ctx->pc = 0x2d4064u;
    // NOP
}
