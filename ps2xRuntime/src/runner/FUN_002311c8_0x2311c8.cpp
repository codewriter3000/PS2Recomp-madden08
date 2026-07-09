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

// Function: FUN_002311c8
// Address: 0x2311c8 - 0x231208
void FUN_002311c8_0x2311c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002311c8_0x2311c8");
#endif

    switch (ctx->pc) {
        case 0x2311e4u: goto label_2311e4;
        case 0x2311fcu: goto label_2311fc;
        default: break;
    }

    ctx->pc = 0x2311c8u;

    // 0x2311c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2311c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2311cc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2311ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2311d0: 0x2c820016  sltiu       $v0, $a0, 0x16
    ctx->pc = 0x2311d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x2311d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2311D4u;
    {
        const bool branch_taken_0x2311d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2311D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2311D4u;
        // 0x2311d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2311d4) {
            ctx->pc = 0x2311ECu;
            goto label_2311ec;
        }
    }
    ctx->pc = 0x2311DCu;
    // 0x2311dc: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x2311DCu;
    SET_GPR_U32(ctx, 31, 0x2311E4u);
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x2311DCu, 0x2311E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2311E4u;
label_2311e4:
    // 0x2311e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2311E4u;
    {
        const bool branch_taken_0x2311e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2311E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2311E4u;
        // 0x2311e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2311e4) {
            ctx->pc = 0x231200u;
            goto label_231200;
        }
    }
    ctx->pc = 0x2311ECu;
label_2311ec:
    // 0x2311ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2311ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2311f0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2311f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2311f4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2311F4u;
    SET_GPR_U32(ctx, 31, 0x2311FCu);
    ctx->pc = 0x2311F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2311F4u;
    // 0x2311f8: 0x24a5b278  addiu       $a1, $a1, -0x4D88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2311F4u, 0x2311FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2311FCu;
label_2311fc:
    // 0x2311fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2311fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_231200:
    // 0x231200: 0x3e00008  jr          $ra
    ctx->pc = 0x231200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231200u;
        // 0x231204: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231208u;
}
