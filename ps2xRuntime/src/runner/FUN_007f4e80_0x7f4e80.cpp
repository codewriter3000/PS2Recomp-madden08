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

// Function: FUN_007f4e80
// Address: 0x7f4e80 - 0x7f4f18
void FUN_007f4e80_0x7f4e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f4e80_0x7f4e80");
#endif

    ctx->pc = 0x7f4e80u;

    // 0x7f4e80: 0x460c68c0  add.s       $f3, $f13, $f12
    ctx->pc = 0x7f4e80u;
    ctx->f[3] = FPU_ADD_S(ctx->f[13], ctx->f[12]);
    // 0x7f4e84: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x7f4e84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x7f4e88: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x7f4e88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x7f4e8c: 0x460e7880  add.s       $f2, $f15, $f14
    ctx->pc = 0x7f4e8cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[15], ctx->f[14]);
    // 0x7f4e90: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x7f4e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x7f4e94: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x7f4e94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x7f4e98: 0x46108840  add.s       $f1, $f17, $f16
    ctx->pc = 0x7f4e98u;
    ctx->f[1] = FPU_ADD_S(ctx->f[17], ctx->f[16]);
    // 0x7f4e9c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7f4e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7f4ea0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7f4ea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f4ea4: 0x460c6b41  sub.s       $f13, $f13, $f12
    ctx->pc = 0x7f4ea4u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[12]);
    // 0x7f4ea8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x7f4ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x7f4eac: 0x460e7bc1  sub.s       $f15, $f15, $f14
    ctx->pc = 0x7f4eacu;
    ctx->f[15] = FPU_SUB_S(ctx->f[15], ctx->f[14]);
    // 0x7f4eb0: 0xe480003c  swc1        $f0, 0x3C($a0)
    ctx->pc = 0x7f4eb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
    // 0x7f4eb4: 0x46108c41  sub.s       $f17, $f17, $f16
    ctx->pc = 0x7f4eb4u;
    ctx->f[17] = FPU_SUB_S(ctx->f[17], ctx->f[16]);
    // 0x7f4eb8: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7f4eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x7f4ebc: 0x460d18c3  div.s       $f3, $f3, $f13
    ctx->pc = 0x7f4ebcu;
    if (ctx->f[13] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[3] = ctx->f[3] / ctx->f[13];
    // 0x7f4ec0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7f4ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x7f4ec4: 0x460f1083  div.s       $f2, $f2, $f15
    ctx->pc = 0x7f4ec4u;
    if (ctx->f[15] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[15];
    // 0x7f4ec8: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x7f4ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x7f4ecc: 0x46110843  div.s       $f1, $f1, $f17
    ctx->pc = 0x7f4eccu;
    if (ctx->f[17] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[17];
    // 0x7f4ed0: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x7f4ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x7f4ed4: 0x460f23c3  div.s       $f15, $f4, $f15
    ctx->pc = 0x7f4ed4u;
    if (ctx->f[15] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[15] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[15] = ctx->f[4] / ctx->f[15];
    // 0x7f4ed8: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x7f4ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x7f4edc: 0x46112943  div.s       $f5, $f5, $f17
    ctx->pc = 0x7f4edcu;
    if (ctx->f[17] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = copysignf(INFINITY, ctx->f[5] * 0.0f); } else ctx->f[5] = ctx->f[5] / ctx->f[17];
    // 0x7f4ee0: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x7f4ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x7f4ee4: 0x460d2103  div.s       $f4, $f4, $f13
    ctx->pc = 0x7f4ee4u;
    if (ctx->f[13] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[4] = ctx->f[4] / ctx->f[13];
    // 0x7f4ee8: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x7f4ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x7f4eec: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x7f4eecu;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x7f4ef0: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x7f4ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x7f4ef4: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x7f4ef4u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x7f4ef8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x7f4ef8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x7f4efc: 0xe48f0014  swc1        $f15, 0x14($a0)
    ctx->pc = 0x7f4efcu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x7f4f00: 0xe4850028  swc1        $f5, 0x28($a0)
    ctx->pc = 0x7f4f00u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x7f4f04: 0xe4840000  swc1        $f4, 0x0($a0)
    ctx->pc = 0x7f4f04u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7f4f08: 0xe4830030  swc1        $f3, 0x30($a0)
    ctx->pc = 0x7f4f08u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x7f4f0c: 0xe4820034  swc1        $f2, 0x34($a0)
    ctx->pc = 0x7f4f0cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x7f4f10: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4F10u;
        // 0x7f4f14: 0xe4810038  swc1        $f1, 0x38($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4F18u;
}
