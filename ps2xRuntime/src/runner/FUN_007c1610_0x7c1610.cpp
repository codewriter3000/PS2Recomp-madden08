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

// Function: FUN_007c1610
// Address: 0x7c1610 - 0x7c1648
void FUN_007c1610_0x7c1610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c1610_0x7c1610");
#endif

    switch (ctx->pc) {
        case 0x7c1628u: goto label_7c1628;
        default: break;
    }

    ctx->pc = 0x7c1610u;

    // 0x7c1610: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x7c1610u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7c1614: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7C1614u;
    {
        const bool branch_taken_0x7c1614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C1618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1614u;
        // 0x7c1618: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1614) {
            ctx->pc = 0x7C1640u;
            goto label_7c1640;
        }
    }
    ctx->pc = 0x7C161Cu;
    // 0x7c161c: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x7c161cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x7c1620: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7c1620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7c1624: 0x0  nop
    ctx->pc = 0x7c1624u;
    // NOP
label_7c1628:
    // 0x7c1628: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x7c1628u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7c162c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C162Cu;
    {
        const bool branch_taken_0x7c162c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C1630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C162Cu;
        // 0x7c1630: 0x851021  addu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c162c) {
            ctx->pc = 0x7C1640u;
            goto label_7c1640;
        }
    }
    ctx->pc = 0x7C1634u;
    // 0x7c1634: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7c1634u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c1638: 0x5460fffb  bnel        $v1, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7C1638u;
    {
        const bool branch_taken_0x7c1638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c1638) {
            ctx->pc = 0x7C163Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C1638u;
            // 0x7c163c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C1628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c1628;
        }
    }
    ctx->pc = 0x7C1640u;
label_7c1640:
    // 0x7c1640: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1640u;
        // 0x7c1644: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1648u;
}
