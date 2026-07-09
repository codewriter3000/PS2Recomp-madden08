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

// Function: FUN_00328ee8
// Address: 0x328ee8 - 0x328f10
void FUN_00328ee8_0x328ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00328ee8_0x328ee8");
#endif

    ctx->pc = 0x328ee8u;

    // 0x328ee8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x328ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x328eec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x328eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x328ef0: 0x3442bfff  ori         $v0, $v0, 0xBFFF
    ctx->pc = 0x328ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49151);
    // 0x328ef4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x328ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x328ef8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x328EF8u;
    {
        const bool branch_taken_0x328ef8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x328EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328EF8u;
        // 0x328efc: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328ef8) {
            ctx->pc = 0x328F08u;
            goto label_328f08;
        }
    }
    ctx->pc = 0x328F00u;
    // 0x328f00: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x328f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x328f04: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x328f04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_328f08:
    // 0x328f08: 0x3e00008  jr          $ra
    ctx->pc = 0x328F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328F10u;
}
