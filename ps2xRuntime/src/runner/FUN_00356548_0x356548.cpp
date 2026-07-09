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

// Function: FUN_00356548
// Address: 0x356548 - 0x35656c
void FUN_00356548_0x356548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00356548_0x356548");
#endif

    switch (ctx->pc) {
        case 0x356560u: goto label_356560;
        default: break;
    }

    ctx->pc = 0x356548u;

    // 0x356548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x356548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35654c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x35654cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x356550: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x356550u;
    {
        const bool branch_taken_0x356550 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x356554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356550u;
        // 0x356554: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356550) {
            ctx->pc = 0x356560u;
            goto label_356560;
        }
    }
    ctx->pc = 0x356558u;
    // 0x356558: 0xc0d591c  jal         func_356470
    ctx->pc = 0x356558u;
    SET_GPR_U32(ctx, 31, 0x356560u);
    ctx->pc = 0x356470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x356470u, 0x356558u, 0x356560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356560u;
label_356560:
    // 0x356560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x356560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x356564: 0x3e00008  jr          $ra
    ctx->pc = 0x356564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x356568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356564u;
        // 0x356568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35656Cu;
}
