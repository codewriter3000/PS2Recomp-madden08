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

// Function: FUN_007063a0
// Address: 0x7063a0 - 0x7063d8
void FUN_007063a0_0x7063a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007063a0_0x7063a0");
#endif

    switch (ctx->pc) {
        case 0x7063c4u: goto label_7063c4;
        default: break;
    }

    ctx->pc = 0x7063a0u;

    // 0x7063a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7063a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7063a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7063a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7063a8: 0x8c422b40  lw          $v0, 0x2B40($v0)
    ctx->pc = 0x7063a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912B40u));
    // 0x7063ac: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7063ACu;
    {
        const bool branch_taken_0x7063ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7063B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7063ACu;
        // 0x7063b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7063ac) {
            ctx->pc = 0x7063CCu;
            goto label_7063cc;
        }
    }
    ctx->pc = 0x7063B4u;
    // 0x7063b4: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x7063b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x7063b8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x7063b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7063bc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7063BCu;
    SET_GPR_U32(ctx, 31, 0x7063C4u);
    ctx->pc = 0x7063C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7063BCu;
    // 0x7063c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7063BCu, 0x7063C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7063C4u;
label_7063c4:
    // 0x7063c4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7063c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7063c8: 0xac222b40  sw          $v0, 0x2B40($at)
    ctx->pc = 0x7063c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B40u, _value); } while (0);
label_7063cc:
    // 0x7063cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7063ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7063d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7063D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7063D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7063D0u;
        // 0x7063d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7063D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7063D8u;
}
