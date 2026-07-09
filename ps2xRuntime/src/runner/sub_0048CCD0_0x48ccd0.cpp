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

// Function: sub_0048CCD0
// Address: 0x48ccd0 - 0x48cd10
void sub_0048CCD0_0x48ccd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048CCD0_0x48ccd0");
#endif

    ctx->pc = 0x48ccd0u;

    // 0x48ccd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x48ccd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48ccd4: 0x14850006  bne         $a0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x48CCD4u;
    {
        const bool branch_taken_0x48ccd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x48ccd4) {
            ctx->pc = 0x48CCF0u;
            goto label_48ccf0;
        }
    }
    ctx->pc = 0x48CCDCu;
    // 0x48ccdc: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x48ccdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x48cce0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x48cce0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x48cce4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48cce4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cce8: 0x3e00008  jr          $ra
    ctx->pc = 0x48CCE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CCE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CCF0u;
label_48ccf0:
    // 0x48ccf0: 0x14c70004  bne         $a2, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x48CCF0u;
    {
        const bool branch_taken_0x48ccf0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x48ccf0) {
            ctx->pc = 0x48CD04u;
            goto label_48cd04;
        }
    }
    ctx->pc = 0x48CCF8u;
    // 0x48ccf8: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x48ccf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x48ccfc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x48ccfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x48cd00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48cd00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_48cd04:
    // 0x48cd04: 0x3e00008  jr          $ra
    ctx->pc = 0x48CD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CD0Cu;
    // 0x48cd0c: 0x0  nop
    ctx->pc = 0x48cd0cu;
    // NOP
}
