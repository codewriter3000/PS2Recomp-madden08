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

// Function: FUN_0027f378
// Address: 0x27f378 - 0x27f3a8
void FUN_0027f378_0x27f378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027f378_0x27f378");
#endif

    switch (ctx->pc) {
        case 0x27f398u: goto label_27f398;
        default: break;
    }

    ctx->pc = 0x27f378u;

    // 0x27f378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27f378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27f37c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27f37cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27f380: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27f380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27f384: 0x24a528b0  addiu       $a1, $a1, 0x28B0
    ctx->pc = 0x27f384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10416));
    // 0x27f388: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x27f388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x27f38c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f390: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F390u;
    SET_GPR_U32(ctx, 31, 0x27F398u);
    ctx->pc = 0x27F394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F390u;
    // 0x27f394: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F390u, 0x27F398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F398u;
label_27f398:
    // 0x27f398: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x27f398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27f39c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27f39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27f3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x27F3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F3A0u;
        // 0x27f3a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F3A8u;
}
