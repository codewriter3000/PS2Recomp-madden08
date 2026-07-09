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

// Function: sub_003DAB98
// Address: 0x3dab98 - 0x3dabd8
void sub_003DAB98_0x3dab98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DAB98_0x3dab98");
#endif

    ctx->pc = 0x3dab98u;

    // 0x3dab98: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3DAB98u;
    {
        const bool branch_taken_0x3dab98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dab98) {
            ctx->pc = 0x3DABB8u;
            goto label_3dabb8;
        }
    }
    ctx->pc = 0x3DABA0u;
    // 0x3daba0: 0x4a00005  bltz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DABA0u;
    {
        const bool branch_taken_0x3daba0 = (GPR_S32(ctx, 5) < 0);
        if (branch_taken_0x3daba0) {
            ctx->pc = 0x3DABB8u;
            goto label_3dabb8;
        }
    }
    ctx->pc = 0x3DABA8u;
    // 0x3daba8: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x3daba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x3dabac: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x3dabacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3dabb0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DABB0u;
    {
        const bool branch_taken_0x3dabb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dabb0) {
            ctx->pc = 0x3DABB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DABB0u;
            // 0x3dabb4: 0x8c820044  lw          $v0, 0x44($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DABC0u;
            goto label_3dabc0;
        }
    }
    ctx->pc = 0x3DABB8u;
label_3dabb8:
    // 0x3dabb8: 0x3e00008  jr          $ra
    ctx->pc = 0x3DABB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DABB8u;
        // 0x3dabbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DABB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DABC0u;
label_3dabc0:
    // 0x3dabc0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x3dabc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3dabc4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3dabc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3dabc8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3dabc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dabcc: 0x3e00008  jr          $ra
    ctx->pc = 0x3DABCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DABCCu;
        // 0x3dabd0: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DABCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DABD4u;
    // 0x3dabd4: 0x0  nop
    ctx->pc = 0x3dabd4u;
    // NOP
}
