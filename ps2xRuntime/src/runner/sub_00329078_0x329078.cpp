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

// Function: sub_00329078
// Address: 0x329078 - 0x329120
void sub_00329078_0x329078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329078_0x329078");
#endif

    ctx->pc = 0x329078u;

    // 0x329078: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x329078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32907c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x32907cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x329080: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x329080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x329084: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x329084u;
    {
        const bool branch_taken_0x329084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x329088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329084u;
        // 0x329088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329084) {
            ctx->pc = 0x329094u;
            goto label_329094;
        }
    }
    ctx->pc = 0x32908Cu;
    // 0x32908c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x32908cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x329090: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x329090u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_329094:
    // 0x329094: 0x3e00008  jr          $ra
    ctx->pc = 0x329094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329094u;
        // 0x329098: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32909Cu;
    // 0x32909c: 0x0  nop
    ctx->pc = 0x32909cu;
    // NOP
    // 0x3290a0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3290a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290a4: 0x0  nop
    ctx->pc = 0x3290a4u;
    // NOP
    // 0x3290a8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3290a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290ac: 0x0  nop
    ctx->pc = 0x3290acu;
    // NOP
    // 0x3290b0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3290b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290b4: 0x0  nop
    ctx->pc = 0x3290b4u;
    // NOP
    // 0x3290b8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3290b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290bc: 0x0  nop
    ctx->pc = 0x3290bcu;
    // NOP
    // 0x3290c0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3290c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290c4: 0x0  nop
    ctx->pc = 0x3290c4u;
    // NOP
    // 0x3290c8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3290c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290cc: 0x0  nop
    ctx->pc = 0x3290ccu;
    // NOP
    // 0x3290d0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3290d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290d4: 0x0  nop
    ctx->pc = 0x3290d4u;
    // NOP
    // 0x3290d8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3290d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290dc: 0x0  nop
    ctx->pc = 0x3290dcu;
    // NOP
    // 0x3290e0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3290e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290e4: 0x0  nop
    ctx->pc = 0x3290e4u;
    // NOP
    // 0x3290e8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3290e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290ec: 0x0  nop
    ctx->pc = 0x3290ecu;
    // NOP
    // 0x3290f0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3290f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290f4: 0x0  nop
    ctx->pc = 0x3290f4u;
    // NOP
    // 0x3290f8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3290f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290fc: 0x0  nop
    ctx->pc = 0x3290fcu;
    // NOP
    // 0x329100: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x329100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329104: 0x0  nop
    ctx->pc = 0x329104u;
    // NOP
    // 0x329108: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x329108u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32910c: 0x0  nop
    ctx->pc = 0x32910cu;
    // NOP
    // 0x329110: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x329110u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329114: 0x0  nop
    ctx->pc = 0x329114u;
    // NOP
    // 0x329118: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x329118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32911c: 0x0  nop
    ctx->pc = 0x32911cu;
    // NOP
}
