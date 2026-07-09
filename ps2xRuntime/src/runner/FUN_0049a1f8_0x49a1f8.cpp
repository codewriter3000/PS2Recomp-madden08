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

// Function: FUN_0049a1f8
// Address: 0x49a1f8 - 0x49a220
void FUN_0049a1f8_0x49a1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049a1f8_0x49a1f8");
#endif

    ctx->pc = 0x49a1f8u;

    // 0x49a1f8: 0x8f838a60  lw          $v1, -0x75A0($gp)
    ctx->pc = 0x49a1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937184)));
    // 0x49a1fc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x49a1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x49a200: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49A200u;
    {
        const bool branch_taken_0x49a200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A200u;
        // 0x49a204: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a200) {
            ctx->pc = 0x49A218u;
            goto label_49a218;
        }
    }
    ctx->pc = 0x49A208u;
    // 0x49a208: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x49a208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x49a20c: 0x8c4261d4  lw          $v0, 0x61D4($v0)
    ctx->pc = 0x49a20cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9061D4u));
    // 0x49a210: 0x384203ff  xori        $v0, $v0, 0x3FF
    ctx->pc = 0x49a210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
    // 0x49a214: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x49a214u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_49a218:
    // 0x49a218: 0x3e00008  jr          $ra
    ctx->pc = 0x49A218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A218u;
        // 0x49a21c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A220u;
}
