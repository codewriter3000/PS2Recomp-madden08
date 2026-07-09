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

// Function: FUN_0025c8b0
// Address: 0x25c8b0 - 0x25c918
void FUN_0025c8b0_0x25c8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025c8b0_0x25c8b0");
#endif

    switch (ctx->pc) {
        case 0x25c8d0u: goto label_25c8d0;
        case 0x25c8e0u: goto label_25c8e0;
        case 0x25c8e8u: goto label_25c8e8;
        case 0x25c908u: goto label_25c908;
        default: break;
    }

    ctx->pc = 0x25c8b0u;

    // 0x25c8b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25c8b4: 0x8f84e8cc  lw          $a0, -0x1734($gp)
    ctx->pc = 0x25c8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25c8b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25c8bc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x25c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25c8c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25C8C0u;
    {
        const bool branch_taken_0x25c8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8C0u;
        // 0x25c8c4: 0x8f82e8cc  lw          $v0, -0x1734($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c8c0) {
            ctx->pc = 0x25C8D4u;
            goto label_25c8d4;
        }
    }
    ctx->pc = 0x25C8C8u;
    // 0x25c8c8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x25C8C8u;
    SET_GPR_U32(ctx, 31, 0x25C8D0u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x25C8C8u, 0x25C8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C8D0u;
label_25c8d0:
    // 0x25c8d0: 0x8f82e8cc  lw          $v0, -0x1734($gp)
    ctx->pc = 0x25c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
label_25c8d4:
    // 0x25c8d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25c8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c8d8: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x25C8D8u;
    SET_GPR_U32(ctx, 31, 0x25C8E0u);
    ctx->pc = 0x25C8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C8D8u;
    // 0x25c8dc: 0x8c450020  lw          $a1, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x25C8D8u, 0x25C8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C8E0u;
label_25c8e0:
    // 0x25c8e0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x25C8E0u;
    SET_GPR_U32(ctx, 31, 0x25C8E8u);
    ctx->pc = 0x25C8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C8E0u;
    // 0x25c8e4: 0x8f84e8cc  lw          $a0, -0x1734($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x25C8E0u, 0x25C8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C8E8u;
label_25c8e8:
    // 0x25c8e8: 0x9383e8d0  lbu         $v1, -0x1730($gp)
    ctx->pc = 0x25c8e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294961360)));
    // 0x25c8ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25c8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25c8f0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25C8F0u;
    {
        const bool branch_taken_0x25c8f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x25C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8F0u;
        // 0x25c8f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c8f0) {
            ctx->pc = 0x25C910u;
            goto label_25c910;
        }
    }
    ctx->pc = 0x25C8F8u;
    // 0x25c8f8: 0x3c054b4f  lui         $a1, 0x4B4F
    ctx->pc = 0x25c8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19279 << 16));
    // 0x25c8fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25c8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c900: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x25C900u;
    SET_GPR_U32(ctx, 31, 0x25C908u);
    ctx->pc = 0x25C904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C900u;
    // 0x25c904: 0x34a55253  ori         $a1, $a1, 0x5253 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21075);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x25C900u, 0x25C908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C908u;
label_25c908:
    // 0x25c908: 0xa380e8d0  sb          $zero, -0x1730($gp)
    ctx->pc = 0x25c908u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294961360), (uint8_t)GPR_U32(ctx, 0));
    // 0x25c90c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c90cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25c910:
    // 0x25c910: 0x3e00008  jr          $ra
    ctx->pc = 0x25C910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C910u;
        // 0x25c914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C918u;
}
