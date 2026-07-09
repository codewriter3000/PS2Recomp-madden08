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

// Function: sub_005B11D0
// Address: 0x5b11d0 - 0x5b11f0
void sub_005B11D0_0x5b11d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B11D0_0x5b11d0");
#endif

    ctx->pc = 0x5b11d0u;

    // 0x5b11d0: 0x908200c0  lbu         $v0, 0xC0($a0)
    ctx->pc = 0x5b11d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x5b11d4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B11D4u;
    {
        const bool branch_taken_0x5b11d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B11D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B11D4u;
        // 0x5b11d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b11d4) {
            ctx->pc = 0x5B11E0u;
            goto label_5b11e0;
        }
    }
    ctx->pc = 0x5B11DCu;
    // 0x5b11dc: 0x8c8300c4  lw          $v1, 0xC4($a0)
    ctx->pc = 0x5b11dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_5b11e0:
    // 0x5b11e0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x5b11e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x5b11e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5B11E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B11E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B11E4u;
        // 0x5b11e8: 0x908200c0  lbu         $v0, 0xC0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B11E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B11ECu;
    // 0x5b11ec: 0x0  nop
    ctx->pc = 0x5b11ecu;
    // NOP
}
