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

// Function: FUN_0054a378
// Address: 0x54a378 - 0x54a3a8
void FUN_0054a378_0x54a378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054a378_0x54a378");
#endif

    switch (ctx->pc) {
        case 0x54a390u: goto label_54a390;
        default: break;
    }

    ctx->pc = 0x54a378u;

    // 0x54a378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x54a378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x54a37c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x54a37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x54a380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54a380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54a384: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54a384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a388: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x54A388u;
    SET_GPR_U32(ctx, 31, 0x54A390u);
    ctx->pc = 0x54A38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A388u;
    // 0x54a38c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x54A388u, 0x54A390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A390u;
label_54a390:
    // 0x54a390: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x54a390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x54a394: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x54a394u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a398: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x54a398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54a39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x54A3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A3A0u;
        // 0x54a3a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A3A8u;
}
