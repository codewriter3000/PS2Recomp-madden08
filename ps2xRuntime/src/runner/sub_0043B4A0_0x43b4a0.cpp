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

// Function: sub_0043B4A0
// Address: 0x43b4a0 - 0x43b4c8
void sub_0043B4A0_0x43b4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043B4A0_0x43b4a0");
#endif

    ctx->pc = 0x43b4a0u;

    // 0x43b4a0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x43b4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x43b4a4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x43b4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x43b4a8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x43b4a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x43b4ac: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x43b4acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x43b4b0: 0x24424418  addiu       $v0, $v0, 0x4418
    ctx->pc = 0x43b4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17432));
    // 0x43b4b4: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x43b4b4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x43b4b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x43b4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x43b4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x43B4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B4BCu;
        // 0x43b4c0: 0xac450014  sw          $a1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B4C4u;
    // 0x43b4c4: 0x0  nop
    ctx->pc = 0x43b4c4u;
    // NOP
}
