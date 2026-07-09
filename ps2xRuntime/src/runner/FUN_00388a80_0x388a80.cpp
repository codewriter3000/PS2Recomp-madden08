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

// Function: FUN_00388a80
// Address: 0x388a80 - 0x388ab0
void FUN_00388a80_0x388a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388a80_0x388a80");
#endif

    switch (ctx->pc) {
        case 0x388a9cu: goto label_388a9c;
        default: break;
    }

    ctx->pc = 0x388a80u;

    // 0x388a80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x388a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x388a84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388a88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x388a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x388a8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x388a90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x388a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388a94: 0xc115d5a  jal         func_457568
    ctx->pc = 0x388A94u;
    SET_GPR_U32(ctx, 31, 0x388A9Cu);
    ctx->pc = 0x388A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388A94u;
    // 0x388a98: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388A94u, 0x388A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388A9Cu;
label_388a9c:
    // 0x388a9c: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x388a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x388aa0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x388aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x388aa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x388aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x388AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388AA8u;
        // 0x388aac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388AB0u;
}
