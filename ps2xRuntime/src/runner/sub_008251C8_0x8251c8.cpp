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

// Function: sub_008251C8
// Address: 0x8251c8 - 0x825210
void sub_008251C8_0x8251c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008251C8_0x8251c8");
#endif

    switch (ctx->pc) {
        case 0x8251e8u: goto label_8251e8;
        default: break;
    }

    ctx->pc = 0x8251c8u;

    // 0x8251c8: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x8251c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x8251cc: 0xc  syscall     0
    ctx->pc = 0x8251ccu;
    runtime->handleSyscall(rdram, ctx, 0x0u);
    // 0x8251d0: 0x3e00008  jr          $ra
    ctx->pc = 0x8251D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8251D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8251D8u;
    // 0x8251d8: 0x63082  srl         $a2, $a2, 2
    ctx->pc = 0x8251d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x8251dc: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x8251DCu;
    {
        const bool branch_taken_0x8251dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x8251E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8251DCu;
        // 0x8251e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8251dc) {
            ctx->pc = 0x825208u;
            goto label_825208;
        }
    }
    ctx->pc = 0x8251E4u;
    // 0x8251e4: 0x0  nop
    ctx->pc = 0x8251e4u;
    // NOP
label_8251e8:
    // 0x8251e8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x8251e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8251ec: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x8251ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x8251f0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x8251f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x8251f4: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x8251f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x8251f8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x8251f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x8251fc: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x8251fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x825200: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x825200u;
    {
        const bool branch_taken_0x825200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x825200) {
            ctx->pc = 0x8251E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8251e8;
        }
    }
    ctx->pc = 0x825208u;
label_825208:
    // 0x825208: 0x3e00008  jr          $ra
    ctx->pc = 0x825208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825208u;
        // 0x82520c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825210u;
}
