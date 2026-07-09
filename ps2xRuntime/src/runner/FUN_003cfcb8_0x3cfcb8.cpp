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

// Function: FUN_003cfcb8
// Address: 0x3cfcb8 - 0x3cfcf4
void FUN_003cfcb8_0x3cfcb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cfcb8_0x3cfcb8");
#endif

    switch (ctx->pc) {
        case 0x3cfcdcu: goto label_3cfcdc;
        case 0x3cfce4u: goto label_3cfce4;
        default: break;
    }

    ctx->pc = 0x3cfcb8u;

    // 0x3cfcb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cfcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3cfcbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cfcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3cfcc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfcc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cfcc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cfcc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cfcc8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3cfcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3cfccc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3CFCCCu;
    {
        const bool branch_taken_0x3cfccc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cfccc) {
            ctx->pc = 0x3CFCDCu;
            goto label_3cfcdc;
        }
    }
    ctx->pc = 0x3CFCD4u;
    // 0x3cfcd4: 0xc0f9a56  jal         func_3E6958
    ctx->pc = 0x3CFCD4u;
    SET_GPR_U32(ctx, 31, 0x3CFCDCu);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CFCD4u, 0x3CFCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFCDCu;
label_3cfcdc:
    // 0x3cfcdc: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3CFCDCu;
    SET_GPR_U32(ctx, 31, 0x3CFCE4u);
    ctx->pc = 0x3CFCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFCDCu;
    // 0x3cfce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CFCDCu, 0x3CFCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFCE4u;
label_3cfce4:
    // 0x3cfce4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cfce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cfce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cfce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cfcec: 0x3e00008  jr          $ra
    ctx->pc = 0x3CFCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFCECu;
        // 0x3cfcf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CFCF4u;
}
