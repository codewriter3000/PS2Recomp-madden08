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

// Function: sub_00708AB8
// Address: 0x708ab8 - 0x708ae8
void sub_00708AB8_0x708ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00708AB8_0x708ab8");
#endif

    ctx->pc = 0x708ab8u;

    // 0x708ab8: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x708ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708abc: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x708abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x708ac0: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x708ac0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x708ac4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x708ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x708ac8: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x708ac8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x708acc: 0x2463e400  addiu       $v1, $v1, -0x1C00
    ctx->pc = 0x708accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960128));
    // 0x708ad0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x708ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x708ad4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x708ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x708ad8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x708ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x708adc: 0x3e00008  jr          $ra
    ctx->pc = 0x708ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x708AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708ADCu;
        // 0x708ae0: 0xa046000d  sb          $a2, 0xD($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708AE4u;
    // 0x708ae4: 0x0  nop
    ctx->pc = 0x708ae4u;
    // NOP
}
