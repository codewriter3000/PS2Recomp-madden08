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

// Function: sub_005DB4D0
// Address: 0x5db4d0 - 0x5db4f0
void sub_005DB4D0_0x5db4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DB4D0_0x5db4d0");
#endif

    ctx->pc = 0x5db4d0u;

    // 0x5db4d0: 0x8f8299f4  lw          $v0, -0x660C($gp)
    ctx->pc = 0x5db4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db4d4: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x5db4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5db4d8: 0xc441004c  lwc1        $f1, 0x4C($v0)
    ctx->pc = 0x5db4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5db4dc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5db4dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5db4e0: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x5db4e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x5db4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB4E4u;
        // 0x5db4e8: 0xac40004c  sw          $zero, 0x4C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB4ECu;
    // 0x5db4ec: 0x0  nop
    ctx->pc = 0x5db4ecu;
    // NOP
}
