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

// Function: sub_00765DC8
// Address: 0x765dc8 - 0x765f10
void sub_00765DC8_0x765dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00765DC8_0x765dc8");
#endif

    switch (ctx->pc) {
        case 0x765de4u: goto label_765de4;
        case 0x765ef8u: goto label_765ef8;
        default: break;
    }

    ctx->pc = 0x765dc8u;

    // 0x765dc8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x765dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x765dcc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x765dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x765dd0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x765dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x765dd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x765dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765dd8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x765dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x765ddc: 0xc169680  jal         func_5A5A00
    ctx->pc = 0x765DDCu;
    SET_GPR_U32(ctx, 31, 0x765DE4u);
    ctx->pc = 0x765DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765DDCu;
    // 0x765de0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A00u, 0x765DDCu, 0x765DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765DE4u;
label_765de4:
    // 0x765de4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x765de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x765de8: 0xc6060004  lwc1        $f6, 0x4($s0)
    ctx->pc = 0x765de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x765dec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x765decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x765df0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x765df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x765df4: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x765df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x765df8: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x765df8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x765dfc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x765dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x765e00: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x765e00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x765e04: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x765e04u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x765e08: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x765e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x765e0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x765e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765e10: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x765e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x765e14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x765e14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x765e18: 0x2508b9e8  addiu       $t0, $t0, -0x4618
    ctx->pc = 0x765e18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294949352));
    // 0x765e1c: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x765e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x765e20: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x765e20u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x765e24: 0x46003182  mul.s       $f6, $f6, $f0
    ctx->pc = 0x765e24u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x765e28: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x765e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x765e2c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x765e2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x765e30: 0xc7a80080  lwc1        $f8, 0x80($sp)
    ctx->pc = 0x765e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x765e34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x765e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765e38: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x765e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x765e3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x765e3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x765e40: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x765e40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x765e44: 0xc7a70084  lwc1        $f7, 0x84($sp)
    ctx->pc = 0x765e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x765e48: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x765e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x765e4c: 0x3c014282  lui         $at, 0x4282
    ctx->pc = 0x765e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17026 << 16));
    // 0x765e50: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x765e50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x765e54: 0x46004002  mul.s       $f0, $f8, $f0
    ctx->pc = 0x765e54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[0]);
    // 0x765e58: 0x3c014340  lui         $at, 0x4340
    ctx->pc = 0x765e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17216 << 16));
    // 0x765e5c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x765e5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x765e60: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x765e60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x765e64: 0x46033941  sub.s       $f5, $f7, $f3
    ctx->pc = 0x765e64u;
    ctx->f[5] = FPU_SUB_S(ctx->f[7], ctx->f[3]);
    // 0x765e68: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x765e68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x765e6c: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x765e6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x765e70: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x765e70u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x765e74: 0xe7a80030  swc1        $f8, 0x30($sp)
    ctx->pc = 0x765e74u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x765e78: 0x46000900  add.s       $f4, $f1, $f0
    ctx->pc = 0x765e78u;
    ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x765e7c: 0x3c013b00  lui         $at, 0x3B00
    ctx->pc = 0x765e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15104 << 16));
    // 0x765e80: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x765e80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x765e84: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x765e84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x765e88: 0xe7a70034  swc1        $f7, 0x34($sp)
    ctx->pc = 0x765e88u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x765e8c: 0x46051140  add.s       $f5, $f2, $f5
    ctx->pc = 0x765e8cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x765e90: 0xa3a90063  sb          $t1, 0x63($sp)
    ctx->pc = 0x765e90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 99), (uint8_t)GPR_U32(ctx, 9));
    // 0x765e94: 0x460310c1  sub.s       $f3, $f2, $f3
    ctx->pc = 0x765e94u;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x765e98: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x765e98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x765e9c: 0x46092102  mul.s       $f4, $f4, $f9
    ctx->pc = 0x765e9cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[9]);
    // 0x765ea0: 0xe7a20074  swc1        $f2, 0x74($sp)
    ctx->pc = 0x765ea0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x765ea4: 0x46062942  mul.s       $f5, $f5, $f6
    ctx->pc = 0x765ea4u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[6]);
    // 0x765ea8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x765ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x765eac: 0x46090002  mul.s       $f0, $f0, $f9
    ctx->pc = 0x765eacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[9]);
    // 0x765eb0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x765eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x765eb4: 0x460618c2  mul.s       $f3, $f3, $f6
    ctx->pc = 0x765eb4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[6]);
    // 0x765eb8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x765eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x765ebc: 0xe7a5005c  swc1        $f5, 0x5C($sp)
    ctx->pc = 0x765ebcu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x765ec0: 0xe7a40058  swc1        $f4, 0x58($sp)
    ctx->pc = 0x765ec0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x765ec4: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x765ec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x765ec8: 0xe7a30054  swc1        $f3, 0x54($sp)
    ctx->pc = 0x765ec8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x765ecc: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x765eccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x765ed0: 0xe7a30044  swc1        $f3, 0x44($sp)
    ctx->pc = 0x765ed0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x765ed4: 0xe7a5004c  swc1        $f5, 0x4C($sp)
    ctx->pc = 0x765ed4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x765ed8: 0xe7a40050  swc1        $f4, 0x50($sp)
    ctx->pc = 0x765ed8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x765edc: 0xe7a70014  swc1        $f7, 0x14($sp)
    ctx->pc = 0x765edcu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x765ee0: 0xe7a80020  swc1        $f8, 0x20($sp)
    ctx->pc = 0x765ee0u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x765ee4: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x765ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x765ee8: 0xa3a90060  sb          $t1, 0x60($sp)
    ctx->pc = 0x765ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 9));
    // 0x765eec: 0xa3a90061  sb          $t1, 0x61($sp)
    ctx->pc = 0x765eecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 97), (uint8_t)GPR_U32(ctx, 9));
    // 0x765ef0: 0xc1d9768  jal         func_765DA0
    ctx->pc = 0x765EF0u;
    SET_GPR_U32(ctx, 31, 0x765EF8u);
    ctx->pc = 0x765EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765EF0u;
    // 0x765ef4: 0xa3a90062  sb          $t1, 0x62($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 98), (uint8_t)GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x765DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x765DA0u, 0x765EF0u, 0x765EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765EF8u;
label_765ef8:
    // 0x765ef8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x765ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x765efc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x765efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x765f00: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x765f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x765f04: 0x3e00008  jr          $ra
    ctx->pc = 0x765F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x765F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765F04u;
        // 0x765f08: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x765F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x765F0Cu;
    // 0x765f0c: 0x0  nop
    ctx->pc = 0x765f0cu;
    // NOP
}
