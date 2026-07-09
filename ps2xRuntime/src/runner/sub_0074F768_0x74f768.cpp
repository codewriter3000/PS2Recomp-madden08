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

// Function: sub_0074F768
// Address: 0x74f768 - 0x74f7f8
void sub_0074F768_0x74f768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074F768_0x74f768");
#endif

    ctx->pc = 0x74f768u;

    // 0x74f768: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x74f768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x74f76c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x74f76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x74f770: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x74f770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x74f774: 0x46000941  sub.s       $f5, $f1, $f0
    ctx->pc = 0x74f774u;
    ctx->f[5] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x74f778: 0xc4840004  lwc1        $f4, 0x4($a0)
    ctx->pc = 0x74f778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x74f77c: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x74f77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x74f780: 0xc4a30018  lwc1        $f3, 0x18($a1)
    ctx->pc = 0x74f780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x74f784: 0x46052842  mul.s       $f1, $f5, $f5
    ctx->pc = 0x74f784u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
    // 0x74f788: 0x46022141  sub.s       $f5, $f4, $f2
    ctx->pc = 0x74f788u;
    ctx->f[5] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x74f78c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x74f78cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x74f790: 0x46052882  mul.s       $f2, $f5, $f5
    ctx->pc = 0x74f790u;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
    // 0x74f794: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x74f794u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x74f798: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x74f798u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x74f79c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x74f79cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x74f7a0: 0x0  nop
    ctx->pc = 0x74f7a0u;
    // NOP
    // 0x74f7a4: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x74F7A4u;
    {
        const bool branch_taken_0x74f7a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x74f7a4) {
            ctx->pc = 0x74F7ECu;
            goto label_74f7ec;
        }
    }
    ctx->pc = 0x74F7ACu;
    // 0x74f7ac: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x74f7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x74f7b0: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x74f7b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x74f7b4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x74f7b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x74f7b8: 0x0  nop
    ctx->pc = 0x74f7b8u;
    // NOP
    // 0x74f7bc: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x74F7BCu;
    {
        const bool branch_taken_0x74f7bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x74f7bc) {
            ctx->pc = 0x74F7DCu;
            goto label_74f7dc;
        }
    }
    ctx->pc = 0x74F7C4u;
    // 0x74f7c4: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x74f7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x74f7c8: 0xc4a00014  lwc1        $f0, 0x14($a1)
    ctx->pc = 0x74f7c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x74f7cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x74f7ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x74f7d0: 0x0  nop
    ctx->pc = 0x74f7d0u;
    // NOP
    // 0x74f7d4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x74F7D4u;
    {
        const bool branch_taken_0x74f7d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x74f7d4) {
            ctx->pc = 0x74F7E4u;
            goto label_74f7e4;
        }
    }
    ctx->pc = 0x74F7DCu;
label_74f7dc:
    // 0x74f7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x74F7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F7DCu;
        // 0x74f7e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74F7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74F7E4u;
label_74f7e4:
    // 0x74f7e4: 0x3e00008  jr          $ra
    ctx->pc = 0x74F7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F7E4u;
        // 0x74f7e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74F7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74F7ECu;
label_74f7ec:
    // 0x74f7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x74F7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F7ECu;
        // 0x74f7f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74F7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74F7F4u;
    // 0x74f7f4: 0x0  nop
    ctx->pc = 0x74f7f4u;
    // NOP
}
