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

// Function: FUN_0025d818
// Address: 0x25d818 - 0x25d848
void FUN_0025d818_0x25d818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025d818_0x25d818");
#endif

    switch (ctx->pc) {
        case 0x25d83cu: goto label_25d83c;
        default: break;
    }

    ctx->pc = 0x25d818u;

    // 0x25d818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25d818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25d81c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25d81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d820: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x25d820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x25d824: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25D824u;
    {
        const bool branch_taken_0x25d824 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x25D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D824u;
        // 0x25d828: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d824) {
            ctx->pc = 0x25D834u;
            goto label_25d834;
        }
    }
    ctx->pc = 0x25D82Cu;
    // 0x25d82c: 0x8f82ea24  lw          $v0, -0x15DC($gp)
    ctx->pc = 0x25d82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961700)));
    // 0x25d830: 0x2445fffd  addiu       $a1, $v0, -0x3
    ctx->pc = 0x25d830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_25d834:
    // 0x25d834: 0xc1c2506  jal         func_709418
    ctx->pc = 0x25D834u;
    SET_GPR_U32(ctx, 31, 0x25D83Cu);
    ctx->pc = 0x709418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709418u, 0x25D834u, 0x25D83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D83Cu;
label_25d83c:
    // 0x25d83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d840: 0x3e00008  jr          $ra
    ctx->pc = 0x25D840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D840u;
        // 0x25d844: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D848u;
}
