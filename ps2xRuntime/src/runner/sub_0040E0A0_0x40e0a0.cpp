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

// Function: sub_0040E0A0
// Address: 0x40e0a0 - 0x40e0d0
void sub_0040E0A0_0x40e0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040E0A0_0x40e0a0");
#endif

    ctx->pc = 0x40e0a0u;

    // 0x40e0a0: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40e0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e0a4: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x40e0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x40e0a8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x40E0A8u;
    {
        const bool branch_taken_0x40e0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e0a8) {
            ctx->pc = 0x40E0ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40E0A8u;
            // 0x40e0ac: 0xac600034  sw          $zero, 0x34($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40E0BCu;
            goto label_40e0bc;
        }
    }
    ctx->pc = 0x40E0B0u;
    // 0x40e0b0: 0xe46d0038  swc1        $f13, 0x38($v1)
    ctx->pc = 0x40e0b0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
    // 0x40e0b4: 0x3e00008  jr          $ra
    ctx->pc = 0x40E0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40E0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E0B4u;
        // 0x40e0b8: 0xe46c0034  swc1        $f12, 0x34($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40E0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40E0BCu;
label_40e0bc:
    // 0x40e0bc: 0x3c01c1a0  lui         $at, 0xC1A0
    ctx->pc = 0x40e0bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49568 << 16));
    // 0x40e0c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40e0c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40e0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x40E0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E0C4u;
        // 0x40e0c8: 0xe4600038  swc1        $f0, 0x38($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40E0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40E0CCu;
    // 0x40e0cc: 0x0  nop
    ctx->pc = 0x40e0ccu;
    // NOP
}
