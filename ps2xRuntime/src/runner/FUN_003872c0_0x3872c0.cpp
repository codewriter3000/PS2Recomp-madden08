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

// Function: FUN_003872c0
// Address: 0x3872c0 - 0x3872f8
void FUN_003872c0_0x3872c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003872c0_0x3872c0");
#endif

    switch (ctx->pc) {
        case 0x3872d4u: goto label_3872d4;
        case 0x3872e4u: goto label_3872e4;
        default: break;
    }

    ctx->pc = 0x3872c0u;

    // 0x3872c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3872c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3872c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3872c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3872c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3872c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3872cc: 0xc0e1ca4  jal         func_387290
    ctx->pc = 0x3872CCu;
    SET_GPR_U32(ctx, 31, 0x3872D4u);
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x3872CCu, 0x3872D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3872D4u;
label_3872d4:
    // 0x3872d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3872d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3872d8: 0x8f845a58  lw          $a0, 0x5A58($gp)
    ctx->pc = 0x3872d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
    // 0x3872dc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3872DCu;
    SET_GPR_U32(ctx, 31, 0x3872E4u);
    ctx->pc = 0x3872E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3872DCu;
    // 0x3872e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3872DCu, 0x3872E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3872E4u;
label_3872e4:
    // 0x3872e4: 0xaf905a58  sw          $s0, 0x5A58($gp)
    ctx->pc = 0x3872e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23128), GPR_U32(ctx, 16));
    // 0x3872e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3872e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3872ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3872ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3872f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3872F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3872F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3872F0u;
        // 0x3872f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3872F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3872F8u;
}
