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

// Function: sub_0073E050
// Address: 0x73e050 - 0x73e078
void sub_0073E050_0x73e050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073E050_0x73e050");
#endif

    ctx->pc = 0x73e050u;

    // 0x73e050: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x73e050u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x73e054: 0x0  nop
    ctx->pc = 0x73e054u;
    // NOP
    // 0x73e058: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x73e058u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73e05c: 0x0  nop
    ctx->pc = 0x73e05cu;
    // NOP
    // 0x73e060: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x73E060u;
    {
        const bool branch_taken_0x73e060 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E060u;
        // 0x73e064: 0x24020081  addiu       $v0, $zero, 0x81 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e060) {
            ctx->pc = 0x73E06Cu;
            goto label_73e06c;
        }
    }
    ctx->pc = 0x73E068u;
    // 0x73e068: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x73e068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
label_73e06c:
    // 0x73e06c: 0x3e00008  jr          $ra
    ctx->pc = 0x73E06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73E06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73E074u;
    // 0x73e074: 0x0  nop
    ctx->pc = 0x73e074u;
    // NOP
}
