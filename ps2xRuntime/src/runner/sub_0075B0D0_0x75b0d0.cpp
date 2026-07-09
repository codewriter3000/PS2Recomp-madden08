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

// Function: sub_0075B0D0
// Address: 0x75b0d0 - 0x75b5f8
void sub_0075B0D0_0x75b0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075B0D0_0x75b0d0");
#endif

    switch (ctx->pc) {
        case 0x75b1c0u: goto label_75b1c0;
        case 0x75b238u: goto label_75b238;
        default: break;
    }

    ctx->pc = 0x75b0d0u;

    // 0x75b0d0: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x75b0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x75b0d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75b0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75b0d8: 0xe7b60190  swc1        $f22, 0x190($sp)
    ctx->pc = 0x75b0d8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x75b0dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x75b0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75b0e0: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x75b0e0u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x75b0e4: 0xe7b50188  swc1        $f21, 0x188($sp)
    ctx->pc = 0x75b0e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x75b0e8: 0x4616b542  mul.s       $f21, $f22, $f22
    ctx->pc = 0x75b0e8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[22], ctx->f[22]);
    // 0x75b0ec: 0xe7b40180  swc1        $f20, 0x180($sp)
    ctx->pc = 0x75b0ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x75b0f0: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x75b0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x75b0f4: 0x27ac0060  addiu       $t4, $sp, 0x60
    ctx->pc = 0x75b0f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x75b0f8: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x75b0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x75b0fc: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x75b0fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b100: 0xe7bc01c0  swc1        $f28, 0x1C0($sp)
    ctx->pc = 0x75b100u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
    // 0x75b104: 0x4616ad02  mul.s       $f20, $f21, $f22
    ctx->pc = 0x75b104u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    // 0x75b108: 0xe7bb01b8  swc1        $f27, 0x1B8($sp)
    ctx->pc = 0x75b108u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 440), bits); }
    // 0x75b10c: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x75b10cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b110: 0xe7ba01b0  swc1        $f26, 0x1B0($sp)
    ctx->pc = 0x75b110u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x75b114: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x75b114u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b118: 0xe7b901a8  swc1        $f25, 0x1A8($sp)
    ctx->pc = 0x75b118u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 424), bits); }
    // 0x75b11c: 0x4b80b  movn        $s7, $zero, $a0
    ctx->pc = 0x75b11cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
    // 0x75b120: 0xe7b801a0  swc1        $f24, 0x1A0($sp)
    ctx->pc = 0x75b120u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
    // 0x75b124: 0x7f00b  movn        $fp, $zero, $a3
    ctx->pc = 0x75b124u;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
    // 0x75b128: 0xe7b70198  swc1        $f23, 0x198($sp)
    ctx->pc = 0x75b128u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 408), bits); }
    // 0x75b12c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x75b12cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b130: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x75b130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x75b134: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x75b134u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75b138: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x75b138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x75b13c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x75b13cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x75b140: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x75b140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x75b144: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x75b144u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b148: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x75b148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x75b14c: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x75b14cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x75b150: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x75b150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x75b154: 0x27b30080  addiu       $s3, $sp, 0x80
    ctx->pc = 0x75b154u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x75b158: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x75b158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x75b15c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x75b15cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b160: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x75b160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x75b164: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x75b164u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b168: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x75b168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x75b16c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x75b16cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b170: 0xa3a20080  sb          $v0, 0x80($sp)
    ctx->pc = 0x75b170u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 2));
    // 0x75b174: 0x180902d  daddu       $s2, $t4, $zero
    ctx->pc = 0x75b174u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b178: 0xa3a20082  sb          $v0, 0x82($sp)
    ctx->pc = 0x75b178u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 130), (uint8_t)GPR_U32(ctx, 2));
    // 0x75b17c: 0xa3a20081  sb          $v0, 0x81($sp)
    ctx->pc = 0x75b17cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 129), (uint8_t)GPR_U32(ctx, 2));
    // 0x75b180: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75b180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75b184: 0x4481e000  mtc1        $at, $f28
    ctx->pc = 0x75b184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x75b188: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x75b188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x75b18c: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x75b18cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x75b190: 0x4481d800  mtc1        $at, $f27
    ctx->pc = 0x75b190u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x75b194: 0x3c0140c9  lui         $at, 0x40C9
    ctx->pc = 0x75b194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16585 << 16));
    // 0x75b198: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x75b198u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x75b19c: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x75b19cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x75b1a0: 0x3c01c049  lui         $at, 0xC049
    ctx->pc = 0x75b1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49225 << 16));
    // 0x75b1a4: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x75b1a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x75b1a8: 0x4481d000  mtc1        $at, $f26
    ctx->pc = 0x75b1a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x75b1ac: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x75b1acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x75b1b0: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x75b1b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x75b1b4: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x75b1b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x75b1b8: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x75b1b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x75b1bc: 0x0  nop
    ctx->pc = 0x75b1bcu;
    // NOP
label_75b1c0:
    // 0x75b1c0: 0x86a40000  lh          $a0, 0x0($s5)
    ctx->pc = 0x75b1c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x75b1c4: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x75b1c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x75b1c8: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x75b1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x75b1cc: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x75B1CCu;
    {
        const bool branch_taken_0x75b1cc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x75B1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B1CCu;
        // 0x75b1d0: 0x2842071d  slti        $v0, $v0, 0x71D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1821) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b1cc) {
            ctx->pc = 0x75B1E4u;
            goto label_75b1e4;
        }
    }
    ctx->pc = 0x75B1D4u;
    // 0x75b1d4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x75B1D4u;
    {
        const bool branch_taken_0x75b1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x75b1d4) {
            ctx->pc = 0x75B1F4u;
            goto label_75b1f4;
        }
    }
    ctx->pc = 0x75B1DCu;
    // 0x75b1dc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x75B1DCu;
    {
        const bool branch_taken_0x75b1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B1DCu;
        // 0x75b1e0: 0xa3a00022  sb          $zero, 0x22($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b1dc) {
            ctx->pc = 0x75B250u;
            goto label_75b250;
        }
    }
    ctx->pc = 0x75B1E4u;
label_75b1e4:
    // 0x75b1e4: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x75b1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x75b1e8: 0x2842071d  slti        $v0, $v0, 0x71D
    ctx->pc = 0x75b1e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1821) ? 1 : 0);
    // 0x75b1ec: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x75B1ECu;
    {
        const bool branch_taken_0x75b1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75b1ec) {
            ctx->pc = 0x75B1F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75B1ECu;
            // 0x75b1f0: 0xa3a00022  sb          $zero, 0x22($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75B250u;
            goto label_75b250;
        }
    }
    ctx->pc = 0x75B1F4u;
label_75b1f4:
    // 0x75b1f4: 0x3c01457f  lui         $at, 0x457F
    ctx->pc = 0x75b1f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17791 << 16));
    // 0x75b1f8: 0x3421f000  ori         $at, $at, 0xF000
    ctx->pc = 0x75b1f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61440);
    // 0x75b1fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75b1fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75b200: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x75b200u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x75b204: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x75b204u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x75b208: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75b208u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x75b20c: 0x44072000  mfc1        $a3, $f4
    ctx->pc = 0x75b20cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x75b210: 0x7fa90090  sq          $t1, 0x90($sp)
    ctx->pc = 0x75b210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 9));
    // 0x75b214: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x75b214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b218: 0x7faa00a0  sq          $t2, 0xA0($sp)
    ctx->pc = 0x75b218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 10));
    // 0x75b21c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x75b21cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b220: 0x7fab00b0  sq          $t3, 0xB0($sp)
    ctx->pc = 0x75b220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 11));
    // 0x75b224: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x75b224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b228: 0x7fac00c0  sq          $t4, 0xC0($sp)
    ctx->pc = 0x75b228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 12));
    // 0x75b22c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x75b22cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75b230: 0xc1d6bfc  jal         func_75AFF0
    ctx->pc = 0x75B230u;
    SET_GPR_U32(ctx, 31, 0x75B238u);
    ctx->pc = 0x75B234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B230u;
    // 0x75b234: 0x7fad00d0  sq          $t5, 0xD0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75AFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75AFF0u, 0x75B230u, 0x75B238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B238u;
label_75b238:
    // 0x75b238: 0x7bad00d0  lq          $t5, 0xD0($sp)
    ctx->pc = 0x75b238u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x75b23c: 0x7bac00c0  lq          $t4, 0xC0($sp)
    ctx->pc = 0x75b23cu;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x75b240: 0x7bab00b0  lq          $t3, 0xB0($sp)
    ctx->pc = 0x75b240u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x75b244: 0x7baa00a0  lq          $t2, 0xA0($sp)
    ctx->pc = 0x75b244u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x75b248: 0x7ba90090  lq          $t1, 0x90($sp)
    ctx->pc = 0x75b248u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x75b24c: 0xa3a00022  sb          $zero, 0x22($sp)
    ctx->pc = 0x75b24cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 0));
label_75b250:
    // 0x75b250: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x75b250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b254: 0xa3a00021  sb          $zero, 0x21($sp)
    ctx->pc = 0x75b254u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x75b258: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x75b258u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x75b25c: 0x3c0138c9  lui         $at, 0x38C9
    ctx->pc = 0x75b25cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14537 << 16));
    // 0x75b260: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x75b260u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x75b264: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x75b264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75b268: 0x86a20000  lh          $v0, 0x0($s5)
    ctx->pc = 0x75b268u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x75b26c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x75b26cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75b270: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x75b270u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75b274: 0x0  nop
    ctx->pc = 0x75b274u;
    // NOP
    // 0x75b278: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75b278u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75b27c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x75b27cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x75b280: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x75b280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x75b284: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x75b284u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x75b288: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x75b288u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75b28c: 0x0  nop
    ctx->pc = 0x75b28cu;
    // NOP
    // 0x75b290: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75b290u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75b294: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x75b294u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x75b298: 0x16e00009  bnez        $s7, . + 4 + (0x9 << 2)
    ctx->pc = 0x75B298u;
    {
        const bool branch_taken_0x75b298 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x75B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B298u;
        // 0x75b29c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b298) {
            ctx->pc = 0x75B2C0u;
            goto label_75b2c0;
        }
    }
    ctx->pc = 0x75B2A0u;
    // 0x75b2a0: 0x85620000  lh          $v0, 0x0($t3)
    ctx->pc = 0x75b2a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x75b2a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x75b2a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75b2a8: 0x0  nop
    ctx->pc = 0x75b2a8u;
    // NOP
    // 0x75b2ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75b2acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75b2b0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x75b2b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x75b2b4: 0xe641ffd0  swc1        $f1, -0x30($s2)
    ctx->pc = 0x75b2b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4294967248), bits); }
    // 0x75b2b8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x75b2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b2bc: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x75b2bcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_75b2c0:
    // 0x75b2c0: 0x17c00009  bnez        $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x75B2C0u;
    {
        const bool branch_taken_0x75b2c0 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x75B2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B2C0u;
        // 0x75b2c4: 0x9382d17d  lbu         $v0, -0x2E83($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955389)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b2c0) {
            ctx->pc = 0x75B2E8u;
            goto label_75b2e8;
        }
    }
    ctx->pc = 0x75B2C8u;
    // 0x75b2c8: 0x86c20000  lh          $v0, 0x0($s6)
    ctx->pc = 0x75b2c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x75b2cc: 0x1891821  addu        $v1, $t4, $t1
    ctx->pc = 0x75b2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 9)));
    // 0x75b2d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x75b2d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75b2d4: 0x0  nop
    ctx->pc = 0x75b2d4u;
    // NOP
    // 0x75b2d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75b2d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75b2dc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x75b2dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x75b2e0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x75b2e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x75b2e4: 0x9382d17d  lbu         $v0, -0x2E83($gp)
    ctx->pc = 0x75b2e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955389)));
label_75b2e8:
    // 0x75b2e8: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x75B2E8u;
    {
        const bool branch_taken_0x75b2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75b2e8) {
            ctx->pc = 0x75B3D8u;
            goto label_75b3d8;
        }
    }
    ctx->pc = 0x75B2F0u;
    // 0x75b2f0: 0x56e00012  bnel        $s7, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x75B2F0u;
    {
        const bool branch_taken_0x75b2f0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x75b2f0) {
            ctx->pc = 0x75B2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75B2F0u;
            // 0x75b2f4: 0xc6210000  lwc1        $f1, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x75B33Cu;
            goto label_75b33c;
        }
    }
    ctx->pc = 0x75B2F8u;
    // 0x75b2f8: 0x4601d834  c.lt.s      $f27, $f1
    ctx->pc = 0x75b2f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[27], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75b2fc: 0x0  nop
    ctx->pc = 0x75b2fcu;
    // NOP
    // 0x75b300: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x75B300u;
    {
        const bool branch_taken_0x75b300 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x75b300) {
            ctx->pc = 0x75B318u;
            goto label_75b318;
        }
    }
    ctx->pc = 0x75B308u;
    // 0x75b308: 0xa3aa0020  sb          $t2, 0x20($sp)
    ctx->pc = 0x75b308u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 10));
    // 0x75b30c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x75b30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b310: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x75B310u;
    {
        const bool branch_taken_0x75b310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B310u;
        // 0x75b314: 0x46180001  sub.s       $f0, $f0, $f24 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[24]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b310) {
            ctx->pc = 0x75B334u;
            goto label_75b334;
        }
    }
    ctx->pc = 0x75B318u;
label_75b318:
    // 0x75b318: 0x461a0834  c.lt.s      $f1, $f26
    ctx->pc = 0x75b318u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75b31c: 0x0  nop
    ctx->pc = 0x75b31cu;
    // NOP
    // 0x75b320: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x75B320u;
    {
        const bool branch_taken_0x75b320 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x75b320) {
            ctx->pc = 0x75B324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75B320u;
            // 0x75b324: 0xc6210000  lwc1        $f1, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x75B33Cu;
            goto label_75b33c;
        }
    }
    ctx->pc = 0x75B328u;
    // 0x75b328: 0xa3aa0020  sb          $t2, 0x20($sp)
    ctx->pc = 0x75b328u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 10));
    // 0x75b32c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x75b32cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b330: 0x46180000  add.s       $f0, $f0, $f24
    ctx->pc = 0x75b330u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[24]);
label_75b334:
    // 0x75b334: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x75b334u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x75b338: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x75b338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_75b33c:
    // 0x75b33c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x75b33cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b340: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x75b340u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x75b344: 0x4601d834  c.lt.s      $f27, $f1
    ctx->pc = 0x75b344u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[27], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75b348: 0x0  nop
    ctx->pc = 0x75b348u;
    // NOP
    // 0x75b34c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x75B34Cu;
    {
        const bool branch_taken_0x75b34c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x75b34c) {
            ctx->pc = 0x75B364u;
            goto label_75b364;
        }
    }
    ctx->pc = 0x75B354u;
    // 0x75b354: 0xa3aa0021  sb          $t2, 0x21($sp)
    ctx->pc = 0x75b354u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 10));
    // 0x75b358: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x75b358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b35c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x75B35Cu;
    {
        const bool branch_taken_0x75b35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B35Cu;
        // 0x75b360: 0x46180001  sub.s       $f0, $f0, $f24 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[24]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b35c) {
            ctx->pc = 0x75B380u;
            goto label_75b380;
        }
    }
    ctx->pc = 0x75B364u;
label_75b364:
    // 0x75b364: 0x461a0834  c.lt.s      $f1, $f26
    ctx->pc = 0x75b364u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75b368: 0x0  nop
    ctx->pc = 0x75b368u;
    // NOP
    // 0x75b36c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x75B36Cu;
    {
        const bool branch_taken_0x75b36c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x75b36c) {
            ctx->pc = 0x75B384u;
            goto label_75b384;
        }
    }
    ctx->pc = 0x75B374u;
    // 0x75b374: 0xa3aa0021  sb          $t2, 0x21($sp)
    ctx->pc = 0x75b374u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 10));
    // 0x75b378: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x75b378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b37c: 0x46180000  add.s       $f0, $f0, $f24
    ctx->pc = 0x75b37cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[24]);
label_75b380:
    // 0x75b380: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x75b380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_75b384:
    // 0x75b384: 0x17c00014  bnez        $fp, . + 4 + (0x14 << 2)
    ctx->pc = 0x75B384u;
    {
        const bool branch_taken_0x75b384 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x75b384) {
            ctx->pc = 0x75B3D8u;
            goto label_75b3d8;
        }
    }
    ctx->pc = 0x75B38Cu;
    // 0x75b38c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x75b38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75b390: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x75b390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b394: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x75b394u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x75b398: 0x4601d834  c.lt.s      $f27, $f1
    ctx->pc = 0x75b398u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[27], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75b39c: 0x0  nop
    ctx->pc = 0x75b39cu;
    // NOP
    // 0x75b3a0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x75B3A0u;
    {
        const bool branch_taken_0x75b3a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x75b3a0) {
            ctx->pc = 0x75B3B8u;
            goto label_75b3b8;
        }
    }
    ctx->pc = 0x75B3A8u;
    // 0x75b3a8: 0xa3aa0022  sb          $t2, 0x22($sp)
    ctx->pc = 0x75b3a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 10));
    // 0x75b3ac: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x75b3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b3b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x75B3B0u;
    {
        const bool branch_taken_0x75b3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B3B0u;
        // 0x75b3b4: 0x46180001  sub.s       $f0, $f0, $f24 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[24]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b3b0) {
            ctx->pc = 0x75B3D4u;
            goto label_75b3d4;
        }
    }
    ctx->pc = 0x75B3B8u;
label_75b3b8:
    // 0x75b3b8: 0x461a0834  c.lt.s      $f1, $f26
    ctx->pc = 0x75b3b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75b3bc: 0x0  nop
    ctx->pc = 0x75b3bcu;
    // NOP
    // 0x75b3c0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x75B3C0u;
    {
        const bool branch_taken_0x75b3c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x75b3c0) {
            ctx->pc = 0x75B3D8u;
            goto label_75b3d8;
        }
    }
    ctx->pc = 0x75B3C8u;
    // 0x75b3c8: 0xa3aa0022  sb          $t2, 0x22($sp)
    ctx->pc = 0x75b3c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 10));
    // 0x75b3cc: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x75b3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b3d0: 0x46180000  add.s       $f0, $f0, $f24
    ctx->pc = 0x75b3d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[24]);
label_75b3d4:
    // 0x75b3d4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x75b3d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_75b3d8:
    // 0x75b3d8: 0x12e00012  beqz        $s7, . + 4 + (0x12 << 2)
    ctx->pc = 0x75B3D8u;
    {
        const bool branch_taken_0x75b3d8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x75b3d8) {
            ctx->pc = 0x75B424u;
            goto label_75b424;
        }
    }
    ctx->pc = 0x75B3E0u;
    // 0x75b3e0: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x75b3e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x75b3e4: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x75B3E4u;
    {
        const bool branch_taken_0x75b3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B3E4u;
        // 0x75b3e8: 0x27a30010  addiu       $v1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b3e4) {
            ctx->pc = 0x75B570u;
            goto label_75b570;
        }
    }
    ctx->pc = 0x75B3ECu;
    // 0x75b3ec: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x75b3ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b3f0: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x75b3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x75b3f4: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x75b3f4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x75b3f8: 0x46171082  mul.s       $f2, $f2, $f23
    ctx->pc = 0x75b3f8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[23]);
    // 0x75b3fc: 0xe642ffb0  swc1        $f2, -0x50($s2)
    ctx->pc = 0x75b3fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4294967216), bits); }
    // 0x75b400: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x75b400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b404: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x75b404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75b408: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x75b408u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x75b40c: 0x46190002  mul.s       $f0, $f0, $f25
    ctx->pc = 0x75b40cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[25]);
    // 0x75b410: 0x461c0003  div.s       $f0, $f0, $f28
    ctx->pc = 0x75b410u;
    if (ctx->f[28] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[28];
    // 0x75b414: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x75b414u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x75b418: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x75b418u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x75b41c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x75B41Cu;
    {
        const bool branch_taken_0x75b41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B41Cu;
        // 0x75b420: 0xe640ffa0  swc1        $f0, -0x60($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4294967200), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b41c) {
            ctx->pc = 0x75B49Cu;
            goto label_75b49c;
        }
    }
    ctx->pc = 0x75B424u;
label_75b424:
    // 0x75b424: 0x13c00011  beqz        $fp, . + 4 + (0x11 << 2)
    ctx->pc = 0x75B424u;
    {
        const bool branch_taken_0x75b424 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B424u;
        // 0x75b428: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b424) {
            ctx->pc = 0x75B46Cu;
            goto label_75b46c;
        }
    }
    ctx->pc = 0x75B42Cu;
    // 0x75b42c: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x75B42Cu;
    {
        const bool branch_taken_0x75b42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B42Cu;
        // 0x75b430: 0x27a30010  addiu       $v1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b42c) {
            ctx->pc = 0x75B570u;
            goto label_75b570;
        }
    }
    ctx->pc = 0x75B434u;
    // 0x75b434: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x75b434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x75b438: 0xc640ffd0  lwc1        $f0, -0x30($s2)
    ctx->pc = 0x75b438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4294967248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b43c: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x75b43cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x75b440: 0x46171082  mul.s       $f2, $f2, $f23
    ctx->pc = 0x75b440u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[23]);
    // 0x75b444: 0xe642ffa0  swc1        $f2, -0x60($s2)
    ctx->pc = 0x75b444u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4294967200), bits); }
    // 0x75b448: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x75b448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b44c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x75b44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75b450: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x75b450u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x75b454: 0x46190002  mul.s       $f0, $f0, $f25
    ctx->pc = 0x75b454u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[25]);
    // 0x75b458: 0x461c0003  div.s       $f0, $f0, $f28
    ctx->pc = 0x75b458u;
    if (ctx->f[28] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[28];
    // 0x75b45c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x75b45cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x75b460: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x75b460u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x75b464: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x75B464u;
    {
        const bool branch_taken_0x75b464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B464u;
        // 0x75b468: 0xe640ffb0  swc1        $f0, -0x50($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4294967216), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b464) {
            ctx->pc = 0x75B49Cu;
            goto label_75b49c;
        }
    }
    ctx->pc = 0x75B46Cu;
label_75b46c:
    // 0x75b46c: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x75B46Cu;
    {
        const bool branch_taken_0x75b46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B46Cu;
        // 0x75b470: 0x27a30010  addiu       $v1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b46c) {
            ctx->pc = 0x75B570u;
            goto label_75b570;
        }
    }
    ctx->pc = 0x75B474u;
    // 0x75b474: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x75b474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75b478: 0xc640ffd0  lwc1        $f0, -0x30($s2)
    ctx->pc = 0x75b478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4294967248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b47c: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x75b47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x75b480: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x75b480u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x75b484: 0x46170842  mul.s       $f1, $f1, $f23
    ctx->pc = 0x75b484u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x75b488: 0xe641ffa0  swc1        $f1, -0x60($s2)
    ctx->pc = 0x75b488u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4294967200), bits); }
    // 0x75b48c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x75b48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b490: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x75b490u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x75b494: 0x46171082  mul.s       $f2, $f2, $f23
    ctx->pc = 0x75b494u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[23]);
    // 0x75b498: 0xe642ffb0  swc1        $f2, -0x50($s2)
    ctx->pc = 0x75b498u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4294967216), bits); }
label_75b49c:
    // 0x75b49c: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x75b49cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x75b4a0: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x75B4A0u;
    {
        const bool branch_taken_0x75b4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B4A0u;
        // 0x75b4a4: 0x691021  addu        $v0, $v1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b4a0) {
            ctx->pc = 0x75B570u;
            goto label_75b570;
        }
    }
    ctx->pc = 0x75B4A8u;
    // 0x75b4a8: 0x4619a902  mul.s       $f4, $f21, $f25
    ctx->pc = 0x75b4a8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[21], ctx->f[25]);
    // 0x75b4ac: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x75b4acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x75b4b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x75b4b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75b4b4: 0x4614a0c0  add.s       $f3, $f20, $f20
    ctx->pc = 0x75b4b4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x75b4b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75b4b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75b4bc: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x75b4bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x75b4c0: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x75b4c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x75b4c4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x75b4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b4c8: 0x4615a880  add.s       $f2, $f21, $f21
    ctx->pc = 0x75b4c8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
    // 0x75b4cc: 0xc6250000  lwc1        $f5, 0x0($s1)
    ctx->pc = 0x75b4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x75b4d0: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x75b4d0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x75b4d4: 0xc646ffa0  lwc1        $f6, -0x60($s2)
    ctx->pc = 0x75b4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4294967200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x75b4d8: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x75b4d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x75b4dc: 0x4602a081  sub.s       $f2, $f20, $f2
    ctx->pc = 0x75b4dcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
    // 0x75b4e0: 0xc4440000  lwc1        $f4, 0x0($v0)
    ctx->pc = 0x75b4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x75b4e4: 0x460718c0  add.s       $f3, $f3, $f7
    ctx->pc = 0x75b4e4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[7]);
    // 0x75b4e8: 0x3a91821  addu        $v1, $sp, $t1
    ctx->pc = 0x75b4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 9)));
    // 0x75b4ec: 0x46012942  mul.s       $f5, $f5, $f1
    ctx->pc = 0x75b4ecu;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x75b4f0: 0x3c014622  lui         $at, 0x4622
    ctx->pc = 0x75b4f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17954 << 16));
    // 0x75b4f4: 0x3421f983  ori         $at, $at, 0xF983
    ctx->pc = 0x75b4f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63875);
    // 0x75b4f8: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x75b4f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x75b4fc: 0x46161080  add.s       $f2, $f2, $f22
    ctx->pc = 0x75b4fcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[22]);
    // 0x75b500: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x75b500u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x75b504: 0x4615a041  sub.s       $f1, $f20, $f21
    ctx->pc = 0x75b504u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x75b508: 0x46023182  mul.s       $f6, $f6, $f2
    ctx->pc = 0x75b508u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x75b50c: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x75b50cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x75b510: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->pc = 0x75b510u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x75b514: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x75b514u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x75b518: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x75b518u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x75b51c: 0x46070042  mul.s       $f1, $f0, $f7
    ctx->pc = 0x75b51cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x75b520: 0xe4600070  swc1        $f0, 0x70($v1)
    ctx->pc = 0x75b520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 112), bits); }
    // 0x75b524: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75b524u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x75b528: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x75b528u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x75b52c: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x75b52cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x75b530: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x75b530u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75b534: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x75B534u;
    {
        const bool branch_taken_0x75b534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B534u;
        // 0x75b538: 0x93a20022  lbu         $v0, 0x22($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b534) {
            ctx->pc = 0x75B554u;
            goto label_75b554;
        }
    }
    ctx->pc = 0x75B53Cu;
    // 0x75b53c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x75b53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b540: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x75b540u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x75b544: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75b544u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x75b548: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x75b548u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x75b54c: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x75b54cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x75b550: 0x93a20022  lbu         $v0, 0x22($sp)
    ctx->pc = 0x75b550u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
label_75b554:
    // 0x75b554: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x75B554u;
    {
        const bool branch_taken_0x75b554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B554u;
        // 0x75b558: 0x1841021  addu        $v0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b554) {
            ctx->pc = 0x75B570u;
            goto label_75b570;
        }
    }
    ctx->pc = 0x75B55Cu;
    // 0x75b55c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x75b55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75b560: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x75b560u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x75b564: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75b564u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x75b568: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x75b568u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x75b56c: 0xa6c20000  sh          $v0, 0x0($s6)
    ctx->pc = 0x75b56cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
label_75b570:
    // 0x75b570: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x75b570u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x75b574: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x75b574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x75b578: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x75b578u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x75b57c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x75b57cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x75b580: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x75b580u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x75b584: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x75b584u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x75b588: 0x26d60002  addiu       $s6, $s6, 0x2
    ctx->pc = 0x75b588u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 2));
    // 0x75b58c: 0x256b0002  addiu       $t3, $t3, 0x2
    ctx->pc = 0x75b58cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
    // 0x75b590: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x75b590u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x75b594: 0x29a20003  slti        $v0, $t5, 0x3
    ctx->pc = 0x75b594u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x75b598: 0x1440ff09  bnez        $v0, . + 4 + (-0xF7 << 2)
    ctx->pc = 0x75B598u;
    {
        const bool branch_taken_0x75b598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B598u;
        // 0x75b59c: 0x26b50002  addiu       $s5, $s5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b598) {
            ctx->pc = 0x75B1C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75b1c0;
        }
    }
    ctx->pc = 0x75B5A0u;
    // 0x75b5a0: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x75b5a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x75b5a4: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x75b5a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x75b5a8: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x75b5a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x75b5ac: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x75b5acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x75b5b0: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x75b5b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x75b5b4: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x75b5b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x75b5b8: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x75b5b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x75b5bc: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x75b5bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x75b5c0: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x75b5c0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x75b5c4: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x75b5c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x75b5c8: 0xc7bc01c0  lwc1        $f28, 0x1C0($sp)
    ctx->pc = 0x75b5c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x75b5cc: 0xc7bb01b8  lwc1        $f27, 0x1B8($sp)
    ctx->pc = 0x75b5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x75b5d0: 0xc7ba01b0  lwc1        $f26, 0x1B0($sp)
    ctx->pc = 0x75b5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x75b5d4: 0xc7b901a8  lwc1        $f25, 0x1A8($sp)
    ctx->pc = 0x75b5d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x75b5d8: 0xc7b801a0  lwc1        $f24, 0x1A0($sp)
    ctx->pc = 0x75b5d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x75b5dc: 0xc7b70198  lwc1        $f23, 0x198($sp)
    ctx->pc = 0x75b5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x75b5e0: 0xc7b60190  lwc1        $f22, 0x190($sp)
    ctx->pc = 0x75b5e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x75b5e4: 0xc7b50188  lwc1        $f21, 0x188($sp)
    ctx->pc = 0x75b5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75b5e8: 0xc7b40180  lwc1        $f20, 0x180($sp)
    ctx->pc = 0x75b5e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75b5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x75B5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B5ECu;
        // 0x75b5f0: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75B5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75B5F4u;
    // 0x75b5f4: 0x0  nop
    ctx->pc = 0x75b5f4u;
    // NOP
}
