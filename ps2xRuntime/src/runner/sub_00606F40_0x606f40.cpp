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

// Function: sub_00606F40
// Address: 0x606f40 - 0x606ff8
void sub_00606F40_0x606f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00606F40_0x606f40");
#endif

    switch (ctx->pc) {
        case 0x606fb4u: goto label_606fb4;
        default: break;
    }

    ctx->pc = 0x606f40u;

    // 0x606f40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x606f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x606f44: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x606f44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x606f48: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x606f48u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x606f4c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x606f4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x606f50: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x606f50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x606f54: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x606f54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x606f58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x606f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x606f5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x606f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x606f60: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x606f60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x606f64: 0x3c013e96  lui         $at, 0x3E96
    ctx->pc = 0x606f64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16022 << 16));
    // 0x606f68: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x606f68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x606f6c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x606f6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x606f70: 0xc48001cc  lwc1        $f0, 0x1CC($a0)
    ctx->pc = 0x606f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x606f74: 0x0  nop
    ctx->pc = 0x606f74u;
    // NOP
    // 0x606f78: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x606f78u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x606f7c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x606f7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x606f80: 0x0  nop
    ctx->pc = 0x606f80u;
    // NOP
    // 0x606f84: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x606F84u;
    {
        const bool branch_taken_0x606f84 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x606F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606F84u;
        // 0x606f88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606f84) {
            ctx->pc = 0x606FE0u;
            goto label_606fe0;
        }
    }
    ctx->pc = 0x606F8Cu;
    // 0x606f8c: 0xc48101b0  lwc1        $f1, 0x1B0($a0)
    ctx->pc = 0x606f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x606f90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x606f90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x606f94: 0x8c8401d0  lw          $a0, 0x1D0($a0)
    ctx->pc = 0x606f94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 464)));
    // 0x606f98: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x606f98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x606f9c: 0x0  nop
    ctx->pc = 0x606f9cu;
    // NOP
    // 0x606fa0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x606FA0u;
    {
        const bool branch_taken_0x606fa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x606FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606FA0u;
        // 0x606fa4: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606fa0) {
            ctx->pc = 0x606FACu;
            goto label_606fac;
        }
    }
    ctx->pc = 0x606FA8u;
    // 0x606fa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x606fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_606fac:
    // 0x606fac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x606FACu;
    SET_GPR_U32(ctx, 31, 0x606FB4u);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x606FACu, 0x606FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606FB4u;
label_606fb4:
    // 0x606fb4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x606fb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x606fb8: 0x0  nop
    ctx->pc = 0x606fb8u;
    // NOP
    // 0x606fbc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x606fbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x606fc0: 0x3c014a55  lui         $at, 0x4A55
    ctx->pc = 0x606fc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19029 << 16));
    // 0x606fc4: 0x34215554  ori         $at, $at, 0x5554
    ctx->pc = 0x606fc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21844);
    // 0x606fc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x606fc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x606fcc: 0x0  nop
    ctx->pc = 0x606fccu;
    // NOP
    // 0x606fd0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x606fd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x606fd4: 0x0  nop
    ctx->pc = 0x606fd4u;
    // NOP
    // 0x606fd8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x606FD8u;
    {
        const bool branch_taken_0x606fd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x606fd8) {
            ctx->pc = 0x606FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x606FD8u;
            // 0x606fdc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x606FE0u;
            goto label_606fe0;
        }
    }
    ctx->pc = 0x606FE0u;
label_606fe0:
    // 0x606fe0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x606fe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x606fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x606fe8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x606fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x606fec: 0x3e00008  jr          $ra
    ctx->pc = 0x606FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x606FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606FECu;
        // 0x606ff0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606FF4u;
    // 0x606ff4: 0x0  nop
    ctx->pc = 0x606ff4u;
    // NOP
}
