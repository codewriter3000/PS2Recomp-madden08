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

// Function: sub_00613508
// Address: 0x613508 - 0x613538
void sub_00613508_0x613508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00613508_0x613508");
#endif

    ctx->pc = 0x613508u;

    // 0x613508: 0x8f849c58  lw          $a0, -0x63A8($gp)
    ctx->pc = 0x613508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x61350c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x61350cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x613510: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x613510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
    // 0x613514: 0x8c82005c  lw          $v0, 0x5C($a0)
    ctx->pc = 0x613514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x613518: 0xc4800028  lwc1        $f0, 0x28($a0)
    ctx->pc = 0x613518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61351c: 0x8c850024  lw          $a1, 0x24($a0)
    ctx->pc = 0x61351cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x613520: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x613520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x613524: 0xac82005c  sw          $v0, 0x5C($a0)
    ctx->pc = 0x613524u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 2));
    // 0x613528: 0xac85001c  sw          $a1, 0x1C($a0)
    ctx->pc = 0x613528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
    // 0x61352c: 0x3e00008  jr          $ra
    ctx->pc = 0x61352Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61352Cu;
        // 0x613530: 0xe4800020  swc1        $f0, 0x20($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61352Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x613534u;
    // 0x613534: 0x0  nop
    ctx->pc = 0x613534u;
    // NOP
}
