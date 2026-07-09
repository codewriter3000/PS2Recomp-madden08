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

// Function: sub_001F3650
// Address: 0x1f3650 - 0x1f3688
void sub_001F3650_0x1f3650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3650_0x1f3650");
#endif

    switch (ctx->pc) {
        case 0x1f3678u: goto label_1f3678;
        default: break;
    }

    ctx->pc = 0x1f3650u;

    // 0x1f3650: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1f3650u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3654: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f3654u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f3658: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1f3658u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f365c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f365cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f3660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f3660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f3664: 0x24a50068  addiu       $a1, $a1, 0x68
    ctx->pc = 0x1f3664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 104));
    // 0x1f3668: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f366c: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x1f366cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1f3670: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3670u;
    SET_GPR_U32(ctx, 31, 0x1F3678u);
    ctx->pc = 0x1F3674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3670u;
    // 0x1f3674: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3670u, 0x1F3678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3678u;
label_1f3678:
    // 0x1f3678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f3678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f367c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F367Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F367Cu;
        // 0x1f3680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F367Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3684u;
    // 0x1f3684: 0x0  nop
    ctx->pc = 0x1f3684u;
    // NOP
}
