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

// Function: sub_00633448
// Address: 0x633448 - 0x633480
void sub_00633448_0x633448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00633448_0x633448");
#endif

    switch (ctx->pc) {
        case 0x633468u: goto label_633468;
        default: break;
    }

    ctx->pc = 0x633448u;

    // 0x633448: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x633448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x63344c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x63344cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x633450: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x633450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x633454: 0x244218a8  addiu       $v0, $v0, 0x18A8
    ctx->pc = 0x633454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6312));
    // 0x633458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x633458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x63345c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x63345cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633460: 0xc18cdee  jal         func_6337B8
    ctx->pc = 0x633460u;
    SET_GPR_U32(ctx, 31, 0x633468u);
    ctx->pc = 0x633464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633460u;
    // 0x633464: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6337B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6337B8u, 0x633460u, 0x633468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633468u;
label_633468:
    // 0x633468: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x633468u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63346c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63346cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x633470: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x633470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x633474: 0x3e00008  jr          $ra
    ctx->pc = 0x633474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633474u;
        // 0x633478: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63347Cu;
    // 0x63347c: 0x0  nop
    ctx->pc = 0x63347cu;
    // NOP
}
