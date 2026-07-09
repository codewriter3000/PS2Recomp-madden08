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

// Function: sub_00681E18
// Address: 0x681e18 - 0x681e58
void sub_00681E18_0x681e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00681E18_0x681e18");
#endif

    ctx->pc = 0x681e18u;

    // 0x681e18: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x681e18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x681e1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681e1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681e20: 0x0  nop
    ctx->pc = 0x681e20u;
    // NOP
    // 0x681e24: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x681e24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x681e28: 0x0  nop
    ctx->pc = 0x681e28u;
    // NOP
    // 0x681e2c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x681E2Cu;
    {
        const bool branch_taken_0x681e2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x681E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681E2Cu;
        // 0x681e30: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681e2c) {
            ctx->pc = 0x681E44u;
            goto label_681e44;
        }
    }
    ctx->pc = 0x681E34u;
    // 0x681e34: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x681e34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x681e38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681e38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681e3c: 0x0  nop
    ctx->pc = 0x681e3cu;
    // NOP
    // 0x681e40: 0x46006029  min.s       $f0, $f12, $f0
    ctx->pc = 0x681e40u;
    ctx->f[0] = std::min(ctx->f[12], ctx->f[0]);
label_681e44:
    // 0x681e44: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x681e44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x681e48: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x681e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x681E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x681E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681E4Cu;
        // 0x681e50: 0xe44c0014  swc1        $f12, 0x14($v0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681E54u;
    // 0x681e54: 0x0  nop
    ctx->pc = 0x681e54u;
    // NOP
}
