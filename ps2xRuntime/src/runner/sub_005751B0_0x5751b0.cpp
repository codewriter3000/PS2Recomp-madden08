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

// Function: sub_005751B0
// Address: 0x5751b0 - 0x5751d8
void sub_005751B0_0x5751b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005751B0_0x5751b0");
#endif

    ctx->pc = 0x5751b0u;

    // 0x5751b0: 0x90c30b30  lbu         $v1, 0xB30($a2)
    ctx->pc = 0x5751b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x5751b4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x5751b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5751b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5751b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5751bc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5751BCu;
    {
        const bool branch_taken_0x5751bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5751bc) {
            ctx->pc = 0x5751CCu;
            goto label_5751cc;
        }
    }
    ctx->pc = 0x5751C4u;
    // 0x5751c4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x5751c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x5751c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5751c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5751cc:
    // 0x5751cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5751CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5751CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5751D4u;
    // 0x5751d4: 0x0  nop
    ctx->pc = 0x5751d4u;
    // NOP
}
