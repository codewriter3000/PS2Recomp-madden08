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

// Function: FUN_003fc670
// Address: 0x3fc670 - 0x3fc6c0
void FUN_003fc670_0x3fc670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fc670_0x3fc670");
#endif

    switch (ctx->pc) {
        case 0x3fc688u: goto label_3fc688;
        default: break;
    }

    ctx->pc = 0x3fc670u;

    // 0x3fc670: 0x8c82022c  lw          $v0, 0x22C($a0)
    ctx->pc = 0x3fc670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 556)));
    // 0x3fc674: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3FC674u;
    {
        const bool branch_taken_0x3fc674 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3FC678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC674u;
        // 0x3fc678: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc674) {
            ctx->pc = 0x3FC6B8u;
            goto label_3fc6b8;
        }
    }
    ctx->pc = 0x3FC67Cu;
    // 0x3fc67c: 0x2488023c  addiu       $t0, $a0, 0x23C
    ctx->pc = 0x3fc67cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 572));
    // 0x3fc680: 0x248703cc  addiu       $a3, $a0, 0x3CC
    ctx->pc = 0x3fc680u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 972));
    // 0x3fc684: 0x0  nop
    ctx->pc = 0x3fc684u;
    // NOP
label_3fc688:
    // 0x3fc688: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3fc688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3fc68c: 0x54450005  bnel        $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FC68Cu;
    {
        const bool branch_taken_0x3fc68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x3fc68c) {
            ctx->pc = 0x3FC690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC68Cu;
            // 0x3fc690: 0x8c82022c  lw          $v0, 0x22C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 556)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC6A4u;
            goto label_3fc6a4;
        }
    }
    ctx->pc = 0x3FC694u;
    // 0x3fc694: 0x54c00001  bnel        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3FC694u;
    {
        const bool branch_taken_0x3fc694 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fc694) {
            ctx->pc = 0x3FC698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC694u;
            // 0x3fc698: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC69Cu;
            goto label_3fc69c;
        }
    }
    ctx->pc = 0x3FC69Cu;
label_3fc69c:
    // 0x3fc69c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC69Cu;
        // 0x3fc6a0: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC6A4u;
label_3fc6a4:
    // 0x3fc6a4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3fc6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3fc6a8: 0x25080194  addiu       $t0, $t0, 0x194
    ctx->pc = 0x3fc6a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 404));
    // 0x3fc6ac: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x3fc6acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3fc6b0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3FC6B0u;
    {
        const bool branch_taken_0x3fc6b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FC6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC6B0u;
        // 0x3fc6b4: 0x24e70194  addiu       $a3, $a3, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc6b0) {
            ctx->pc = 0x3FC688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fc688;
        }
    }
    ctx->pc = 0x3FC6B8u;
label_3fc6b8:
    // 0x3fc6b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC6B8u;
        // 0x3fc6bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC6C0u;
}
