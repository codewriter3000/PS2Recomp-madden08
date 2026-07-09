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

// Function: sub_001DC7D0
// Address: 0x1dc7d0 - 0x1dc998
void sub_001DC7D0_0x1dc7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC7D0_0x1dc7d0");
#endif

    ctx->pc = 0x1dc7d0u;

    // 0x1dc7d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dc7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dc7d4: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1dc7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1dc7d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1dc7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1dc7dc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1dc7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dc7e0: 0x7fb30000  sq          $s3, 0x0($sp)
    ctx->pc = 0x1dc7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 19));
    // 0x1dc7e4: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x1dc7e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1dc7e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1dc7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1dc7ec: 0x240e003f  addiu       $t6, $zero, 0x3F
    ctx->pc = 0x1dc7ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1dc7f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1dc7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1dc7f4: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x1dc7f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dc7f8: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x1dc7f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1dc7fc: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x1dc7fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1dc800: 0x240b7fff  addiu       $t3, $zero, 0x7FFF
    ctx->pc = 0x1dc800u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1dc804: 0x240d001f  addiu       $t5, $zero, 0x1F
    ctx->pc = 0x1dc804u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1dc808: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1dc808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1dc80c: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x1dc80cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1dc810: 0x24130006  addiu       $s3, $zero, 0x6
    ctx->pc = 0x1dc810u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1dc814: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1dc814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1dc818: 0x240601ff  addiu       $a2, $zero, 0x1FF
    ctx->pc = 0x1dc818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1dc81c: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x1dc81cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1dc820: 0xac92004c  sw          $s2, 0x4C($a0)
    ctx->pc = 0x1dc820u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 18));
    // 0x1dc824: 0x24110055  addiu       $s1, $zero, 0x55
    ctx->pc = 0x1dc824u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1dc828: 0xac930058  sw          $s3, 0x58($a0)
    ctx->pc = 0x1dc828u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 19));
    // 0x1dc82c: 0x241001a0  addiu       $s0, $zero, 0x1A0
    ctx->pc = 0x1dc82cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
    // 0x1dc830: 0xac8b0004  sw          $t3, 0x4($a0)
    ctx->pc = 0x1dc830u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 11));
    // 0x1dc834: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x1dc834u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x1dc838: 0xac86001c  sw          $a2, 0x1C($a0)
    ctx->pc = 0x1dc838u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 6));
    // 0x1dc83c: 0xac8d0024  sw          $t5, 0x24($a0)
    ctx->pc = 0x1dc83cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 13));
    // 0x1dc840: 0xac870048  sw          $a3, 0x48($a0)
    ctx->pc = 0x1dc840u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 7));
    // 0x1dc844: 0xac8b0000  sw          $t3, 0x0($a0)
    ctx->pc = 0x1dc844u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 11));
    // 0x1dc848: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1dc848u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1dc84c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1dc84cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1dc850: 0xac8d0014  sw          $t5, 0x14($a0)
    ctx->pc = 0x1dc850u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 13));
    // 0x1dc854: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x1dc854u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
    // 0x1dc858: 0xac8e0020  sw          $t6, 0x20($a0)
    ctx->pc = 0x1dc858u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 14));
    // 0x1dc85c: 0xac8e0028  sw          $t6, 0x28($a0)
    ctx->pc = 0x1dc85cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 14));
    // 0x1dc860: 0xac8f002c  sw          $t7, 0x2C($a0)
    ctx->pc = 0x1dc860u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 15));
    // 0x1dc864: 0xac820030  sw          $v0, 0x30($a0)
    ctx->pc = 0x1dc864u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 2));
    // 0x1dc868: 0xac8a0034  sw          $t2, 0x34($a0)
    ctx->pc = 0x1dc868u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 10));
    // 0x1dc86c: 0xac820038  sw          $v0, 0x38($a0)
    ctx->pc = 0x1dc86cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
    // 0x1dc870: 0xac83003c  sw          $v1, 0x3C($a0)
    ctx->pc = 0x1dc870u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 3));
    // 0x1dc874: 0xac830040  sw          $v1, 0x40($a0)
    ctx->pc = 0x1dc874u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 3));
    // 0x1dc878: 0xac830044  sw          $v1, 0x44($a0)
    ctx->pc = 0x1dc878u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 3));
    // 0x1dc87c: 0xac8a0050  sw          $t2, 0x50($a0)
    ctx->pc = 0x1dc87cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 10));
    // 0x1dc880: 0xac8a0054  sw          $t2, 0x54($a0)
    ctx->pc = 0x1dc880u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 10));
    // 0x1dc884: 0xac88005c  sw          $t0, 0x5C($a0)
    ctx->pc = 0x1dc884u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 8));
    // 0x1dc888: 0xac880060  sw          $t0, 0x60($a0)
    ctx->pc = 0x1dc888u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 8));
    // 0x1dc88c: 0xac890064  sw          $t1, 0x64($a0)
    ctx->pc = 0x1dc88cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 9));
    // 0x1dc890: 0xac890068  sw          $t1, 0x68($a0)
    ctx->pc = 0x1dc890u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 9));
    // 0x1dc894: 0xac83006c  sw          $v1, 0x6C($a0)
    ctx->pc = 0x1dc894u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 3));
    // 0x1dc898: 0xac8c0070  sw          $t4, 0x70($a0)
    ctx->pc = 0x1dc898u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 12));
    // 0x1dc89c: 0xac8c0074  sw          $t4, 0x74($a0)
    ctx->pc = 0x1dc89cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 12));
    // 0x1dc8a0: 0xac880078  sw          $t0, 0x78($a0)
    ctx->pc = 0x1dc8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 120), GPR_U32(ctx, 8));
    // 0x1dc8a4: 0xac88007c  sw          $t0, 0x7C($a0)
    ctx->pc = 0x1dc8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 8));
    // 0x1dc8a8: 0xac890080  sw          $t1, 0x80($a0)
    ctx->pc = 0x1dc8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 9));
    // 0x1dc8ac: 0xac890084  sw          $t1, 0x84($a0)
    ctx->pc = 0x1dc8acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 9));
    // 0x1dc8b0: 0xac9100ac  sw          $s1, 0xAC($a0)
    ctx->pc = 0x1dc8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 172), GPR_U32(ctx, 17));
    // 0x1dc8b4: 0xac9000b0  sw          $s0, 0xB0($a0)
    ctx->pc = 0x1dc8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 16));
    // 0x1dc8b8: 0xac8c0090  sw          $t4, 0x90($a0)
    ctx->pc = 0x1dc8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 144), GPR_U32(ctx, 12));
    // 0x1dc8bc: 0xac880098  sw          $t0, 0x98($a0)
    ctx->pc = 0x1dc8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 152), GPR_U32(ctx, 8));
    // 0x1dc8c0: 0xac8a009c  sw          $t2, 0x9C($a0)
    ctx->pc = 0x1dc8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 156), GPR_U32(ctx, 10));
    // 0x1dc8c4: 0xac8300a4  sw          $v1, 0xA4($a0)
    ctx->pc = 0x1dc8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 3));
    // 0x1dc8c8: 0xac8f00a8  sw          $t7, 0xA8($a0)
    ctx->pc = 0x1dc8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 15));
    // 0x1dc8cc: 0xac830088  sw          $v1, 0x88($a0)
    ctx->pc = 0x1dc8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 3));
    // 0x1dc8d0: 0xac8c008c  sw          $t4, 0x8C($a0)
    ctx->pc = 0x1dc8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 140), GPR_U32(ctx, 12));
    // 0x1dc8d4: 0xac880094  sw          $t0, 0x94($a0)
    ctx->pc = 0x1dc8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 8));
    // 0x1dc8d8: 0xac8300a0  sw          $v1, 0xA0($a0)
    ctx->pc = 0x1dc8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 3));
    // 0x1dc8dc: 0xac8200b4  sw          $v0, 0xB4($a0)
    ctx->pc = 0x1dc8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 2));
    // 0x1dc8e0: 0xac8200b8  sw          $v0, 0xB8($a0)
    ctx->pc = 0x1dc8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 2));
    // 0x1dc8e4: 0xac8200bc  sw          $v0, 0xBC($a0)
    ctx->pc = 0x1dc8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 2));
    // 0x1dc8e8: 0xac8200c0  sw          $v0, 0xC0($a0)
    ctx->pc = 0x1dc8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 192), GPR_U32(ctx, 2));
    // 0x1dc8ec: 0xac8200c4  sw          $v0, 0xC4($a0)
    ctx->pc = 0x1dc8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 196), GPR_U32(ctx, 2));
    // 0x1dc8f0: 0xac8200c8  sw          $v0, 0xC8($a0)
    ctx->pc = 0x1dc8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 200), GPR_U32(ctx, 2));
    // 0x1dc8f4: 0xac8200cc  sw          $v0, 0xCC($a0)
    ctx->pc = 0x1dc8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 204), GPR_U32(ctx, 2));
    // 0x1dc8f8: 0xac8200d0  sw          $v0, 0xD0($a0)
    ctx->pc = 0x1dc8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 2));
    // 0x1dc8fc: 0xac8200d4  sw          $v0, 0xD4($a0)
    ctx->pc = 0x1dc8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 212), GPR_U32(ctx, 2));
    // 0x1dc900: 0xac8200d8  sw          $v0, 0xD8($a0)
    ctx->pc = 0x1dc900u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 216), GPR_U32(ctx, 2));
    // 0x1dc904: 0xac8200dc  sw          $v0, 0xDC($a0)
    ctx->pc = 0x1dc904u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 2));
    // 0x1dc908: 0xac8200e0  sw          $v0, 0xE0($a0)
    ctx->pc = 0x1dc908u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 224), GPR_U32(ctx, 2));
    // 0x1dc90c: 0xac8200e4  sw          $v0, 0xE4($a0)
    ctx->pc = 0x1dc90cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 2));
    // 0x1dc910: 0xac8200e8  sw          $v0, 0xE8($a0)
    ctx->pc = 0x1dc910u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 232), GPR_U32(ctx, 2));
    // 0x1dc914: 0xac8200ec  sw          $v0, 0xEC($a0)
    ctx->pc = 0x1dc914u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 236), GPR_U32(ctx, 2));
    // 0x1dc918: 0xac8200f0  sw          $v0, 0xF0($a0)
    ctx->pc = 0x1dc918u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 240), GPR_U32(ctx, 2));
    // 0x1dc91c: 0xac8200f4  sw          $v0, 0xF4($a0)
    ctx->pc = 0x1dc91cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 244), GPR_U32(ctx, 2));
    // 0x1dc920: 0xac8200f8  sw          $v0, 0xF8($a0)
    ctx->pc = 0x1dc920u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 248), GPR_U32(ctx, 2));
    // 0x1dc924: 0xac8200fc  sw          $v0, 0xFC($a0)
    ctx->pc = 0x1dc924u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 252), GPR_U32(ctx, 2));
    // 0x1dc928: 0xac820100  sw          $v0, 0x100($a0)
    ctx->pc = 0x1dc928u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 256), GPR_U32(ctx, 2));
    // 0x1dc92c: 0xac820104  sw          $v0, 0x104($a0)
    ctx->pc = 0x1dc92cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 260), GPR_U32(ctx, 2));
    // 0x1dc930: 0xac820108  sw          $v0, 0x108($a0)
    ctx->pc = 0x1dc930u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 264), GPR_U32(ctx, 2));
    // 0x1dc934: 0xac82010c  sw          $v0, 0x10C($a0)
    ctx->pc = 0x1dc934u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 268), GPR_U32(ctx, 2));
    // 0x1dc938: 0xac920144  sw          $s2, 0x144($a0)
    ctx->pc = 0x1dc938u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 324), GPR_U32(ctx, 18));
    // 0x1dc93c: 0xac930150  sw          $s3, 0x150($a0)
    ctx->pc = 0x1dc93cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 336), GPR_U32(ctx, 19));
    // 0x1dc940: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1dc940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc944: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1dc944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc948: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1dc948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc94c: 0x7bb30000  lq          $s3, 0x0($sp)
    ctx->pc = 0x1dc94cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc950: 0xac8e0158  sw          $t6, 0x158($a0)
    ctx->pc = 0x1dc950u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 344), GPR_U32(ctx, 14));
    // 0x1dc954: 0xac820140  sw          $v0, 0x140($a0)
    ctx->pc = 0x1dc954u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 320), GPR_U32(ctx, 2));
    // 0x1dc958: 0xac820110  sw          $v0, 0x110($a0)
    ctx->pc = 0x1dc958u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 272), GPR_U32(ctx, 2));
    // 0x1dc95c: 0xac820114  sw          $v0, 0x114($a0)
    ctx->pc = 0x1dc95cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 276), GPR_U32(ctx, 2));
    // 0x1dc960: 0xac820118  sw          $v0, 0x118($a0)
    ctx->pc = 0x1dc960u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 280), GPR_U32(ctx, 2));
    // 0x1dc964: 0xac82011c  sw          $v0, 0x11C($a0)
    ctx->pc = 0x1dc964u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 284), GPR_U32(ctx, 2));
    // 0x1dc968: 0xac820120  sw          $v0, 0x120($a0)
    ctx->pc = 0x1dc968u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 288), GPR_U32(ctx, 2));
    // 0x1dc96c: 0xac820124  sw          $v0, 0x124($a0)
    ctx->pc = 0x1dc96cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 292), GPR_U32(ctx, 2));
    // 0x1dc970: 0xac820128  sw          $v0, 0x128($a0)
    ctx->pc = 0x1dc970u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 296), GPR_U32(ctx, 2));
    // 0x1dc974: 0xac82012c  sw          $v0, 0x12C($a0)
    ctx->pc = 0x1dc974u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 300), GPR_U32(ctx, 2));
    // 0x1dc978: 0xac820130  sw          $v0, 0x130($a0)
    ctx->pc = 0x1dc978u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 304), GPR_U32(ctx, 2));
    // 0x1dc97c: 0xac820134  sw          $v0, 0x134($a0)
    ctx->pc = 0x1dc97cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 308), GPR_U32(ctx, 2));
    // 0x1dc980: 0xac820138  sw          $v0, 0x138($a0)
    ctx->pc = 0x1dc980u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 312), GPR_U32(ctx, 2));
    // 0x1dc984: 0xac82013c  sw          $v0, 0x13C($a0)
    ctx->pc = 0x1dc984u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 316), GPR_U32(ctx, 2));
    // 0x1dc988: 0xac8e0154  sw          $t6, 0x154($a0)
    ctx->pc = 0x1dc988u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 340), GPR_U32(ctx, 14));
    // 0x1dc98c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC98Cu;
        // 0x1dc990: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC994u;
    // 0x1dc994: 0x0  nop
    ctx->pc = 0x1dc994u;
    // NOP
}
