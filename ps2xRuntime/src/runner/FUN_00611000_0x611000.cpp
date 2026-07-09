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

// Function: FUN_00611000
// Address: 0x611000 - 0x611030
void FUN_00611000_0x611000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00611000_0x611000");
#endif

    switch (ctx->pc) {
        case 0x611014u: goto label_611014;
        case 0x61101cu: goto label_61101c;
        default: break;
    }

    ctx->pc = 0x611000u;

    // 0x611000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x611000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x611004: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x611004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x611008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x611008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61100c: 0xc181a38  jal         func_6068E0
    ctx->pc = 0x61100Cu;
    SET_GPR_U32(ctx, 31, 0x611014u);
    ctx->pc = 0x6068E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6068E0u, 0x61100Cu, 0x611014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611014u;
label_611014:
    // 0x611014: 0xc1843de  jal         func_610F78
    ctx->pc = 0x611014u;
    SET_GPR_U32(ctx, 31, 0x61101Cu);
    ctx->pc = 0x611018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611014u;
    // 0x611018: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610F78u, 0x611014u, 0x61101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61101Cu;
label_61101c:
    // 0x61101c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x61101cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x611020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x611020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x611024: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x611024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x611028: 0x3e00008  jr          $ra
    ctx->pc = 0x611028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611028u;
        // 0x61102c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611030u;
}
