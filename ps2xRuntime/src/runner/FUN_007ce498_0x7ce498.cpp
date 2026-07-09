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

// Function: FUN_007ce498
// Address: 0x7ce498 - 0x7ce510
void FUN_007ce498_0x7ce498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ce498_0x7ce498");
#endif

    ctx->pc = 0x7ce498u;

    // 0x7ce498: 0xc48002b0  lwc1        $f0, 0x2B0($a0)
    ctx->pc = 0x7ce498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce49c: 0xc4a20024  lwc1        $f2, 0x24($a1)
    ctx->pc = 0x7ce49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7ce4a0: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7ce4a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7ce4a4: 0xc4a3002c  lwc1        $f3, 0x2C($a1)
    ctx->pc = 0x7ce4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7ce4a8: 0xc4a60028  lwc1        $f6, 0x28($a1)
    ctx->pc = 0x7ce4a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7ce4ac: 0xc4a40018  lwc1        $f4, 0x18($a1)
    ctx->pc = 0x7ce4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7ce4b0: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x7ce4b0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x7ce4b4: 0xc4a10020  lwc1        $f1, 0x20($a1)
    ctx->pc = 0x7ce4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ce4b8: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x7ce4b8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7ce4bc: 0xc4a5001c  lwc1        $f5, 0x1C($a1)
    ctx->pc = 0x7ce4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7ce4c0: 0x46003182  mul.s       $f6, $f6, $f0
    ctx->pc = 0x7ce4c0u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x7ce4c4: 0xc4a70000  lwc1        $f7, 0x0($a1)
    ctx->pc = 0x7ce4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x7ce4c8: 0x46022100  add.s       $f4, $f4, $f2
    ctx->pc = 0x7ce4c8u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x7ce4cc: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x7ce4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce4d0: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x7ce4d0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x7ce4d4: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x7ce4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7ce4d8: 0x46062940  add.s       $f5, $f5, $f6
    ctx->pc = 0x7ce4d8u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[6]);
    // 0x7ce4dc: 0x460c2182  mul.s       $f6, $f4, $f12
    ctx->pc = 0x7ce4dcu;
    ctx->f[6] = FPU_MUL_S(ctx->f[4], ctx->f[12]);
    // 0x7ce4e0: 0xe4a40018  swc1        $f4, 0x18($a1)
    ctx->pc = 0x7ce4e0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x7ce4e4: 0x460c08c2  mul.s       $f3, $f1, $f12
    ctx->pc = 0x7ce4e4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x7ce4e8: 0xe4a10020  swc1        $f1, 0x20($a1)
    ctx->pc = 0x7ce4e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
    // 0x7ce4ec: 0x460c2b02  mul.s       $f12, $f5, $f12
    ctx->pc = 0x7ce4ecu;
    ctx->f[12] = FPU_MUL_S(ctx->f[5], ctx->f[12]);
    // 0x7ce4f0: 0xe4a5001c  swc1        $f5, 0x1C($a1)
    ctx->pc = 0x7ce4f0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x7ce4f4: 0x460639c0  add.s       $f7, $f7, $f6
    ctx->pc = 0x7ce4f4u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[6]);
    // 0x7ce4f8: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x7ce4f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x7ce4fc: 0x460c1080  add.s       $f2, $f2, $f12
    ctx->pc = 0x7ce4fcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[12]);
    // 0x7ce500: 0xe4a7000c  swc1        $f7, 0xC($a1)
    ctx->pc = 0x7ce500u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x7ce504: 0xe4a00014  swc1        $f0, 0x14($a1)
    ctx->pc = 0x7ce504u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x7ce508: 0x3e00008  jr          $ra
    ctx->pc = 0x7CE508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CE50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE508u;
        // 0x7ce50c: 0xe4a20010  swc1        $f2, 0x10($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CE508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CE510u;
}
