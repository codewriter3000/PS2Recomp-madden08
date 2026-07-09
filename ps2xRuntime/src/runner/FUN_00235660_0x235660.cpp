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

// Function: FUN_00235660
// Address: 0x235660 - 0x235688
void FUN_00235660_0x235660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00235660_0x235660");
#endif

    ctx->pc = 0x235660u;

    // 0x235660: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x235660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x235664: 0x8f83dd30  lw          $v1, -0x22D0($gp)
    ctx->pc = 0x235664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958384)));
    // 0x235668: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x235668u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x23566c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23566cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235670: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x235670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x235674: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x235674u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x235678: 0x50450001  beql        $v0, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x235678u;
    {
        const bool branch_taken_0x235678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x235678) {
            ctx->pc = 0x23567Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235678u;
            // 0x23567c: 0xa0800008  sb          $zero, 0x8($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235680u;
            goto label_235680;
        }
    }
    ctx->pc = 0x235680u;
label_235680:
    // 0x235680: 0x3e00008  jr          $ra
    ctx->pc = 0x235680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235688u;
}
