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

// Function: FUN_00368fe8
// Address: 0x368fe8 - 0x369024
void FUN_00368fe8_0x368fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368fe8_0x368fe8");
#endif

    switch (ctx->pc) {
        case 0x368ff8u: goto label_368ff8;
        case 0x369010u: goto label_369010;
        default: break;
    }

    ctx->pc = 0x368fe8u;

    // 0x368fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x368fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x368fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x368ff0: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x368FF0u;
    SET_GPR_U32(ctx, 31, 0x368FF8u);
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x368FF0u, 0x368FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368FF8u;
label_368ff8:
    // 0x368ff8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x368FF8u;
    {
        const bool branch_taken_0x368ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x368FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368FF8u;
        // 0x368ffc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368ff8) {
            ctx->pc = 0x369014u;
            goto label_369014;
        }
    }
    ctx->pc = 0x369000u;
    // 0x369000: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x369000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369004: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x369004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369008: 0xc0fa674  jal         func_3E99D0
    ctx->pc = 0x369008u;
    SET_GPR_U32(ctx, 31, 0x369010u);
    ctx->pc = 0x36900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369008u;
    // 0x36900c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E99D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E99D0u, 0x369008u, 0x369010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369010u;
label_369010:
    // 0x369010: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x369010u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_369014:
    // 0x369014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x369018: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x369018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36901c: 0x3e00008  jr          $ra
    ctx->pc = 0x36901Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36901Cu;
        // 0x369020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36901Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369024u;
}
