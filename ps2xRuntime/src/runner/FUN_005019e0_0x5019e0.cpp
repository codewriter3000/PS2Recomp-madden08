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

// Function: FUN_005019e0
// Address: 0x5019e0 - 0x501b38
void FUN_005019e0_0x5019e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005019e0_0x5019e0");
#endif

    switch (ctx->pc) {
        case 0x5019fcu: goto label_5019fc;
        case 0x501a2cu: goto label_501a2c;
        case 0x501ae8u: goto label_501ae8;
        case 0x501b08u: goto label_501b08;
        default: break;
    }

    ctx->pc = 0x5019e0u;

    // 0x5019e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5019e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5019e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5019e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5019e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5019e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5019ec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5019ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5019f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5019f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5019f4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5019F4u;
    SET_GPR_U32(ctx, 31, 0x5019FCu);
    ctx->pc = 0x5019F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5019F4u;
    // 0x5019f8: 0x26300150  addiu       $s0, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5019F4u, 0x5019FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5019FCu;
label_5019fc:
    // 0x5019fc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5019fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x501a00: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x501a00u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x501a04: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x501a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x501a08: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x501a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x501a0c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x501a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x501a10: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x501a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x501a14: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x501a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x501a18: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x501a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x501a1c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x501a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x501a20: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x501a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x501a24: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x501A24u;
    SET_GPR_U32(ctx, 31, 0x501A2Cu);
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x501A24u, 0x501A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501A2Cu;
label_501a2c:
    // 0x501a2c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x501a2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501a30: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x501a30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x501a34: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x501a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x501a38: 0x90e4156b  lbu         $a0, 0x156B($a3)
    ctx->pc = 0x501a38u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5483)));
    // 0x501a3c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x501a3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x501a40: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x501a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x501a44: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x501a44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x501a48: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x501a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x501a4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x501a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x501a50: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x501a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x501a54: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x501a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x501a58: 0x24c20008  addiu       $v0, $a2, 0x8
    ctx->pc = 0x501a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x501a5c: 0xc4100b  movn        $v0, $a2, $a0
    ctx->pc = 0x501a5cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x501a60: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x501a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x501a64: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x501a64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x501a68: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x501a68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x501a6c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x501a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x501a70: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x501a70u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x501a74: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x501a74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x501a78: 0x90e2156b  lbu         $v0, 0x156B($a3)
    ctx->pc = 0x501a78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5483)));
    // 0x501a7c: 0x54450002  bnel        $v0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x501A7Cu;
    {
        const bool branch_taken_0x501a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x501a7c) {
            ctx->pc = 0x501A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x501A7Cu;
            // 0x501a80: 0x8cc20010  lw          $v0, 0x10($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x501A88u;
            goto label_501a88;
        }
    }
    ctx->pc = 0x501A84u;
    // 0x501a84: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x501a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_501a88:
    // 0x501a88: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x501a88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x501a8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x501a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x501a90: 0x90e2156b  lbu         $v0, 0x156B($a3)
    ctx->pc = 0x501a90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5483)));
    // 0x501a94: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x501A94u;
    {
        const bool branch_taken_0x501a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x501a94) {
            ctx->pc = 0x501A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x501A94u;
            // 0x501a98: 0x90c20025  lbu         $v0, 0x25($a2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x501AA0u;
            goto label_501aa0;
        }
    }
    ctx->pc = 0x501A9Cu;
    // 0x501a9c: 0x90c20026  lbu         $v0, 0x26($a2)
    ctx->pc = 0x501a9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 38)));
label_501aa0:
    // 0x501aa0: 0xa2020021  sb          $v0, 0x21($s0)
    ctx->pc = 0x501aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x501aa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x501aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x501aa8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x501aa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x501aac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x501aacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x501ab0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x501ab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x501ab4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x501ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501ab8: 0x94c2001e  lhu         $v0, 0x1E($a2)
    ctx->pc = 0x501ab8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x501abc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x501abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501ac0: 0x6ba70007  ldl         $a3, 0x7($sp)
    ctx->pc = 0x501ac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x501ac4: 0x6fa70000  ldr         $a3, 0x0($sp)
    ctx->pc = 0x501ac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x501ac8: 0xb3a70027  sdl         $a3, 0x27($sp)
    ctx->pc = 0x501ac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x501acc: 0xb7a70020  sdr         $a3, 0x20($sp)
    ctx->pc = 0x501accu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x501ad0: 0xa2000024  sb          $zero, 0x24($s0)
    ctx->pc = 0x501ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x501ad4: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x501ad4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x501ad8: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x501ad8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x501adc: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x501adcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x501ae0: 0xc1403f0  jal         func_500FC0
    ctx->pc = 0x501AE0u;
    SET_GPR_U32(ctx, 31, 0x501AE8u);
    ctx->pc = 0x501AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501AE0u;
    // 0x501ae4: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x500FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x500FC0u, 0x501AE0u, 0x501AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501AE8u;
label_501ae8:
    // 0x501ae8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x501ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x501aec: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x501aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x501af0: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x501af0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x501af4: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x501af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x501af8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x501af8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501afc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x501afcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501b00: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x501B00u;
    SET_GPR_U32(ctx, 31, 0x501B08u);
    ctx->pc = 0x501B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501B00u;
    // 0x501b04: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x501B00u, 0x501B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501B08u;
label_501b08:
    // 0x501b08: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x501b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x501b0c: 0x3c03fffb  lui         $v1, 0xFFFB
    ctx->pc = 0x501b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65531 << 16));
    // 0x501b10: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x501b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x501b14: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x501b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x501b18: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x501b18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x501b1c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x501b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x501b20: 0x34840010  ori         $a0, $a0, 0x10
    ctx->pc = 0x501b20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
    // 0x501b24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x501b24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501b28: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x501b28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x501b2c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x501b2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x501b30: 0x3e00008  jr          $ra
    ctx->pc = 0x501B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x501B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501B30u;
        // 0x501b34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x501B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x501B38u;
}
