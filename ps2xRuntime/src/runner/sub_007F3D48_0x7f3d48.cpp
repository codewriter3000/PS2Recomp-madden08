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

// Function: sub_007F3D48
// Address: 0x7f3d48 - 0x7f3d98
void sub_007F3D48_0x7f3d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3D48_0x7f3d48");
#endif

    ctx->pc = 0x7f3d48u;

    // 0x7f3d48: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x7f3d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f3d4c: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x7f3d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f3d50: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7f3d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3d54: 0xc4c50008  lwc1        $f5, 0x8($a2)
    ctx->pc = 0x7f3d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7f3d58: 0x460311c2  mul.s       $f7, $f2, $f3
    ctx->pc = 0x7f3d58u;
    ctx->f[7] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x7f3d5c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x7f3d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3d60: 0xc4c40004  lwc1        $f4, 0x4($a2)
    ctx->pc = 0x7f3d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7f3d64: 0x46050982  mul.s       $f6, $f1, $f5
    ctx->pc = 0x7f3d64u;
    ctx->f[6] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x7f3d68: 0x460300c2  mul.s       $f3, $f0, $f3
    ctx->pc = 0x7f3d68u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7f3d6c: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x7f3d6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x7f3d70: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x7f3d70u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x7f3d74: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x7f3d74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x7f3d78: 0x460618c1  sub.s       $f3, $f3, $f6
    ctx->pc = 0x7f3d78u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[6]);
    // 0x7f3d7c: 0x46070841  sub.s       $f1, $f1, $f7
    ctx->pc = 0x7f3d7cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[7]);
    // 0x7f3d80: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x7f3d80u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x7f3d84: 0xe4830004  swc1        $f3, 0x4($a0)
    ctx->pc = 0x7f3d84u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7f3d88: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x7f3d88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7f3d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3D8Cu;
        // 0x7f3d90: 0xe4820000  swc1        $f2, 0x0($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3D94u;
    // 0x7f3d94: 0x0  nop
    ctx->pc = 0x7f3d94u;
    // NOP
}
