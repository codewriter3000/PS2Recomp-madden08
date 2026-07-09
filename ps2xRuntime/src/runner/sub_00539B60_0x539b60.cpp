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

// Function: sub_00539B60
// Address: 0x539b60 - 0x539b88
void sub_00539B60_0x539b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00539B60_0x539b60");
#endif

    ctx->pc = 0x539b60u;

    // 0x539b60: 0xc4800218  lwc1        $f0, 0x218($a0)
    ctx->pc = 0x539b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x539b64: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x539b64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x539b68: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x539b68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x539b6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x539b6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x539b70: 0xa0800225  sb          $zero, 0x225($a0)
    ctx->pc = 0x539b70u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 549), (uint8_t)GPR_U32(ctx, 0));
    // 0x539b74: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x539b74u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x539b78: 0xe4800208  swc1        $f0, 0x208($a0)
    ctx->pc = 0x539b78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 520), bits); }
    // 0x539b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x539B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x539B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539B7Cu;
        // 0x539b80: 0xe4800218  swc1        $f0, 0x218($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 536), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x539B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x539B84u;
    // 0x539b84: 0x0  nop
    ctx->pc = 0x539b84u;
    // NOP
}
