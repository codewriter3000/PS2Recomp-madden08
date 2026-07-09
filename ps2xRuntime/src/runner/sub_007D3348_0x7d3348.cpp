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

// Function: sub_007D3348
// Address: 0x7d3348 - 0x7d33c0
void sub_007D3348_0x7d3348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D3348_0x7d3348");
#endif

    switch (ctx->pc) {
        case 0x7d3378u: goto label_7d3378;
        default: break;
    }

    ctx->pc = 0x7d3348u;

    // 0x7d3348: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7d3348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7d334c: 0x617c2  srl         $v0, $a2, 31
    ctx->pc = 0x7d334cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x7d3350: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7d3350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7d3354: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7d3354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7d3358: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7d3358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7d335c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7d335cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3360: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d3360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3364: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d3364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d3368: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x7d3368u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
    // 0x7d336c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7d336cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3370: 0xc1f0e2e  jal         func_7C38B8
    ctx->pc = 0x7D3370u;
    SET_GPR_U32(ctx, 31, 0x7D3378u);
    ctx->pc = 0x7D3374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3370u;
    // 0x7d3374: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x7D3370u, 0x7D3378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3378u;
label_7d3378:
    // 0x7d3378: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x7d3378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d337c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x7d337cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d3380: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x7d3380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7d3384: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7d3384u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7d3388: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d3388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d338c: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x7d338cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x7d3390: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x7d3390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d3394: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7d3394u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7d3398: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x7d3398u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x7d339c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x7d339cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d33a0: 0xe623000c  swc1        $f3, 0xC($s1)
    ctx->pc = 0x7d33a0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x7d33a4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7d33a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7d33a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7d33a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d33ac: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x7d33acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x7d33b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7d33b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d33b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D33B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D33B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D33B4u;
        // 0x7d33b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D33B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D33BCu;
    // 0x7d33bc: 0x0  nop
    ctx->pc = 0x7d33bcu;
    // NOP
}
