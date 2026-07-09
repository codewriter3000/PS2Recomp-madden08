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

// Function: FUN_007d2f58
// Address: 0x7d2f58 - 0x7d2fb8
void FUN_007d2f58_0x7d2f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d2f58_0x7d2f58");
#endif

    switch (ctx->pc) {
        case 0x7d2f7cu: goto label_7d2f7c;
        case 0x7d2f88u: goto label_7d2f88;
        case 0x7d2f94u: goto label_7d2f94;
        default: break;
    }

    ctx->pc = 0x7d2f58u;

    // 0x7d2f58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7d2f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7d2f5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d2f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7d2f60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d2f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7d2f64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d2f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2f68: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d2f68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2f6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d2f70: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x7d2f70u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x7d2f74: 0xc1f4bc6  jal         func_7D2F18
    ctx->pc = 0x7D2F74u;
    SET_GPR_U32(ctx, 31, 0x7D2F7Cu);
    ctx->pc = 0x7D2F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2F74u;
    // 0x7d2f78: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2F18u, 0x7D2F74u, 0x7D2F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2F7Cu;
label_7d2f7c:
    // 0x7d2f7c: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x7d2f7cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x7d2f80: 0xc1f4b28  jal         func_7D2CA0
    ctx->pc = 0x7D2F80u;
    SET_GPR_U32(ctx, 31, 0x7D2F88u);
    ctx->pc = 0x7D2F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2F80u;
    // 0x7d2f84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2CA0u, 0x7D2F80u, 0x7D2F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2F88u;
label_7d2f88:
    // 0x7d2f88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d2f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2f8c: 0xc1f4b28  jal         func_7D2CA0
    ctx->pc = 0x7D2F8Cu;
    SET_GPR_U32(ctx, 31, 0x7D2F94u);
    ctx->pc = 0x7D2F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2F8Cu;
    // 0x7d2f90: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2CA0u, 0x7D2F8Cu, 0x7D2F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2F94u;
label_7d2f94:
    // 0x7d2f94: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x7d2f94u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7d2f98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d2f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d2f9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d2f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d2fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d2fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d2fa4: 0x4614a802  mul.s       $f0, $f21, $f20
    ctx->pc = 0x7d2fa4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x7d2fa8: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x7d2fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7d2fac: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x7d2facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7d2fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2FB0u;
        // 0x7d2fb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2FB8u;
}
