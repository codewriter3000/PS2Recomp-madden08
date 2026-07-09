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

// Function: sub_00328DF8
// Address: 0x328df8 - 0x328e30
void sub_00328DF8_0x328df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328DF8_0x328df8");
#endif

    ctx->pc = 0x328df8u;

    // 0x328df8: 0x50a00006  beql        $a1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x328DF8u;
    {
        const bool branch_taken_0x328df8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x328df8) {
            ctx->pc = 0x328DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328DF8u;
            // 0x328dfc: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328E14u;
            goto label_328e14;
        }
    }
    ctx->pc = 0x328E00u;
    // 0x328e00: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x328e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x328e04: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x328e04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x328e08: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x328e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x328e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x328E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328E0Cu;
        // 0x328e10: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328E14u;
label_328e14:
    // 0x328e14: 0x3c02dfff  lui         $v0, 0xDFFF
    ctx->pc = 0x328e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57343 << 16));
    // 0x328e18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x328e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x328e1c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x328e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x328e20: 0x3e00008  jr          $ra
    ctx->pc = 0x328E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328E20u;
        // 0x328e24: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328E28u;
    // 0x328e28: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x328e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x328e2c: 0x0  nop
    ctx->pc = 0x328e2cu;
    // NOP
}
