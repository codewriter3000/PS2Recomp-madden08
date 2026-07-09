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

// Function: FUN_0058da28
// Address: 0x58da28 - 0x58da80
void FUN_0058da28_0x58da28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058da28_0x58da28");
#endif

    switch (ctx->pc) {
        case 0x58da58u: goto label_58da58;
        case 0x58da70u: goto label_58da70;
        default: break;
    }

    ctx->pc = 0x58da28u;

    // 0x58da28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58da28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58da2c: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x58da2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x58da30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58da30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58da34: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x58da34u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x58da38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58da38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58da3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58da3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58da40: 0x24e7d2d0  addiu       $a3, $a3, -0x2D30
    ctx->pc = 0x58da40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955728));
    // 0x58da44: 0x2508d3a8  addiu       $t0, $t0, -0x2C58
    ctx->pc = 0x58da44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294955944));
    // 0x58da48: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x58da48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x58da4c: 0x240500c0  addiu       $a1, $zero, 0xC0
    ctx->pc = 0x58da4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x58da50: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x58DA50u;
    SET_GPR_U32(ctx, 31, 0x58DA58u);
    ctx->pc = 0x58DA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58DA50u;
    // 0x58da54: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x58DA50u, 0x58DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58DA58u;
label_58da58:
    // 0x58da58: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x58da58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x58da5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58da5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58da60: 0x24e7d3f8  addiu       $a3, $a3, -0x2C08
    ctx->pc = 0x58da60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956024));
    // 0x58da64: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x58da64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x58da68: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x58DA68u;
    SET_GPR_U32(ctx, 31, 0x58DA70u);
    ctx->pc = 0x58DA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58DA68u;
    // 0x58da6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x58DA68u, 0x58DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58DA70u;
label_58da70:
    // 0x58da70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58da70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58da74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58da74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58da78: 0x3e00008  jr          $ra
    ctx->pc = 0x58DA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DA78u;
        // 0x58da7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58DA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58DA80u;
}
