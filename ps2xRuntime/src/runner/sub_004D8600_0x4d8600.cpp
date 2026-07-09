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

// Function: sub_004D8600
// Address: 0x4d8600 - 0x4d86e0
void sub_004D8600_0x4d8600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D8600_0x4d8600");
#endif

    ctx->pc = 0x4d8600u;

    // 0x4d8600: 0xc5040004  lwc1        $f4, 0x4($t0)
    ctx->pc = 0x4d8600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4d8604: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4d8604u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d8608: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x4d8608u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x4d860c: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x4d860cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8610: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x4d8610u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x4d8614: 0xe4e40000  swc1        $f4, 0x0($a3)
    ctx->pc = 0x4d8614u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x4d8618: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x4d8618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d861c: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x4d861cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x4d8620: 0xc48101b0  lwc1        $f1, 0x1B0($a0)
    ctx->pc = 0x4d8620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d8624: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x4d8624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8628: 0x460100c1  sub.s       $f3, $f0, $f1
    ctx->pc = 0x4d8628u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d862c: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x4d862cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8630: 0x0  nop
    ctx->pc = 0x4d8630u;
    // NOP
    // 0x4d8634: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4D8634u;
    {
        const bool branch_taken_0x4d8634 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d8634) {
            ctx->pc = 0x4D865Cu;
            goto label_4d865c;
        }
    }
    ctx->pc = 0x4D863Cu;
    // 0x4d863c: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x4d863cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x4d8640: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4d8640u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4d8644: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d8644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d8648: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d8648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d864c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d864cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d8650: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x4d8650u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x4d8654: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4D8654u;
    {
        const bool branch_taken_0x4d8654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D8658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8654u;
        // 0x4d8658: 0x460118e9  min.s       $f3, $f3, $f1 (Delay Slot)
        ctx->f[3] = std::min(ctx->f[3], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8654) {
            ctx->pc = 0x4D8678u;
            goto label_4d8678;
        }
    }
    ctx->pc = 0x4D865Cu;
label_4d865c:
    // 0x4d865c: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x4d865cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x4d8660: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4d8660u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4d8664: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d8664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d8668: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x4d8668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x4d866c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d866cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d8670: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x4d8670u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x4d8674: 0x460118e8  max.s       $f3, $f3, $f1
    ctx->pc = 0x4d8674u;
    ctx->f[3] = std::max(ctx->f[3], ctx->f[1]);
label_4d8678:
    // 0x4d8678: 0x46032001  sub.s       $f0, $f4, $f3
    ctx->pc = 0x4d8678u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x4d867c: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4D867Cu;
    {
        const bool branch_taken_0x4d867c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D8680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D867Cu;
        // 0x4d8680: 0xe4e00000  swc1        $f0, 0x0($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d867c) {
            ctx->pc = 0x4D86D4u;
            goto label_4d86d4;
        }
    }
    ctx->pc = 0x4D8684u;
    // 0x4d8684: 0xc4a001b4  lwc1        $f0, 0x1B4($a1)
    ctx->pc = 0x4d8684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8688: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d8688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d868c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d868cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d8690: 0xc5030008  lwc1        $f3, 0x8($t0)
    ctx->pc = 0x4d8690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4d8694: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d8694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d8698: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d8698u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d869c: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x4d869cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4d86a0: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->pc = 0x4d86a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x4d86a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d86a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d86a8: 0x0  nop
    ctx->pc = 0x4d86a8u;
    // NOP
    // 0x4d86ac: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D86ACu;
    {
        const bool branch_taken_0x4d86ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d86ac) {
            ctx->pc = 0x4D86BCu;
            goto label_4d86bc;
        }
    }
    ctx->pc = 0x4D86B4u;
    // 0x4d86b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4D86B4u;
    {
        const bool branch_taken_0x4d86b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D86B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D86B4u;
        // 0x4d86b8: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d86b4) {
            ctx->pc = 0x4D86D0u;
            goto label_4d86d0;
        }
    }
    ctx->pc = 0x4D86BCu;
label_4d86bc:
    // 0x4d86bc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d86bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d86c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d86c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d86c4: 0x0  nop
    ctx->pc = 0x4d86c4u;
    // NOP
    // 0x4d86c8: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x4d86c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x4d86cc: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x4d86ccu;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_4d86d0:
    // 0x4d86d0: 0xe4e10004  swc1        $f1, 0x4($a3)
    ctx->pc = 0x4d86d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
label_4d86d4:
    // 0x4d86d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4D86D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D86D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D86DCu;
    // 0x4d86dc: 0x0  nop
    ctx->pc = 0x4d86dcu;
    // NOP
}
