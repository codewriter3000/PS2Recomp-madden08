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

// Function: sub_002470F8
// Address: 0x2470f8 - 0x247130
void sub_002470F8_0x2470f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002470F8_0x2470f8");
#endif

    switch (ctx->pc) {
        case 0x247118u: goto label_247118;
        default: break;
    }

    ctx->pc = 0x2470f8u;

    // 0x2470f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2470f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2470fc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2470fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x247100: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x247100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x247104: 0x24a5fbf8  addiu       $a1, $a1, -0x408
    ctx->pc = 0x247104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966264));
    // 0x247108: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x247108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x24710c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24710cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247110: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247110u;
    SET_GPR_U32(ctx, 31, 0x247118u);
    ctx->pc = 0x247114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247110u;
    // 0x247114: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247110u, 0x247118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247118u;
label_247118:
    // 0x247118: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x247118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24711c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24711cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247120: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x247120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x247124: 0x3e00008  jr          $ra
    ctx->pc = 0x247124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247124u;
        // 0x247128: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24712Cu;
    // 0x24712c: 0x0  nop
    ctx->pc = 0x24712cu;
    // NOP
}
