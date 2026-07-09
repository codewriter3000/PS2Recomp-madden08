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

// Function: sub_00328FE8
// Address: 0x328fe8 - 0x329020
void sub_00328FE8_0x328fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328FE8_0x328fe8");
#endif

    ctx->pc = 0x328fe8u;

    // 0x328fe8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x328fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x328fec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x328fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x328ff0: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x328ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x328ff4: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x328FF4u;
    {
        const bool branch_taken_0x328ff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x328FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328FF4u;
        // 0x328ff8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328ff4) {
            ctx->pc = 0x329008u;
            goto label_329008;
        }
    }
    ctx->pc = 0x328FFCu;
    // 0x328ffc: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x328ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x329000: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x329000u;
    {
        const bool branch_taken_0x329000 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x329000) {
            ctx->pc = 0x329014u;
            goto label_329014;
        }
    }
    ctx->pc = 0x329008u;
label_329008:
    // 0x329008: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x329008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x32900c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32900cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329010: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x329010u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_329014:
    // 0x329014: 0x3e00008  jr          $ra
    ctx->pc = 0x329014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329014u;
        // 0x329018: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32901Cu;
    // 0x32901c: 0x0  nop
    ctx->pc = 0x32901cu;
    // NOP
}
