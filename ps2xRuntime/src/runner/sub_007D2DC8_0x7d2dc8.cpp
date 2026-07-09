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

// Function: sub_007D2DC8
// Address: 0x7d2dc8 - 0x7d2e88
void sub_007D2DC8_0x7d2dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D2DC8_0x7d2dc8");
#endif

    ctx->pc = 0x7d2dc8u;

    // 0x7d2dc8: 0xc4c70004  lwc1        $f7, 0x4($a2)
    ctx->pc = 0x7d2dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x7d2dcc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7d2dccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7d2dd0: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x7d2dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d2dd4: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x7d2dd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d2dd8: 0xc4a60004  lwc1        $f6, 0x4($a1)
    ctx->pc = 0x7d2dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7d2ddc: 0x46070902  mul.s       $f4, $f1, $f7
    ctx->pc = 0x7d2ddcu;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[7]);
    // 0x7d2de0: 0xc4cc0000  lwc1        $f12, 0x0($a2)
    ctx->pc = 0x7d2de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7d2de4: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x7d2de4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7d2de8: 0xc4a90000  lwc1        $f9, 0x0($a1)
    ctx->pc = 0x7d2de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x7d2dec: 0x46003282  mul.s       $f10, $f6, $f0
    ctx->pc = 0x7d2decu;
    ctx->f[10] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x7d2df0: 0xc4ab0008  lwc1        $f11, 0x8($a1)
    ctx->pc = 0x7d2df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x7d2df4: 0x460c08c2  mul.s       $f3, $f1, $f12
    ctx->pc = 0x7d2df4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x7d2df8: 0xc4c80008  lwc1        $f8, 0x8($a2)
    ctx->pc = 0x7d2df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x7d2dfc: 0x46004942  mul.s       $f5, $f9, $f0
    ctx->pc = 0x7d2dfcu;
    ctx->f[5] = FPU_MUL_S(ctx->f[9], ctx->f[0]);
    // 0x7d2e00: 0x460c4b42  mul.s       $f13, $f9, $f12
    ctx->pc = 0x7d2e00u;
    ctx->f[13] = FPU_MUL_S(ctx->f[9], ctx->f[12]);
    // 0x7d2e04: 0x46005802  mul.s       $f0, $f11, $f0
    ctx->pc = 0x7d2e04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[11], ctx->f[0]);
    // 0x7d2e08: 0x46080842  mul.s       $f1, $f1, $f8
    ctx->pc = 0x7d2e08u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[8]);
    // 0x7d2e0c: 0x460a2100  add.s       $f4, $f4, $f10
    ctx->pc = 0x7d2e0cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[10]);
    // 0x7d2e10: 0x46075b82  mul.s       $f14, $f11, $f7
    ctx->pc = 0x7d2e10u;
    ctx->f[14] = FPU_MUL_S(ctx->f[11], ctx->f[7]);
    // 0x7d2e14: 0x46073282  mul.s       $f10, $f6, $f7
    ctx->pc = 0x7d2e14u;
    ctx->f[10] = FPU_MUL_S(ctx->f[6], ctx->f[7]);
    // 0x7d2e18: 0x460518c0  add.s       $f3, $f3, $f5
    ctx->pc = 0x7d2e18u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x7d2e1c: 0x460c5942  mul.s       $f5, $f11, $f12
    ctx->pc = 0x7d2e1cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[11], ctx->f[12]);
    // 0x7d2e20: 0x460749c2  mul.s       $f7, $f9, $f7
    ctx->pc = 0x7d2e20u;
    ctx->f[7] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x7d2e24: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7d2e24u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7d2e28: 0x460d1081  sub.s       $f2, $f2, $f13
    ctx->pc = 0x7d2e28u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[13]);
    // 0x7d2e2c: 0x46083002  mul.s       $f0, $f6, $f8
    ctx->pc = 0x7d2e2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[8]);
    // 0x7d2e30: 0x46052100  add.s       $f4, $f4, $f5
    ctx->pc = 0x7d2e30u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
    // 0x7d2e34: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x7d2e34u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x7d2e38: 0x460a1081  sub.s       $f2, $f2, $f10
    ctx->pc = 0x7d2e38u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[10]);
    // 0x7d2e3c: 0x46085ac2  mul.s       $f11, $f11, $f8
    ctx->pc = 0x7d2e3cu;
    ctx->f[11] = FPU_MUL_S(ctx->f[11], ctx->f[8]);
    // 0x7d2e40: 0x46084a42  mul.s       $f9, $f9, $f8
    ctx->pc = 0x7d2e40u;
    ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x7d2e44: 0x460c3182  mul.s       $f6, $f6, $f12
    ctx->pc = 0x7d2e44u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[12]);
    // 0x7d2e48: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x7d2e48u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x7d2e4c: 0x46092101  sub.s       $f4, $f4, $f9
    ctx->pc = 0x7d2e4cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[9]);
    // 0x7d2e50: 0x46060841  sub.s       $f1, $f1, $f6
    ctx->pc = 0x7d2e50u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[6]);
    // 0x7d2e54: 0x460b1081  sub.s       $f2, $f2, $f11
    ctx->pc = 0x7d2e54u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[11]);
    // 0x7d2e58: 0x460e18c1  sub.s       $f3, $f3, $f14
    ctx->pc = 0x7d2e58u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[14]);
    // 0x7d2e5c: 0xe4840004  swc1        $f4, 0x4($a0)
    ctx->pc = 0x7d2e5cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7d2e60: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x7d2e60u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7d2e64: 0xe482000c  swc1        $f2, 0xC($a0)
    ctx->pc = 0x7d2e64u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x7d2e68: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x7d2e68u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7d2e6c: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x7d2e6cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7d2e70: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x7d2e70u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7d2e74: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x7d2e74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7d2e78: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x7d2e78u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x7d2e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2E7Cu;
        // 0x7d2e80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2E84u;
    // 0x7d2e84: 0x0  nop
    ctx->pc = 0x7d2e84u;
    // NOP
}
