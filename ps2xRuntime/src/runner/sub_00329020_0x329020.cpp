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

// Function: sub_00329020
// Address: 0x329020 - 0x329048
void sub_00329020_0x329020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329020_0x329020");
#endif

    ctx->pc = 0x329020u;

    // 0x329020: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x329020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x329024: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x329024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x329028: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x329028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x32902c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x32902Cu;
    {
        const bool branch_taken_0x32902c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x329030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32902Cu;
        // 0x329030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32902c) {
            ctx->pc = 0x32903Cu;
            goto label_32903c;
        }
    }
    ctx->pc = 0x329034u;
    // 0x329034: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x329034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x329038: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x329038u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32903c:
    // 0x32903c: 0x3e00008  jr          $ra
    ctx->pc = 0x32903Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32903Cu;
        // 0x329040: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32903Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329044u;
    // 0x329044: 0x0  nop
    ctx->pc = 0x329044u;
    // NOP
}
