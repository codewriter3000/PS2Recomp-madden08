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

// Function: FUN_003ba2f0
// Address: 0x3ba2f0 - 0x3ba320
void FUN_003ba2f0_0x3ba2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ba2f0_0x3ba2f0");
#endif

    switch (ctx->pc) {
        case 0x3ba30cu: goto label_3ba30c;
        default: break;
    }

    ctx->pc = 0x3ba2f0u;

    // 0x3ba2f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ba2f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba2f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ba2fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba300: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba304: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA304u;
    SET_GPR_U32(ctx, 31, 0x3BA30Cu);
    ctx->pc = 0x3BA308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA304u;
    // 0x3ba308: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA304u, 0x3BA30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA30Cu;
label_3ba30c:
    // 0x3ba30c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3ba30cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x3ba310: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba318: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA318u;
        // 0x3ba31c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA320u;
}
