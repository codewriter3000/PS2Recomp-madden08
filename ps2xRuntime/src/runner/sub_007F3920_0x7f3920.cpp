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

// Function: sub_007F3920
// Address: 0x7f3920 - 0x7f39e8
void sub_007F3920_0x7f3920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3920_0x7f3920");
#endif

    switch (ctx->pc) {
        case 0x7f3958u: goto label_7f3958;
        default: break;
    }

    ctx->pc = 0x7f3920u;

    // 0x7f3920: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f3920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f3924: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f3924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7f3928: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f3928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7f392c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f392cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3930: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f3930u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3934: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x7f3934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x7f3938: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7f3938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7f393c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x7f393cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7f3940: 0xafa70024  sw          $a3, 0x24($sp)
    ctx->pc = 0x7f3940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 7));
    // 0x7f3944: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7f3944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3948: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x7f3948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x7f394c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x7f394cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7f3950: 0xc1f0e58  jal         func_7C3960
    ctx->pc = 0x7F3950u;
    SET_GPR_U32(ctx, 31, 0x7F3958u);
    ctx->pc = 0x7F3954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3950u;
    // 0x7f3954: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3960u, 0x7F3950u, 0x7F3958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3958u;
label_7f3958:
    // 0x7f3958: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x7f3958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f395c: 0xc6040004  lwc1        $f4, 0x4($s0)
    ctx->pc = 0x7f395cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7f3960: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x7f3960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f3964: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x7f3964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3968: 0x460110c2  mul.s       $f3, $f2, $f1
    ctx->pc = 0x7f3968u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x7f396c: 0xc6090008  lwc1        $f9, 0x8($s0)
    ctx->pc = 0x7f396cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x7f3970: 0x460401c2  mul.s       $f7, $f0, $f4
    ctx->pc = 0x7f3970u;
    ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x7f3974: 0xc7a60014  lwc1        $f6, 0x14($sp)
    ctx->pc = 0x7f3974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7f3978: 0xc7a80004  lwc1        $f8, 0x4($sp)
    ctx->pc = 0x7f3978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x7f397c: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x7f397cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x7f3980: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7f3980u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7f3984: 0xc7a40000  lwc1        $f4, 0x0($sp)
    ctx->pc = 0x7f3984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7f3988: 0x460718c1  sub.s       $f3, $f3, $f7
    ctx->pc = 0x7f3988u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[7]);
    // 0x7f398c: 0xc7a50010  lwc1        $f5, 0x10($sp)
    ctx->pc = 0x7f398cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7f3990: 0x46093042  mul.s       $f1, $f6, $f9
    ctx->pc = 0x7f3990u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[9]);
    // 0x7f3994: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f3994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f3998: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7f3998u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7f399c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7f399cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f39a0: 0x460341c2  mul.s       $f7, $f8, $f3
    ctx->pc = 0x7f39a0u;
    ctx->f[7] = FPU_MUL_S(ctx->f[8], ctx->f[3]);
    // 0x7f39a4: 0x46033182  mul.s       $f6, $f6, $f3
    ctx->pc = 0x7f39a4u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[3]);
    // 0x7f39a8: 0x46002082  mul.s       $f2, $f4, $f0
    ctx->pc = 0x7f39a8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x7f39ac: 0x46070841  sub.s       $f1, $f1, $f7
    ctx->pc = 0x7f39acu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[7]);
    // 0x7f39b0: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x7f39b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x7f39b4: 0x46094202  mul.s       $f8, $f8, $f9
    ctx->pc = 0x7f39b4u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[9]);
    // 0x7f39b8: 0x46012942  mul.s       $f5, $f5, $f1
    ctx->pc = 0x7f39b8u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x7f39bc: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->pc = 0x7f39bcu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x7f39c0: 0x46083180  add.s       $f6, $f6, $f8
    ctx->pc = 0x7f39c0u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[8]);
    // 0x7f39c4: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x7f39c4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x7f39c8: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x7f39c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x7f39cc: 0xe6260000  swc1        $f6, 0x0($s1)
    ctx->pc = 0x7f39ccu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x7f39d0: 0xe6220008  swc1        $f2, 0x8($s1)
    ctx->pc = 0x7f39d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x7f39d4: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x7f39d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x7f39d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f39d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f39dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F39DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F39E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F39DCu;
        // 0x7f39e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F39DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F39E4u;
    // 0x7f39e4: 0x0  nop
    ctx->pc = 0x7f39e4u;
    // NOP
}
