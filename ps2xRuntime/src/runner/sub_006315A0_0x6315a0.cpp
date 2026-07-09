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

// Function: sub_006315A0
// Address: 0x6315a0 - 0x6315e8
void sub_006315A0_0x6315a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006315A0_0x6315a0");
#endif

    ctx->pc = 0x6315a0u;

    // 0x6315a0: 0xc4800068  lwc1        $f0, 0x68($a0)
    ctx->pc = 0x6315a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6315a4: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x6315a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6315a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6315a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6315ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6315acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6315b0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x6315b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6315b4: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x6315b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x6315b8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6315b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6315bc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6315bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6315c0: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x6315c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x6315c4: 0xc4800068  lwc1        $f0, 0x68($a0)
    ctx->pc = 0x6315c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6315c8: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x6315c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6315cc: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x6315ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x6315d0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6315d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6315d4: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x6315d4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x6315d8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x6315d8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x6315dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6315DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6315E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6315DCu;
        // 0x6315e0: 0xe4a10000  swc1        $f1, 0x0($a1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6315DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6315E4u;
    // 0x6315e4: 0x0  nop
    ctx->pc = 0x6315e4u;
    // NOP
}
