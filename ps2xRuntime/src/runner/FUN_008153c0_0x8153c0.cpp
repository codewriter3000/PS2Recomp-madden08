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

// Function: FUN_008153c0
// Address: 0x8153c0 - 0x8153e0
void FUN_008153c0_0x8153c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008153c0_0x8153c0");
#endif

    ctx->pc = 0x8153c0u;

    // 0x8153c0: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x8153c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x8153c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8153c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8153c8: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x8153c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x8153cc: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x8153ccu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x8153d0: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x8153d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x8153d4: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x8153d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x8153d8: 0x3e00008  jr          $ra
    ctx->pc = 0x8153D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8153DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8153D8u;
        // 0x8153dc: 0xe48c0038  swc1        $f12, 0x38($a0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8153D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8153E0u;
}
