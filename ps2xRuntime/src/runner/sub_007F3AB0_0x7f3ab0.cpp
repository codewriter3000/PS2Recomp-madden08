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

// Function: sub_007F3AB0
// Address: 0x7f3ab0 - 0x7f3b08
void sub_007F3AB0_0x7f3ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3AB0_0x7f3ab0");
#endif

    switch (ctx->pc) {
        case 0x7f3ad8u: goto label_7f3ad8;
        default: break;
    }

    ctx->pc = 0x7f3ab0u;

    // 0x7f3ab0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f3ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f3ab4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f3ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f3ab8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x7f3ab8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7f3abc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f3abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3ac0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x7f3ac0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7f3ac4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7f3ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3ac8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7f3ac8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7f3acc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f3accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f3ad0: 0xc1f0e2e  jal         func_7C38B8
    ctx->pc = 0x7F3AD0u;
    SET_GPR_U32(ctx, 31, 0x7F3AD8u);
    ctx->pc = 0x7F3AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3AD0u;
    // 0x7f3ad4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x7F3AD0u, 0x7F3AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3AD8u;
label_7f3ad8:
    // 0x7f3ad8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x7f3ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3adc: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x7f3adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3ae0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x7f3ae0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x7f3ae4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f3ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f3ae8: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x7f3ae8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x7f3aec: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x7f3aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7f3af0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x7f3af0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x7f3af4: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x7f3af4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x7f3af8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f3af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f3afc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3AFCu;
        // 0x7f3b00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3B04u;
    // 0x7f3b04: 0x0  nop
    ctx->pc = 0x7f3b04u;
    // NOP
}
