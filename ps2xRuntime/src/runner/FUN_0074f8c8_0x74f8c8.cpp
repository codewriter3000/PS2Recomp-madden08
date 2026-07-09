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

// Function: FUN_0074f8c8
// Address: 0x74f8c8 - 0x74f968
void FUN_0074f8c8_0x74f8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074f8c8_0x74f8c8");
#endif

    ctx->pc = 0x74f8c8u;

    // 0x74f8c8: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x74f8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x74f8cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x74f8ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f8d0: 0xc4890004  lwc1        $f9, 0x4($a0)
    ctx->pc = 0x74f8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x74f8d4: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x74f8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x74f8d8: 0xc4a50004  lwc1        $f5, 0x4($a1)
    ctx->pc = 0x74f8d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x74f8dc: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x74f8dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x74f8e0: 0xc48a0010  lwc1        $f10, 0x10($a0)
    ctx->pc = 0x74f8e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x74f8e4: 0x46092941  sub.s       $f5, $f5, $f9
    ctx->pc = 0x74f8e4u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[9]);
    // 0x74f8e8: 0xc4870014  lwc1        $f7, 0x14($a0)
    ctx->pc = 0x74f8e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x74f8ec: 0xc4880008  lwc1        $f8, 0x8($a0)
    ctx->pc = 0x74f8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x74f8f0: 0xc4a40008  lwc1        $f4, 0x8($a1)
    ctx->pc = 0x74f8f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x74f8f4: 0x460a0842  mul.s       $f1, $f1, $f10
    ctx->pc = 0x74f8f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[10]);
    // 0x74f8f8: 0x46072942  mul.s       $f5, $f5, $f7
    ctx->pc = 0x74f8f8u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[7]);
    // 0x74f8fc: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x74f8fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x74f900: 0x46082101  sub.s       $f4, $f4, $f8
    ctx->pc = 0x74f900u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[8]);
    // 0x74f904: 0xc4a30014  lwc1        $f3, 0x14($a1)
    ctx->pc = 0x74f904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x74f908: 0xc4860018  lwc1        $f6, 0x18($a0)
    ctx->pc = 0x74f908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x74f90c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x74f90cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x74f910: 0x460918c1  sub.s       $f3, $f3, $f9
    ctx->pc = 0x74f910u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[9]);
    // 0x74f914: 0xc4a20018  lwc1        $f2, 0x18($a1)
    ctx->pc = 0x74f914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x74f918: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x74f918u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x74f91c: 0xc4ab000c  lwc1        $f11, 0xC($a1)
    ctx->pc = 0x74f91cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x74f920: 0x46062102  mul.s       $f4, $f4, $f6
    ctx->pc = 0x74f920u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[6]);
    // 0x74f924: 0x460a0002  mul.s       $f0, $f0, $f10
    ctx->pc = 0x74f924u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[10]);
    // 0x74f928: 0x460718c2  mul.s       $f3, $f3, $f7
    ctx->pc = 0x74f928u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[7]);
    // 0x74f92c: 0x46081081  sub.s       $f2, $f2, $f8
    ctx->pc = 0x74f92cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[8]);
    // 0x74f930: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x74f930u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x74f934: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x74f934u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x74f938: 0x46061082  mul.s       $f2, $f2, $f6
    ctx->pc = 0x74f938u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[6]);
    // 0x74f93c: 0x460b0834  c.lt.s      $f1, $f11
    ctx->pc = 0x74f93cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x74f940: 0x0  nop
    ctx->pc = 0x74f940u;
    // NOP
    // 0x74f944: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x74F944u;
    {
        const bool branch_taken_0x74f944 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x74F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F944u;
        // 0x74f948: 0x46020000  add.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f944) {
            ctx->pc = 0x74F95Cu;
            goto label_74f95c;
        }
    }
    ctx->pc = 0x74F94Cu;
    // 0x74f94c: 0x460b0034  c.lt.s      $f0, $f11
    ctx->pc = 0x74f94cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x74f950: 0x0  nop
    ctx->pc = 0x74f950u;
    // NOP
    // 0x74f954: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x74F954u;
    {
        const bool branch_taken_0x74f954 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x74f954) {
            ctx->pc = 0x74F960u;
            goto label_74f960;
        }
    }
    ctx->pc = 0x74F95Cu;
label_74f95c:
    // 0x74f95c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x74f95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74f960:
    // 0x74f960: 0x3e00008  jr          $ra
    ctx->pc = 0x74F960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74F960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74F968u;
}
