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

// Function: sub_006033F0
// Address: 0x6033f0 - 0x603518
void sub_006033F0_0x6033f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006033F0_0x6033f0");
#endif

    ctx->pc = 0x6033f0u;

    // 0x6033f0: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x6033f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6033f4: 0xc4e30004  lwc1        $f3, 0x4($a3)
    ctx->pc = 0x6033f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6033f8: 0xc4c40004  lwc1        $f4, 0x4($a2)
    ctx->pc = 0x6033f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x6033fc: 0xc4eb0000  lwc1        $f11, 0x0($a3)
    ctx->pc = 0x6033fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x603400: 0x46030a81  sub.s       $f10, $f1, $f3
    ctx->pc = 0x603400u;
    ctx->f[10] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x603404: 0x46012341  sub.s       $f13, $f4, $f1
    ctx->pc = 0x603404u;
    ctx->f[13] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x603408: 0xc4890000  lwc1        $f9, 0x0($a0)
    ctx->pc = 0x603408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x60340c: 0x46041881  sub.s       $f2, $f3, $f4
    ctx->pc = 0x60340cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x603410: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x603410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603414: 0xc4c50000  lwc1        $f5, 0x0($a2)
    ctx->pc = 0x603414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x603418: 0x46032201  sub.s       $f8, $f4, $f3
    ctx->pc = 0x603418u;
    ctx->f[8] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x60341c: 0x460d5b02  mul.s       $f12, $f11, $f13
    ctx->pc = 0x60341cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[11], ctx->f[13]);
    // 0x603420: 0xc4a70000  lwc1        $f7, 0x0($a1)
    ctx->pc = 0x603420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x603424: 0x46024882  mul.s       $f2, $f9, $f2
    ctx->pc = 0x603424u;
    ctx->f[2] = FPU_MUL_S(ctx->f[9], ctx->f[2]);
    // 0x603428: 0x46010181  sub.s       $f6, $f0, $f1
    ctx->pc = 0x603428u;
    ctx->f[6] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60342c: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x60342cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x603430: 0x46040101  sub.s       $f4, $f0, $f4
    ctx->pc = 0x603430u;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x603434: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x603434u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x603438: 0x460a2802  mul.s       $f0, $f5, $f10
    ctx->pc = 0x603438u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[10]);
    // 0x60343c: 0x460c1080  add.s       $f2, $f2, $f12
    ctx->pc = 0x60343cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[12]);
    // 0x603440: 0x46012842  mul.s       $f1, $f5, $f1
    ctx->pc = 0x603440u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x603444: 0x46065982  mul.s       $f6, $f11, $f6
    ctx->pc = 0x603444u;
    ctx->f[6] = FPU_MUL_S(ctx->f[11], ctx->f[6]);
    // 0x603448: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x603448u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x60344c: 0x460a3a82  mul.s       $f10, $f7, $f10
    ctx->pc = 0x60344cu;
    ctx->f[10] = FPU_MUL_S(ctx->f[7], ctx->f[10]);
    // 0x603450: 0x46083a02  mul.s       $f8, $f7, $f8
    ctx->pc = 0x603450u;
    ctx->f[8] = FPU_MUL_S(ctx->f[7], ctx->f[8]);
    // 0x603454: 0x46044802  mul.s       $f0, $f9, $f4
    ctx->pc = 0x603454u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[4]);
    // 0x603458: 0x46032942  mul.s       $f5, $f5, $f3
    ctx->pc = 0x603458u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x60345c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x60345cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x603460: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x603460u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x603464: 0x46054200  add.s       $f8, $f8, $f5
    ctx->pc = 0x603464u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[5]);
    // 0x603468: 0x460a3180  add.s       $f6, $f6, $f10
    ctx->pc = 0x603468u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[10]);
    // 0x60346c: 0x46034a42  mul.s       $f9, $f9, $f3
    ctx->pc = 0x60346cu;
    ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[3]);
    // 0x603470: 0x460d39c2  mul.s       $f7, $f7, $f13
    ctx->pc = 0x603470u;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[13]);
    // 0x603474: 0x46045ac2  mul.s       $f11, $f11, $f4
    ctx->pc = 0x603474u;
    ctx->f[11] = FPU_MUL_S(ctx->f[11], ctx->f[4]);
    // 0x603478: 0x46026036  c.le.s      $f12, $f2
    ctx->pc = 0x603478u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60347c: 0x46093180  add.s       $f6, $f6, $f9
    ctx->pc = 0x60347cu;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[9]);
    // 0x603480: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x603480u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x603484: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x603484u;
    {
        const bool branch_taken_0x603484 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x603488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603484u;
        // 0x603488: 0x460b4200  add.s       $f8, $f8, $f11 (Delay Slot)
        ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[11]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x603484) {
            ctx->pc = 0x6034BCu;
            goto label_6034bc;
        }
    }
    ctx->pc = 0x60348Cu;
    // 0x60348c: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x60348cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603490: 0x0  nop
    ctx->pc = 0x603490u;
    // NOP
    // 0x603494: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x603494u;
    {
        const bool branch_taken_0x603494 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x603494) {
            ctx->pc = 0x6034BCu;
            goto label_6034bc;
        }
    }
    ctx->pc = 0x60349Cu;
    // 0x60349c: 0x46086036  c.le.s      $f12, $f8
    ctx->pc = 0x60349cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6034a0: 0x0  nop
    ctx->pc = 0x6034a0u;
    // NOP
    // 0x6034a4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6034A4u;
    {
        const bool branch_taken_0x6034a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6034a4) {
            ctx->pc = 0x6034BCu;
            goto label_6034bc;
        }
    }
    ctx->pc = 0x6034ACu;
    // 0x6034ac: 0x46066036  c.le.s      $f12, $f6
    ctx->pc = 0x6034acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6034b0: 0x0  nop
    ctx->pc = 0x6034b0u;
    // NOP
    // 0x6034b4: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x6034B4u;
    {
        const bool branch_taken_0x6034b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6034b4) {
            ctx->pc = 0x603504u;
            goto label_603504;
        }
    }
    ctx->pc = 0x6034BCu;
label_6034bc:
    // 0x6034bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6034bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6034c0: 0x0  nop
    ctx->pc = 0x6034c0u;
    // NOP
    // 0x6034c4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x6034c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6034c8: 0x0  nop
    ctx->pc = 0x6034c8u;
    // NOP
    // 0x6034cc: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x6034CCu;
    {
        const bool branch_taken_0x6034cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6034cc) {
            ctx->pc = 0x60350Cu;
            goto label_60350c;
        }
    }
    ctx->pc = 0x6034D4u;
    // 0x6034d4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x6034d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6034d8: 0x0  nop
    ctx->pc = 0x6034d8u;
    // NOP
    // 0x6034dc: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x6034DCu;
    {
        const bool branch_taken_0x6034dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6034dc) {
            ctx->pc = 0x60350Cu;
            goto label_60350c;
        }
    }
    ctx->pc = 0x6034E4u;
    // 0x6034e4: 0x46004036  c.le.s      $f8, $f0
    ctx->pc = 0x6034e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6034e8: 0x0  nop
    ctx->pc = 0x6034e8u;
    // NOP
    // 0x6034ec: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x6034ECu;
    {
        const bool branch_taken_0x6034ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6034ec) {
            ctx->pc = 0x60350Cu;
            goto label_60350c;
        }
    }
    ctx->pc = 0x6034F4u;
    // 0x6034f4: 0x46003036  c.le.s      $f6, $f0
    ctx->pc = 0x6034f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6034f8: 0x0  nop
    ctx->pc = 0x6034f8u;
    // NOP
    // 0x6034fc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x6034FCu;
    {
        const bool branch_taken_0x6034fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6034fc) {
            ctx->pc = 0x60350Cu;
            goto label_60350c;
        }
    }
    ctx->pc = 0x603504u;
label_603504:
    // 0x603504: 0x3e00008  jr          $ra
    ctx->pc = 0x603504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x603508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603504u;
        // 0x603508: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x603504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60350Cu;
label_60350c:
    // 0x60350c: 0x3e00008  jr          $ra
    ctx->pc = 0x60350Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x603510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60350Cu;
        // 0x603510: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60350Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x603514u;
    // 0x603514: 0x0  nop
    ctx->pc = 0x603514u;
    // NOP
}
