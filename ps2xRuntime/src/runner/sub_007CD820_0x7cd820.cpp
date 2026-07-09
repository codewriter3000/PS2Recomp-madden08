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

// Function: sub_007CD820
// Address: 0x7cd820 - 0x7cd850
void sub_007CD820_0x7cd820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CD820_0x7cd820");
#endif

    switch (ctx->pc) {
        case 0x7cd834u: goto label_7cd834;
        case 0x7cd83cu: goto label_7cd83c;
        default: break;
    }

    ctx->pc = 0x7cd820u;

    // 0x7cd820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7cd820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7cd824: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7cd824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7cd828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd82c: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x7CD82Cu;
    SET_GPR_U32(ctx, 31, 0x7CD834u);
    ctx->pc = 0x7CD830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD82Cu;
    // 0x7cd830: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x7CD82Cu, 0x7CD834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD834u;
label_7cd834:
    // 0x7cd834: 0xc1f35c8  jal         func_7CD720
    ctx->pc = 0x7CD834u;
    SET_GPR_U32(ctx, 31, 0x7CD83Cu);
    ctx->pc = 0x7CD838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD834u;
    // 0x7cd838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD720u, 0x7CD834u, 0x7CD83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD83Cu;
label_7cd83c:
    // 0x7cd83c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7cd83cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cd840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd844: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD844u;
        // 0x7cd848: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD84Cu;
    // 0x7cd84c: 0x0  nop
    ctx->pc = 0x7cd84cu;
    // NOP
}
