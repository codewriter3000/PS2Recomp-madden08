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

// Function: FUN_005b0fe0
// Address: 0x5b0fe0 - 0x5b1008
void FUN_005b0fe0_0x5b0fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b0fe0_0x5b0fe0");
#endif

    ctx->pc = 0x5b0fe0u;

    // 0x5b0fe0: 0x8c8200a0  lw          $v0, 0xA0($a0)
    ctx->pc = 0x5b0fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x5b0fe4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5b0fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5b0fe8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B0FE8u;
    {
        const bool branch_taken_0x5b0fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5b0fe8) {
            ctx->pc = 0x5B0FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0FE8u;
            // 0x5b0fec: 0x8c8200a4  lw          $v0, 0xA4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0FF8u;
            goto label_5b0ff8;
        }
    }
    ctx->pc = 0x5B0FF0u;
    // 0x5b0ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0FF0u;
        // 0x5b0ff4: 0xac8500a0  sw          $a1, 0xA0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0FF8u;
label_5b0ff8:
    // 0x5b0ff8: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B0FF8u;
    {
        const bool branch_taken_0x5b0ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5b0ff8) {
            ctx->pc = 0x5B0FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0FF8u;
            // 0x5b0ffc: 0xac8500a4  sw          $a1, 0xA4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1000u;
            goto label_5b1000;
        }
    }
    ctx->pc = 0x5B1000u;
label_5b1000:
    // 0x5b1000: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1008u;
}
