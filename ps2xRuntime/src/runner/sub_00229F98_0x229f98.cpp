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

// Function: sub_00229F98
// Address: 0x229f98 - 0x229fd0
void sub_00229F98_0x229f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229F98_0x229f98");
#endif

    ctx->pc = 0x229f98u;

    // 0x229f98: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x229f98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229f9c: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x229F9Cu;
    {
        const bool branch_taken_0x229f9c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x229FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F9Cu;
        // 0x229fa0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229f9c) {
            ctx->pc = 0x229FC4u;
            goto label_229fc4;
        }
    }
    ctx->pc = 0x229FA4u;
    // 0x229fa4: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x229fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x229fa8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x229fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x229fac: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x229facu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x229fb0: 0x24630370  addiu       $v1, $v1, 0x370
    ctx->pc = 0x229fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 880));
    // 0x229fb4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x229fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x229fb8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x229fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x229fbc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x229fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x229fc0: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x229fc0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_229fc4:
    // 0x229fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x229FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229FC4u;
        // 0x229fc8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229FCCu;
    // 0x229fcc: 0x0  nop
    ctx->pc = 0x229fccu;
    // NOP
}
