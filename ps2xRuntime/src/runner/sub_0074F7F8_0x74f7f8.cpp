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

// Function: sub_0074F7F8
// Address: 0x74f7f8 - 0x74f860
void sub_0074F7F8_0x74f7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074F7F8_0x74f7f8");
#endif

    ctx->pc = 0x74f7f8u;

    // 0x74f7f8: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x74f7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x74f7fc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x74f7fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x74f800: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x74f800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x74f804: 0x460009c1  sub.s       $f7, $f1, $f0
    ctx->pc = 0x74f804u;
    ctx->f[7] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x74f808: 0xc4840004  lwc1        $f4, 0x4($a0)
    ctx->pc = 0x74f808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x74f80c: 0xc4860008  lwc1        $f6, 0x8($a0)
    ctx->pc = 0x74f80cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x74f810: 0xc4a50008  lwc1        $f5, 0x8($a1)
    ctx->pc = 0x74f810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x74f814: 0x46073882  mul.s       $f2, $f7, $f7
    ctx->pc = 0x74f814u;
    ctx->f[2] = FPU_MUL_S(ctx->f[7], ctx->f[7]);
    // 0x74f818: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x74f818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x74f81c: 0x460321c1  sub.s       $f7, $f4, $f3
    ctx->pc = 0x74f81cu;
    ctx->f[7] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x74f820: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x74f820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x74f824: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x74f824u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x74f828: 0x460738c2  mul.s       $f3, $f7, $f7
    ctx->pc = 0x74f828u;
    ctx->f[3] = FPU_MUL_S(ctx->f[7], ctx->f[7]);
    // 0x74f82c: 0x460531c1  sub.s       $f7, $f6, $f5
    ctx->pc = 0x74f82cu;
    ctx->f[7] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x74f830: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x74f830u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x74f834: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x74f834u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x74f838: 0x46073802  mul.s       $f0, $f7, $f7
    ctx->pc = 0x74f838u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[7]);
    // 0x74f83c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x74f83cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x74f840: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x74f840u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x74f844: 0x0  nop
    ctx->pc = 0x74f844u;
    // NOP
    // 0x74f848: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x74F848u;
    {
        const bool branch_taken_0x74f848 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x74F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F848u;
        // 0x74f84c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f848) {
            ctx->pc = 0x74F854u;
            goto label_74f854;
        }
    }
    ctx->pc = 0x74F850u;
    // 0x74f850: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x74f850u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_74f854:
    // 0x74f854: 0x3e00008  jr          $ra
    ctx->pc = 0x74F854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74F854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74F85Cu;
    // 0x74f85c: 0x0  nop
    ctx->pc = 0x74f85cu;
    // NOP
}
