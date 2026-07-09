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

// Function: sub_005E0AA0
// Address: 0x5e0aa0 - 0x5e0ac0
void sub_005E0AA0_0x5e0aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E0AA0_0x5e0aa0");
#endif

    ctx->pc = 0x5e0aa0u;

    // 0x5e0aa0: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e0aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0aa4: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x5e0aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e0aa8: 0xe44c0008  swc1        $f12, 0x8($v0)
    ctx->pc = 0x5e0aa8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5e0aac: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0AACu;
        // 0x5e0ab0: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0AB4u;
    // 0x5e0ab4: 0x0  nop
    ctx->pc = 0x5e0ab4u;
    // NOP
    // 0x5e0ab8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5e0ab8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e0abc: 0x0  nop
    ctx->pc = 0x5e0abcu;
    // NOP
}
