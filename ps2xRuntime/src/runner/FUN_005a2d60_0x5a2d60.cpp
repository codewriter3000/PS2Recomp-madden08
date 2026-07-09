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

// Function: FUN_005a2d60
// Address: 0x5a2d60 - 0x5a3008
void FUN_005a2d60_0x5a2d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a2d60_0x5a2d60");
#endif

    switch (ctx->pc) {
        case 0x5a2e18u: goto label_5a2e18;
        case 0x5a2eacu: goto label_5a2eac;
        default: break;
    }

    ctx->pc = 0x5a2d60u;

    // 0x5a2d60: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5a2d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5a2d64: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5a2d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5a2d68: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5a2d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5a2d6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5a2d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2d70: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5a2d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5a2d74: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5a2d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5a2d78: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5a2d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x5a2d7c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5a2d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x5a2d80: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x5a2d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x5a2d84: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x5a2d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x5a2d88: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x5a2d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x5a2d8c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5a2d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5a2d90: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x5a2d90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x5a2d94: 0x8c8301e0  lw          $v1, 0x1E0($a0)
    ctx->pc = 0x5a2d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 480)));
    // 0x5a2d98: 0x1060008d  beqz        $v1, . + 4 + (0x8D << 2)
    ctx->pc = 0x5A2D98u;
    {
        const bool branch_taken_0x5a2d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2D98u;
        // 0x5a2d9c: 0xafa60010  sw          $a2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2d98) {
            ctx->pc = 0x5A2FD0u;
            goto label_5a2fd0;
        }
    }
    ctx->pc = 0x5A2DA0u;
    // 0x5a2da0: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x5a2da0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5a2da4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A2DA4u;
    {
        const bool branch_taken_0x5a2da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A2DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2DA4u;
        // 0x5a2da8: 0xa2001d62  sb          $zero, 0x1D62($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7522), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2da4) {
            ctx->pc = 0x5A2DB8u;
            goto label_5a2db8;
        }
    }
    ctx->pc = 0x5A2DACu;
    // 0x5a2dac: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x5a2dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x5a2db0: 0x14620088  bne         $v1, $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x5A2DB0u;
    {
        const bool branch_taken_0x5a2db0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a2db0) {
            ctx->pc = 0x5A2FD4u;
            goto label_5a2fd4;
        }
    }
    ctx->pc = 0x5A2DB8u;
label_5a2db8:
    // 0x5a2db8: 0x26021d08  addiu       $v0, $s0, 0x1D08
    ctx->pc = 0x5a2db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 7432));
    // 0x5a2dbc: 0x260319c0  addiu       $v1, $s0, 0x19C0
    ctx->pc = 0x5a2dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 6592));
    // 0x5a2dc0: 0x26051d10  addiu       $a1, $s0, 0x1D10
    ctx->pc = 0x5a2dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 7440));
    // 0x5a2dc4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5a2dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5a2dc8: 0x260619c8  addiu       $a2, $s0, 0x19C8
    ctx->pc = 0x5a2dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 6600));
    // 0x5a2dcc: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x5a2dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x5a2dd0: 0x260a1d0c  addiu       $t2, $s0, 0x1D0C
    ctx->pc = 0x5a2dd0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 7436));
    // 0x5a2dd4: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x5a2dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x5a2dd8: 0x260219c4  addiu       $v0, $s0, 0x19C4
    ctx->pc = 0x5a2dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 6596));
    // 0x5a2ddc: 0x26031d14  addiu       $v1, $s0, 0x1D14
    ctx->pc = 0x5a2ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 7444));
    // 0x5a2de0: 0x260519cc  addiu       $a1, $s0, 0x19CC
    ctx->pc = 0x5a2de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6604));
    // 0x5a2de4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5a2de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5a2de8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5a2de8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5a2dec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5a2decu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2df0: 0xafa6002c  sw          $a2, 0x2C($sp)
    ctx->pc = 0x5a2df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
    // 0x5a2df4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5a2df4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2df8: 0xafaa0018  sw          $t2, 0x18($sp)
    ctx->pc = 0x5a2df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 10));
    // 0x5a2dfc: 0x261e1d58  addiu       $fp, $s0, 0x1D58
    ctx->pc = 0x5a2dfcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 7512));
    // 0x5a2e00: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x5a2e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x5a2e04: 0x26151d5d  addiu       $s5, $s0, 0x1D5D
    ctx->pc = 0x5a2e04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 7517));
    // 0x5a2e08: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5a2e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5a2e0c: 0x3c170100  lui         $s7, 0x100
    ctx->pc = 0x5a2e0cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)256 << 16));
    // 0x5a2e10: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x5a2e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x5a2e14: 0x24930001  addiu       $s3, $a0, 0x1
    ctx->pc = 0x5a2e14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_5a2e18:
    // 0x5a2e18: 0x92910000  lbu         $s1, 0x0($s4)
    ctx->pc = 0x5a2e18u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x5a2e1c: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x5a2e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a2e20: 0x111200  sll         $v0, $s1, 8
    ctx->pc = 0x5a2e20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 8));
    // 0x5a2e24: 0x82121d62  lb          $s2, 0x1D62($s0)
    ctx->pc = 0x5a2e24u;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 7522)));
    // 0x5a2e28: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x5a2e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5a2e2c: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x5a2e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a2e30: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x5a2e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a2e34: 0x9043000e  lbu         $v1, 0xE($v0)
    ctx->pc = 0x5a2e34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x5a2e38: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5a2e38u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5a2e3c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x5a2e3cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x5a2e40: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5a2e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5a2e44: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x5a2e44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5a2e48: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5a2e48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5a2e4c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x5A2E4Cu;
    {
        const bool branch_taken_0x5a2e4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2E4Cu;
        // 0x5a2e50: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2e4c) {
            ctx->pc = 0x5A2E88u;
            goto label_5a2e88;
        }
    }
    ctx->pc = 0x5A2E54u;
    // 0x5a2e54: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5a2e54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a2e58: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x5a2e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x5a2e5c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a2e5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a2e60: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5a2e60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a2e64: 0x0  nop
    ctx->pc = 0x5a2e64u;
    // NOP
    // 0x5a2e68: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x5A2E68u;
    {
        const bool branch_taken_0x5a2e68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5a2e68) {
            ctx->pc = 0x5A2E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A2E68u;
            // 0x5a2e6c: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A2E80u;
            goto label_5a2e80;
        }
    }
    ctx->pc = 0x5A2E70u;
    // 0x5a2e70: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5a2e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5a2e74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a2e74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a2e78: 0x0  nop
    ctx->pc = 0x5a2e78u;
    // NOP
    // 0x5a2e7c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x5a2e7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_5a2e80:
    // 0x5a2e80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5A2E80u;
    {
        const bool branch_taken_0x5a2e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2E80u;
        // 0x5a2e84: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2e80) {
            ctx->pc = 0x5A2E98u;
            goto label_5a2e98;
        }
    }
    ctx->pc = 0x5A2E88u;
label_5a2e88:
    // 0x5a2e88: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5a2e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5a2e8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a2e8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a2e90: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5a2e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5a2e94: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5a2e94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_5a2e98:
    // 0x5a2e98: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5a2e98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5a2e9c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5a2e9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5a2ea0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a2ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2ea4: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x5A2EA4u;
    SET_GPR_U32(ctx, 31, 0x5A2EACu);
    ctx->pc = 0x5A2EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2EA4u;
    // 0x5a2ea8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x5A2EA4u, 0x5A2EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2EACu;
label_5a2eac:
    // 0x5a2eac: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5a2eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a2eb0: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x5a2eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x5a2eb4: 0x8faa0024  lw          $t2, 0x24($sp)
    ctx->pc = 0x5a2eb4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5a2eb8: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x5a2eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x5a2ebc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5a2ebcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5a2ec0: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x5a2ec0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5a2ec4: 0x1431021  addu        $v0, $t2, $v1
    ctx->pc = 0x5a2ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x5a2ec8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5a2ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a2ecc: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x5a2eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a2ed0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x5a2ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5a2ed4: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x5a2ed4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a2ed8: 0x0  nop
    ctx->pc = 0x5a2ed8u;
    // NOP
    // 0x5a2edc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5a2edcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5a2ee0: 0x8faa002c  lw          $t2, 0x2C($sp)
    ctx->pc = 0x5a2ee0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x5a2ee4: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x5a2ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5a2ee8: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x5a2ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x5a2eec: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x5a2eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x5a2ef0: 0x1433821  addu        $a3, $t2, $v1
    ctx->pc = 0x5a2ef0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x5a2ef4: 0xa34021  addu        $t0, $a1, $v1
    ctx->pc = 0x5a2ef4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x5a2ef8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x5a2ef8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x5a2efc: 0x444821  addu        $t1, $v0, $a0
    ctx->pc = 0x5a2efcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5a2f00: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5a2f00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x5a2f04: 0x44021800  mfc1        $v0, $f3
    ctx->pc = 0x5a2f04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5a2f08: 0x8faa0018  lw          $t2, 0x18($sp)
    ctx->pc = 0x5a2f08u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x5a2f0c: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x5a2f0cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x5a2f10: 0x1442821  addu        $a1, $t2, $a0
    ctx->pc = 0x5a2f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x5a2f14: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x5a2f14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5a2f18: 0x0  nop
    ctx->pc = 0x5a2f18u;
    // NOP
    // 0x5a2f1c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x5a2f1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x5a2f20: 0x8faa0030  lw          $t2, 0x30($sp)
    ctx->pc = 0x5a2f20u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a2f24: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x5a2f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x5a2f28: 0x8faa0020  lw          $t2, 0x20($sp)
    ctx->pc = 0x5a2f28u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a2f2c: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x5a2f2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x5a2f30: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x5a2f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x5a2f34: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x5a2f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a2f38: 0x3d25021  addu        $t2, $fp, $s2
    ctx->pc = 0x5a2f38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x5a2f3c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5a2f3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5a2f40: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5a2f40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5a2f44: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x5a2f44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x5a2f48: 0xc5010000  lwc1        $f1, 0x0($t0)
    ctx->pc = 0x5a2f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a2f4c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5a2f4cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5a2f50: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x5a2f50u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x5a2f54: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x5a2f54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x5a2f58: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x5a2f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a2f5c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x5a2f5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x5a2f60: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5a2f60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5a2f64: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x5a2f64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x5a2f68: 0xa1560000  sb          $s6, 0x0($t2)
    ctx->pc = 0x5a2f68u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 22));
    // 0x5a2f6c: 0x92021d62  lbu         $v0, 0x1D62($s0)
    ctx->pc = 0x5a2f6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7522)));
    // 0x5a2f70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5a2f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5a2f74: 0xa2021d62  sb          $v0, 0x1D62($s0)
    ctx->pc = 0x5a2f74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7522), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a2f78: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x5a2f78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x5a2f7c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A2F7Cu;
    {
        const bool branch_taken_0x5a2f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2F7Cu;
        // 0x5a2f80: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2f7c) {
            ctx->pc = 0x5A2F9Cu;
            goto label_5a2f9c;
        }
    }
    ctx->pc = 0x5A2F84u;
    // 0x5a2f84: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x5a2f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x5a2f88: 0xa0621cf0  sb          $v0, 0x1CF0($v1)
    ctx->pc = 0x5a2f88u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7408), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a2f8c: 0x2b22021  addu        $a0, $s5, $s2
    ctx->pc = 0x5a2f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x5a2f90: 0x3222007f  andi        $v0, $s1, 0x7F
    ctx->pc = 0x5a2f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)127);
    // 0x5a2f94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A2F94u;
    {
        const bool branch_taken_0x5a2f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2F94u;
        // 0x5a2f98: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2f94) {
            ctx->pc = 0x5A2FA8u;
            goto label_5a2fa8;
        }
    }
    ctx->pc = 0x5A2F9Cu;
label_5a2f9c:
    // 0x5a2f9c: 0x2b21821  addu        $v1, $s5, $s2
    ctx->pc = 0x5a2f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x5a2fa0: 0x36220080  ori         $v0, $s1, 0x80
    ctx->pc = 0x5a2fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
    // 0x5a2fa4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x5a2fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_5a2fa8:
    // 0x5a2fa8: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x5a2fa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2fac: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x5a2facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x5a2fb0: 0x2b603  sra         $s6, $v0, 24
    ctx->pc = 0x5a2fb0u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 2), 24));
    // 0x5a2fb4: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x5a2fb4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x5a2fb8: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x5a2fb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x5a2fbc: 0x2ac20005  slti        $v0, $s6, 0x5
    ctx->pc = 0x5a2fbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a2fc0: 0x1440ff95  bnez        $v0, . + 4 + (-0x6B << 2)
    ctx->pc = 0x5A2FC0u;
    {
        const bool branch_taken_0x5a2fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2FC0u;
        // 0x5a2fc4: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2fc0) {
            ctx->pc = 0x5A2E18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a2e18;
        }
    }
    ctx->pc = 0x5A2FC8u;
    // 0x5a2fc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5A2FC8u;
    {
        const bool branch_taken_0x5a2fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2FC8u;
        // 0x5a2fcc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2fc8) {
            ctx->pc = 0x5A2FD8u;
            goto label_5a2fd8;
        }
    }
    ctx->pc = 0x5A2FD0u;
label_5a2fd0:
    // 0x5a2fd0: 0xa2001d62  sb          $zero, 0x1D62($s0)
    ctx->pc = 0x5a2fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7522), (uint8_t)GPR_U32(ctx, 0));
label_5a2fd4:
    // 0x5a2fd4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x5a2fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_5a2fd8:
    // 0x5a2fd8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5a2fd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5a2fdc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x5a2fdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5a2fe0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x5a2fe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5a2fe4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x5a2fe4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a2fe8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x5a2fe8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a2fec: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x5a2fecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a2ff0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x5a2ff0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a2ff4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x5a2ff4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a2ff8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5a2ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a2ffc: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x5a2ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a3000: 0x3e00008  jr          $ra
    ctx->pc = 0x5A3000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A3004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3000u;
        // 0x5a3004: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A3000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A3008u;
}
