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

// Function: sub_007F4CC8
// Address: 0x7f4cc8 - 0x7f4d38
void sub_007F4CC8_0x7f4cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F4CC8_0x7f4cc8");
#endif

    ctx->pc = 0x7f4cc8u;

    // 0x7f4cc8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7f4cc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7f4ccc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7f4cccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f4cd0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7f4cd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7f4cd4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7f4cd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7f4cd8: 0x46007382  mul.s       $f14, $f14, $f0
    ctx->pc = 0x7f4cd8u;
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x7f4cdc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x7f4cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x7f4ce0: 0x46007bc2  mul.s       $f15, $f15, $f0
    ctx->pc = 0x7f4ce0u;
    ctx->f[15] = FPU_MUL_S(ctx->f[15], ctx->f[0]);
    // 0x7f4ce4: 0xe481003c  swc1        $f1, 0x3C($a0)
    ctx->pc = 0x7f4ce4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
    // 0x7f4ce8: 0x46008402  mul.s       $f16, $f16, $f0
    ctx->pc = 0x7f4ce8u;
    ctx->f[16] = FPU_MUL_S(ctx->f[16], ctx->f[0]);
    // 0x7f4cec: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7f4cecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x7f4cf0: 0x460e6300  add.s       $f12, $f12, $f14
    ctx->pc = 0x7f4cf0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[14]);
    // 0x7f4cf4: 0xe48e0000  swc1        $f14, 0x0($a0)
    ctx->pc = 0x7f4cf4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7f4cf8: 0x460f6b40  add.s       $f13, $f13, $f15
    ctx->pc = 0x7f4cf8u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[15]);
    // 0x7f4cfc: 0xe48f0014  swc1        $f15, 0x14($a0)
    ctx->pc = 0x7f4cfcu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x7f4d00: 0x46008007  neg.s       $f0, $f16
    ctx->pc = 0x7f4d00u;
    ctx->f[0] = FPU_NEG_S(ctx->f[16]);
    // 0x7f4d04: 0xe4900038  swc1        $f16, 0x38($a0)
    ctx->pc = 0x7f4d04u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x7f4d08: 0xe48c0030  swc1        $f12, 0x30($a0)
    ctx->pc = 0x7f4d08u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x7f4d0c: 0xe48d0034  swc1        $f13, 0x34($a0)
    ctx->pc = 0x7f4d0cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x7f4d10: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x7f4d10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x7f4d14: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7f4d14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x7f4d18: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x7f4d18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x7f4d1c: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x7f4d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x7f4d20: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x7f4d20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x7f4d24: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x7f4d24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x7f4d28: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x7f4d28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x7f4d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4D2Cu;
        // 0x7f4d30: 0xac80002c  sw          $zero, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4D34u;
    // 0x7f4d34: 0x0  nop
    ctx->pc = 0x7f4d34u;
    // NOP
}
