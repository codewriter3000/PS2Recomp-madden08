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

// Function: sub_0067C3D0
// Address: 0x67c3d0 - 0x67c460
void sub_0067C3D0_0x67c3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067C3D0_0x67c3d0");
#endif

    switch (ctx->pc) {
        case 0x67c3f0u: goto label_67c3f0;
        case 0x67c3fcu: goto label_67c3fc;
        case 0x67c408u: goto label_67c408;
        case 0x67c440u: goto label_67c440;
        default: break;
    }

    ctx->pc = 0x67c3d0u;

    // 0x67c3d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x67c3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x67c3d4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x67c3d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x67c3d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67c3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67c3dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67c3dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67c3e0: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x67C3E0u;
    {
        const bool branch_taken_0x67c3e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C3E0u;
        // 0x67c3e4: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c3e0) {
            ctx->pc = 0x67C440u;
            goto label_67c440;
        }
    }
    ctx->pc = 0x67C3E8u;
    // 0x67c3e8: 0xc19efd6  jal         func_67BF58
    ctx->pc = 0x67C3E8u;
    SET_GPR_U32(ctx, 31, 0x67C3F0u);
    ctx->pc = 0x67BF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67BF58u, 0x67C3E8u, 0x67C3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C3F0u;
label_67c3f0:
    // 0x67c3f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67c3f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c3f4: 0xc19ef28  jal         func_67BCA0
    ctx->pc = 0x67C3F4u;
    SET_GPR_U32(ctx, 31, 0x67C3FCu);
    ctx->pc = 0x67C3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C3F4u;
    // 0x67c3f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67BCA0u, 0x67C3F4u, 0x67C3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C3FCu;
label_67c3fc:
    // 0x67c3fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x67c3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c400: 0xc19ef96  jal         func_67BE58
    ctx->pc = 0x67C400u;
    SET_GPR_U32(ctx, 31, 0x67C408u);
    ctx->pc = 0x67C404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C400u;
    // 0x67c404: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x67BE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67BE58u, 0x67C400u, 0x67C408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C408u;
label_67c408:
    // 0x67c408: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x67c408u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x67c40c: 0x0  nop
    ctx->pc = 0x67c40cu;
    // NOP
    // 0x67c410: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x67c410u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x67c414: 0x8f82a5cc  lw          $v0, -0x5A34($gp)
    ctx->pc = 0x67c414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944204)));
    // 0x67c418: 0x3c044e49  lui         $a0, 0x4E49
    ctx->pc = 0x67c418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20041 << 16));
    // 0x67c41c: 0x34845047  ori         $a0, $a0, 0x5047
    ctx->pc = 0x67c41cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20551);
    // 0x67c420: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x67c420u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x67c424: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x67c424u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x67c428: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x67c428u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x67c42c: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x67c42cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x67c430: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x67c430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x67c434: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67c434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c438: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x67C438u;
    SET_GPR_U32(ctx, 31, 0x67C440u);
    ctx->pc = 0x67C43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C438u;
    // 0x67c43c: 0xaf82a5cc  sw          $v0, -0x5A34($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x67C438u, 0x67C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C440u;
label_67c440:
    // 0x67c440: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67c440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67c444: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x67c444u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67c448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67c44c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x67c44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x67c450: 0xaf80a5b8  sw          $zero, -0x5A48($gp)
    ctx->pc = 0x67c450u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944184), GPR_U32(ctx, 0));
    // 0x67c454: 0x3e00008  jr          $ra
    ctx->pc = 0x67C454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67C458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C454u;
        // 0x67c458: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67C454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67C45Cu;
    // 0x67c45c: 0x0  nop
    ctx->pc = 0x67c45cu;
    // NOP
}
