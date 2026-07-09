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

// Function: sub_005AC5A0
// Address: 0x5ac5a0 - 0x5ac5d8
void sub_005AC5A0_0x5ac5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AC5A0_0x5ac5a0");
#endif

    ctx->pc = 0x5ac5a0u;

    // 0x5ac5a0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5ac5a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ac5a4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AC5A4u;
    {
        const bool branch_taken_0x5ac5a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC5A4u;
        // 0x5ac5a8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac5a4) {
            ctx->pc = 0x5AC5B8u;
            goto label_5ac5b8;
        }
    }
    ctx->pc = 0x5AC5ACu;
    // 0x5ac5ac: 0x3c033254  lui         $v1, 0x3254
    ctx->pc = 0x5ac5acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12884 << 16));
    // 0x5ac5b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5AC5B0u;
    {
        const bool branch_taken_0x5ac5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC5B0u;
        // 0x5ac5b4: 0x3c023154  lui         $v0, 0x3154 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12628 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac5b0) {
            ctx->pc = 0x5AC5C0u;
            goto label_5ac5c0;
        }
    }
    ctx->pc = 0x5AC5B8u;
label_5ac5b8:
    // 0x5ac5b8: 0x3c033244  lui         $v1, 0x3244
    ctx->pc = 0x5ac5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12868 << 16));
    // 0x5ac5bc: 0x3c023144  lui         $v0, 0x3144
    ctx->pc = 0x5ac5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12612 << 16));
label_5ac5c0:
    // 0x5ac5c0: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x5ac5c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x5ac5c4: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x5ac5c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x5ac5c8: 0x45180a  movz        $v1, $v0, $a1
    ctx->pc = 0x5ac5c8u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x5ac5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC5CCu;
        // 0x5ac5d0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC5D4u;
    // 0x5ac5d4: 0x0  nop
    ctx->pc = 0x5ac5d4u;
    // NOP
}
