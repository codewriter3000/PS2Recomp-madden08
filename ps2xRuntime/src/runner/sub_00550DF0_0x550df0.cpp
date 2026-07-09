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

// Function: sub_00550DF0
// Address: 0x550df0 - 0x551268
void sub_00550DF0_0x550df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00550DF0_0x550df0");
#endif

    switch (ctx->pc) {
        case 0x550ed0u: goto label_550ed0;
        case 0x550f30u: goto label_550f30;
        case 0x550f40u: goto label_550f40;
        case 0x550f50u: goto label_550f50;
        case 0x550f60u: goto label_550f60;
        case 0x550f70u: goto label_550f70;
        case 0x550f80u: goto label_550f80;
        case 0x550f90u: goto label_550f90;
        case 0x550fa0u: goto label_550fa0;
        case 0x550fb0u: goto label_550fb0;
        case 0x550fc0u: goto label_550fc0;
        case 0x551004u: goto label_551004;
        case 0x551038u: goto label_551038;
        case 0x551054u: goto label_551054;
        case 0x55106cu: goto label_55106c;
        case 0x55108cu: goto label_55108c;
        case 0x5510a4u: goto label_5510a4;
        case 0x5510acu: goto label_5510ac;
        case 0x5510bcu: goto label_5510bc;
        case 0x5510dcu: goto label_5510dc;
        case 0x5510f4u: goto label_5510f4;
        case 0x5510fcu: goto label_5510fc;
        case 0x55110cu: goto label_55110c;
        case 0x551120u: goto label_551120;
        case 0x551130u: goto label_551130;
        case 0x551140u: goto label_551140;
        case 0x551150u: goto label_551150;
        case 0x551190u: goto label_551190;
        case 0x5511dcu: goto label_5511dc;
        case 0x551218u: goto label_551218;
        case 0x551228u: goto label_551228;
        default: break;
    }

    ctx->pc = 0x550df0u;

    // 0x550df0: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x550df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x550df4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x550df4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x550df8: 0xafa800f4  sw          $t0, 0xF4($sp)
    ctx->pc = 0x550df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 8));
    // 0x550dfc: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x550dfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550e00: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x550e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x550e04: 0x27a700f1  addiu       $a3, $sp, 0xF1
    ctx->pc = 0x550e04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 241));
    // 0x550e08: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x550e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x550e0c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x550e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550e10: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x550e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x550e14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x550e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550e18: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x550e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x550e1c: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x550e1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x550e20: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x550e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x550e24: 0x27b30080  addiu       $s3, $sp, 0x80
    ctx->pc = 0x550e24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x550e28: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x550e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x550e2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x550e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550e30: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x550e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x550e34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x550e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550e38: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x550e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x550e3c: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x550e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x550e40: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x550e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
    // 0x550e44: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x550e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x550e48: 0xe7b601c0  swc1        $f22, 0x1C0($sp)
    ctx->pc = 0x550e48u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
    // 0x550e4c: 0xe7b501b8  swc1        $f21, 0x1B8($sp)
    ctx->pc = 0x550e4cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 440), bits); }
    // 0x550e50: 0xe7b401b0  swc1        $f20, 0x1B0($sp)
    ctx->pc = 0x550e50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x550e54: 0xc62c01b0  lwc1        $f12, 0x1B0($s1)
    ctx->pc = 0x550e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x550e58: 0xc62b01b4  lwc1        $f11, 0x1B4($s1)
    ctx->pc = 0x550e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x550e5c: 0xc62a01b8  lwc1        $f10, 0x1B8($s1)
    ctx->pc = 0x550e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x550e60: 0xc62901bc  lwc1        $f9, 0x1BC($s1)
    ctx->pc = 0x550e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x550e64: 0xc62801c0  lwc1        $f8, 0x1C0($s1)
    ctx->pc = 0x550e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x550e68: 0xc62701c4  lwc1        $f7, 0x1C4($s1)
    ctx->pc = 0x550e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x550e6c: 0xc60201b4  lwc1        $f2, 0x1B4($s0)
    ctx->pc = 0x550e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x550e70: 0xc60301b8  lwc1        $f3, 0x1B8($s0)
    ctx->pc = 0x550e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x550e74: 0xc60401bc  lwc1        $f4, 0x1BC($s0)
    ctx->pc = 0x550e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x550e78: 0xc60501c0  lwc1        $f5, 0x1C0($s0)
    ctx->pc = 0x550e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x550e7c: 0xc60601c4  lwc1        $f6, 0x1C4($s0)
    ctx->pc = 0x550e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x550e80: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x550e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x550e84: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x550e84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x550e88: 0xe7ac0060  swc1        $f12, 0x60($sp)
    ctx->pc = 0x550e88u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x550e8c: 0xe7ab0064  swc1        $f11, 0x64($sp)
    ctx->pc = 0x550e8cu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x550e90: 0xe7aa0068  swc1        $f10, 0x68($sp)
    ctx->pc = 0x550e90u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x550e94: 0xe7a9006c  swc1        $f9, 0x6C($sp)
    ctx->pc = 0x550e94u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x550e98: 0xe7a80070  swc1        $f8, 0x70($sp)
    ctx->pc = 0x550e98u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x550e9c: 0xe7a70074  swc1        $f7, 0x74($sp)
    ctx->pc = 0x550e9cu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x550ea0: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x550ea0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x550ea4: 0xe7a20084  swc1        $f2, 0x84($sp)
    ctx->pc = 0x550ea4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x550ea8: 0xe7a30088  swc1        $f3, 0x88($sp)
    ctx->pc = 0x550ea8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x550eac: 0xe7a4008c  swc1        $f4, 0x8C($sp)
    ctx->pc = 0x550eacu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x550eb0: 0xe7a50090  swc1        $f5, 0x90($sp)
    ctx->pc = 0x550eb0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x550eb4: 0xe7a60094  swc1        $f6, 0x94($sp)
    ctx->pc = 0x550eb4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x550eb8: 0x8c570000  lw          $s7, 0x0($v0)
    ctx->pc = 0x550eb8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x550ebc: 0x8c540008  lw          $s4, 0x8($v0)
    ctx->pc = 0x550ebcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x550ec0: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x550ec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x550ec4: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x550ec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x550ec8: 0xc153fce  jal         func_54FF38
    ctx->pc = 0x550EC8u;
    SET_GPR_U32(ctx, 31, 0x550ED0u);
    ctx->pc = 0x550ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550EC8u;
    // 0x550ecc: 0xe7a000e4  swc1        $f0, 0xE4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FF38u, 0x550EC8u, 0x550ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550ED0u;
label_550ed0:
    // 0x550ed0: 0x104000d5  beqz        $v0, . + 4 + (0xD5 << 2)
    ctx->pc = 0x550ED0u;
    {
        const bool branch_taken_0x550ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x550ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550ED0u;
        // 0x550ed4: 0x27a300d0  addiu       $v1, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550ed0) {
            ctx->pc = 0x551228u;
            goto label_551228;
        }
    }
    ctx->pc = 0x550ED8u;
    // 0x550ed8: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x550ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x550edc: 0xafa30108  sw          $v1, 0x108($sp)
    ctx->pc = 0x550edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
    // 0x550ee0: 0x12e000c9  beqz        $s7, . + 4 + (0xC9 << 2)
    ctx->pc = 0x550EE0u;
    {
        const bool branch_taken_0x550ee0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x550EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550EE0u;
        // 0x550ee4: 0xafa4010c  sw          $a0, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550ee0) {
            ctx->pc = 0x551208u;
            goto label_551208;
        }
    }
    ctx->pc = 0x550EE8u;
    // 0x550ee8: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x550ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x550eec: 0x27a2008c  addiu       $v0, $sp, 0x8C
    ctx->pc = 0x550eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x550ef0: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x550ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x550ef4: 0x260401d8  addiu       $a0, $s0, 0x1D8
    ctx->pc = 0x550ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 472));
    // 0x550ef8: 0x3c0143a7  lui         $at, 0x43A7
    ctx->pc = 0x550ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17319 << 16));
    // 0x550efc: 0x3421b3ad  ori         $at, $at, 0xB3AD
    ctx->pc = 0x550efcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45997);
    // 0x550f00: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x550f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x550f04: 0x263501d8  addiu       $s5, $s1, 0x1D8
    ctx->pc = 0x550f04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 472));
    // 0x550f08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x550f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x550f0c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x550f0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x550f10: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x550f10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x550f14: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x550f14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x550f18: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x550f18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x550f1c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x550f1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x550f20: 0xafa500f8  sw          $a1, 0xF8($sp)
    ctx->pc = 0x550f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 5));
    // 0x550f24: 0xafa200fc  sw          $v0, 0xFC($sp)
    ctx->pc = 0x550f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
    // 0x550f28: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x550f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
    // 0x550f2c: 0xafa40104  sw          $a0, 0x104($sp)
    ctx->pc = 0x550f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 4));
label_550f30:
    // 0x550f30: 0x8fa600f8  lw          $a2, 0xF8($sp)
    ctx->pc = 0x550f30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x550f34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x550f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550f38: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x550F38u;
    SET_GPR_U32(ctx, 31, 0x550F40u);
    ctx->pc = 0x550F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550F38u;
    // 0x550f3c: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x550F38u, 0x550F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550F40u;
label_550f40:
    // 0x550f40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x550f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550f44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x550f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550f48: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x550F48u;
    SET_GPR_U32(ctx, 31, 0x550F50u);
    ctx->pc = 0x550F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550F48u;
    // 0x550f4c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x550F48u, 0x550F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550F50u;
label_550f50:
    // 0x550f50: 0x8fa600f8  lw          $a2, 0xF8($sp)
    ctx->pc = 0x550f50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x550f54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x550f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550f58: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x550F58u;
    SET_GPR_U32(ctx, 31, 0x550F60u);
    ctx->pc = 0x550F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550F58u;
    // 0x550f5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x550F58u, 0x550F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550F60u;
label_550f60:
    // 0x550f60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x550f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550f64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x550f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550f68: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x550F68u;
    SET_GPR_U32(ctx, 31, 0x550F70u);
    ctx->pc = 0x550F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550F68u;
    // 0x550f6c: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x550F68u, 0x550F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550F70u;
label_550f70:
    // 0x550f70: 0x8fa600fc  lw          $a2, 0xFC($sp)
    ctx->pc = 0x550f70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x550f74: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x550f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x550f78: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x550F78u;
    SET_GPR_U32(ctx, 31, 0x550F80u);
    ctx->pc = 0x550F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550F78u;
    // 0x550f7c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x550F78u, 0x550F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550F80u;
label_550f80:
    // 0x550f80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x550f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550f84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x550f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550f88: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x550F88u;
    SET_GPR_U32(ctx, 31, 0x550F90u);
    ctx->pc = 0x550F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550F88u;
    // 0x550f8c: 0x260601d8  addiu       $a2, $s0, 0x1D8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x550F88u, 0x550F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550F90u;
label_550f90:
    // 0x550f90: 0x8fa600fc  lw          $a2, 0xFC($sp)
    ctx->pc = 0x550f90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x550f94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x550f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550f98: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x550F98u;
    SET_GPR_U32(ctx, 31, 0x550FA0u);
    ctx->pc = 0x550F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550F98u;
    // 0x550f9c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x550F98u, 0x550FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550FA0u;
label_550fa0:
    // 0x550fa0: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x550fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x550fa4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x550fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550fa8: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x550FA8u;
    SET_GPR_U32(ctx, 31, 0x550FB0u);
    ctx->pc = 0x550FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550FA8u;
    // 0x550fac: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x550FA8u, 0x550FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550FB0u;
label_550fb0:
    // 0x550fb0: 0x8fa500f8  lw          $a1, 0xF8($sp)
    ctx->pc = 0x550fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x550fb4: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x550fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x550fb8: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x550FB8u;
    SET_GPR_U32(ctx, 31, 0x550FC0u);
    ctx->pc = 0x550FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550FB8u;
    // 0x550fbc: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x550FB8u, 0x550FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550FC0u;
label_550fc0:
    // 0x550fc0: 0x8fa500f4  lw          $a1, 0xF4($sp)
    ctx->pc = 0x550fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x550fc4: 0xc6210204  lwc1        $f1, 0x204($s1)
    ctx->pc = 0x550fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x550fc8: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x550fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x550fcc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x550fccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x550fd0: 0xc6000204  lwc1        $f0, 0x204($s0)
    ctx->pc = 0x550fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550fd4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x550fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550fd8: 0x0  nop
    ctx->pc = 0x550fd8u;
    // NOP
    // 0x550fdc: 0x0  nop
    ctx->pc = 0x550fdcu;
    // NOP
    // 0x550fe0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x550fe0u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x550fe4: 0x0  nop
    ctx->pc = 0x550fe4u;
    // NOP
    // 0x550fe8: 0x0  nop
    ctx->pc = 0x550fe8u;
    // NOP
    // 0x550fec: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x550fecu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
    // 0x550ff0: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x550ff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x550ff4: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x550ff4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x550ff8: 0x9285000c  lbu         $a1, 0xC($s4)
    ctx->pc = 0x550ff8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x550ffc: 0xc154326  jal         func_550C98
    ctx->pc = 0x550FFCu;
    SET_GPR_U32(ctx, 31, 0x551004u);
    ctx->pc = 0x551000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550FFCu;
    // 0x551000: 0x9286000d  lbu         $a2, 0xD($s4) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550C98u, 0x550FFCu, 0x551004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551004u;
label_551004:
    // 0x551004: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x551004u;
    {
        const bool branch_taken_0x551004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x551008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551004u;
        // 0x551008: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x551004) {
            ctx->pc = 0x551020u;
            goto label_551020;
        }
    }
    ctx->pc = 0x55100Cu;
    // 0x55100c: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x55100cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x551010: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x551010u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x551014: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x551014u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x551018: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x551018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x55101c: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x55101cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
label_551020:
    // 0x551020: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x551020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x551024: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x551024u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x551028: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x551028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55102c: 0x8fa60100  lw          $a2, 0x100($sp)
    ctx->pc = 0x55102cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x551030: 0xc1540fc  jal         func_5503F0
    ctx->pc = 0x551030u;
    SET_GPR_U32(ctx, 31, 0x551038u);
    ctx->pc = 0x551034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551030u;
    // 0x551034: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5503F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5503F0u, 0x551030u, 0x551038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551038u;
label_551038:
    // 0x551038: 0xc62c0204  lwc1        $f12, 0x204($s1)
    ctx->pc = 0x551038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x55103c: 0x27b200b0  addiu       $s2, $sp, 0xB0
    ctx->pc = 0x55103cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x551040: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x551040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x551044: 0x46166302  mul.s       $f12, $f12, $f22
    ctx->pc = 0x551044u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[22]);
    // 0x551048: 0x460cab03  div.s       $f12, $f21, $f12
    ctx->pc = 0x551048u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[12] = ctx->f[21] / ctx->f[12];
    // 0x55104c: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x55104Cu;
    SET_GPR_U32(ctx, 31, 0x551054u);
    ctx->pc = 0x551050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55104Cu;
    // 0x551050: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x55104Cu, 0x551054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551054u;
label_551054:
    // 0x551054: 0xc60c0204  lwc1        $f12, 0x204($s0)
    ctx->pc = 0x551054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x551058: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x551058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x55105c: 0x46166302  mul.s       $f12, $f12, $f22
    ctx->pc = 0x55105cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[22]);
    // 0x551060: 0x460cab03  div.s       $f12, $f21, $f12
    ctx->pc = 0x551060u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[12] = ctx->f[21] / ctx->f[12];
    // 0x551064: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x551064u;
    SET_GPR_U32(ctx, 31, 0x55106Cu);
    ctx->pc = 0x551068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551064u;
    // 0x551068: 0x27a50048  addiu       $a1, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x551064u, 0x55106Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55106Cu;
label_55106c:
    // 0x55106c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x55106cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x551070: 0x27be0018  addiu       $fp, $sp, 0x18
    ctx->pc = 0x551070u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x551074: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x551074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x551078: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x551078u;
    {
        const bool branch_taken_0x551078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551078u;
        // 0x55107c: 0x27b600c0  addiu       $s6, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551078) {
            ctx->pc = 0x5510C0u;
            goto label_5510c0;
        }
    }
    ctx->pc = 0x551080u;
    // 0x551080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x551080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551084: 0xc15430e  jal         func_550C38
    ctx->pc = 0x551084u;
    SET_GPR_U32(ctx, 31, 0x55108Cu);
    ctx->pc = 0x551088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551084u;
    // 0x551088: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550C38u, 0x551084u, 0x55108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55108Cu;
label_55108c:
    // 0x55108c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x55108Cu;
    {
        const bool branch_taken_0x55108c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55108c) {
            ctx->pc = 0x551090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55108Cu;
            // 0x551090: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5510C4u;
            goto label_5510c4;
        }
    }
    ctx->pc = 0x551094u;
    // 0x551094: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x551094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551098: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x551098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55109c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x55109Cu;
    SET_GPR_U32(ctx, 31, 0x5510A4u);
    ctx->pc = 0x5510A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55109Cu;
    // 0x5510a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x55109Cu, 0x5510A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5510A4u;
label_5510a4:
    // 0x5510a4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5510A4u;
    SET_GPR_U32(ctx, 31, 0x5510ACu);
    ctx->pc = 0x5510A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5510A4u;
    // 0x5510a8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5510A4u, 0x5510ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5510ACu;
label_5510ac:
    // 0x5510ac: 0xc62c01dc  lwc1        $f12, 0x1DC($s1)
    ctx->pc = 0x5510acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5510b0: 0xc62d01d8  lwc1        $f13, 0x1D8($s1)
    ctx->pc = 0x5510b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5510b4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5510B4u;
    SET_GPR_U32(ctx, 31, 0x5510BCu);
    ctx->pc = 0x5510B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5510B4u;
    // 0x5510b8: 0xe62001cc  swc1        $f0, 0x1CC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 460), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5510B4u, 0x5510BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5510BCu;
label_5510bc:
    // 0x5510bc: 0xae2201d0  sw          $v0, 0x1D0($s1)
    ctx->pc = 0x5510bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 464), GPR_U32(ctx, 2));
label_5510c0:
    // 0x5510c0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5510c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5510c4:
    // 0x5510c4: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x5510c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x5510c8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5510C8u;
    {
        const bool branch_taken_0x5510c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5510CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5510C8u;
        // 0x5510cc: 0x8fa40108  lw          $a0, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5510c8) {
            ctx->pc = 0x551114u;
            goto label_551114;
        }
    }
    ctx->pc = 0x5510D0u;
    // 0x5510d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5510d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5510d4: 0xc15430e  jal         func_550C38
    ctx->pc = 0x5510D4u;
    SET_GPR_U32(ctx, 31, 0x5510DCu);
    ctx->pc = 0x5510D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5510D4u;
    // 0x5510d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550C38u, 0x5510D4u, 0x5510DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5510DCu;
label_5510dc:
    // 0x5510dc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5510DCu;
    {
        const bool branch_taken_0x5510dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5510E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5510DCu;
        // 0x5510e0: 0x8fa40108  lw          $a0, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5510dc) {
            ctx->pc = 0x551114u;
            goto label_551114;
        }
    }
    ctx->pc = 0x5510E4u;
    // 0x5510e4: 0x8fa50104  lw          $a1, 0x104($sp)
    ctx->pc = 0x5510e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x5510e8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x5510e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5510ec: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5510ECu;
    SET_GPR_U32(ctx, 31, 0x5510F4u);
    ctx->pc = 0x5510F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5510ECu;
    // 0x5510f0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5510ECu, 0x5510F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5510F4u;
label_5510f4:
    // 0x5510f4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5510F4u;
    SET_GPR_U32(ctx, 31, 0x5510FCu);
    ctx->pc = 0x5510F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5510F4u;
    // 0x5510f8: 0x8fa40104  lw          $a0, 0x104($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5510F4u, 0x5510FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5510FCu;
label_5510fc:
    // 0x5510fc: 0xc60c01dc  lwc1        $f12, 0x1DC($s0)
    ctx->pc = 0x5510fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x551100: 0xc60d01d8  lwc1        $f13, 0x1D8($s0)
    ctx->pc = 0x551100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x551104: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x551104u;
    SET_GPR_U32(ctx, 31, 0x55110Cu);
    ctx->pc = 0x551108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551104u;
    // 0x551108: 0xe60001cc  swc1        $f0, 0x1CC($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 460), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x551104u, 0x55110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55110Cu;
label_55110c:
    // 0x55110c: 0xae0201d0  sw          $v0, 0x1D0($s0)
    ctx->pc = 0x55110cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 464), GPR_U32(ctx, 2));
    // 0x551110: 0x8fa40108  lw          $a0, 0x108($sp)
    ctx->pc = 0x551110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_551114:
    // 0x551114: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x551114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551118: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x551118u;
    SET_GPR_U32(ctx, 31, 0x551120u);
    ctx->pc = 0x55111Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551118u;
    // 0x55111c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x551118u, 0x551120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551120u;
label_551120:
    // 0x551120: 0x8fa4010c  lw          $a0, 0x10C($sp)
    ctx->pc = 0x551120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x551124: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x551124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x551128: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x551128u;
    SET_GPR_U32(ctx, 31, 0x551130u);
    ctx->pc = 0x55112Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551128u;
    // 0x55112c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x551128u, 0x551130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551130u;
label_551130:
    // 0x551130: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x551130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551134: 0x26250238  addiu       $a1, $s1, 0x238
    ctx->pc = 0x551134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 568));
    // 0x551138: 0xc1542da  jal         func_550B68
    ctx->pc = 0x551138u;
    SET_GPR_U32(ctx, 31, 0x551140u);
    ctx->pc = 0x55113Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551138u;
    // 0x55113c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550B68u, 0x551138u, 0x551140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551140u;
label_551140:
    // 0x551140: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x551140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551144: 0x26050238  addiu       $a1, $s0, 0x238
    ctx->pc = 0x551144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
    // 0x551148: 0xc1542da  jal         func_550B68
    ctx->pc = 0x551148u;
    SET_GPR_U32(ctx, 31, 0x551150u);
    ctx->pc = 0x55114Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551148u;
    // 0x55114c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550B68u, 0x551148u, 0x551150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551150u;
label_551150:
    // 0x551150: 0x9282000c  lbu         $v0, 0xC($s4)
    ctx->pc = 0x551150u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x551154: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x551154u;
    {
        const bool branch_taken_0x551154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x551158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551154u;
        // 0x551158: 0x93a200f0  lbu         $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551154) {
            ctx->pc = 0x55116Cu;
            goto label_55116c;
        }
    }
    ctx->pc = 0x55115Cu;
    // 0x55115c: 0x9282000d  lbu         $v0, 0xD($s4)
    ctx->pc = 0x55115cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
    // 0x551160: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x551160u;
    {
        const bool branch_taken_0x551160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x551160) {
            ctx->pc = 0x551164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x551160u;
            // 0x551164: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x551200u;
            goto label_551200;
        }
    }
    ctx->pc = 0x551168u;
    // 0x551168: 0x93a200f0  lbu         $v0, 0xF0($sp)
    ctx->pc = 0x551168u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
label_55116c:
    // 0x55116c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x55116Cu;
    {
        const bool branch_taken_0x55116c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x551170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55116Cu;
        // 0x551170: 0x93a200f1  lbu         $v0, 0xF1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 241)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55116c) {
            ctx->pc = 0x5511B8u;
            goto label_5511b8;
        }
    }
    ctx->pc = 0x551174u;
    // 0x551174: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x551174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x551178: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x551178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x55117c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x55117Cu;
    {
        const bool branch_taken_0x55117c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x551180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55117Cu;
        // 0x551180: 0x93a200f1  lbu         $v0, 0xF1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 241)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55117c) {
            ctx->pc = 0x5511B8u;
            goto label_5511b8;
        }
    }
    ctx->pc = 0x551184u;
    // 0x551184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x551184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551188: 0xc15430e  jal         func_550C38
    ctx->pc = 0x551188u;
    SET_GPR_U32(ctx, 31, 0x551190u);
    ctx->pc = 0x55118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551188u;
    // 0x55118c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550C38u, 0x551188u, 0x551190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551190u;
label_551190:
    // 0x551190: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x551190u;
    {
        const bool branch_taken_0x551190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x551194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551190u;
        // 0x551194: 0x93a200f1  lbu         $v0, 0xF1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 241)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551190) {
            ctx->pc = 0x5511B8u;
            goto label_5511b8;
        }
    }
    ctx->pc = 0x551198u;
    // 0x551198: 0xa3a000f0  sb          $zero, 0xF0($sp)
    ctx->pc = 0x551198u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 0));
    // 0x55119c: 0x6a2201c3  ldl         $v0, 0x1C3($s1)
    ctx->pc = 0x55119cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 451); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5511a0: 0x6e2201bc  ldr         $v0, 0x1BC($s1)
    ctx->pc = 0x5511a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 444); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5511a4: 0x8e2301c4  lw          $v1, 0x1C4($s1)
    ctx->pc = 0x5511a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 452)));
    // 0x5511a8: 0xb22201b7  sdl         $v0, 0x1B7($s1)
    ctx->pc = 0x5511a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5511ac: 0xb62201b0  sdr         $v0, 0x1B0($s1)
    ctx->pc = 0x5511acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5511b0: 0xae2301b8  sw          $v1, 0x1B8($s1)
    ctx->pc = 0x5511b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 440), GPR_U32(ctx, 3));
    // 0x5511b4: 0x93a200f1  lbu         $v0, 0xF1($sp)
    ctx->pc = 0x5511b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 241)));
label_5511b8:
    // 0x5511b8: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5511B8u;
    {
        const bool branch_taken_0x5511b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5511b8) {
            ctx->pc = 0x5511BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5511B8u;
            // 0x5511bc: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x551200u;
            goto label_551200;
        }
    }
    ctx->pc = 0x5511C0u;
    // 0x5511c0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5511c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5511c4: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x5511c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x5511c8: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5511C8u;
    {
        const bool branch_taken_0x5511c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5511c8) {
            ctx->pc = 0x5511CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5511C8u;
            // 0x5511cc: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x551200u;
            goto label_551200;
        }
    }
    ctx->pc = 0x5511D0u;
    // 0x5511d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5511d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5511d4: 0xc15430e  jal         func_550C38
    ctx->pc = 0x5511D4u;
    SET_GPR_U32(ctx, 31, 0x5511DCu);
    ctx->pc = 0x5511D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5511D4u;
    // 0x5511d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550C38u, 0x5511D4u, 0x5511DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5511DCu;
label_5511dc:
    // 0x5511dc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5511DCu;
    {
        const bool branch_taken_0x5511dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5511E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5511DCu;
        // 0x5511e0: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5511dc) {
            ctx->pc = 0x551200u;
            goto label_551200;
        }
    }
    ctx->pc = 0x5511E4u;
    // 0x5511e4: 0xa3a000f1  sb          $zero, 0xF1($sp)
    ctx->pc = 0x5511e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 241), (uint8_t)GPR_U32(ctx, 0));
    // 0x5511e8: 0x6a0201c3  ldl         $v0, 0x1C3($s0)
    ctx->pc = 0x5511e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 451); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5511ec: 0x6e0201bc  ldr         $v0, 0x1BC($s0)
    ctx->pc = 0x5511ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 444); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5511f0: 0x8e0301c4  lw          $v1, 0x1C4($s0)
    ctx->pc = 0x5511f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x5511f4: 0xb20201b7  sdl         $v0, 0x1B7($s0)
    ctx->pc = 0x5511f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5511f8: 0xb60201b0  sdr         $v0, 0x1B0($s0)
    ctx->pc = 0x5511f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5511fc: 0xae0301b8  sw          $v1, 0x1B8($s0)
    ctx->pc = 0x5511fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 3));
label_551200:
    // 0x551200: 0x16e0ff4b  bnez        $s7, . + 4 + (-0xB5 << 2)
    ctx->pc = 0x551200u;
    {
        const bool branch_taken_0x551200 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x551204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551200u;
        // 0x551204: 0x26940010  addiu       $s4, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551200) {
            ctx->pc = 0x550F30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_550f30;
        }
    }
    ctx->pc = 0x551208u;
label_551208:
    // 0x551208: 0x8fa60108  lw          $a2, 0x108($sp)
    ctx->pc = 0x551208u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x55120c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55120cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551210: 0xc1541da  jal         func_550768
    ctx->pc = 0x551210u;
    SET_GPR_U32(ctx, 31, 0x551218u);
    ctx->pc = 0x551214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551210u;
    // 0x551214: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550768u, 0x551210u, 0x551218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551218u;
label_551218:
    // 0x551218: 0x8fa6010c  lw          $a2, 0x10C($sp)
    ctx->pc = 0x551218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x55121c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55121cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551220: 0xc1541da  jal         func_550768
    ctx->pc = 0x551220u;
    SET_GPR_U32(ctx, 31, 0x551228u);
    ctx->pc = 0x551224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551220u;
    // 0x551224: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550768u, 0x551220u, 0x551228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551228u;
label_551228:
    // 0x551228: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x551228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x55122c: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x55122cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x551230: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x551230u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x551234: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x551234u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x551238: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x551238u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x55123c: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x55123cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x551240: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x551240u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x551244: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x551244u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x551248: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x551248u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x55124c: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x55124cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x551250: 0xc7b601c0  lwc1        $f22, 0x1C0($sp)
    ctx->pc = 0x551250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x551254: 0xc7b501b8  lwc1        $f21, 0x1B8($sp)
    ctx->pc = 0x551254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x551258: 0xc7b401b0  lwc1        $f20, 0x1B0($sp)
    ctx->pc = 0x551258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x55125c: 0x3e00008  jr          $ra
    ctx->pc = 0x55125Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55125Cu;
        // 0x551260: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55125Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551264u;
    // 0x551264: 0x0  nop
    ctx->pc = 0x551264u;
    // NOP
}
