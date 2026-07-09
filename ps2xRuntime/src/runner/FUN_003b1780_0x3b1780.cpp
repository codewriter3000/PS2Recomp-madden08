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

// Function: FUN_003b1780
// Address: 0x3b1780 - 0x3b17bc
void FUN_003b1780_0x3b1780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1780_0x3b1780");
#endif

    switch (ctx->pc) {
        case 0x3b1798u: goto label_3b1798;
        case 0x3b17a0u: goto label_3b17a0;
        case 0x3b17b0u: goto label_3b17b0;
        default: break;
    }

    ctx->pc = 0x3b1780u;

    // 0x3b1780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1784: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1788: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1788u;
    {
        const bool branch_taken_0x3b1788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1788u;
        // 0x3b178c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1788) {
            ctx->pc = 0x3B17A8u;
            goto label_3b17a8;
        }
    }
    ctx->pc = 0x3B1790u;
    // 0x3b1790: 0xc0ec4ec  jal         func_3B13B0
    ctx->pc = 0x3B1790u;
    SET_GPR_U32(ctx, 31, 0x3B1798u);
    ctx->pc = 0x3B1794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1790u;
    // 0x3b1794: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B13B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B13B0u, 0x3B1790u, 0x3B1798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1798u;
label_3b1798:
    // 0x3b1798: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B1798u;
    SET_GPR_U32(ctx, 31, 0x3B17A0u);
    ctx->pc = 0x3B179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1798u;
    // 0x3b179c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B1798u, 0x3B17A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B17A0u;
label_3b17a0:
    // 0x3b17a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B17A0u;
    {
        const bool branch_taken_0x3b17a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B17A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B17A0u;
        // 0x3b17a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b17a0) {
            ctx->pc = 0x3B17B4u;
            goto label_3b17b4;
        }
    }
    ctx->pc = 0x3B17A8u;
label_3b17a8:
    // 0x3b17a8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B17A8u;
    SET_GPR_U32(ctx, 31, 0x3B17B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B17A8u, 0x3B17B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B17B0u;
label_3b17b0:
    // 0x3b17b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b17b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b17b4:
    // 0x3b17b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B17B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B17B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B17B4u;
        // 0x3b17b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B17B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B17BCu;
}
