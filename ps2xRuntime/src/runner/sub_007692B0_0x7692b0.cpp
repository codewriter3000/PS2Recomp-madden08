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

// Function: sub_007692B0
// Address: 0x7692b0 - 0x769348
void sub_007692B0_0x7692b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007692B0_0x7692b0");
#endif

    ctx->pc = 0x7692b0u;

    // 0x7692b0: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x7692b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7692b4: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x7692b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7692b8: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x7692b8u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x7692bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7692bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7692c0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7692c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7692c4: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x7692c4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x7692c8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x7692c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7692cc: 0x0  nop
    ctx->pc = 0x7692ccu;
    // NOP
    // 0x7692d0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x7692D0u;
    {
        const bool branch_taken_0x7692d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7692d0) {
            ctx->pc = 0x769300u;
            goto label_769300;
        }
    }
    ctx->pc = 0x7692D8u;
    // 0x7692d8: 0x3c013fa6  lui         $at, 0x3FA6
    ctx->pc = 0x7692d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16294 << 16));
    // 0x7692dc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x7692dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x7692e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7692e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7692e4: 0x0  nop
    ctx->pc = 0x7692e4u;
    // NOP
    // 0x7692e8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x7692e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7692ec: 0x0  nop
    ctx->pc = 0x7692ecu;
    // NOP
    // 0x7692f0: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x7692F0u;
    {
        const bool branch_taken_0x7692f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7692f0) {
            ctx->pc = 0x76933Cu;
            goto label_76933c;
        }
    }
    ctx->pc = 0x7692F8u;
    // 0x7692f8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7692F8u;
    {
        const bool branch_taken_0x7692f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7692FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7692F8u;
        // 0x7692fc: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7692f8) {
            ctx->pc = 0x769324u;
            goto label_769324;
        }
    }
    ctx->pc = 0x769300u;
label_769300:
    // 0x769300: 0x3c013fa6  lui         $at, 0x3FA6
    ctx->pc = 0x769300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16294 << 16));
    // 0x769304: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x769304u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x769308: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x769308u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76930c: 0x0  nop
    ctx->pc = 0x76930cu;
    // NOP
    // 0x769310: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x769310u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769314: 0x0  nop
    ctx->pc = 0x769314u;
    // NOP
    // 0x769318: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x769318u;
    {
        const bool branch_taken_0x769318 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x769318) {
            ctx->pc = 0x76933Cu;
            goto label_76933c;
        }
    }
    ctx->pc = 0x769320u;
    // 0x769320: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x769320u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_769324:
    // 0x769324: 0x3c013f55  lui         $at, 0x3F55
    ctx->pc = 0x769324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16213 << 16));
    // 0x769328: 0x34215555  ori         $at, $at, 0x5555
    ctx->pc = 0x769328u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21845);
    // 0x76932c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x76932cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x769330: 0x0  nop
    ctx->pc = 0x769330u;
    // NOP
    // 0x769334: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x769334u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x769338: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x769338u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
label_76933c:
    // 0x76933c: 0x3e00008  jr          $ra
    ctx->pc = 0x76933Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x769340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76933Cu;
        // 0x769340: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76933Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x769344u;
    // 0x769344: 0x0  nop
    ctx->pc = 0x769344u;
    // NOP
}
