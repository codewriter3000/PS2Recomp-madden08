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

// Function: FUN_003119c0
// Address: 0x3119c0 - 0x311a28
void FUN_003119c0_0x3119c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003119c0_0x3119c0");
#endif

    switch (ctx->pc) {
        case 0x3119d4u: goto label_3119d4;
        case 0x311a00u: goto label_311a00;
        default: break;
    }

    ctx->pc = 0x3119c0u;

    // 0x3119c0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3119c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3119c4: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3119C4u;
    {
        const bool branch_taken_0x3119c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3119c4) {
            ctx->pc = 0x3119C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3119C4u;
            // 0x3119c8: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3119DCu;
            goto label_3119dc;
        }
    }
    ctx->pc = 0x3119CCu;
    // 0x3119cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3119CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3119D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3119CCu;
        // 0x3119d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3119CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3119D4u;
label_3119d4:
    // 0x3119d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3119D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3119D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3119D4u;
        // 0x3119d8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3119D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3119DCu;
label_3119dc:
    // 0x3119dc: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x3119dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x3119e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x3119e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x3119e4: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x3119e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3119e8: 0xa4182b  sltu        $v1, $a1, $a0
    ctx->pc = 0x3119e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x3119ec: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x3119ECu;
    {
        const bool branch_taken_0x3119ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3119F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3119ECu;
        // 0x3119f0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3119ec) {
            ctx->pc = 0x311A20u;
            goto label_311a20;
        }
    }
    ctx->pc = 0x3119F4u;
    // 0x3119f4: 0x24432cc8  addiu       $v1, $v0, 0x2CC8
    ctx->pc = 0x3119f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
    // 0x3119f8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3119f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3119fc: 0x0  nop
    ctx->pc = 0x3119fcu;
    // NOP
label_311a00:
    // 0x311a00: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x311A00u;
    {
        const bool branch_taken_0x311a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x311a00) {
            ctx->pc = 0x311A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311A00u;
            // 0x311a04: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311A14u;
            goto label_311a14;
        }
    }
    ctx->pc = 0x311A08u;
    // 0x311a08: 0x1443fff2  bne         $v0, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x311A08u;
    {
        const bool branch_taken_0x311a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x311a08) {
            ctx->pc = 0x3119D4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3119d4;
        }
    }
    ctx->pc = 0x311A10u;
    // 0x311a10: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x311a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_311a14:
    // 0x311a14: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x311a14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x311a18: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x311A18u;
    {
        const bool branch_taken_0x311a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x311a18) {
            ctx->pc = 0x311A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311A18u;
            // 0x311a1c: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311A00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_311a00;
        }
    }
    ctx->pc = 0x311A20u;
label_311a20:
    // 0x311a20: 0x3e00008  jr          $ra
    ctx->pc = 0x311A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x311A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311A20u;
        // 0x311a24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x311A28u;
}
