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

// Function: FUN_003a2b88
// Address: 0x3a2b88 - 0x3a2bc4
void FUN_003a2b88_0x3a2b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2b88_0x3a2b88");
#endif

    switch (ctx->pc) {
        case 0x3a2ba0u: goto label_3a2ba0;
        case 0x3a2bb0u: goto label_3a2bb0;
        case 0x3a2bb8u: goto label_3a2bb8;
        default: break;
    }

    ctx->pc = 0x3a2b88u;

    // 0x3a2b88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a2b8c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2b90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A2B90u;
    {
        const bool branch_taken_0x3a2b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B90u;
        // 0x3a2b94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2b90) {
            ctx->pc = 0x3A2BB0u;
            goto label_3a2bb0;
        }
    }
    ctx->pc = 0x3A2B98u;
    // 0x3a2b98: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A2B98u;
    SET_GPR_U32(ctx, 31, 0x3A2BA0u);
    ctx->pc = 0x3A2B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2B98u;
    // 0x3a2b9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A2B98u, 0x3A2BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2BA0u;
label_3a2ba0:
    // 0x3a2ba0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a2ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2ba4: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
    // 0x3a2ba8: 0xc0e4536  jal         func_3914D8
    ctx->pc = 0x3A2BA8u;
    SET_GPR_U32(ctx, 31, 0x3A2BB0u);
    ctx->pc = 0x3A2BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2BA8u;
    // 0x3a2bac: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3914D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3914D8u, 0x3A2BA8u, 0x3A2BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2BB0u;
label_3a2bb0:
    // 0x3a2bb0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2BB0u;
    SET_GPR_U32(ctx, 31, 0x3A2BB8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2BB0u, 0x3A2BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2BB8u;
label_3a2bb8:
    // 0x3a2bb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2BBCu;
        // 0x3a2bc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2BC4u;
}
