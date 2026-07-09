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

// Function: sub_007C4A70
// Address: 0x7c4a70 - 0x7c4b00
void sub_007C4A70_0x7c4a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4A70_0x7c4a70");
#endif

    switch (ctx->pc) {
        case 0x7c4a80u: goto label_7c4a80;
        case 0x7c4ae8u: goto label_7c4ae8;
        case 0x7c4af0u: goto label_7c4af0;
        default: break;
    }

    ctx->pc = 0x7c4a70u;

    // 0x7c4a70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c4a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c4a74: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x7c4a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x7c4a78: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x7C4A78u;
    SET_GPR_U32(ctx, 31, 0x7C4A80u);
    ctx->pc = 0x7C4A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4A78u;
    // 0x7c4a7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7C4A78u, 0x7C4A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4A80u;
label_7c4a80:
    // 0x7c4a80: 0xc7a60004  lwc1        $f6, 0x4($sp)
    ctx->pc = 0x7c4a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7c4a84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c4a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4a88: 0xc7a50010  lwc1        $f5, 0x10($sp)
    ctx->pc = 0x7c4a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7c4a8c: 0xe7a60010  swc1        $f6, 0x10($sp)
    ctx->pc = 0x7c4a8cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7c4a90: 0xc7a60008  lwc1        $f6, 0x8($sp)
    ctx->pc = 0x7c4a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7c4a94: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x7c4a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c4a98: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x7c4a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7c4a9c: 0xc7a30038  lwc1        $f3, 0x38($sp)
    ctx->pc = 0x7c4a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7c4aa0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x7c4aa0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x7c4aa4: 0xc7a40020  lwc1        $f4, 0x20($sp)
    ctx->pc = 0x7c4aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7c4aa8: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x7c4aa8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x7c4aac: 0xe7a60020  swc1        $f6, 0x20($sp)
    ctx->pc = 0x7c4aacu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7c4ab0: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x7c4ab0u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x7c4ab4: 0xc7a60018  lwc1        $f6, 0x18($sp)
    ctx->pc = 0x7c4ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7c4ab8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x7c4ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c4abc: 0xe7a50004  swc1        $f5, 0x4($sp)
    ctx->pc = 0x7c4abcu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7c4ac0: 0xe7a40008  swc1        $f4, 0x8($sp)
    ctx->pc = 0x7c4ac0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7c4ac4: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x7c4ac4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x7c4ac8: 0xe7a60024  swc1        $f6, 0x24($sp)
    ctx->pc = 0x7c4ac8u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x7c4acc: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x7c4accu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7c4ad0: 0xe7a20044  swc1        $f2, 0x44($sp)
    ctx->pc = 0x7c4ad0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x7c4ad4: 0xe7a30048  swc1        $f3, 0x48($sp)
    ctx->pc = 0x7c4ad4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7c4ad8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x7c4ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x7c4adc: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x7c4adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x7c4ae0: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x7C4AE0u;
    SET_GPR_U32(ctx, 31, 0x7C4AE8u);
    ctx->pc = 0x7C4AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4AE0u;
    // 0x7c4ae4: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x7C4AE0u, 0x7C4AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4AE8u;
label_7c4ae8:
    // 0x7c4ae8: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7C4AE8u;
    SET_GPR_U32(ctx, 31, 0x7C4AF0u);
    ctx->pc = 0x7C4AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4AE8u;
    // 0x7c4aec: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7C4AE8u, 0x7C4AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4AF0u;
label_7c4af0:
    // 0x7c4af0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x7c4af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c4af4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4AF4u;
        // 0x7c4af8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4AFCu;
    // 0x7c4afc: 0x0  nop
    ctx->pc = 0x7c4afcu;
    // NOP
}
