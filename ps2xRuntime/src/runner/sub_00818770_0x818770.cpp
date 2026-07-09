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

// Function: sub_00818770
// Address: 0x818770 - 0x8187a0
void sub_00818770_0x818770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00818770_0x818770");
#endif

    switch (ctx->pc) {
        case 0x818788u: goto label_818788;
        default: break;
    }

    ctx->pc = 0x818770u;

    // 0x818770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x818770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x818774: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x818774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x818778: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x818778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81877c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81877cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x818780: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x818780u;
    SET_GPR_U32(ctx, 31, 0x818788u);
    ctx->pc = 0x818784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818780u;
    // 0x818784: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x818780u, 0x818788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818788u;
label_818788:
    // 0x818788: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x818788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x81878c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x81878cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x818790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x818790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x818794: 0x3e00008  jr          $ra
    ctx->pc = 0x818794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x818798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818794u;
        // 0x818798: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81879Cu;
    // 0x81879c: 0x0  nop
    ctx->pc = 0x81879cu;
    // NOP
}
