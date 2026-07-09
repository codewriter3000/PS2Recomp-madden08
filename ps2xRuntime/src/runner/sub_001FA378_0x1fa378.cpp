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

// Function: sub_001FA378
// Address: 0x1fa378 - 0x1fa3b8
void sub_001FA378_0x1fa378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FA378_0x1fa378");
#endif

    switch (ctx->pc) {
        case 0x1fa3a8u: goto label_1fa3a8;
        default: break;
    }

    ctx->pc = 0x1fa378u;

    // 0x1fa378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fa378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fa37c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fa37cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fa380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fa380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fa384: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa388: 0x24a52480  addiu       $a1, $a1, 0x2480
    ctx->pc = 0x1fa388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9344));
    // 0x1fa38c: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x1fa38cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fa390: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1fa390u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa394: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1fa394u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa398: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1fa398u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fa39c: 0x240a007f  addiu       $t2, $zero, 0x7F
    ctx->pc = 0x1fa39cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fa3a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA3A0u;
    SET_GPR_U32(ctx, 31, 0x1FA3A8u);
    ctx->pc = 0x1FA3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA3A0u;
    // 0x1fa3a4: 0x240b007f  addiu       $t3, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA3A0u, 0x1FA3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA3A8u;
label_1fa3a8:
    // 0x1fa3a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fa3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fa3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA3ACu;
        // 0x1fa3b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA3B4u;
    // 0x1fa3b4: 0x0  nop
    ctx->pc = 0x1fa3b4u;
    // NOP
}
