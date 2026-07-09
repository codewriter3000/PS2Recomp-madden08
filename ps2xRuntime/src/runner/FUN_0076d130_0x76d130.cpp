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

// Function: FUN_0076d130
// Address: 0x76d130 - 0x76d1d8
void FUN_0076d130_0x76d130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076d130_0x76d130");
#endif

    switch (ctx->pc) {
        case 0x76d150u: goto label_76d150;
        default: break;
    }

    ctx->pc = 0x76d130u;

    // 0x76d130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x76d130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x76d134: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x76d134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x76d138: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x76d138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x76d13c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x76d13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x76d140: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x76d140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76d144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76d148: 0xc1da448  jal         func_769120
    ctx->pc = 0x76D148u;
    SET_GPR_U32(ctx, 31, 0x76D150u);
    ctx->pc = 0x76D14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D148u;
    // 0x76d14c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x769120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769120u, 0x76D148u, 0x76D150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D150u;
label_76d150:
    // 0x76d150: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x76d150u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76d154: 0x0  nop
    ctx->pc = 0x76d154u;
    // NOP
    // 0x76d158: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x76d158u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x76d15c: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x76d15cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x76d160: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x76d160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x76d164: 0x3c010080  lui         $at, 0x80
    ctx->pc = 0x76d164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)128 << 16));
    // 0x76d168: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x76d168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x76d16c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x76d16cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x76d170: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x76d170u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x76d174: 0x0  nop
    ctx->pc = 0x76d174u;
    // NOP
    // 0x76d178: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x76D178u;
    {
        const bool branch_taken_0x76d178 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x76D17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D178u;
        // 0x76d17c: 0xc782d23c  lwc1        $f2, -0x2DC4($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d178) {
            ctx->pc = 0x76D1B0u;
            goto label_76d1b0;
        }
    }
    ctx->pc = 0x76D180u;
    // 0x76d180: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x76d180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x76d184: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x76d184u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x76d188: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x76d188u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x76d18c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76d18cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76d190: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76d190u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76d194: 0x460308c2  mul.s       $f3, $f1, $f3
    ctx->pc = 0x76d194u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x76d198: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x76d198u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x76d19c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x76d19cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x76d1a0: 0x46020928  max.s       $f4, $f1, $f2
    ctx->pc = 0x76d1a0u;
    ctx->f[4] = std::max(ctx->f[1], ctx->f[2]);
    // 0x76d1a4: 0xe6040000  swc1        $f4, 0x0($s0)
    ctx->pc = 0x76d1a4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x76d1a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x76D1A8u;
    {
        const bool branch_taken_0x76d1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76D1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D1A8u;
        // 0x76d1ac: 0x46020028  max.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d1a8) {
            ctx->pc = 0x76D1C0u;
            goto label_76d1c0;
        }
    }
    ctx->pc = 0x76D1B0u;
label_76d1b0:
    // 0x76d1b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76d1b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76d1b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76d1b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76d1b8: 0x0  nop
    ctx->pc = 0x76d1b8u;
    // NOP
    // 0x76d1bc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x76d1bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_76d1c0:
    // 0x76d1c0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x76d1c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x76d1c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x76d1c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76d1c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x76d1c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76d1cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76d1ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76d1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x76D1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76D1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D1D0u;
        // 0x76d1d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76D1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76D1D8u;
}
