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

// Function: FUN_003b21a0
// Address: 0x3b21a0 - 0x3b21dc
void FUN_003b21a0_0x3b21a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b21a0_0x3b21a0");
#endif

    switch (ctx->pc) {
        case 0x3b21b8u: goto label_3b21b8;
        case 0x3b21c0u: goto label_3b21c0;
        case 0x3b21d0u: goto label_3b21d0;
        default: break;
    }

    ctx->pc = 0x3b21a0u;

    // 0x3b21a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b21a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b21a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b21a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b21a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B21A8u;
    {
        const bool branch_taken_0x3b21a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B21ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B21A8u;
        // 0x3b21ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b21a8) {
            ctx->pc = 0x3B21C8u;
            goto label_3b21c8;
        }
    }
    ctx->pc = 0x3B21B0u;
    // 0x3b21b0: 0xc0ec71a  jal         func_3B1C68
    ctx->pc = 0x3B21B0u;
    SET_GPR_U32(ctx, 31, 0x3B21B8u);
    ctx->pc = 0x3B21B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B21B0u;
    // 0x3b21b4: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1C68u, 0x3B21B0u, 0x3B21B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B21B8u;
label_3b21b8:
    // 0x3b21b8: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B21B8u;
    SET_GPR_U32(ctx, 31, 0x3B21C0u);
    ctx->pc = 0x3B21BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B21B8u;
    // 0x3b21bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B21B8u, 0x3B21C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B21C0u;
label_3b21c0:
    // 0x3b21c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B21C0u;
    {
        const bool branch_taken_0x3b21c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B21C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B21C0u;
        // 0x3b21c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b21c0) {
            ctx->pc = 0x3B21D4u;
            goto label_3b21d4;
        }
    }
    ctx->pc = 0x3B21C8u;
label_3b21c8:
    // 0x3b21c8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B21C8u;
    SET_GPR_U32(ctx, 31, 0x3B21D0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B21C8u, 0x3B21D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B21D0u;
label_3b21d0:
    // 0x3b21d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b21d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b21d4:
    // 0x3b21d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B21D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B21D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B21D4u;
        // 0x3b21d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B21D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B21DCu;
}
