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

// Function: FUN_003b16c0
// Address: 0x3b16c0 - 0x3b16fc
void FUN_003b16c0_0x3b16c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b16c0_0x3b16c0");
#endif

    switch (ctx->pc) {
        case 0x3b16d8u: goto label_3b16d8;
        case 0x3b16e0u: goto label_3b16e0;
        case 0x3b16f0u: goto label_3b16f0;
        default: break;
    }

    ctx->pc = 0x3b16c0u;

    // 0x3b16c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b16c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b16c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b16c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b16c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B16C8u;
    {
        const bool branch_taken_0x3b16c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16C8u;
        // 0x3b16cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b16c8) {
            ctx->pc = 0x3B16E8u;
            goto label_3b16e8;
        }
    }
    ctx->pc = 0x3B16D0u;
    // 0x3b16d0: 0xc0ec4d6  jal         func_3B1358
    ctx->pc = 0x3B16D0u;
    SET_GPR_U32(ctx, 31, 0x3B16D8u);
    ctx->pc = 0x3B16D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B16D0u;
    // 0x3b16d4: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1358u, 0x3B16D0u, 0x3B16D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B16D8u;
label_3b16d8:
    // 0x3b16d8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B16D8u;
    SET_GPR_U32(ctx, 31, 0x3B16E0u);
    ctx->pc = 0x3B16DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B16D8u;
    // 0x3b16dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B16D8u, 0x3B16E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B16E0u;
label_3b16e0:
    // 0x3b16e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B16E0u;
    {
        const bool branch_taken_0x3b16e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B16E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16E0u;
        // 0x3b16e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b16e0) {
            ctx->pc = 0x3B16F4u;
            goto label_3b16f4;
        }
    }
    ctx->pc = 0x3B16E8u;
label_3b16e8:
    // 0x3b16e8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B16E8u;
    SET_GPR_U32(ctx, 31, 0x3B16F0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B16E8u, 0x3B16F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B16F0u;
label_3b16f0:
    // 0x3b16f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b16f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b16f4:
    // 0x3b16f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B16F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B16F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16F4u;
        // 0x3b16f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B16F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B16FCu;
}
