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

// Function: sub_0048FA90
// Address: 0x48fa90 - 0x48fad8
void sub_0048FA90_0x48fa90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048FA90_0x48fa90");
#endif

    switch (ctx->pc) {
        case 0x48fab0u: goto label_48fab0;
        default: break;
    }

    ctx->pc = 0x48fa90u;

    // 0x48fa90: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x48fa90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x48fa94: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x48fa94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x48fa98: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x48fa98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x48fa9c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x48fa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x48faa0: 0x24634d48  addiu       $v1, $v1, 0x4D48
    ctx->pc = 0x48faa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19784));
    // 0x48faa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x48faa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48faa8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x48faa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x48faac: 0x0  nop
    ctx->pc = 0x48faacu;
    // NOP
label_48fab0:
    // 0x48fab0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x48fab0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x48fab4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x48fab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x48fab8: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x48fab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x48fabc: 0x2cc20014  sltiu       $v0, $a2, 0x14
    ctx->pc = 0x48fabcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x48fac0: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x48fac0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x48fac4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x48FAC4u;
    {
        const bool branch_taken_0x48fac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FAC4u;
        // 0x48fac8: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48fac4) {
            ctx->pc = 0x48FAB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48fab0;
        }
    }
    ctx->pc = 0x48FACCu;
    // 0x48facc: 0x3e00008  jr          $ra
    ctx->pc = 0x48FACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48FACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48FAD4u;
    // 0x48fad4: 0x0  nop
    ctx->pc = 0x48fad4u;
    // NOP
}
