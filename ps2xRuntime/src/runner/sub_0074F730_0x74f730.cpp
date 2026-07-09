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

// Function: sub_0074F730
// Address: 0x74f730 - 0x74f768
void sub_0074F730_0x74f730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074F730_0x74f730");
#endif

    ctx->pc = 0x74f730u;

    // 0x74f730: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x74f730u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x74f734: 0xd88b0000  lqc2        $vf11, 0x0($a0)
    ctx->pc = 0x74f734u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x74f738: 0xd88c0010  lqc2        $vf12, 0x10($a0)
    ctx->pc = 0x74f738u;
    ctx->vu0_vf[12] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x74f73c: 0xd8ad0000  lqc2        $vf13, 0x0($a1)
    ctx->pc = 0x74f73cu;
    ctx->vu0_vf[13] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x74f740: 0xd8ae0010  lqc2        $vf14, 0x10($a1)
    ctx->pc = 0x74f740u;
    ctx->vu0_vf[14] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x74f744: 0x48c61800  ctc2.ni     $a2, $vi3
    ctx->pc = 0x74f744u;
    ctx->vu0_r = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x74f748: 0x0  nop
    ctx->pc = 0x74f748u;
    // NOP
    // 0x74f74c: 0x0  nop
    ctx->pc = 0x74f74cu;
    // NOP
    // 0x74f750: 0x0  nop
    ctx->pc = 0x74f750u;
    // NOP
    // 0x74f754: 0x0  nop
    ctx->pc = 0x74f754u;
    // NOP
    // 0x74f758: 0x4a000038  vcallms     0x0
    ctx->pc = 0x74f758u;
    {     ctx->vu0_tpc = 0x0;     runtime->executeVU0Microprogram(rdram, ctx, 0x0); }
    // 0x74f75c: 0x3e00008  jr          $ra
    ctx->pc = 0x74F75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74F75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74F764u;
    // 0x74f764: 0x0  nop
    ctx->pc = 0x74f764u;
    // NOP
}
