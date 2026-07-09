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

// Function: sub_00406148
// Address: 0x406148 - 0x406170
void sub_00406148_0x406148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00406148_0x406148");
#endif

    switch (ctx->pc) {
        case 0x406160u: goto label_406160;
        default: break;
    }

    ctx->pc = 0x406148u;

    // 0x406148: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x406148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40614c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x40614cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x406150: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x406150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x406154: 0x248403dc  addiu       $a0, $a0, 0x3DC
    ctx->pc = 0x406154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 988));
    // 0x406158: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x406158u;
    SET_GPR_U32(ctx, 31, 0x406160u);
    ctx->pc = 0x40615Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406158u;
    // 0x40615c: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x406158u, 0x406160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406160u;
label_406160:
    // 0x406160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x406160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x406164: 0x3e00008  jr          $ra
    ctx->pc = 0x406164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x406168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406164u;
        // 0x406168: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40616Cu;
    // 0x40616c: 0x0  nop
    ctx->pc = 0x40616cu;
    // NOP
}
