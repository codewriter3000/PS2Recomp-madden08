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

// Function: sub_005E0AD8
// Address: 0x5e0ad8 - 0x5e0af8
void sub_005E0AD8_0x5e0ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E0AD8_0x5e0ad8");
#endif

    ctx->pc = 0x5e0ad8u;

    // 0x5e0ad8: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e0ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0adc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E0ADCu;
    {
        const bool branch_taken_0x5e0adc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E0AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0ADCu;
        // 0x5e0ae0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0adc) {
            ctx->pc = 0x5E0AECu;
            goto label_5e0aec;
        }
    }
    ctx->pc = 0x5E0AE4u;
    // 0x5e0ae4: 0x90620048  lbu         $v0, 0x48($v1)
    ctx->pc = 0x5e0ae4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x5e0ae8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5e0ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_5e0aec:
    // 0x5e0aec: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0AF4u;
    // 0x5e0af4: 0x0  nop
    ctx->pc = 0x5e0af4u;
    // NOP
}
