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

// Function: FUN_0046d468
// Address: 0x46d468 - 0x46d49c
void FUN_0046d468_0x46d468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046d468_0x46d468");
#endif

    switch (ctx->pc) {
        case 0x46d480u: goto label_46d480;
        default: break;
    }

    ctx->pc = 0x46d468u;

    // 0x46d468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46d468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46d46c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46d46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46d470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46d470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46d474: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46d474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d478: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x46D478u;
    SET_GPR_U32(ctx, 31, 0x46D480u);
    ctx->pc = 0x46D47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D478u;
    // 0x46d47c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x46D478u, 0x46D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D480u;
label_46d480:
    // 0x46d480: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x46d480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x46d484: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x46d484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d488: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x46d488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x46d48c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46d48cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46d490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46d490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46d494: 0x3e00008  jr          $ra
    ctx->pc = 0x46D494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D494u;
        // 0x46d498: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D49Cu;
}
