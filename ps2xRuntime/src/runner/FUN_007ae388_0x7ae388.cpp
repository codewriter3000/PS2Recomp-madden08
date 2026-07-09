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

// Function: FUN_007ae388
// Address: 0x7ae388 - 0x7ae3c8
void FUN_007ae388_0x7ae388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ae388_0x7ae388");
#endif

    switch (ctx->pc) {
        case 0x7ae3a0u: goto label_7ae3a0;
        default: break;
    }

    ctx->pc = 0x7ae388u;

    // 0x7ae388: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AE388u;
    {
        const bool branch_taken_0x7ae388 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE388u;
        // 0x7ae38c: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae388) {
            ctx->pc = 0x7AE398u;
            goto label_7ae398;
        }
    }
    ctx->pc = 0x7AE390u;
    // 0x7ae390: 0x54850003  bnel        $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AE390u;
    {
        const bool branch_taken_0x7ae390 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x7ae390) {
            ctx->pc = 0x7AE394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE390u;
            // 0x7ae394: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE3A0u;
            goto label_7ae3a0;
        }
    }
    ctx->pc = 0x7AE398u;
label_7ae398:
    // 0x7ae398: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE398u;
        // 0x7ae39c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE3A0u;
label_7ae3a0:
    // 0x7ae3a0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ae3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ae3a4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7ae3a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ae3a8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ae3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ae3ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AE3ACu;
    {
        const bool branch_taken_0x7ae3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE3ACu;
        // 0x7ae3b0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae3ac) {
            ctx->pc = 0x7AE3C0u;
            goto label_7ae3c0;
        }
    }
    ctx->pc = 0x7AE3B4u;
    // 0x7ae3b4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7ae3b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7ae3b8: 0x54c0fff9  bnel        $a2, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7AE3B8u;
    {
        const bool branch_taken_0x7ae3b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ae3b8) {
            ctx->pc = 0x7AE3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE3B8u;
            // 0x7ae3bc: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE3A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae3a0;
        }
    }
    ctx->pc = 0x7AE3C0u;
label_7ae3c0:
    // 0x7ae3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE3C0u;
        // 0x7ae3c4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE3C8u;
}
