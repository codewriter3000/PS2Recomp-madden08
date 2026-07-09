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

// Function: FUN_00515bf0
// Address: 0x515bf0 - 0x515c10
void FUN_00515bf0_0x515bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00515bf0_0x515bf0");
#endif

    ctx->pc = 0x515bf0u;

    // 0x515bf0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x515bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515bf4: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x515bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x515bf8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x515bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x515bfc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x515bfcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x515c00: 0x50640001  beql        $v1, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x515C00u;
    {
        const bool branch_taken_0x515c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x515c00) {
            ctx->pc = 0x515C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515C00u;
            // 0x515c04: 0xe4ac0154  swc1        $f12, 0x154($a1) (Delay Slot)
            { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 340), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x515C08u;
            goto label_515c08;
        }
    }
    ctx->pc = 0x515C08u;
label_515c08:
    // 0x515c08: 0x3e00008  jr          $ra
    ctx->pc = 0x515C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x515C10u;
}
