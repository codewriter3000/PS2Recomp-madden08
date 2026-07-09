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

// Function: sub_006DFD30
// Address: 0x6dfd30 - 0x6dfd80
void sub_006DFD30_0x6dfd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DFD30_0x6dfd30");
#endif

    switch (ctx->pc) {
        case 0x6dfd50u: goto label_6dfd50;
        case 0x6dfd68u: goto label_6dfd68;
        default: break;
    }

    ctx->pc = 0x6dfd30u;

    // 0x6dfd30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6dfd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6dfd34: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6dfd34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6dfd38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6dfd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6dfd3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6dfd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6dfd40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6dfd40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfd44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dfd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dfd48: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6DFD48u;
    SET_GPR_U32(ctx, 31, 0x6DFD50u);
    ctx->pc = 0x6DFD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFD48u;
    // 0x6dfd4c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6DFD48u, 0x6DFD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFD50u;
label_6dfd50:
    // 0x6dfd50: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dfd50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dfd54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dfd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfd58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6dfd58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfd5c: 0x24c69ac0  addiu       $a2, $a2, -0x6540
    ctx->pc = 0x6dfd5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941376));
    // 0x6dfd60: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DFD60u;
    SET_GPR_U32(ctx, 31, 0x6DFD68u);
    ctx->pc = 0x6DFD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFD60u;
    // 0x6dfd64: 0x24471590  addiu       $a3, $v0, 0x1590 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 5520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DFD60u, 0x6DFD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFD68u;
label_6dfd68:
    // 0x6dfd68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6dfd68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dfd6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6dfd6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dfd70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dfd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dfd74: 0x3e00008  jr          $ra
    ctx->pc = 0x6DFD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DFD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFD74u;
        // 0x6dfd78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DFD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DFD7Cu;
    // 0x6dfd7c: 0x0  nop
    ctx->pc = 0x6dfd7cu;
    // NOP
}
