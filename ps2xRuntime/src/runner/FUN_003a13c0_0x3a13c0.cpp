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

// Function: FUN_003a13c0
// Address: 0x3a13c0 - 0x3a1404
void FUN_003a13c0_0x3a13c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a13c0_0x3a13c0");
#endif

    switch (ctx->pc) {
        case 0x3a13e0u: goto label_3a13e0;
        case 0x3a13e8u: goto label_3a13e8;
        case 0x3a13f8u: goto label_3a13f8;
        default: break;
    }

    ctx->pc = 0x3a13c0u;

    // 0x3a13c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a13c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a13c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a13c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a13c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3A13C8u;
    {
        const bool branch_taken_0x3a13c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A13CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13C8u;
        // 0x3a13cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a13c8) {
            ctx->pc = 0x3A13F0u;
            goto label_3a13f0;
        }
    }
    ctx->pc = 0x3A13D0u;
    // 0x3a13d0: 0x8f823dd8  lw          $v0, 0x3DD8($gp)
    ctx->pc = 0x3a13d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
    // 0x3a13d4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3a13d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3a13d8: 0xc0e3baa  jal         func_38EEA8
    ctx->pc = 0x3A13D8u;
    SET_GPR_U32(ctx, 31, 0x3A13E0u);
    ctx->pc = 0x3A13DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A13D8u;
    // 0x3a13dc: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EEA8u, 0x3A13D8u, 0x3A13E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A13E0u;
label_3a13e0:
    // 0x3a13e0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3A13E0u;
    SET_GPR_U32(ctx, 31, 0x3A13E8u);
    ctx->pc = 0x3A13E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A13E0u;
    // 0x3a13e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A13E0u, 0x3A13E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A13E8u;
label_3a13e8:
    // 0x3a13e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A13E8u;
    {
        const bool branch_taken_0x3a13e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A13ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13E8u;
        // 0x3a13ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a13e8) {
            ctx->pc = 0x3A13FCu;
            goto label_3a13fc;
        }
    }
    ctx->pc = 0x3A13F0u;
label_3a13f0:
    // 0x3a13f0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A13F0u;
    SET_GPR_U32(ctx, 31, 0x3A13F8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A13F0u, 0x3A13F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A13F8u;
label_3a13f8:
    // 0x3a13f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a13f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a13fc:
    // 0x3a13fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A13FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13FCu;
        // 0x3a1400: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A13FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1404u;
}
