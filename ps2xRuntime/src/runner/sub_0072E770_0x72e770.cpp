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

// Function: sub_0072E770
// Address: 0x72e770 - 0x72e7a0
void sub_0072E770_0x72e770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072E770_0x72e770");
#endif

    switch (ctx->pc) {
        case 0x72e784u: goto label_72e784;
        case 0x72e78cu: goto label_72e78c;
        default: break;
    }

    ctx->pc = 0x72e770u;

    // 0x72e770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72e770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72e774: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x72e774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x72e778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72e778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72e77c: 0xc1d03c2  jal         func_740F08
    ctx->pc = 0x72E77Cu;
    SET_GPR_U32(ctx, 31, 0x72E784u);
    ctx->pc = 0x72E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72E77Cu;
    // 0x72e780: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x740F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740F08u, 0x72E77Cu, 0x72E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E784u;
label_72e784:
    // 0x72e784: 0xc1d04b8  jal         func_7412E0
    ctx->pc = 0x72E784u;
    SET_GPR_U32(ctx, 31, 0x72E78Cu);
    ctx->pc = 0x72E788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72E784u;
    // 0x72e788: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7412E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7412E0u, 0x72E784u, 0x72E78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E78Cu;
label_72e78c:
    // 0x72e78c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x72e78cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72e790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72e790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72e794: 0x3e00008  jr          $ra
    ctx->pc = 0x72E794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E794u;
        // 0x72e798: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72E794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72E79Cu;
    // 0x72e79c: 0x0  nop
    ctx->pc = 0x72e79cu;
    // NOP
}
