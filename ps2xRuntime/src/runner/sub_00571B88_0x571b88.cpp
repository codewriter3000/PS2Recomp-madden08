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

// Function: sub_00571B88
// Address: 0x571b88 - 0x571bb0
void sub_00571B88_0x571b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00571B88_0x571b88");
#endif

    ctx->pc = 0x571b88u;

    // 0x571b88: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x571b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x571b8c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x571b8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x571b90: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x571b90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x571b94: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x571b94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x571b98: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x571b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x571b9c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x571b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x571ba0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x571ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x571ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x571BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571BA4u;
        // 0x571ba8: 0x90620274  lbu         $v0, 0x274($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 628)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571BACu;
    // 0x571bac: 0x0  nop
    ctx->pc = 0x571bacu;
    // NOP
}
