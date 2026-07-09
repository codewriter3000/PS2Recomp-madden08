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

// Function: sub_007D3748
// Address: 0x7d3748 - 0x7d3800
void sub_007D3748_0x7d3748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D3748_0x7d3748");
#endif

    switch (ctx->pc) {
        case 0x7d3784u: goto label_7d3784;
        default: break;
    }

    ctx->pc = 0x7d3748u;

    // 0x7d3748: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d3748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d374c: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x7d374cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x7d3750: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d3750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d3754: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x7d3754u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
    // 0x7d3758: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d3758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d375c: 0x73843  sra         $a3, $a3, 1
    ctx->pc = 0x7d375cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 1));
    // 0x7d3760: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x7d3760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x7d3764: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7d3764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3768: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x7d3768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x7d376c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x7d376cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7d3770: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7d3770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7d3774: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x7d3774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7d3778: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x7d3778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x7d377c: 0xc1f0e58  jal         func_7C3960
    ctx->pc = 0x7D377Cu;
    SET_GPR_U32(ctx, 31, 0x7D3784u);
    ctx->pc = 0x7D3780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D377Cu;
    // 0x7d3780: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3960u, 0x7D377Cu, 0x7D3784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3784u;
label_7d3784:
    // 0x7d3784: 0xc7a40028  lwc1        $f4, 0x28($sp)
    ctx->pc = 0x7d3784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7d3788: 0xc7a50024  lwc1        $f5, 0x24($sp)
    ctx->pc = 0x7d3788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7d378c: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x7d378cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d3790: 0xc7a60014  lwc1        $f6, 0x14($sp)
    ctx->pc = 0x7d3790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7d3794: 0x460520c2  mul.s       $f3, $f4, $f5
    ctx->pc = 0x7d3794u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x7d3798: 0x46050942  mul.s       $f5, $f1, $f5
    ctx->pc = 0x7d3798u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x7d379c: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x7d379cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d37a0: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x7d37a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x7d37a4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x7d37a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d37a8: 0x46062102  mul.s       $f4, $f4, $f6
    ctx->pc = 0x7d37a8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[6]);
    // 0x7d37ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7d37acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d37b0: 0x460301c2  mul.s       $f7, $f0, $f3
    ctx->pc = 0x7d37b0u;
    ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7d37b4: 0x46011242  mul.s       $f9, $f2, $f1
    ctx->pc = 0x7d37b4u;
    ctx->f[9] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x7d37b8: 0x46050182  mul.s       $f6, $f0, $f5
    ctx->pc = 0x7d37b8u;
    ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x7d37bc: 0x46041202  mul.s       $f8, $f2, $f4
    ctx->pc = 0x7d37bcu;
    ctx->f[8] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x7d37c0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x7d37c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7d37c4: 0x460310c2  mul.s       $f3, $f2, $f3
    ctx->pc = 0x7d37c4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x7d37c8: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x7d37c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x7d37cc: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x7d37ccu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x7d37d0: 0x460118c0  add.s       $f3, $f3, $f1
    ctx->pc = 0x7d37d0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x7d37d4: 0x46083181  sub.s       $f6, $f6, $f8
    ctx->pc = 0x7d37d4u;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[8]);
    // 0x7d37d8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7d37d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7d37dc: 0x460939c1  sub.s       $f7, $f7, $f9
    ctx->pc = 0x7d37dcu;
    ctx->f[7] = FPU_SUB_S(ctx->f[7], ctx->f[9]);
    // 0x7d37e0: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x7d37e0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x7d37e4: 0xe6060008  swc1        $f6, 0x8($s0)
    ctx->pc = 0x7d37e4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x7d37e8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x7d37e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x7d37ec: 0xe607000c  swc1        $f7, 0xC($s0)
    ctx->pc = 0x7d37ecu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x7d37f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d37f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d37f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D37F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D37F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D37F4u;
        // 0x7d37f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D37F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D37FCu;
    // 0x7d37fc: 0x0  nop
    ctx->pc = 0x7d37fcu;
    // NOP
}
