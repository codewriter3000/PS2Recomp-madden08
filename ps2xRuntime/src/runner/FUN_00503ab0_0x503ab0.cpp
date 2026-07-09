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

// Function: FUN_00503ab0
// Address: 0x503ab0 - 0x503ae8
void FUN_00503ab0_0x503ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00503ab0_0x503ab0");
#endif

    ctx->pc = 0x503ab0u;

    // 0x503ab0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x503ab0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x503ab4: 0x0  nop
    ctx->pc = 0x503ab4u;
    // NOP
    // 0x503ab8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x503ab8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x503abc: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x503abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x503ac0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x503ac0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x503ac4: 0x3c013eb6  lui         $at, 0x3EB6
    ctx->pc = 0x503ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16054 << 16));
    // 0x503ac8: 0x34210bf6  ori         $at, $at, 0xBF6
    ctx->pc = 0x503ac8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3062);
    // 0x503acc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x503accu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x503ad0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x503ad0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x503ad4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x503ad4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x503ad8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x503ad8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x503adc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x503adcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x503ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x503AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503AE0u;
        // 0x503ae4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503AE8u;
}
