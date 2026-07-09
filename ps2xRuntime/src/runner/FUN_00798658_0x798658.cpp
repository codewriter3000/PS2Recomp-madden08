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

// Function: FUN_00798658
// Address: 0x798658 - 0x798690
void FUN_00798658_0x798658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00798658_0x798658");
#endif

    ctx->pc = 0x798658u;

    // 0x798658: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x798658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x79865c: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x79865cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x798660: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x798660u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x798664: 0x24c60850  addiu       $a2, $a2, 0x850
    ctx->pc = 0x798664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2128));
    // 0x798668: 0x8cc201e4  lw          $v0, 0x1E4($a2)
    ctx->pc = 0x798668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 484)));
    // 0x79866c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x79866cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x798670: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x798670u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x798674: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x798674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x798678: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x798678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x79867c: 0xe44c001c  swc1        $f12, 0x1C($v0)
    ctx->pc = 0x79867cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x798680: 0x8cc301e4  lw          $v1, 0x1E4($a2)
    ctx->pc = 0x798680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 484)));
    // 0x798684: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x798684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x798688: 0x3e00008  jr          $ra
    ctx->pc = 0x798688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79868Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798688u;
        // 0x79868c: 0xa0870001  sb          $a3, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x798690u;
}
