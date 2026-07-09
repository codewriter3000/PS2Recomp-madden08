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

// Function: sub_004901A0
// Address: 0x4901a0 - 0x4901c0
void sub_004901A0_0x4901a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004901A0_0x4901a0");
#endif

    ctx->pc = 0x4901a0u;

    // 0x4901a0: 0x3c013b43  lui         $at, 0x3B43
    ctx->pc = 0x4901a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15171 << 16));
    // 0x4901a4: 0x342164f6  ori         $at, $at, 0x64F6
    ctx->pc = 0x4901a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25846);
    // 0x4901a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4901a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4901ac: 0x0  nop
    ctx->pc = 0x4901acu;
    // NOP
    // 0x4901b0: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x4901b0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x4901b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4901B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4901B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4901B4u;
        // 0x4901b8: 0xe48c0048  swc1        $f12, 0x48($a0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4901B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4901BCu;
    // 0x4901bc: 0x0  nop
    ctx->pc = 0x4901bcu;
    // NOP
}
