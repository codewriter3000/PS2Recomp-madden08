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

// Function: sub_00825720
// Address: 0x825720 - 0x8257a8
void sub_00825720_0x825720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00825720_0x825720");
#endif

    switch (ctx->pc) {
        case 0x825750u: goto label_825750;
        default: break;
    }

    ctx->pc = 0x825720u;

    // 0x825720: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x825720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825724: 0x3c090089  lui         $t1, 0x89
    ctx->pc = 0x825724u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)137 << 16));
    // 0x825728: 0xdcc20020  ld          $v0, 0x20($a2)
    ctx->pc = 0x825728u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x82572c: 0x25250cb0  addiu       $a1, $t1, 0xCB0
    ctx->pc = 0x82572cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 3248));
    // 0x825730: 0xdcc30010  ld          $v1, 0x10($a2)
    ctx->pc = 0x825730u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x825734: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x825734u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825738: 0xdcc40018  ld          $a0, 0x18($a2)
    ctx->pc = 0x825738u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x82573c: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x82573cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x825740: 0x8ca50018  lw          $a1, 0x18($a1)
    ctx->pc = 0x825740u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x890CC8u));
    // 0x825744: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x825744u;
    {
        const bool branch_taken_0x825744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x825748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825744u;
        // 0x825748: 0x44382f  dsubu       $a3, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) - GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825744) {
            ctx->pc = 0x825754u;
            goto label_825754;
        }
    }
    ctx->pc = 0x82574Cu;
    // 0x82574c: 0x0  nop
    ctx->pc = 0x82574cu;
    // NOP
label_825750:
    // 0x825750: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x825750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_825754:
    // 0x825754: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x825754u;
    {
        const bool branch_taken_0x825754 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x825754) {
            ctx->pc = 0x825758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x825754u;
            // 0x825758: 0xacc80004  sw          $t0, 0x4($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x825780u;
            goto label_825780;
        }
    }
    ctx->pc = 0x82575Cu;
    // 0x82575c: 0xdca20020  ld          $v0, 0x20($a1)
    ctx->pc = 0x82575cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x825760: 0xdca30010  ld          $v1, 0x10($a1)
    ctx->pc = 0x825760u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x825764: 0xdca40018  ld          $a0, 0x18($a1)
    ctx->pc = 0x825764u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x825768: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x825768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x82576c: 0x44102f  dsubu       $v0, $v0, $a0
    ctx->pc = 0x82576cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 4));
    // 0x825770: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x825770u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x825774: 0x5040fff6  beql        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x825774u;
    {
        const bool branch_taken_0x825774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x825774) {
            ctx->pc = 0x825778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x825774u;
            // 0x825778: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x825750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_825750;
        }
    }
    ctx->pc = 0x82577Cu;
    // 0x82577c: 0xacc80004  sw          $t0, 0x4($a2)
    ctx->pc = 0x82577cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8));
label_825780:
    // 0x825780: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x825780u;
    {
        const bool branch_taken_0x825780 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x825784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825780u;
        // 0x825784: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825780) {
            ctx->pc = 0x82578Cu;
            goto label_82578c;
        }
    }
    ctx->pc = 0x825788u;
    // 0x825788: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x825788u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
label_82578c:
    // 0x82578c: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82578Cu;
    {
        const bool branch_taken_0x82578c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x825790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82578Cu;
        // 0x825790: 0x25220cb0  addiu       $v0, $t1, 0xCB0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 3248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82578c) {
            ctx->pc = 0x82579Cu;
            goto label_82579c;
        }
    }
    ctx->pc = 0x825794u;
    // 0x825794: 0x3e00008  jr          $ra
    ctx->pc = 0x825794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x825798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825794u;
        // 0x825798: 0xad060000  sw          $a2, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82579Cu;
label_82579c:
    // 0x82579c: 0x3e00008  jr          $ra
    ctx->pc = 0x82579Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8257A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82579Cu;
        // 0x8257a0: 0xac460018  sw          $a2, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82579Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8257A4u;
    // 0x8257a4: 0x0  nop
    ctx->pc = 0x8257a4u;
    // NOP
}
