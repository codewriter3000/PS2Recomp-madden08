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

// Function: sub_007D2E88
// Address: 0x7d2e88 - 0x7d2f18
void sub_007D2E88_0x7d2e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D2E88_0x7d2e88");
#endif

    switch (ctx->pc) {
        case 0x7d2edcu: goto label_7d2edc;
        default: break;
    }

    ctx->pc = 0x7d2e88u;

    // 0x7d2e88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d2e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7d2e8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7d2e8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7d2e90: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7d2e90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7d2e94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d2e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7d2e98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d2e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7d2e9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7d2e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2ea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d2ea4: 0xc60c000c  lwc1        $f12, 0xC($s0)
    ctx->pc = 0x7d2ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7d2ea8: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x7d2ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d2eac: 0x460c6302  mul.s       $f12, $f12, $f12
    ctx->pc = 0x7d2eacu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x7d2eb0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x7d2eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d2eb4: 0x46021082  mul.s       $f2, $f2, $f2
    ctx->pc = 0x7d2eb4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x7d2eb8: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x7d2eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d2ebc: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x7d2ebcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x7d2ec0: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x7d2ec0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x7d2ec4: 0x46026300  add.s       $f12, $f12, $f2
    ctx->pc = 0x7d2ec4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
    // 0x7d2ec8: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x7d2ec8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x7d2ecc: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x7d2eccu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x7d2ed0: 0x460c1b03  div.s       $f12, $f3, $f12
    ctx->pc = 0x7d2ed0u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[12] = ctx->f[3] / ctx->f[12];
    // 0x7d2ed4: 0xc1f4b4c  jal         func_7D2D30
    ctx->pc = 0x7D2ED4u;
    SET_GPR_U32(ctx, 31, 0x7D2EDCu);
    ctx->pc = 0x7D2ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2ED4u;
    // 0x7d2ed8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2D30u, 0x7D2ED4u, 0x7D2EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2EDCu;
label_7d2edc:
    // 0x7d2edc: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x7d2edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d2ee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d2ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d2ee4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7d2ee4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x7d2ee8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x7d2ee8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x7d2eec: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x7d2eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d2ef0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x7d2ef0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x7d2ef4: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x7d2ef4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x7d2ef8: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x7d2ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d2efc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d2efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d2f00: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7d2f00u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x7d2f04: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x7d2f04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x7d2f08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d2f08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d2f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2F0Cu;
        // 0x7d2f10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2F14u;
    // 0x7d2f14: 0x0  nop
    ctx->pc = 0x7d2f14u;
    // NOP
}
