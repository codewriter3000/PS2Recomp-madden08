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

// Function: FUN_003a2a88
// Address: 0x3a2a88 - 0x3a2ac4
void FUN_003a2a88_0x3a2a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2a88_0x3a2a88");
#endif

    switch (ctx->pc) {
        case 0x3a2aa0u: goto label_3a2aa0;
        case 0x3a2ab0u: goto label_3a2ab0;
        case 0x3a2ab8u: goto label_3a2ab8;
        default: break;
    }

    ctx->pc = 0x3a2a88u;

    // 0x3a2a88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a2a8c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2a90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A2A90u;
    {
        const bool branch_taken_0x3a2a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A90u;
        // 0x3a2a94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2a90) {
            ctx->pc = 0x3A2AB0u;
            goto label_3a2ab0;
        }
    }
    ctx->pc = 0x3A2A98u;
    // 0x3a2a98: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A2A98u;
    SET_GPR_U32(ctx, 31, 0x3A2AA0u);
    ctx->pc = 0x3A2A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2A98u;
    // 0x3a2a9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A2A98u, 0x3A2AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2AA0u;
label_3a2aa0:
    // 0x3a2aa0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a2aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2aa4: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
    // 0x3a2aa8: 0xc0e458a  jal         func_391628
    ctx->pc = 0x3A2AA8u;
    SET_GPR_U32(ctx, 31, 0x3A2AB0u);
    ctx->pc = 0x3A2AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2AA8u;
    // 0x3a2aac: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391628u, 0x3A2AA8u, 0x3A2AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2AB0u;
label_3a2ab0:
    // 0x3a2ab0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2AB0u;
    SET_GPR_U32(ctx, 31, 0x3A2AB8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2AB0u, 0x3A2AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2AB8u;
label_3a2ab8:
    // 0x3a2ab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2abc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2ABCu;
        // 0x3a2ac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2AC4u;
}
