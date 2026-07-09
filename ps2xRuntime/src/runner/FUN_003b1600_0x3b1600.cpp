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

// Function: FUN_003b1600
// Address: 0x3b1600 - 0x3b163c
void FUN_003b1600_0x3b1600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1600_0x3b1600");
#endif

    switch (ctx->pc) {
        case 0x3b1618u: goto label_3b1618;
        case 0x3b1620u: goto label_3b1620;
        case 0x3b1630u: goto label_3b1630;
        default: break;
    }

    ctx->pc = 0x3b1600u;

    // 0x3b1600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1604: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1608: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1608u;
    {
        const bool branch_taken_0x3b1608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1608u;
        // 0x3b160c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1608) {
            ctx->pc = 0x3B1628u;
            goto label_3b1628;
        }
    }
    ctx->pc = 0x3B1610u;
    // 0x3b1610: 0xc0ec4d2  jal         func_3B1348
    ctx->pc = 0x3B1610u;
    SET_GPR_U32(ctx, 31, 0x3B1618u);
    ctx->pc = 0x3B1614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1610u;
    // 0x3b1614: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1348u, 0x3B1610u, 0x3B1618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1618u;
label_3b1618:
    // 0x3b1618: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1618u;
    SET_GPR_U32(ctx, 31, 0x3B1620u);
    ctx->pc = 0x3B161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1618u;
    // 0x3b161c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1618u, 0x3B1620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1620u;
label_3b1620:
    // 0x3b1620: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1620u;
    {
        const bool branch_taken_0x3b1620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1620u;
        // 0x3b1624: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1620) {
            ctx->pc = 0x3B1634u;
            goto label_3b1634;
        }
    }
    ctx->pc = 0x3B1628u;
label_3b1628:
    // 0x3b1628: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1628u;
    SET_GPR_U32(ctx, 31, 0x3B1630u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1628u, 0x3B1630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1630u;
label_3b1630:
    // 0x3b1630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1634:
    // 0x3b1634: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1634u;
        // 0x3b1638: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B163Cu;
}
