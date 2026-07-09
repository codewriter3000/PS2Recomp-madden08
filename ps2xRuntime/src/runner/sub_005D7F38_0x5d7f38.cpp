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

// Function: sub_005D7F38
// Address: 0x5d7f38 - 0x5d7f68
void sub_005D7F38_0x5d7f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D7F38_0x5d7f38");
#endif

    ctx->pc = 0x5d7f38u;

    // 0x5d7f38: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d7f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d7f3c: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d7f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d7f40: 0x24040290  addiu       $a0, $zero, 0x290
    ctx->pc = 0x5d7f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d7f44: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d7f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5d7f48: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5d7f48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5d7f4c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x5d7f4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5d7f50: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x5d7f50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d7f54: 0x2442e5e0  addiu       $v0, $v0, -0x1A20
    ctx->pc = 0x5d7f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d7f58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d7f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d7f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D7F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7F5Cu;
        // 0x5d7f60: 0xa065028d  sb          $a1, 0x28D($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 653), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7F64u;
    // 0x5d7f64: 0x0  nop
    ctx->pc = 0x5d7f64u;
    // NOP
}
