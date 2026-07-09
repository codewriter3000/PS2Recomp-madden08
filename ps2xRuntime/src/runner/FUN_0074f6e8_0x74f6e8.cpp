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

// Function: FUN_0074f6e8
// Address: 0x74f6e8 - 0x74f730
void FUN_0074f6e8_0x74f6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074f6e8_0x74f6e8");
#endif

    ctx->pc = 0x74f6e8u;

    // 0x74f6e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74f6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74f6ec: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x74f6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x74f6f0: 0x48c20800  ctc2.ni     $v0, $vi1
    ctx->pc = 0x74f6f0u;
    ctx->vu0_mac_flags = GPR_U32(ctx, 2);
    // 0x74f6f4: 0xd88b0000  lqc2        $vf11, 0x0($a0)
    ctx->pc = 0x74f6f4u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x74f6f8: 0xd88c0010  lqc2        $vf12, 0x10($a0)
    ctx->pc = 0x74f6f8u;
    ctx->vu0_vf[12] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x74f6fc: 0xd8ad0000  lqc2        $vf13, 0x0($a1)
    ctx->pc = 0x74f6fcu;
    ctx->vu0_vf[13] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x74f700: 0xd8ae0010  lqc2        $vf14, 0x10($a1)
    ctx->pc = 0x74f700u;
    ctx->vu0_vf[14] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x74f704: 0x0  nop
    ctx->pc = 0x74f704u;
    // NOP
    // 0x74f708: 0x0  nop
    ctx->pc = 0x74f708u;
    // NOP
    // 0x74f70c: 0x0  nop
    ctx->pc = 0x74f70cu;
    // NOP
    // 0x74f710: 0x0  nop
    ctx->pc = 0x74f710u;
    // NOP
    // 0x74f714: 0x4a000038  vcallms     0x0
    ctx->pc = 0x74f714u;
    {     ctx->vu0_tpc = 0x0;     runtime->executeVU0Microprogram(rdram, ctx, 0x0); }
    // 0x74f718: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x74f718u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x74f71c: 0xfba30000  sqc2        $vf3, 0x0($sp)
    ctx->pc = 0x74f71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x74f720: 0xf8d10000  sqc2        $vf17, 0x0($a2)
    ctx->pc = 0x74f720u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[17]));
    // 0x74f724: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x74f724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x74f728: 0x3e00008  jr          $ra
    ctx->pc = 0x74F728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74F72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F728u;
        // 0x74f72c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74F728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74F730u;
}
