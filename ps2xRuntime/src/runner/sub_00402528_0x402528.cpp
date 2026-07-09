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

// Function: sub_00402528
// Address: 0x402528 - 0x402580
void sub_00402528_0x402528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00402528_0x402528");
#endif

    switch (ctx->pc) {
        case 0x402540u: goto label_402540;
        default: break;
    }

    ctx->pc = 0x402528u;

    // 0x402528: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x402528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x40252c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x40252cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402530: 0x24493128  addiu       $t1, $v0, 0x3128
    ctx->pc = 0x402530u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 12584));
    // 0x402534: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x402534u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402538: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x402538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40253c: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x40253cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_402540:
    // 0x402540: 0xc92021  addu        $a0, $a2, $t1
    ctx->pc = 0x402540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x402544: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x402544u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x402548: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402548u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x40254c: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40254Cu;
    {
        const bool branch_taken_0x40254c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x402550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40254Cu;
        // 0x402550: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40254c) {
            ctx->pc = 0x40255Cu;
            goto label_40255c;
        }
    }
    ctx->pc = 0x402554u;
    // 0x402554: 0x3e00008  jr          $ra
    ctx->pc = 0x402554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x402558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402554u;
        // 0x402558: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x402554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40255Cu;
label_40255c:
    // 0x40255c: 0x28c20009  slti        $v0, $a2, 0x9
    ctx->pc = 0x40255cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x402560: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x402560u;
    {
        const bool branch_taken_0x402560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402560u;
        // 0x402564: 0xe61821  addu        $v1, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402560) {
            ctx->pc = 0x402540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402540;
        }
    }
    ctx->pc = 0x402568u;
    // 0x402568: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x402568u;
    {
        const bool branch_taken_0x402568 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x40256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402568u;
        // 0x40256c: 0x24e20009  addiu       $v0, $a3, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402568) {
            ctx->pc = 0x402574u;
            goto label_402574;
        }
    }
    ctx->pc = 0x402570u;
    // 0x402570: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x402570u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
label_402574:
    // 0x402574: 0x3e00008  jr          $ra
    ctx->pc = 0x402574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x402578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402574u;
        // 0x402578: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x402574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40257Cu;
    // 0x40257c: 0x0  nop
    ctx->pc = 0x40257cu;
    // NOP
}
