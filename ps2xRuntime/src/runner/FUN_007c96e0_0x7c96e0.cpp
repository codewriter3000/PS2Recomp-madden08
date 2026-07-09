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

// Function: FUN_007c96e0
// Address: 0x7c96e0 - 0x7c9740
void FUN_007c96e0_0x7c96e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c96e0_0x7c96e0");
#endif

    switch (ctx->pc) {
        case 0x7c9718u: goto label_7c9718;
        case 0x7c9734u: goto label_7c9734;
        default: break;
    }

    ctx->pc = 0x7c96e0u;

    // 0x7c96e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c96e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c96e4: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x7c96e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c96e8: 0x2882ffff  slti        $v0, $a0, -0x1
    ctx->pc = 0x7c96e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967295) ? 1 : 0);
    // 0x7c96ec: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7C96ECu;
    {
        const bool branch_taken_0x7c96ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C96F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C96ECu;
        // 0x7c96f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c96ec) {
            ctx->pc = 0x7C9734u;
            goto label_7c9734;
        }
    }
    ctx->pc = 0x7C96F4u;
    // 0x7c96f4: 0x1880000a  blez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x7C96F4u;
    {
        const bool branch_taken_0x7c96f4 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x7C96F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C96F4u;
        // 0x7c96f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c96f4) {
            ctx->pc = 0x7C9720u;
            goto label_7c9720;
        }
    }
    ctx->pc = 0x7C96FCu;
    // 0x7c96fc: 0x1482000e  bne         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7C96FCu;
    {
        const bool branch_taken_0x7c96fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C9700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C96FCu;
        // 0x7c9700: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c96fc) {
            ctx->pc = 0x7C9738u;
            goto label_7c9738;
        }
    }
    ctx->pc = 0x7C9704u;
    // 0x7c9704: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x7c9704u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x7c9708: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7c9708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c970c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7c970cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9710: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7C9710u;
    SET_GPR_U32(ctx, 31, 0x7C9718u);
    ctx->pc = 0x7C9714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9710u;
    // 0x7c9714: 0x24c60c98  addiu       $a2, $a2, 0xC98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7C9710u, 0x7C9718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9718u;
label_7c9718:
    // 0x7c9718: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7C9718u;
    {
        const bool branch_taken_0x7c9718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9718u;
        // 0x7c971c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9718) {
            ctx->pc = 0x7C9738u;
            goto label_7c9738;
        }
    }
    ctx->pc = 0x7C9720u;
label_7c9720:
    // 0x7c9720: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x7c9720u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x7c9724: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7c9724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9728: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7c9728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c972c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7C972Cu;
    SET_GPR_U32(ctx, 31, 0x7C9734u);
    ctx->pc = 0x7C9730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C972Cu;
    // 0x7c9730: 0x24c60c98  addiu       $a2, $a2, 0xC98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7C972Cu, 0x7C9734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9734u;
label_7c9734:
    // 0x7c9734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c9734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c9738:
    // 0x7c9738: 0x3e00008  jr          $ra
    ctx->pc = 0x7C9738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9738u;
        // 0x7c973c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C9738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C9740u;
}
