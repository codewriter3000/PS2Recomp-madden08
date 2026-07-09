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

// Function: sub_0054F3A0
// Address: 0x54f3a0 - 0x54f480
void sub_0054F3A0_0x54f3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054F3A0_0x54f3a0");
#endif

    switch (ctx->pc) {
        case 0x54f3d0u: goto label_54f3d0;
        default: break;
    }

    ctx->pc = 0x54f3a0u;

    // 0x54f3a0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x54f3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54f3a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54f3a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f3a8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x54f3a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54f3ac: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x54f3acu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x54f3b0: 0x9087002f  lbu         $a3, 0x2F($a0)
    ctx->pc = 0x54f3b0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 47)));
    // 0x54f3b4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x54f3b4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x54f3b8: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x54f3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x54f3bc: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x54f3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x54f3c0: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x54f3c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x54f3c4: 0x10e0002b  beqz        $a3, . + 4 + (0x2B << 2)
    ctx->pc = 0x54F3C4u;
    {
        const bool branch_taken_0x54f3c4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F3C4u;
        // 0x54f3c8: 0xe4810004  swc1        $f1, 0x4($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f3c4) {
            ctx->pc = 0x54F474u;
            goto label_54f474;
        }
    }
    ctx->pc = 0x54F3CCu;
    // 0x54f3cc: 0x0  nop
    ctx->pc = 0x54f3ccu;
    // NOP
label_54f3d0:
    // 0x54f3d0: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x54f3d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x54f3d4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x54f3d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x54f3d8: 0xc4a50004  lwc1        $f5, 0x4($a1)
    ctx->pc = 0x54f3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x54f3dc: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x54f3dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x54f3e0: 0xc4a30010  lwc1        $f3, 0x10($a1)
    ctx->pc = 0x54f3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x54f3e4: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x54f3e4u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x54f3e8: 0xc4a20014  lwc1        $f2, 0x14($a1)
    ctx->pc = 0x54f3e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x54f3ec: 0x46002947  neg.s       $f5, $f5
    ctx->pc = 0x54f3ecu;
    ctx->f[5] = FPU_NEG_S(ctx->f[5]);
    // 0x54f3f0: 0xc4a10020  lwc1        $f1, 0x20($a1)
    ctx->pc = 0x54f3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54f3f4: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x54f3f4u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x54f3f8: 0xc4a00024  lwc1        $f0, 0x24($a1)
    ctx->pc = 0x54f3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54f3fc: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x54f3fcu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x54f400: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x54f400u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x54f404: 0xe4a40000  swc1        $f4, 0x0($a1)
    ctx->pc = 0x54f404u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x54f408: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x54f408u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x54f40c: 0xe4a50004  swc1        $f5, 0x4($a1)
    ctx->pc = 0x54f40cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x54f410: 0xe4a30010  swc1        $f3, 0x10($a1)
    ctx->pc = 0x54f410u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x54f414: 0xe4a20014  swc1        $f2, 0x14($a1)
    ctx->pc = 0x54f414u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x54f418: 0xe4a10020  swc1        $f1, 0x20($a1)
    ctx->pc = 0x54f418u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
    // 0x54f41c: 0xe4a00024  swc1        $f0, 0x24($a1)
    ctx->pc = 0x54f41cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
    // 0x54f420: 0x24a50030  addiu       $a1, $a1, 0x30
    ctx->pc = 0x54f420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x54f424: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x54f424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x54f428: 0xc4640004  lwc1        $f4, 0x4($v1)
    ctx->pc = 0x54f428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x54f42c: 0xc4650010  lwc1        $f5, 0x10($v1)
    ctx->pc = 0x54f42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x54f430: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x54f430u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x54f434: 0xc4630014  lwc1        $f3, 0x14($v1)
    ctx->pc = 0x54f434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x54f438: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x54f438u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x54f43c: 0xc4610020  lwc1        $f1, 0x20($v1)
    ctx->pc = 0x54f43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54f440: 0x46002947  neg.s       $f5, $f5
    ctx->pc = 0x54f440u;
    ctx->f[5] = FPU_NEG_S(ctx->f[5]);
    // 0x54f444: 0xc4600024  lwc1        $f0, 0x24($v1)
    ctx->pc = 0x54f444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54f448: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x54f448u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x54f44c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x54f44cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x54f450: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x54f450u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x54f454: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x54f454u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x54f458: 0xe4640004  swc1        $f4, 0x4($v1)
    ctx->pc = 0x54f458u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x54f45c: 0xe4650010  swc1        $f5, 0x10($v1)
    ctx->pc = 0x54f45cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x54f460: 0xe4630014  swc1        $f3, 0x14($v1)
    ctx->pc = 0x54f460u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x54f464: 0xe4610020  swc1        $f1, 0x20($v1)
    ctx->pc = 0x54f464u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x54f468: 0xe4600024  swc1        $f0, 0x24($v1)
    ctx->pc = 0x54f468u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x54f46c: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x54F46Cu;
    {
        const bool branch_taken_0x54f46c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F46Cu;
        // 0x54f470: 0x24630030  addiu       $v1, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f46c) {
            ctx->pc = 0x54F3D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54f3d0;
        }
    }
    ctx->pc = 0x54F474u;
label_54f474:
    // 0x54f474: 0x3e00008  jr          $ra
    ctx->pc = 0x54F474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54F47Cu;
    // 0x54f47c: 0x0  nop
    ctx->pc = 0x54f47cu;
    // NOP
}
