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

// Function: FUN_00282490
// Address: 0x282490 - 0x2824d0
void FUN_00282490_0x282490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00282490_0x282490");
#endif

    switch (ctx->pc) {
        case 0x2824acu: goto label_2824ac;
        case 0x2824c4u: goto label_2824c4;
        default: break;
    }

    ctx->pc = 0x282490u;

    // 0x282490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x282490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x282494: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x282494u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282498: 0x2c820016  sltiu       $v0, $a0, 0x16
    ctx->pc = 0x282498u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x28249c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28249Cu;
    {
        const bool branch_taken_0x28249c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2824A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28249Cu;
        // 0x2824a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28249c) {
            ctx->pc = 0x2824B4u;
            goto label_2824b4;
        }
    }
    ctx->pc = 0x2824A4u;
    // 0x2824a4: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x2824A4u;
    SET_GPR_U32(ctx, 31, 0x2824ACu);
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x2824A4u, 0x2824ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2824ACu;
label_2824ac:
    // 0x2824ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2824ACu;
    {
        const bool branch_taken_0x2824ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2824B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2824ACu;
        // 0x2824b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2824ac) {
            ctx->pc = 0x2824C8u;
            goto label_2824c8;
        }
    }
    ctx->pc = 0x2824B4u;
label_2824b4:
    // 0x2824b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2824b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2824b8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2824b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2824bc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2824BCu;
    SET_GPR_U32(ctx, 31, 0x2824C4u);
    ctx->pc = 0x2824C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2824BCu;
    // 0x2824c0: 0x24a5ccc8  addiu       $a1, $a1, -0x3338 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2824BCu, 0x2824C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2824C4u;
label_2824c4:
    // 0x2824c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2824c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2824c8:
    // 0x2824c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2824C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2824CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2824C8u;
        // 0x2824cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2824C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2824D0u;
}
