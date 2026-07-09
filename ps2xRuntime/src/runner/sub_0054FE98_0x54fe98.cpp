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

// Function: sub_0054FE98
// Address: 0x54fe98 - 0x54ff38
void sub_0054FE98_0x54fe98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054FE98_0x54fe98");
#endif

    switch (ctx->pc) {
        case 0x54fec8u: goto label_54fec8;
        case 0x54feecu: goto label_54feec;
        case 0x54ff10u: goto label_54ff10;
        default: break;
    }

    ctx->pc = 0x54fe98u;

    // 0x54fe98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54fe98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54fe9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x54fe9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x54fea0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54fea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x54fea4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54fea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fea8: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x54fea8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x54feac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54feacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54feb0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x54feb0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x54feb4: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x54feb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54feb8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x54feb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54febc: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x54febcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x54fec0: 0xc153f72  jal         func_54FDC8
    ctx->pc = 0x54FEC0u;
    SET_GPR_U32(ctx, 31, 0x54FEC8u);
    ctx->pc = 0x54FEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FEC0u;
    // 0x54fec4: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FDC8u, 0x54FEC0u, 0x54FEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FEC8u;
label_54fec8:
    // 0x54fec8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x54fec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54fecc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54feccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fed0: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x54fed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x54fed4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x54fed4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x54fed8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x54fed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54fedc: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x54fedcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x54fee0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x54fee0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x54fee4: 0xc153f72  jal         func_54FDC8
    ctx->pc = 0x54FEE4u;
    SET_GPR_U32(ctx, 31, 0x54FEECu);
    ctx->pc = 0x54FEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FEE4u;
    // 0x54fee8: 0xe6020018  swc1        $f2, 0x18($s0) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FDC8u, 0x54FEE4u, 0x54FEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FEECu;
label_54feec:
    // 0x54feec: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x54feecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54fef0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x54fef0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x54fef4: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x54fef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x54fef8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54fef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fefc: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x54fefcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54ff00: 0xe6020010  swc1        $f2, 0x10($s0)
    ctx->pc = 0x54ff00u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x54ff04: 0xe601001c  swc1        $f1, 0x1C($s0)
    ctx->pc = 0x54ff04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x54ff08: 0xc153f72  jal         func_54FDC8
    ctx->pc = 0x54FF08u;
    SET_GPR_U32(ctx, 31, 0x54FF10u);
    ctx->pc = 0x54FF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FF08u;
    // 0x54ff0c: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FDC8u, 0x54FF08u, 0x54FF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FF10u;
label_54ff10:
    // 0x54ff10: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x54ff10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54ff14: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x54ff14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54ff18: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x54ff18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x54ff1c: 0xe6010020  swc1        $f1, 0x20($s0)
    ctx->pc = 0x54ff1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x54ff20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x54ff20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54ff24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54ff24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54ff28: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x54ff28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54ff2c: 0x3e00008  jr          $ra
    ctx->pc = 0x54FF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FF2Cu;
        // 0x54ff30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54FF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54FF34u;
    // 0x54ff34: 0x0  nop
    ctx->pc = 0x54ff34u;
    // NOP
}
