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

// Function: FUN_006b2928
// Address: 0x6b2928 - 0x6b2d10
void FUN_006b2928_0x6b2928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b2928_0x6b2928");
#endif

    switch (ctx->pc) {
        case 0x6b2954u: goto label_6b2954;
        case 0x6b2974u: goto label_6b2974;
        case 0x6b2a08u: goto label_6b2a08;
        case 0x6b2b38u: goto label_6b2b38;
        case 0x6b2be8u: goto label_6b2be8;
        case 0x6b2bf8u: goto label_6b2bf8;
        case 0x6b2c60u: goto label_6b2c60;
        case 0x6b2c6cu: goto label_6b2c6c;
        default: break;
    }

    ctx->pc = 0x6b2928u;

    // 0x6b2928: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6b2928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6b292c: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b292cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b2930: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6b2930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6b2934: 0x24062394  addiu       $a2, $zero, 0x2394
    ctx->pc = 0x6b2934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9108));
    // 0x6b2938: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6b2938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b293c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b293cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b2940: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6b2940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6b2944: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b2944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b2948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b294c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B294Cu;
    SET_GPR_U32(ctx, 31, 0x6B2954u);
    ctx->pc = 0x6B2950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B294Cu;
    // 0x6b2950: 0x2444005c  addiu       $a0, $v0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B294Cu, 0x6B2954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2954u;
label_6b2954:
    // 0x6b2954: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6b2954u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2958: 0x8f90b8a4  lw          $s0, -0x475C($gp)
    ctx->pc = 0x6b2958u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b295c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6b295cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2960: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6b2960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6b2964: 0x260415f0  addiu       $a0, $s0, 0x15F0
    ctx->pc = 0x6b2964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5616));
    // 0x6b2968: 0x26110060  addiu       $s1, $s0, 0x60
    ctx->pc = 0x6b2968u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x6b296c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B296Cu;
    SET_GPR_U32(ctx, 31, 0x6B2974u);
    ctx->pc = 0x6B2970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B296Cu;
    // 0x6b2970: 0xae02005c  sw          $v0, 0x5C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B296Cu, 0x6B2974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2974u;
label_6b2974:
    // 0x6b2974: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6b2974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b2978: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6b2978u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6b297c: 0xae231564  sw          $v1, 0x1564($s1)
    ctx->pc = 0x6b297cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5476), GPR_U32(ctx, 3));
    // 0x6b2980: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6b2980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6b2984: 0xa2230002  sb          $v1, 0x2($s1)
    ctx->pc = 0x6b2984u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b2988: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6b2988u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6b298c: 0x248c8ff8  addiu       $t4, $a0, -0x7008
    ctx->pc = 0x6b298cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938616));
    // 0x6b2990: 0x89820003  lwl         $v0, 0x3($t4)
    ctx->pc = 0x6b2990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x6b2994: 0x99820000  lwr         $v0, 0x0($t4)
    ctx->pc = 0x6b2994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x6b2998: 0x81870004  lb          $a3, 0x4($t4)
    ctx->pc = 0x6b2998u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x908FFCu));
    // 0x6b299c: 0xaa020066  swl         $v0, 0x66($s0)
    ctx->pc = 0x6b299cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 102); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b29a0: 0xba020063  swr         $v0, 0x63($s0)
    ctx->pc = 0x6b29a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 99); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b29a4: 0xa2070067  sb          $a3, 0x67($s0)
    ctx->pc = 0x6b29a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 103), (uint8_t)GPR_U32(ctx, 7));
    // 0x6b29a8: 0x240b000d  addiu       $t3, $zero, 0xD
    ctx->pc = 0x6b29a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6b29ac: 0x24a89000  addiu       $t0, $a1, -0x7000
    ctx->pc = 0x6b29acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938624));
    // 0x6b29b0: 0x690e0007  ldl         $t6, 0x7($t0)
    ctx->pc = 0x6b29b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x6b29b4: 0x6d0e0000  ldr         $t6, 0x0($t0)
    ctx->pc = 0x6b29b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x6b29b8: 0xb20e15d3  sdl         $t6, 0x15D3($s0)
    ctx->pc = 0x6b29b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 5587); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b29bc: 0xb60e15cc  sdr         $t6, 0x15CC($s0)
    ctx->pc = 0x6b29bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 5580); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b29c0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6b29c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6b29c4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6b29c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6b29c8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6b29c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6b29cc: 0x240a7fff  addiu       $t2, $zero, 0x7FFF
    ctx->pc = 0x6b29ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6b29d0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x6b29d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x6b29d4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6b29d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6b29d8: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x6b29d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x6b29dc: 0x3c090040  lui         $t1, 0x40
    ctx->pc = 0x6b29dcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)64 << 16));
    // 0x6b29e0: 0x3c01bf66  lui         $at, 0xBF66
    ctx->pc = 0x6b29e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48998 << 16));
    // 0x6b29e4: 0x34216667  ori         $at, $at, 0x6667
    ctx->pc = 0x6b29e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26215);
    // 0x6b29e8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6b29e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6b29ec: 0x244cc590  addiu       $t4, $v0, -0x3A70
    ctx->pc = 0x6b29ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952336));
    // 0x6b29f0: 0xae231560  sw          $v1, 0x1560($s1)
    ctx->pc = 0x6b29f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5472), GPR_U32(ctx, 3));
    // 0x6b29f4: 0x24c6c578  addiu       $a2, $a2, -0x3A88
    ctx->pc = 0x6b29f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952312));
    // 0x6b29f8: 0xa223156b  sb          $v1, 0x156B($s1)
    ctx->pc = 0x6b29f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5483), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b29fc: 0x261000e4  addiu       $s0, $s0, 0xE4
    ctx->pc = 0x6b29fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 228));
    // 0x6b2a00: 0xa220156a  sb          $zero, 0x156A($s1)
    ctx->pc = 0x6b2a00u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5482), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b2a04: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6b2a04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6b2a08:
    // 0x6b2a08: 0x80c30002  lb          $v1, 0x2($a2)
    ctx->pc = 0x6b2a08u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x6b2a0c: 0x25050001  addiu       $a1, $t0, 0x1
    ctx->pc = 0x6b2a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6b2a10: 0x6b1018  mult        $v0, $v1, $t3
    ctx->pc = 0x6b2a10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b2a14: 0x4c1821  addu        $v1, $v0, $t4
    ctx->pc = 0x6b2a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x6b2a18: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x6b2a18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b2a1c: 0xa2020020  sb          $v0, 0x20($s0)
    ctx->pc = 0x6b2a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b2a20: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x6b2a20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6b2a24: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x6b2a24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x6b2a28: 0xa2020021  sb          $v0, 0x21($s0)
    ctx->pc = 0x6b2a28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b2a2c: 0x9064000a  lbu         $a0, 0xA($v1)
    ctx->pc = 0x6b2a2cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x6b2a30: 0xa60a001a  sh          $t2, 0x1A($s0)
    ctx->pc = 0x6b2a30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 10));
    // 0x6b2a34: 0xa6040018  sh          $a0, 0x18($s0)
    ctx->pc = 0x6b2a34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x6b2a38: 0x9062000b  lbu         $v0, 0xB($v1)
    ctx->pc = 0x6b2a38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x6b2a3c: 0xa2020025  sb          $v0, 0x25($s0)
    ctx->pc = 0x6b2a3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 37), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b2a40: 0x9064000b  lbu         $a0, 0xB($v1)
    ctx->pc = 0x6b2a40u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x6b2a44: 0xa2050024  sb          $a1, 0x24($s0)
    ctx->pc = 0x6b2a44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 5));
    // 0x6b2a48: 0xa2040026  sb          $a0, 0x26($s0)
    ctx->pc = 0x6b2a48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 4));
    // 0x6b2a4c: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x6b2a4cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x6b2a50: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x6b2a50u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6b2a54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6b2a54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b2a58: 0x0  nop
    ctx->pc = 0x6b2a58u;
    // NOP
    // 0x6b2a5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b2a5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b2a60: 0x46030082  mul.s       $f2, $f0, $f3
    ctx->pc = 0x6b2a60u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6b2a64: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x6b2a64u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x6b2a68: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x6b2a68u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x6b2a6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6b2a6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b2a70: 0x0  nop
    ctx->pc = 0x6b2a70u;
    // NOP
    // 0x6b2a74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b2a74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b2a78: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6b2a78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6b2a7c: 0x14e0000a  bnez        $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x6B2A7Cu;
    {
        const bool branch_taken_0x6b2a7c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B2A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2A7Cu;
        // 0x6b2a80: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2a7c) {
            ctx->pc = 0x6B2AA8u;
            goto label_6b2aa8;
        }
    }
    ctx->pc = 0x6B2A84u;
    // 0x6b2a84: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x6b2a84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x6b2a88: 0xa2080028  sb          $t0, 0x28($s0)
    ctx->pc = 0x6b2a88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 8));
    // 0x6b2a8c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x6b2a8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x6b2a90: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x6b2a90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6b2a94: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x6b2a94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6b2a98: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x6b2a98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2a9c: 0xb6030008  sdr         $v1, 0x8($s0)
    ctx->pc = 0x6b2a9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2aa0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6B2AA0u;
    {
        const bool branch_taken_0x6b2aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2AA0u;
        // 0x6b2aa4: 0xae090010  sw          $t1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2aa0) {
            ctx->pc = 0x6B2AD4u;
            goto label_6b2ad4;
        }
    }
    ctx->pc = 0x6B2AA8u;
label_6b2aa8:
    // 0x6b2aa8: 0x4e00009  bltz        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B2AA8u;
    {
        const bool branch_taken_0x6b2aa8 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x6B2AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2AA8u;
        // 0x6b2aac: 0x28e20005  slti        $v0, $a3, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2aa8) {
            ctx->pc = 0x6B2AD0u;
            goto label_6b2ad0;
        }
    }
    ctx->pc = 0x6B2AB0u;
    // 0x6b2ab0: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B2AB0u;
    {
        const bool branch_taken_0x6b2ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b2ab0) {
            ctx->pc = 0x6B2AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B2AB0u;
            // 0x6b2ab4: 0xae090010  sw          $t1, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B2AD4u;
            goto label_6b2ad4;
        }
    }
    ctx->pc = 0x6B2AB8u;
    // 0x6b2ab8: 0x46040040  add.s       $f1, $f0, $f4
    ctx->pc = 0x6b2ab8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x6b2abc: 0xa2080028  sb          $t0, 0x28($s0)
    ctx->pc = 0x6b2abcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 8));
    // 0x6b2ac0: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x6b2ac0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x6b2ac4: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x6b2ac4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x6b2ac8: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x6b2ac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x6b2acc: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x6b2accu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_6b2ad0:
    // 0x6b2ad0: 0xae090010  sw          $t1, 0x10($s0)
    ctx->pc = 0x6b2ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 9));
label_6b2ad4:
    // 0x6b2ad4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6b2ad4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6b2ad8: 0xae090014  sw          $t1, 0x14($s0)
    ctx->pc = 0x6b2ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 9));
    // 0x6b2adc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x6b2adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x6b2ae0: 0x2d020006  sltiu       $v0, $t0, 0x6
    ctx->pc = 0x6b2ae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6b2ae4: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x6B2AE4u;
    {
        const bool branch_taken_0x6b2ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B2AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2AE4u;
        // 0x6b2ae8: 0x2610002c  addiu       $s0, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2ae4) {
            ctx->pc = 0x6B2A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b2a08;
        }
    }
    ctx->pc = 0x6B2AECu;
    // 0x6b2aec: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6b2aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x6b2af0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6b2af0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6b2af4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6b2af4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2af8: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6b2af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6b2afc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6b2afcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6b2b00: 0x26291590  addiu       $t1, $s1, 0x1590
    ctx->pc = 0x6b2b00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 5520));
    // 0x6b2b04: 0x3c01bf19  lui         $at, 0xBF19
    ctx->pc = 0x6b2b04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48921 << 16));
    // 0x6b2b08: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6b2b08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6b2b0c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6b2b0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6b2b10: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x6b2b10u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b2b14: 0x3c01bf66  lui         $at, 0xBF66
    ctx->pc = 0x6b2b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48998 << 16));
    // 0x6b2b18: 0x34216667  ori         $at, $at, 0x6667
    ctx->pc = 0x6b2b18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26215);
    // 0x6b2b1c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6b2b1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b2b20: 0x240c0004  addiu       $t4, $zero, 0x4
    ctx->pc = 0x6b2b20u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6b2b24: 0x240b7fff  addiu       $t3, $zero, 0x7FFF
    ctx->pc = 0x6b2b24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6b2b28: 0x24070056  addiu       $a3, $zero, 0x56
    ctx->pc = 0x6b2b28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x6b2b2c: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x6b2b2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b2b30: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x6b2b30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x6b2b34: 0x2625018c  addiu       $a1, $s1, 0x18C
    ctx->pc = 0x6b2b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 396));
label_6b2b38:
    // 0x6b2b38: 0x25020005  addiu       $v0, $t0, 0x5
    ctx->pc = 0x6b2b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 5));
    // 0x6b2b3c: 0x25030006  addiu       $v1, $t0, 0x6
    ctx->pc = 0x6b2b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x6b2b40: 0x25040007  addiu       $a0, $t0, 0x7
    ctx->pc = 0x6b2b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
    // 0x6b2b44: 0xa0a20020  sb          $v0, 0x20($a1)
    ctx->pc = 0x6b2b44u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b2b48: 0xa0a30028  sb          $v1, 0x28($a1)
    ctx->pc = 0x6b2b48u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 40), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b2b4c: 0xa0a40024  sb          $a0, 0x24($a1)
    ctx->pc = 0x6b2b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 36), (uint8_t)GPR_U32(ctx, 4));
    // 0x6b2b50: 0xa0ad0021  sb          $t5, 0x21($a1)
    ctx->pc = 0x6b2b50u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 33), (uint8_t)GPR_U32(ctx, 13));
    // 0x6b2b54: 0xa4ac0018  sh          $t4, 0x18($a1)
    ctx->pc = 0x6b2b54u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 24), (uint16_t)GPR_U32(ctx, 12));
    // 0x6b2b58: 0xa4ab001a  sh          $t3, 0x1A($a1)
    ctx->pc = 0x6b2b58u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 26), (uint16_t)GPR_U32(ctx, 11));
    // 0x6b2b5c: 0xa0a70025  sb          $a3, 0x25($a1)
    ctx->pc = 0x6b2b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 37), (uint8_t)GPR_U32(ctx, 7));
    // 0x6b2b60: 0xa0a70026  sb          $a3, 0x26($a1)
    ctx->pc = 0x6b2b60u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 38), (uint8_t)GPR_U32(ctx, 7));
    // 0x6b2b64: 0x5000006  bltz        $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B2B64u;
    {
        const bool branch_taken_0x6b2b64 = (GPR_S32(ctx, 8) < 0);
        ctx->pc = 0x6B2B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2B64u;
        // 0x6b2b68: 0xa4a0001e  sh          $zero, 0x1E($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 30), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2b64) {
            ctx->pc = 0x6B2B80u;
            goto label_6b2b80;
        }
    }
    ctx->pc = 0x6B2B6Cu;
    // 0x6b2b6c: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x6b2b6cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b2b70: 0x0  nop
    ctx->pc = 0x6b2b70u;
    // NOP
    // 0x6b2b74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b2b74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b2b78: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6B2B78u;
    {
        const bool branch_taken_0x6b2b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2B78u;
        // 0x6b2b7c: 0x46040001  sub.s       $f0, $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2b78) {
            ctx->pc = 0x6B2BA0u;
            goto label_6b2ba0;
        }
    }
    ctx->pc = 0x6B2B80u;
label_6b2b80:
    // 0x6b2b80: 0x31020001  andi        $v0, $t0, 0x1
    ctx->pc = 0x6b2b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x6b2b84: 0x81842  srl         $v1, $t0, 1
    ctx->pc = 0x6b2b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
    // 0x6b2b88: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6b2b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6b2b8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6b2b8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b2b90: 0x0  nop
    ctx->pc = 0x6b2b90u;
    // NOP
    // 0x6b2b94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b2b94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b2b98: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6b2b98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6b2b9c: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x6b2b9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
label_6b2ba0:
    // 0x6b2ba0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6b2ba0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6b2ba4: 0x150a0003  bne         $t0, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B2BA4u;
    {
        const bool branch_taken_0x6b2ba4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 10));
        ctx->pc = 0x6B2BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2BA4u;
        // 0x6b2ba8: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2ba4) {
            ctx->pc = 0x6B2BB4u;
            goto label_6b2bb4;
        }
    }
    ctx->pc = 0x6B2BACu;
    // 0x6b2bac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B2BACu;
    {
        const bool branch_taken_0x6b2bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2BACu;
        // 0x6b2bb0: 0xe4a20004  swc1        $f2, 0x4($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2bac) {
            ctx->pc = 0x6B2BB8u;
            goto label_6b2bb8;
        }
    }
    ctx->pc = 0x6B2BB4u;
label_6b2bb4:
    // 0x6b2bb4: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x6b2bb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
label_6b2bb8:
    // 0x6b2bb8: 0x68ae0007  ldl         $t6, 0x7($a1)
    ctx->pc = 0x6b2bb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x6b2bbc: 0x6cae0000  ldr         $t6, 0x0($a1)
    ctx->pc = 0x6b2bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x6b2bc0: 0xb0ae000f  sdl         $t6, 0xF($a1)
    ctx->pc = 0x6b2bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2bc4: 0xb4ae0008  sdr         $t6, 0x8($a1)
    ctx->pc = 0x6b2bc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2bc8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6b2bc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6b2bcc: 0xaca60010  sw          $a2, 0x10($a1)
    ctx->pc = 0x6b2bccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 6));
    // 0x6b2bd0: 0x2d020005  sltiu       $v0, $t0, 0x5
    ctx->pc = 0x6b2bd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6b2bd4: 0xaca60014  sw          $a2, 0x14($a1)
    ctx->pc = 0x6b2bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 6));
    // 0x6b2bd8: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x6B2BD8u;
    {
        const bool branch_taken_0x6b2bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B2BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2BD8u;
        // 0x6b2bdc: 0x24a5002c  addiu       $a1, $a1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2bd8) {
            ctx->pc = 0x6B2B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b2b38;
        }
    }
    ctx->pc = 0x6B2BE0u;
    // 0x6b2be0: 0xc1bbf08  jal         func_6EFC20
    ctx->pc = 0x6B2BE0u;
    SET_GPR_U32(ctx, 31, 0x6B2BE8u);
    ctx->pc = 0x6B2BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2BE0u;
    // 0x6b2be4: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFC20u, 0x6B2BE0u, 0x6B2BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2BE8u;
label_6b2be8:
    // 0x6b2be8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B2BE8u;
    {
        const bool branch_taken_0x6b2be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2BE8u;
        // 0x6b2bec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2be8) {
            ctx->pc = 0x6B2C00u;
            goto label_6b2c00;
        }
    }
    ctx->pc = 0x6B2BF0u;
    // 0x6b2bf0: 0xc1bbbe2  jal         func_6EEF88
    ctx->pc = 0x6B2BF0u;
    SET_GPR_U32(ctx, 31, 0x6B2BF8u);
    ctx->pc = 0x6B2BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2BF0u;
    // 0x6b2bf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EEF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EEF88u, 0x6B2BF0u, 0x6B2BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2BF8u;
label_6b2bf8:
    // 0x6b2bf8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6B2BF8u;
    {
        const bool branch_taken_0x6b2bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b2bf8) {
            ctx->pc = 0x6B2C58u;
            goto label_6b2c58;
        }
    }
    ctx->pc = 0x6B2C00u;
label_6b2c00:
    // 0x6b2c00: 0x8f83b8a4  lw          $v1, -0x475C($gp)
    ctx->pc = 0x6b2c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b2c04: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b2c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b2c08: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x6b2c08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b2c0c: 0x24484670  addiu       $t0, $v0, 0x4670
    ctx->pc = 0x6b2c0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 18032));
    // 0x6b2c10: 0x69050007  ldl         $a1, 0x7($t0)
    ctx->pc = 0x6b2c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b2c14: 0x6d050000  ldr         $a1, 0x0($t0)
    ctx->pc = 0x6b2c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b2c18: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x6b2c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b2c1c: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x6b2c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b2c20: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x6b2c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b2c24: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x6b2c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b2c28: 0xb0652407  sdl         $a1, 0x2407($v1)
    ctx->pc = 0x6b2c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2c2c: 0xb4652400  sdr         $a1, 0x2400($v1)
    ctx->pc = 0x6b2c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2c30: 0xb066240f  sdl         $a2, 0x240F($v1)
    ctx->pc = 0x6b2c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2c34: 0xb4662408  sdr         $a2, 0x2408($v1)
    ctx->pc = 0x6b2c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2c38: 0xb0672417  sdl         $a3, 0x2417($v1)
    ctx->pc = 0x6b2c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2c3c: 0xb4672410  sdr         $a3, 0x2410($v1)
    ctx->pc = 0x6b2c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2c40: 0x8d050018  lw          $a1, 0x18($t0)
    ctx->pc = 0x6b2c40u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x8E4688u));
    // 0x6b2c44: 0x8506001c  lh          $a2, 0x1C($t0)
    ctx->pc = 0x6b2c44u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x8E468Cu));
    // 0x6b2c48: 0x8107001e  lb          $a3, 0x1E($t0)
    ctx->pc = 0x6b2c48u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8E468Eu));
    // 0x6b2c4c: 0xac652418  sw          $a1, 0x2418($v1)
    ctx->pc = 0x6b2c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 9240), GPR_U32(ctx, 5));
    // 0x6b2c50: 0xa466241c  sh          $a2, 0x241C($v1)
    ctx->pc = 0x6b2c50u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 9244), (uint16_t)GPR_U32(ctx, 6));
    // 0x6b2c54: 0xa067241e  sb          $a3, 0x241E($v1)
    ctx->pc = 0x6b2c54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9246), (uint8_t)GPR_U32(ctx, 7));
label_6b2c58:
    // 0x6b2c58: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B2C58u;
    SET_GPR_U32(ctx, 31, 0x6B2C60u);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B2C58u, 0x6B2C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2C60u;
label_6b2c60:
    // 0x6b2c60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b2c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2c64: 0xc1bbc9e  jal         func_6EF278
    ctx->pc = 0x6B2C64u;
    SET_GPR_U32(ctx, 31, 0x6B2C6Cu);
    ctx->pc = 0x6B2C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2C64u;
    // 0x6b2c68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF278u, 0x6B2C64u, 0x6B2C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2C6Cu;
label_6b2c6c:
    // 0x6b2c6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6b2c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b2c70: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6B2C70u;
    {
        const bool branch_taken_0x6b2c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6B2C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2C70u;
        // 0x6b2c74: 0x8f83b8a4  lw          $v1, -0x475C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2c70) {
            ctx->pc = 0x6B2CF4u;
            goto label_6b2cf4;
        }
    }
    ctx->pc = 0x6B2C78u;
    // 0x6b2c78: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b2c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b2c7c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6b2c7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b2c80: 0x24454690  addiu       $a1, $v0, 0x4690
    ctx->pc = 0x6b2c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 18064));
    // 0x6b2c84: 0x68ac0007  ldl         $t4, 0x7($a1)
    ctx->pc = 0x6b2c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x6b2c88: 0x6cac0000  ldr         $t4, 0x0($a1)
    ctx->pc = 0x6b2c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x6b2c8c: 0x68ae000f  ldl         $t6, 0xF($a1)
    ctx->pc = 0x6b2c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x6b2c90: 0x6cae0008  ldr         $t6, 0x8($a1)
    ctx->pc = 0x6b2c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x6b2c94: 0x68a40017  ldl         $a0, 0x17($a1)
    ctx->pc = 0x6b2c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b2c98: 0x6ca40010  ldr         $a0, 0x10($a1)
    ctx->pc = 0x6b2c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b2c9c: 0xb06c2407  sdl         $t4, 0x2407($v1)
    ctx->pc = 0x6b2c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2ca0: 0xb46c2400  sdr         $t4, 0x2400($v1)
    ctx->pc = 0x6b2ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2ca4: 0xb06e240f  sdl         $t6, 0x240F($v1)
    ctx->pc = 0x6b2ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2ca8: 0xb46e2408  sdr         $t6, 0x2408($v1)
    ctx->pc = 0x6b2ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2cac: 0xb0642417  sdl         $a0, 0x2417($v1)
    ctx->pc = 0x6b2cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2cb0: 0xb4642410  sdr         $a0, 0x2410($v1)
    ctx->pc = 0x6b2cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2cb4: 0x68ac001f  ldl         $t4, 0x1F($a1)
    ctx->pc = 0x6b2cb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x6b2cb8: 0x6cac0018  ldr         $t4, 0x18($a1)
    ctx->pc = 0x6b2cb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x6b2cbc: 0x68ae0027  ldl         $t6, 0x27($a1)
    ctx->pc = 0x6b2cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x6b2cc0: 0x6cae0020  ldr         $t6, 0x20($a1)
    ctx->pc = 0x6b2cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x6b2cc4: 0x68a4002f  ldl         $a0, 0x2F($a1)
    ctx->pc = 0x6b2cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b2cc8: 0x6ca40028  ldr         $a0, 0x28($a1)
    ctx->pc = 0x6b2cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b2ccc: 0xb06c241f  sdl         $t4, 0x241F($v1)
    ctx->pc = 0x6b2cccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2cd0: 0xb46c2418  sdr         $t4, 0x2418($v1)
    ctx->pc = 0x6b2cd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2cd4: 0xb06e2427  sdl         $t6, 0x2427($v1)
    ctx->pc = 0x6b2cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9255); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2cd8: 0xb46e2420  sdr         $t6, 0x2420($v1)
    ctx->pc = 0x6b2cd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9248); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2cdc: 0xb064242f  sdl         $a0, 0x242F($v1)
    ctx->pc = 0x6b2cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9263); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2ce0: 0xb4642428  sdr         $a0, 0x2428($v1)
    ctx->pc = 0x6b2ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9256); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2ce4: 0x84ac0030  lh          $t4, 0x30($a1)
    ctx->pc = 0x6b2ce4u;
    SET_GPR_S32(ctx, 12, (int16_t)FAST_READ16(0x8E46C0u));
    // 0x6b2ce8: 0x80ae0032  lb          $t6, 0x32($a1)
    ctx->pc = 0x6b2ce8u;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x8E46C2u));
    // 0x6b2cec: 0xa46c2430  sh          $t4, 0x2430($v1)
    ctx->pc = 0x6b2cecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 9264), (uint16_t)GPR_U32(ctx, 12));
    // 0x6b2cf0: 0xa06e2432  sb          $t6, 0x2432($v1)
    ctx->pc = 0x6b2cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9266), (uint8_t)GPR_U32(ctx, 14));
label_6b2cf4:
    // 0x6b2cf4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6b2cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2cf8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b2cf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b2cfc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6b2cfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b2d00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6b2d00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b2d04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b2d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b2d08: 0x3e00008  jr          $ra
    ctx->pc = 0x6B2D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B2D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2D08u;
        // 0x6b2d0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B2D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B2D10u;
}
