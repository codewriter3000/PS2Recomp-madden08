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

// Function: sub_007CE1D8
// Address: 0x7ce1d8 - 0x7ce220
void sub_007CE1D8_0x7ce1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CE1D8_0x7ce1d8");
#endif

    switch (ctx->pc) {
        case 0x7ce1f0u: goto label_7ce1f0;
        default: break;
    }

    ctx->pc = 0x7ce1d8u;

    // 0x7ce1d8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7ce1d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce1dc: 0x8cc203bc  lw          $v0, 0x3BC($a2)
    ctx->pc = 0x7ce1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 956)));
    // 0x7ce1e0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7CE1E0u;
    {
        const bool branch_taken_0x7ce1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE1E0u;
        // 0x7ce1e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce1e0) {
            ctx->pc = 0x7CE214u;
            goto label_7ce214;
        }
    }
    ctx->pc = 0x7CE1E8u;
    // 0x7ce1e8: 0x8cc403c4  lw          $a0, 0x3C4($a2)
    ctx->pc = 0x7ce1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 964)));
    // 0x7ce1ec: 0x0  nop
    ctx->pc = 0x7ce1ecu;
    // NOP
label_7ce1f0:
    // 0x7ce1f0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7ce1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7ce1f4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ce1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ce1f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7ce1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7ce1fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7ce1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ce200: 0xa0600038  sb          $zero, 0x38($v1)
    ctx->pc = 0x7ce200u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ce204: 0x8cc203bc  lw          $v0, 0x3BC($a2)
    ctx->pc = 0x7ce204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 956)));
    // 0x7ce208: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7ce208u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ce20c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7CE20Cu;
    {
        const bool branch_taken_0x7ce20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ce20c) {
            ctx->pc = 0x7CE210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CE20Cu;
            // 0x7ce210: 0x8cc403c4  lw          $a0, 0x3C4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 964)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CE1F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ce1f0;
        }
    }
    ctx->pc = 0x7CE214u;
label_7ce214:
    // 0x7ce214: 0x3e00008  jr          $ra
    ctx->pc = 0x7CE214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CE214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CE21Cu;
    // 0x7ce21c: 0x0  nop
    ctx->pc = 0x7ce21cu;
    // NOP
}
