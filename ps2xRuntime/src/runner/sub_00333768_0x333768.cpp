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

// Function: sub_00333768
// Address: 0x333768 - 0x3337a0
void sub_00333768_0x333768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333768_0x333768");
#endif

    switch (ctx->pc) {
        case 0x333780u: goto label_333780;
        case 0x333788u: goto label_333788;
        default: break;
    }

    ctx->pc = 0x333768u;

    // 0x333768: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x333768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33376c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x33376cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x333770: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x333770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x333774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x333778: 0xc0cce84  jal         func_333A10
    ctx->pc = 0x333778u;
    SET_GPR_U32(ctx, 31, 0x333780u);
    ctx->pc = 0x33377Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333778u;
    // 0x33377c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333A10u, 0x333778u, 0x333780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333780u;
label_333780:
    // 0x333780: 0xc0ccde8  jal         func_3337A0
    ctx->pc = 0x333780u;
    SET_GPR_U32(ctx, 31, 0x333788u);
    ctx->pc = 0x333784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333780u;
    // 0x333784: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3337A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3337A0u, 0x333780u, 0x333788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333788u;
label_333788:
    // 0x333788: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x333788u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33378c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33378cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x333790: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x333790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x333794: 0x3e00008  jr          $ra
    ctx->pc = 0x333794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333794u;
        // 0x333798: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33379Cu;
    // 0x33379c: 0x0  nop
    ctx->pc = 0x33379cu;
    // NOP
}
