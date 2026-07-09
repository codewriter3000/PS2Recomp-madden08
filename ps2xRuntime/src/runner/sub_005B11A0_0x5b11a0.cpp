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

// Function: sub_005B11A0
// Address: 0x5b11a0 - 0x5b11c0
void sub_005B11A0_0x5b11a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B11A0_0x5b11a0");
#endif

    ctx->pc = 0x5b11a0u;

    // 0x5b11a0: 0x908200b8  lbu         $v0, 0xB8($a0)
    ctx->pc = 0x5b11a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x5b11a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B11A4u;
    {
        const bool branch_taken_0x5b11a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B11A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B11A4u;
        // 0x5b11a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b11a4) {
            ctx->pc = 0x5B11B0u;
            goto label_5b11b0;
        }
    }
    ctx->pc = 0x5B11ACu;
    // 0x5b11ac: 0x8c8300bc  lw          $v1, 0xBC($a0)
    ctx->pc = 0x5b11acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
label_5b11b0:
    // 0x5b11b0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x5b11b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x5b11b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5B11B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B11B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B11B4u;
        // 0x5b11b8: 0x908200b8  lbu         $v0, 0xB8($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 184)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B11B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B11BCu;
    // 0x5b11bc: 0x0  nop
    ctx->pc = 0x5b11bcu;
    // NOP
}
