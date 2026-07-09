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

// Function: sub_006D0A40
// Address: 0x6d0a40 - 0x6d0fa0
void sub_006D0A40_0x6d0a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D0A40_0x6d0a40");
#endif

    switch (ctx->pc) {
        case 0x6d0ba8u: goto label_6d0ba8;
        case 0x6d0c14u: goto label_6d0c14;
        case 0x6d0cb8u: goto label_6d0cb8;
        case 0x6d0cf0u: goto label_6d0cf0;
        case 0x6d0d00u: goto label_6d0d00;
        case 0x6d0d38u: goto label_6d0d38;
        case 0x6d0d58u: goto label_6d0d58;
        case 0x6d0d90u: goto label_6d0d90;
        case 0x6d0e0cu: goto label_6d0e0c;
        case 0x6d0e40u: goto label_6d0e40;
        case 0x6d0e64u: goto label_6d0e64;
        case 0x6d0ea0u: goto label_6d0ea0;
        case 0x6d0ef0u: goto label_6d0ef0;
        default: break;
    }

    ctx->pc = 0x6d0a40u;

    // 0x6d0a40: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x6d0a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x6d0a44: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6d0a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6d0a48: 0xafa800b4  sw          $t0, 0xB4($sp)
    ctx->pc = 0x6d0a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 8));
    // 0x6d0a4c: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x6d0a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x6d0a50: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x6d0a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x6d0a54: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6d0a54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d0a58: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x6d0a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x6d0a5c: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x6d0a5cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x6d0a60: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x6d0a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x6d0a64: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x6d0a64u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0a68: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x6d0a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x6d0a6c: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x6d0a6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x6d0a70: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x6d0a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x6d0a74: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x6d0a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x6d0a78: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x6d0a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x6d0a7c: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x6d0a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x6d0a80: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x6d0a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x6d0a84: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x6d0a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6d0a88: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x6d0a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6d0a8c: 0x6888000f  ldl         $t0, 0xF($a0)
    ctx->pc = 0x6d0a8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6d0a90: 0x6c880008  ldr         $t0, 0x8($a0)
    ctx->pc = 0x6d0a90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6d0a94: 0xb3a20057  sdl         $v0, 0x57($sp)
    ctx->pc = 0x6d0a94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d0a98: 0xb7a20050  sdr         $v0, 0x50($sp)
    ctx->pc = 0x6d0a98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d0a9c: 0xb3a8005f  sdl         $t0, 0x5F($sp)
    ctx->pc = 0x6d0a9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d0aa0: 0xb7a80058  sdr         $t0, 0x58($sp)
    ctx->pc = 0x6d0aa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d0aa4: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x6d0aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x6d0aa8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6d0aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d0aac: 0xafa900b8  sw          $t1, 0xB8($sp)
    ctx->pc = 0x6d0aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 9));
    // 0x6d0ab0: 0x27ab0050  addiu       $t3, $sp, 0x50
    ctx->pc = 0x6d0ab0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6d0ab4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x6d0ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x6d0ab8: 0xafa500a8  sw          $a1, 0xA8($sp)
    ctx->pc = 0x6d0ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 5));
    // 0x6d0abc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6d0abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6d0ac0: 0x8fa800b8  lw          $t0, 0xB8($sp)
    ctx->pc = 0x6d0ac0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x6d0ac4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6d0ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6d0ac8: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x6d0ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x6d0acc: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x6d0accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6d0ad0: 0x27a80071  addiu       $t0, $sp, 0x71
    ctx->pc = 0x6d0ad0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 113));
    // 0x6d0ad4: 0x8faa00a8  lw          $t2, 0xA8($sp)
    ctx->pc = 0x6d0ad4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x6d0ad8: 0x95450000  lhu         $a1, 0x0($t2)
    ctx->pc = 0x6d0ad8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6d0adc: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x6d0adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x6d0ae0: 0x27aa0078  addiu       $t2, $sp, 0x78
    ctx->pc = 0x6d0ae0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x6d0ae4: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x6d0ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x6d0ae8: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x6d0ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x6d0aec: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x6d0aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6d0af0: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x6d0af0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x6d0af4: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x6d0af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x6d0af8: 0xafab00a4  sw          $t3, 0xA4($sp)
    ctx->pc = 0x6d0af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 11));
    // 0x6d0afc: 0x27a20074  addiu       $v0, $sp, 0x74
    ctx->pc = 0x6d0afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x6d0b00: 0xa3a40073  sb          $a0, 0x73($sp)
    ctx->pc = 0x6d0b00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 115), (uint8_t)GPR_U32(ctx, 4));
    // 0x6d0b04: 0x27ab007c  addiu       $t3, $sp, 0x7C
    ctx->pc = 0x6d0b04u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x6d0b08: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x6d0b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x6d0b0c: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x6d0b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x6d0b10: 0xafa600ac  sw          $a2, 0xAC($sp)
    ctx->pc = 0x6d0b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 6));
    // 0x6d0b14: 0xafa700b0  sw          $a3, 0xB0($sp)
    ctx->pc = 0x6d0b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 7));
    // 0x6d0b18: 0xafa400bc  sw          $a0, 0xBC($sp)
    ctx->pc = 0x6d0b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 4));
    // 0x6d0b1c: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x6d0b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x6d0b20: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x6d0b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x6d0b24: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x6d0b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x6d0b28: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x6d0b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6d0b2c: 0xafa800c4  sw          $t0, 0xC4($sp)
    ctx->pc = 0x6d0b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 8));
    // 0x6d0b30: 0x27a30084  addiu       $v1, $sp, 0x84
    ctx->pc = 0x6d0b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x6d0b34: 0xafaa00d4  sw          $t2, 0xD4($sp)
    ctx->pc = 0x6d0b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 10));
    // 0x6d0b38: 0x27a80088  addiu       $t0, $sp, 0x88
    ctx->pc = 0x6d0b38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x6d0b3c: 0x8faa00a4  lw          $t2, 0xA4($sp)
    ctx->pc = 0x6d0b3cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x6d0b40: 0xafab00d8  sw          $t3, 0xD8($sp)
    ctx->pc = 0x6d0b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 11));
    // 0x6d0b44: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x6d0b44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x6d0b48: 0x27ab0072  addiu       $t3, $sp, 0x72
    ctx->pc = 0x6d0b48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 114));
    // 0x6d0b4c: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x6d0b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x6d0b50: 0x27a2008c  addiu       $v0, $sp, 0x8C
    ctx->pc = 0x6d0b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x6d0b54: 0xafa800e4  sw          $t0, 0xE4($sp)
    ctx->pc = 0x6d0b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 8));
    // 0x6d0b58: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x6d0b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x6d0b5c: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x6d0b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x6d0b60: 0x27a80094  addiu       $t0, $sp, 0x94
    ctx->pc = 0x6d0b60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x6d0b64: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x6d0b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
    // 0x6d0b68: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x6d0b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    // 0x6d0b6c: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x6d0b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x6d0b70: 0xa3a40070  sb          $a0, 0x70($sp)
    ctx->pc = 0x6d0b70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 4));
    // 0x6d0b74: 0xa3a40071  sb          $a0, 0x71($sp)
    ctx->pc = 0x6d0b74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 113), (uint8_t)GPR_U32(ctx, 4));
    // 0x6d0b78: 0xa3a40072  sb          $a0, 0x72($sp)
    ctx->pc = 0x6d0b78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 114), (uint8_t)GPR_U32(ctx, 4));
    // 0x6d0b7c: 0xa5450004  sh          $a1, 0x4($t2)
    ctx->pc = 0x6d0b7cu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x6d0b80: 0xafab00c8  sw          $t3, 0xC8($sp)
    ctx->pc = 0x6d0b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 11));
    // 0x6d0b84: 0x27aa0098  addiu       $t2, $sp, 0x98
    ctx->pc = 0x6d0b84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x6d0b88: 0x27ab0073  addiu       $t3, $sp, 0x73
    ctx->pc = 0x6d0b88u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 115));
    // 0x6d0b8c: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x6d0b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x6d0b90: 0xafa300ec  sw          $v1, 0xEC($sp)
    ctx->pc = 0x6d0b90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 3));
    // 0x6d0b94: 0xafa800f0  sw          $t0, 0xF0($sp)
    ctx->pc = 0x6d0b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 8));
    // 0x6d0b98: 0xafaa00f4  sw          $t2, 0xF4($sp)
    ctx->pc = 0x6d0b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 10));
    // 0x6d0b9c: 0xafab00cc  sw          $t3, 0xCC($sp)
    ctx->pc = 0x6d0b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 11));
    // 0x6d0ba0: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x6d0ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x6d0ba4: 0x0  nop
    ctx->pc = 0x6d0ba4u;
    // NOP
label_6d0ba8:
    // 0x6d0ba8: 0x3c08008f  lui         $t0, 0x8F
    ctx->pc = 0x6d0ba8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)143 << 16));
    // 0x6d0bac: 0x8faa00e4  lw          $t2, 0xE4($sp)
    ctx->pc = 0x6d0bacu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x6d0bb0: 0x250593b8  addiu       $a1, $t0, -0x6C48
    ctx->pc = 0x6d0bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294939576));
    // 0x6d0bb4: 0x8fab00c8  lw          $t3, 0xC8($sp)
    ctx->pc = 0x6d0bb4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x6d0bb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d0bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0bbc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6d0bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6d0bc0: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x6d0bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6d0bc4: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x6d0bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x6d0bc8: 0xafaa0010  sw          $t2, 0x10($sp)
    ctx->pc = 0x6d0bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
    // 0x6d0bcc: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x6d0bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x6d0bd0: 0x8faa00f0  lw          $t2, 0xF0($sp)
    ctx->pc = 0x6d0bd0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6d0bd4: 0x8fab00f4  lw          $t3, 0xF4($sp)
    ctx->pc = 0x6d0bd4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x6d0bd8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6d0bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6d0bdc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6d0bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6d0be0: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x6d0be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x6d0be4: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x6d0be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x6d0be8: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x6d0be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x6d0bec: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x6d0becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x6d0bf0: 0x8fa600a4  lw          $a2, 0xA4($sp)
    ctx->pc = 0x6d0bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x6d0bf4: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x6d0bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6d0bf8: 0x8fa800c0  lw          $t0, 0xC0($sp)
    ctx->pc = 0x6d0bf8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6d0bfc: 0x8fa900c4  lw          $t1, 0xC4($sp)
    ctx->pc = 0x6d0bfcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x6d0c00: 0x8faa00d4  lw          $t2, 0xD4($sp)
    ctx->pc = 0x6d0c00u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x6d0c04: 0x8fab00d8  lw          $t3, 0xD8($sp)
    ctx->pc = 0x6d0c04u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x6d0c08: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x6d0c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x6d0c0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D0C0Cu;
    SET_GPR_U32(ctx, 31, 0x6D0C14u);
    ctx->pc = 0x6D0C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0C0Cu;
    // 0x6d0c10: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D0C0Cu, 0x6D0C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0C14u;
label_6d0c14:
    // 0x6d0c14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d0c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0c18: 0x160000c8  bnez        $s0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x6D0C18u;
    {
        const bool branch_taken_0x6d0c18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D0C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0C18u;
        // 0x6d0c1c: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0c18) {
            ctx->pc = 0x6D0F3Cu;
            goto label_6d0f3c;
        }
    }
    ctx->pc = 0x6D0C20u;
    // 0x6d0c20: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x6d0c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x6d0c24: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x6d0c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x6d0c28: 0x544300c4  bnel        $v0, $v1, . + 4 + (0xC4 << 2)
    ctx->pc = 0x6D0C28u;
    {
        const bool branch_taken_0x6d0c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6d0c28) {
            ctx->pc = 0x6D0C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D0C28u;
            // 0x6d0c2c: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D0F3Cu;
            goto label_6d0f3c;
        }
    }
    ctx->pc = 0x6D0C30u;
    // 0x6d0c30: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x6d0c30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d0c34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D0C34u;
    {
        const bool branch_taken_0x6d0c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0C34u;
        // 0x6d0c38: 0x8f91bfc8  lw          $s1, -0x4038($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950856)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0c34) {
            ctx->pc = 0x6D0C44u;
            goto label_6d0c44;
        }
    }
    ctx->pc = 0x6D0C3Cu;
    // 0x6d0c3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D0C3Cu;
    {
        const bool branch_taken_0x6d0c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0C3Cu;
        // 0x6d0c40: 0x8fb200b8  lw          $s2, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0c3c) {
            ctx->pc = 0x6D0C4Cu;
            goto label_6d0c4c;
        }
    }
    ctx->pc = 0x6D0C44u;
label_6d0c44:
    // 0x6d0c44: 0x8f91bfc4  lw          $s1, -0x403C($gp)
    ctx->pc = 0x6d0c44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950852)));
    // 0x6d0c48: 0x8fb200b4  lw          $s2, 0xB4($sp)
    ctx->pc = 0x6d0c48u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_6d0c4c:
    // 0x6d0c4c: 0x93a20071  lbu         $v0, 0x71($sp)
    ctx->pc = 0x6d0c4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 113)));
    // 0x6d0c50: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x6D0C50u;
    {
        const bool branch_taken_0x6d0c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d0c50) {
            ctx->pc = 0x6D0E14u;
            goto label_6d0e14;
        }
    }
    ctx->pc = 0x6D0C58u;
    // 0x6d0c58: 0x126000bd  beqz        $s3, . + 4 + (0xBD << 2)
    ctx->pc = 0x6D0C58u;
    {
        const bool branch_taken_0x6d0c58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0C58u;
        // 0x6d0c5c: 0x8fa50080  lw          $a1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0c58) {
            ctx->pc = 0x6D0F50u;
            goto label_6d0f50;
        }
    }
    ctx->pc = 0x6D0C60u;
    // 0x6d0c60: 0x3c02534f  lui         $v0, 0x534F
    ctx->pc = 0x6d0c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21327 << 16));
    // 0x6d0c64: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x6d0c64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6d0c68: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x6d0c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x6d0c6c: 0x38a3001f  xori        $v1, $a1, 0x1F
    ctx->pc = 0x6d0c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)31);
    // 0x6d0c70: 0x8fa9007c  lw          $t1, 0x7C($sp)
    ctx->pc = 0x6d0c70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x6d0c74: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x6d0c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x6d0c78: 0x3c0b008f  lui         $t3, 0x8F
    ctx->pc = 0x6d0c78u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)143 << 16));
    // 0x6d0c7c: 0x283100a  movz        $v0, $s4, $v1
    ctx->pc = 0x6d0c7cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 20));
    // 0x6d0c80: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6d0c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6d0c84: 0x256594c0  addiu       $a1, $t3, -0x6B40
    ctx->pc = 0x6d0c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 4294939840));
    // 0x6d0c88: 0x8fa70078  lw          $a3, 0x78($sp)
    ctx->pc = 0x6d0c88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x6d0c8c: 0x8faa0084  lw          $t2, 0x84($sp)
    ctx->pc = 0x6d0c8cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6d0c90: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6d0c90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0c94: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6d0c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6d0c98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d0c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0c9c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x6d0c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x6d0ca0: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x6d0ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6d0ca4: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x6d0ca4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x6d0ca8: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x6d0ca8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0cac: 0xafb40068  sw          $s4, 0x68($sp)
    ctx->pc = 0x6d0cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 20));
    // 0x6d0cb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D0CB0u;
    SET_GPR_U32(ctx, 31, 0x6D0CB8u);
    ctx->pc = 0x6D0CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0CB0u;
    // 0x6d0cb4: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D0CB0u, 0x6D0CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0CB8u;
label_6d0cb8:
    // 0x6d0cb8: 0x93a30072  lbu         $v1, 0x72($sp)
    ctx->pc = 0x6d0cb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 114)));
    // 0x6d0cbc: 0x27b60060  addiu       $s6, $sp, 0x60
    ctx->pc = 0x6d0cbcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6d0cc0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D0CC0u;
    {
        const bool branch_taken_0x6d0cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0CC0u;
        // 0x6d0cc4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0cc0) {
            ctx->pc = 0x6D0CD8u;
            goto label_6d0cd8;
        }
    }
    ctx->pc = 0x6D0CC8u;
    // 0x6d0cc8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D0CC8u;
    {
        const bool branch_taken_0x6d0cc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0CC8u;
        // 0x6d0ccc: 0x13982b  sltu        $s3, $zero, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0cc8) {
            ctx->pc = 0x6D0CE0u;
            goto label_6d0ce0;
        }
    }
    ctx->pc = 0x6D0CD0u;
    // 0x6d0cd0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6D0CD0u;
    {
        const bool branch_taken_0x6d0cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0CD0u;
        // 0x6d0cd4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0cd0) {
            ctx->pc = 0x6D0DD4u;
            goto label_6d0dd4;
        }
    }
    ctx->pc = 0x6D0CD8u;
label_6d0cd8:
    // 0x6d0cd8: 0x1200003d  beqz        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x6D0CD8u;
    {
        const bool branch_taken_0x6d0cd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0CD8u;
        // 0x6d0cdc: 0x13982b  sltu        $s3, $zero, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0cd8) {
            ctx->pc = 0x6D0DD0u;
            goto label_6d0dd0;
        }
    }
    ctx->pc = 0x6D0CE0u;
label_6d0ce0:
    // 0x6d0ce0: 0x3c17008f  lui         $s7, 0x8F
    ctx->pc = 0x6d0ce0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)143 << 16));
    // 0x6d0ce4: 0x3c15008f  lui         $s5, 0x8F
    ctx->pc = 0x6d0ce4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)143 << 16));
    // 0x6d0ce8: 0x3c11008f  lui         $s1, 0x8F
    ctx->pc = 0x6d0ce8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)143 << 16));
    // 0x6d0cec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d0cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6d0cf0:
    // 0x6d0cf0: 0x26e59520  addiu       $a1, $s7, -0x6AE0
    ctx->pc = 0x6d0cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294939936));
    // 0x6d0cf4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6d0cf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0cf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D0CF8u;
    SET_GPR_U32(ctx, 31, 0x6D0D00u);
    ctx->pc = 0x6D0CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0CF8u;
    // 0x6d0cfc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D0CF8u, 0x6D0D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0D00u;
label_6d0d00:
    // 0x6d0d00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d0d00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0d04: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x6D0D04u;
    {
        const bool branch_taken_0x6d0d04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D0D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0D04u;
        // 0x6d0d08: 0x3c034c56  lui         $v1, 0x4C56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19542 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0d04) {
            ctx->pc = 0x6D0DC4u;
            goto label_6d0dc4;
        }
    }
    ctx->pc = 0x6D0D0Cu;
    // 0x6d0d0c: 0x8fa5008c  lw          $a1, 0x8C($sp)
    ctx->pc = 0x6d0d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x6d0d10: 0x34634e49  ori         $v1, $v1, 0x4E49
    ctx->pc = 0x6d0d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20041);
    // 0x6d0d14: 0x10a30029  beq         $a1, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x6D0D14u;
    {
        const bool branch_taken_0x6d0d14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x6D0D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0D14u;
        // 0x6d0d18: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0d14) {
            ctx->pc = 0x6D0DBCu;
            goto label_6d0dbc;
        }
    }
    ctx->pc = 0x6D0D1Cu;
    // 0x6d0d1c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D0D1Cu;
    {
        const bool branch_taken_0x6d0d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6d0d1c) {
            ctx->pc = 0x6D0D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D0D1Cu;
            // 0x6d0d20: 0xafb40090  sw          $s4, 0x90($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D0D24u;
            goto label_6d0d24;
        }
    }
    ctx->pc = 0x6D0D24u;
label_6d0d24:
    // 0x6d0d24: 0x3c065259  lui         $a2, 0x5259
    ctx->pc = 0x6d0d24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21081 << 16));
    // 0x6d0d28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d0d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0d2c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6d0d2cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6d0d30: 0xc1fe832  jal         func_7FA0C8
    ctx->pc = 0x6D0D30u;
    SET_GPR_U32(ctx, 31, 0x6D0D38u);
    ctx->pc = 0x6D0D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0D30u;
    // 0x6d0d34: 0x34c64553  ori         $a2, $a2, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA0C8u, 0x6D0D30u, 0x6D0D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0D38u;
label_6d0d38:
    // 0x6d0d38: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D0D38u;
    {
        const bool branch_taken_0x6d0d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D0D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0D38u;
        // 0x6d0d3c: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0d38) {
            ctx->pc = 0x6D0D58u;
            goto label_6d0d58;
        }
    }
    ctx->pc = 0x6D0D40u;
    // 0x6d0d40: 0x3c105259  lui         $s0, 0x5259
    ctx->pc = 0x6d0d40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21081 << 16));
    // 0x6d0d44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d0d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0d48: 0x36104553  ori         $s0, $s0, 0x4553
    ctx->pc = 0x6d0d48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17747);
    // 0x6d0d4c: 0x26a59540  addiu       $a1, $s5, -0x6AC0
    ctx->pc = 0x6d0d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294939968));
    // 0x6d0d50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D0D50u;
    SET_GPR_U32(ctx, 31, 0x6D0D58u);
    ctx->pc = 0x6D0D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0D50u;
    // 0x6d0d54: 0x27a6009c  addiu       $a2, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D0D50u, 0x6D0D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0D58u;
label_6d0d58:
    // 0x6d0d58: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x6d0d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x6d0d5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d0d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0d60: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x6d0d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x6d0d64: 0x26259568  addiu       $a1, $s1, -0x6A98
    ctx->pc = 0x6d0d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940008));
    // 0x6d0d68: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x6d0d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x6d0d6c: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x6d0d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x6d0d70: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6d0d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6d0d74: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6d0d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6d0d78: 0x8fa90090  lw          $t1, 0x90($sp)
    ctx->pc = 0x6d0d78u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d0d7c: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x6d0d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x6d0d80: 0x8faa0094  lw          $t2, 0x94($sp)
    ctx->pc = 0x6d0d80u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6d0d84: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x6d0d84u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0d88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D0D88u;
    SET_GPR_U32(ctx, 31, 0x6D0D90u);
    ctx->pc = 0x6D0D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0D88u;
    // 0x6d0d8c: 0x8e480000  lw          $t0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D0D88u, 0x6D0D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0D90u;
label_6d0d90:
    // 0x6d0d90: 0x93a30073  lbu         $v1, 0x73($sp)
    ctx->pc = 0x6d0d90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 115)));
    // 0x6d0d94: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D0D94u;
    {
        const bool branch_taken_0x6d0d94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0D94u;
        // 0x6d0d98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0d94) {
            ctx->pc = 0x6D0DB0u;
            goto label_6d0db0;
        }
    }
    ctx->pc = 0x6D0D9Cu;
    // 0x6d0d9c: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x6d0d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d0da0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D0DA0u;
    {
        const bool branch_taken_0x6d0da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d0da0) {
            ctx->pc = 0x6D0DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D0DA0u;
            // 0x6d0da4: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D0DBCu;
            goto label_6d0dbc;
        }
    }
    ctx->pc = 0x6D0DA8u;
    // 0x6d0da8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D0DA8u;
    {
        const bool branch_taken_0x6d0da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d0da8) {
            ctx->pc = 0x6D0DBCu;
            goto label_6d0dbc;
        }
    }
    ctx->pc = 0x6D0DB0u;
label_6d0db0:
    // 0x6d0db0: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x6d0db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d0db4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D0DB4u;
    {
        const bool branch_taken_0x6d0db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d0db4) {
            ctx->pc = 0x6D0DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D0DB4u;
            // 0x6d0db8: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D0DBCu;
            goto label_6d0dbc;
        }
    }
    ctx->pc = 0x6D0DBCu;
label_6d0dbc:
    // 0x6d0dbc: 0x1200ffcc  beqz        $s0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x6D0DBCu;
    {
        const bool branch_taken_0x6d0dbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0DBCu;
        // 0x6d0dc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0dbc) {
            ctx->pc = 0x6D0CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d0cf0;
        }
    }
    ctx->pc = 0x6D0DC4u;
label_6d0dc4:
    // 0x6d0dc4: 0x1e980a  movz        $s3, $zero, $fp
    ctx->pc = 0x6d0dc4u;
    if (GPR_U64(ctx, 30) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x6d0dc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D0DC8u;
    {
        const bool branch_taken_0x6d0dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0DC8u;
        // 0x6d0dcc: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0dc8) {
            ctx->pc = 0x6D0DD4u;
            goto label_6d0dd4;
        }
    }
    ctx->pc = 0x6D0DD0u;
label_6d0dd0:
    // 0x6d0dd0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6d0dd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6d0dd4:
    // 0x6d0dd4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D0DD4u;
    {
        const bool branch_taken_0x6d0dd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0DD4u;
        // 0x6d0dd8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0dd4) {
            ctx->pc = 0x6D0DF4u;
            goto label_6d0df4;
        }
    }
    ctx->pc = 0x6D0DDCu;
    // 0x6d0ddc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D0DDCu;
    {
        const bool branch_taken_0x6d0ddc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D0DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0DDCu;
        // 0x6d0de0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0ddc) {
            ctx->pc = 0x6D0DF4u;
            goto label_6d0df4;
        }
    }
    ctx->pc = 0x6D0DE4u;
    // 0x6d0de4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D0DE4u;
    {
        const bool branch_taken_0x6d0de4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D0DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0DE4u;
        // 0x6d0de8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0de4) {
            ctx->pc = 0x6D0DF4u;
            goto label_6d0df4;
        }
    }
    ctx->pc = 0x6D0DECu;
    // 0x6d0dec: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D0DECu;
    {
        const bool branch_taken_0x6d0dec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D0DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0DECu;
        // 0x6d0df0: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0dec) {
            ctx->pc = 0x6D0DFCu;
            goto label_6d0dfc;
        }
    }
    ctx->pc = 0x6D0DF4u;
label_6d0df4:
    // 0x6d0df4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6d0df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0df8: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x6d0df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_6d0dfc:
    // 0x6d0dfc: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x6D0DFCu;
    {
        const bool branch_taken_0x6d0dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d0dfc) {
            ctx->pc = 0x6D0F50u;
            goto label_6d0f50;
        }
    }
    ctx->pc = 0x6D0E04u;
    // 0x6d0e04: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D0E04u;
    SET_GPR_U32(ctx, 31, 0x6D0E0Cu);
    ctx->pc = 0x6D0E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0E04u;
    // 0x6d0e08: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D0E04u, 0x6D0E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0E0Cu;
label_6d0e0c:
    // 0x6d0e0c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6D0E0Cu;
    {
        const bool branch_taken_0x6d0e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d0e0c) {
            ctx->pc = 0x6D0F50u;
            goto label_6d0f50;
        }
    }
    ctx->pc = 0x6D0E14u;
label_6d0e14:
    // 0x6d0e14: 0x1260004e  beqz        $s3, . + 4 + (0x4E << 2)
    ctx->pc = 0x6D0E14u;
    {
        const bool branch_taken_0x6d0e14 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0E14u;
        // 0x6d0e18: 0x3c024c56  lui         $v0, 0x4C56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19542 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0e14) {
            ctx->pc = 0x6D0F50u;
            goto label_6d0f50;
        }
    }
    ctx->pc = 0x6D0E1Cu;
    // 0x6d0e1c: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x6d0e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x6d0e20: 0x34424e49  ori         $v0, $v0, 0x4E49
    ctx->pc = 0x6d0e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20041);
    // 0x6d0e24: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x6D0E24u;
    {
        const bool branch_taken_0x6d0e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D0E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0E24u;
        // 0x6d0e28: 0x8fa5008c  lw          $a1, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0e24) {
            ctx->pc = 0x6D0EDCu;
            goto label_6d0edc;
        }
    }
    ctx->pc = 0x6D0E2Cu;
    // 0x6d0e2c: 0x3c065259  lui         $a2, 0x5259
    ctx->pc = 0x6d0e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21081 << 16));
    // 0x6d0e30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d0e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0e34: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6d0e34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6d0e38: 0xc1fe832  jal         func_7FA0C8
    ctx->pc = 0x6D0E38u;
    SET_GPR_U32(ctx, 31, 0x6D0E40u);
    ctx->pc = 0x6D0E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0E38u;
    // 0x6d0e3c: 0x34c64553  ori         $a2, $a2, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA0C8u, 0x6D0E38u, 0x6D0E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0E40u;
label_6d0e40:
    // 0x6d0e40: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6D0E40u;
    {
        const bool branch_taken_0x6d0e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D0E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0E40u;
        // 0x6d0e44: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0e40) {
            ctx->pc = 0x6D0E64u;
            goto label_6d0e64;
        }
    }
    ctx->pc = 0x6D0E48u;
    // 0x6d0e48: 0x3c105259  lui         $s0, 0x5259
    ctx->pc = 0x6d0e48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21081 << 16));
    // 0x6d0e4c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d0e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d0e50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d0e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0e54: 0x36104553  ori         $s0, $s0, 0x4553
    ctx->pc = 0x6d0e54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17747);
    // 0x6d0e58: 0x24459540  addiu       $a1, $v0, -0x6AC0
    ctx->pc = 0x6d0e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939968));
    // 0x6d0e5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D0E5Cu;
    SET_GPR_U32(ctx, 31, 0x6D0E64u);
    ctx->pc = 0x6D0E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0E5Cu;
    // 0x6d0e60: 0x27a6009c  addiu       $a2, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D0E5Cu, 0x6D0E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0E64u;
label_6d0e64:
    // 0x6d0e64: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x6d0e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x6d0e68: 0x3c0b008f  lui         $t3, 0x8F
    ctx->pc = 0x6d0e68u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)143 << 16));
    // 0x6d0e6c: 0x8fa9007c  lw          $t1, 0x7C($sp)
    ctx->pc = 0x6d0e6cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x6d0e70: 0x256595c0  addiu       $a1, $t3, -0x6A40
    ctx->pc = 0x6d0e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 4294940096));
    // 0x6d0e74: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x6d0e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6d0e78: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6d0e78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0e7c: 0x8fa70078  lw          $a3, 0x78($sp)
    ctx->pc = 0x6d0e7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x6d0e80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d0e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0e84: 0x8faa0084  lw          $t2, 0x84($sp)
    ctx->pc = 0x6d0e84u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6d0e88: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x6d0e88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x6d0e8c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x6d0e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x6d0e90: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x6d0e90u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0e94: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6d0e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6d0e98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D0E98u;
    SET_GPR_U32(ctx, 31, 0x6D0EA0u);
    ctx->pc = 0x6D0E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0E98u;
    // 0x6d0e9c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D0E98u, 0x6D0EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0EA0u;
label_6d0ea0:
    // 0x6d0ea0: 0x93a30072  lbu         $v1, 0x72($sp)
    ctx->pc = 0x6d0ea0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 114)));
    // 0x6d0ea4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D0EA4u;
    {
        const bool branch_taken_0x6d0ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0EA4u;
        // 0x6d0ea8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0ea4) {
            ctx->pc = 0x6D0EC0u;
            goto label_6d0ec0;
        }
    }
    ctx->pc = 0x6D0EACu;
    // 0x6d0eac: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x6d0eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d0eb0: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6D0EB0u;
    {
        const bool branch_taken_0x6d0eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D0EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0EB0u;
        // 0x6d0eb4: 0x13982b  sltu        $s3, $zero, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0eb0) {
            ctx->pc = 0x6D0F50u;
            goto label_6d0f50;
        }
    }
    ctx->pc = 0x6D0EB8u;
    // 0x6d0eb8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6D0EB8u;
    {
        const bool branch_taken_0x6d0eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0EB8u;
        // 0x6d0ebc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0eb8) {
            ctx->pc = 0x6D0F50u;
            goto label_6d0f50;
        }
    }
    ctx->pc = 0x6D0EC0u;
label_6d0ec0:
    // 0x6d0ec0: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x6d0ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d0ec4: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x6D0EC4u;
    {
        const bool branch_taken_0x6d0ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d0ec4) {
            ctx->pc = 0x6D0EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D0EC4u;
            // 0x6d0ec8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D0F50u;
            goto label_6d0f50;
        }
    }
    ctx->pc = 0x6D0ECCu;
    // 0x6d0ecc: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6D0ECCu;
    {
        const bool branch_taken_0x6d0ecc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0ECCu;
        // 0x6d0ed0: 0x13982b  sltu        $s3, $zero, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0ecc) {
            ctx->pc = 0x6D0F50u;
            goto label_6d0f50;
        }
    }
    ctx->pc = 0x6D0ED4u;
    // 0x6d0ed4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6D0ED4u;
    {
        const bool branch_taken_0x6d0ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0ED4u;
        // 0x6d0ed8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0ed4) {
            ctx->pc = 0x6D0F50u;
            goto label_6d0f50;
        }
    }
    ctx->pc = 0x6D0EDCu;
label_6d0edc:
    // 0x6d0edc: 0x8fa50084  lw          $a1, 0x84($sp)
    ctx->pc = 0x6d0edcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6d0ee0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d0ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0ee4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d0ee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0ee8: 0xc1b88a2  jal         func_6E2288
    ctx->pc = 0x6D0EE8u;
    SET_GPR_U32(ctx, 31, 0x6D0EF0u);
    ctx->pc = 0x6D0EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0EE8u;
    // 0x6d0eec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2288u, 0x6D0EE8u, 0x6D0EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0EF0u;
label_6d0ef0:
    // 0x6d0ef0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6d0ef0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0ef4: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x6d0ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6d0ef8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x6d0ef8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6d0efc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D0EFCu;
    {
        const bool branch_taken_0x6d0efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D0F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0EFCu;
        // 0x6d0f00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0efc) {
            ctx->pc = 0x6D0F10u;
            goto label_6d0f10;
        }
    }
    ctx->pc = 0x6D0F04u;
    // 0x6d0f04: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x6d0f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x6d0f08: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6d0f08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6d0f0c: 0x38440001  xori        $a0, $v0, 0x1
    ctx->pc = 0x6d0f0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_6d0f10:
    // 0x6d0f10: 0x93a20073  lbu         $v0, 0x73($sp)
    ctx->pc = 0x6d0f10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 115)));
    // 0x6d0f14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D0F14u;
    {
        const bool branch_taken_0x6d0f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0F14u;
        // 0x6d0f18: 0xafa400a0  sw          $a0, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0f14) {
            ctx->pc = 0x6D0F2Cu;
            goto label_6d0f2c;
        }
    }
    ctx->pc = 0x6D0F1Cu;
    // 0x6d0f1c: 0x5480000c  bnel        $a0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x6D0F1Cu;
    {
        const bool branch_taken_0x6d0f1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d0f1c) {
            ctx->pc = 0x6D0F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D0F1Cu;
            // 0x6d0f20: 0x13982b  sltu        $s3, $zero, $s3 (Delay Slot)
            SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D0F50u;
            goto label_6d0f50;
        }
    }
    ctx->pc = 0x6D0F24u;
    // 0x6d0f24: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6D0F24u;
    {
        const bool branch_taken_0x6d0f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d0f24) {
            ctx->pc = 0x6D0F50u;
            goto label_6d0f50;
        }
    }
    ctx->pc = 0x6D0F2Cu;
label_6d0f2c:
    // 0x6d0f2c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6D0F2Cu;
    {
        const bool branch_taken_0x6d0f2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d0f2c) {
            ctx->pc = 0x6D0F50u;
            goto label_6d0f50;
        }
    }
    ctx->pc = 0x6D0F34u;
    // 0x6d0f34: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6D0F34u;
    {
        const bool branch_taken_0x6d0f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0F34u;
        // 0x6d0f38: 0x13982b  sltu        $s3, $zero, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0f34) {
            ctx->pc = 0x6D0F50u;
            goto label_6d0f50;
        }
    }
    ctx->pc = 0x6D0F3Cu;
label_6d0f3c:
    // 0x6d0f3c: 0x8fa800a8  lw          $t0, 0xA8($sp)
    ctx->pc = 0x6d0f3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x6d0f40: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x6d0f40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d0f44: 0xafa000bc  sw          $zero, 0xBC($sp)
    ctx->pc = 0x6d0f44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
    // 0x6d0f48: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6d0f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6d0f4c: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x6d0f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
label_6d0f50:
    // 0x6d0f50: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D0F50u;
    {
        const bool branch_taken_0x6d0f50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D0F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0F50u;
        // 0x6d0f54: 0x8faa00bc  lw          $t2, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0f50) {
            ctx->pc = 0x6D0F60u;
            goto label_6d0f60;
        }
    }
    ctx->pc = 0x6D0F58u;
    // 0x6d0f58: 0x1540ff13  bnez        $t2, . + 4 + (-0xED << 2)
    ctx->pc = 0x6D0F58u;
    {
        const bool branch_taken_0x6d0f58 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D0F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0F58u;
        // 0x6d0f5c: 0x8fa200dc  lw          $v0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0f58) {
            ctx->pc = 0x6D0BA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d0ba8;
        }
    }
    ctx->pc = 0x6D0F60u;
label_6d0f60:
    // 0x6d0f60: 0x8fab00b0  lw          $t3, 0xB0($sp)
    ctx->pc = 0x6d0f60u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d0f64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6d0f64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0f68: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x6d0f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6d0f6c: 0xa1730000  sb          $s3, 0x0($t3)
    ctx->pc = 0x6d0f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x6d0f70: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x6d0f70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6d0f74: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x6d0f74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6d0f78: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x6d0f78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6d0f7c: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x6d0f7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6d0f80: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x6d0f80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6d0f84: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x6d0f84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6d0f88: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x6d0f88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6d0f8c: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x6d0f8cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6d0f90: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x6d0f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6d0f94: 0x3e00008  jr          $ra
    ctx->pc = 0x6D0F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D0F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0F94u;
        // 0x6d0f98: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D0F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D0F9Cu;
    // 0x6d0f9c: 0x0  nop
    ctx->pc = 0x6d0f9cu;
    // NOP
}
