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

// Function: sub_001E4358
// Address: 0x1e4358 - 0x1e4388
void sub_001E4358_0x1e4358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4358_0x1e4358");
#endif

    switch (ctx->pc) {
        case 0x1e4378u: goto label_1e4378;
        default: break;
    }

    ctx->pc = 0x1e4358u;

    // 0x1e4358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e4358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e435c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1e435cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4360: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e4360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e4364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e4364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e4368: 0x24a5a7b0  addiu       $a1, $a1, -0x5850
    ctx->pc = 0x1e4368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944688));
    // 0x1e436c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e436cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4370: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E4370u;
    SET_GPR_U32(ctx, 31, 0x1E4378u);
    ctx->pc = 0x1E4374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4370u;
    // 0x1e4374: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E4370u, 0x1E4378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4378u;
label_1e4378:
    // 0x1e4378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e4378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e437c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E437Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E437Cu;
        // 0x1e4380: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E437Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4384u;
    // 0x1e4384: 0x0  nop
    ctx->pc = 0x1e4384u;
    // NOP
}
