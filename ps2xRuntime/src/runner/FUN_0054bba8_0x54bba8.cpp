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

// Function: FUN_0054bba8
// Address: 0x54bba8 - 0x54bf98
void FUN_0054bba8_0x54bba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054bba8_0x54bba8");
#endif

    switch (ctx->pc) {
        case 0x54bbf8u: goto label_54bbf8;
        case 0x54bc54u: goto label_54bc54;
        case 0x54bcdcu: goto label_54bcdc;
        case 0x54bd40u: goto label_54bd40;
        case 0x54bd50u: goto label_54bd50;
        case 0x54bd94u: goto label_54bd94;
        case 0x54bde8u: goto label_54bde8;
        case 0x54be48u: goto label_54be48;
        case 0x54be58u: goto label_54be58;
        case 0x54be74u: goto label_54be74;
        case 0x54bec8u: goto label_54bec8;
        case 0x54bf0cu: goto label_54bf0c;
        case 0x54bf20u: goto label_54bf20;
        case 0x54bf44u: goto label_54bf44;
        default: break;
    }

    ctx->pc = 0x54bba8u;

    // 0x54bba8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x54bba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x54bbac: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x54bbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x54bbb0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x54bbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x54bbb4: 0x24b1000c  addiu       $s1, $a1, 0xC
    ctx->pc = 0x54bbb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x54bbb8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x54bbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x54bbbc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x54bbbcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bbc0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x54bbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x54bbc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54bbc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bbc8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x54bbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x54bbcc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x54bbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x54bbd0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x54bbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x54bbd4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x54bbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x54bbd8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x54bbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x54bbdc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x54bbdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x54bbe0: 0x96e20008  lhu         $v0, 0x8($s7)
    ctx->pc = 0x54bbe0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x54bbe4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x54bbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x54bbe8: 0x104000bd  beqz        $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x54BBE8u;
    {
        const bool branch_taken_0x54bbe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BBE8u;
        // 0x54bbec: 0x8ef20000  lw          $s2, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bbe8) {
            ctx->pc = 0x54BEE0u;
            goto label_54bee0;
        }
    }
    ctx->pc = 0x54BBF0u;
    // 0x54bbf0: 0x264408e4  addiu       $a0, $s2, 0x8E4
    ctx->pc = 0x54bbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2276));
    // 0x54bbf4: 0x0  nop
    ctx->pc = 0x54bbf4u;
    // NOP
label_54bbf8:
    // 0x54bbf8: 0x262308e4  addiu       $v1, $s1, 0x8E4
    ctx->pc = 0x54bbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2276));
    // 0x54bbfc: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x54bbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x54bc00: 0x6a260407  ldl         $a2, 0x407($s1)
    ctx->pc = 0x54bc00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1031); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x54bc04: 0x6e260400  ldr         $a2, 0x400($s1)
    ctx->pc = 0x54bc04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1024); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x54bc08: 0x8e270408  lw          $a3, 0x408($s1)
    ctx->pc = 0x54bc08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1032)));
    // 0x54bc0c: 0xb2460407  sdl         $a2, 0x407($s2)
    ctx->pc = 0x54bc0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 1031); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc10: 0xb6460400  sdr         $a2, 0x400($s2)
    ctx->pc = 0x54bc10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 1024); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc14: 0xae470408  sw          $a3, 0x408($s2)
    ctx->pc = 0x54bc14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1032), GPR_U32(ctx, 7));
    // 0x54bc18: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x54bc18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x54bc1c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x54BC1Cu;
    {
        const bool branch_taken_0x54bc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BC1Cu;
        // 0x54bc20: 0x26260ab8  addiu       $a2, $s1, 0xAB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bc1c) {
            ctx->pc = 0x54BCA8u;
            goto label_54bca8;
        }
    }
    ctx->pc = 0x54BC24u;
    // 0x54bc24: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x54bc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x54bc28: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x54bc28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x54bc2c: 0x26470e60  addiu       $a3, $s2, 0xE60
    ctx->pc = 0x54bc2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 3680));
    // 0x54bc30: 0x26450a78  addiu       $a1, $s2, 0xA78
    ctx->pc = 0x54bc30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 2680));
    // 0x54bc34: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x54bc34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x54bc38: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x54bc38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x54bc3c: 0x26220a64  addiu       $v0, $s1, 0xA64
    ctx->pc = 0x54bc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2660));
    // 0x54bc40: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x54bc40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x54bc44: 0x26560cc0  addiu       $s6, $s2, 0xCC0
    ctx->pc = 0x54bc44u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 3264));
    // 0x54bc48: 0x26350cc0  addiu       $s5, $s1, 0xCC0
    ctx->pc = 0x54bc48u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 3264));
    // 0x54bc4c: 0x26330e40  addiu       $s3, $s1, 0xE40
    ctx->pc = 0x54bc4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 3648));
    // 0x54bc50: 0x263e0a78  addiu       $fp, $s1, 0xA78
    ctx->pc = 0x54bc50u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 2680));
label_54bc54:
    // 0x54bc54: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x54bc54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x54bc58: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x54bc58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x54bc5c: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x54bc5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x54bc60: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x54bc60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x54bc64: 0x68650017  ldl         $a1, 0x17($v1)
    ctx->pc = 0x54bc64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x54bc68: 0x6c650010  ldr         $a1, 0x10($v1)
    ctx->pc = 0x54bc68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x54bc6c: 0x6866001f  ldl         $a2, 0x1F($v1)
    ctx->pc = 0x54bc6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x54bc70: 0x6c660018  ldr         $a2, 0x18($v1)
    ctx->pc = 0x54bc70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x54bc74: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x54bc74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc78: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x54bc78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc7c: 0xb089000f  sdl         $t1, 0xF($a0)
    ctx->pc = 0x54bc7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc80: 0xb4890008  sdr         $t1, 0x8($a0)
    ctx->pc = 0x54bc80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc84: 0xb0850017  sdl         $a1, 0x17($a0)
    ctx->pc = 0x54bc84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc88: 0xb4850010  sdr         $a1, 0x10($a0)
    ctx->pc = 0x54bc88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc8c: 0xb086001f  sdl         $a2, 0x1F($a0)
    ctx->pc = 0x54bc8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc90: 0xb4860018  sdr         $a2, 0x18($a0)
    ctx->pc = 0x54bc90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc94: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x54bc94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x54bc98: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x54BC98u;
    {
        const bool branch_taken_0x54bc98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x54BC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BC98u;
        // 0x54bc9c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bc98) {
            ctx->pc = 0x54BC54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bc54;
        }
    }
    ctx->pc = 0x54BCA0u;
    // 0x54bca0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x54BCA0u;
    {
        const bool branch_taken_0x54bca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x54bca0) {
            ctx->pc = 0x54BD08u;
            goto label_54bd08;
        }
    }
    ctx->pc = 0x54BCA8u;
label_54bca8:
    // 0x54bca8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x54bca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x54bcac: 0x26470a78  addiu       $a3, $s2, 0xA78
    ctx->pc = 0x54bcacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 2680));
    // 0x54bcb0: 0x26280ab8  addiu       $t0, $s1, 0xAB8
    ctx->pc = 0x54bcb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 2744));
    // 0x54bcb4: 0x26490e60  addiu       $t1, $s2, 0xE60
    ctx->pc = 0x54bcb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 3680));
    // 0x54bcb8: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x54bcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x54bcbc: 0x26220a64  addiu       $v0, $s1, 0xA64
    ctx->pc = 0x54bcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2660));
    // 0x54bcc0: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x54bcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x54bcc4: 0x26560cc0  addiu       $s6, $s2, 0xCC0
    ctx->pc = 0x54bcc4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 3264));
    // 0x54bcc8: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x54bcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x54bccc: 0x26350cc0  addiu       $s5, $s1, 0xCC0
    ctx->pc = 0x54bcccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 3264));
    // 0x54bcd0: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x54bcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x54bcd4: 0x26330e40  addiu       $s3, $s1, 0xE40
    ctx->pc = 0x54bcd4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 3648));
    // 0x54bcd8: 0x263e0a78  addiu       $fp, $s1, 0xA78
    ctx->pc = 0x54bcd8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 2680));
label_54bcdc:
    // 0x54bcdc: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x54bcdcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54bce0: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x54bce0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x54bce4: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x54bce4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x54bce8: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x54bce8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x54bcec: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x54bcecu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x54bcf0: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x54bcf0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x54bcf4: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x54bcf4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x54bcf8: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x54bcf8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x54bcfc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x54bcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x54bd00: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x54BD00u;
    {
        const bool branch_taken_0x54bd00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x54BD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BD00u;
        // 0x54bd04: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bd00) {
            ctx->pc = 0x54BCDCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bcdc;
        }
    }
    ctx->pc = 0x54BD08u;
label_54bd08:
    // 0x54bd08: 0x68690007  ldl         $t1, 0x7($v1)
    ctx->pc = 0x54bd08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x54bd0c: 0x6c690000  ldr         $t1, 0x0($v1)
    ctx->pc = 0x54bd0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x54bd10: 0x6862000f  ldl         $v0, 0xF($v1)
    ctx->pc = 0x54bd10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x54bd14: 0x6c620008  ldr         $v0, 0x8($v1)
    ctx->pc = 0x54bd14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x54bd18: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x54bd18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x54bd1c: 0xb0890007  sdl         $t1, 0x7($a0)
    ctx->pc = 0x54bd1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bd20: 0xb4890000  sdr         $t1, 0x0($a0)
    ctx->pc = 0x54bd20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bd24: 0xb082000f  sdl         $v0, 0xF($a0)
    ctx->pc = 0x54bd24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bd28: 0xb4820008  sdr         $v0, 0x8($a0)
    ctx->pc = 0x54bd28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bd2c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54bd2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bd30: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x54bd30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x54bd34: 0x2414007c  addiu       $s4, $zero, 0x7C
    ctx->pc = 0x54bd34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x54bd38: 0x2142018  mult        $a0, $s0, $s4
    ctx->pc = 0x54bd38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x54bd3c: 0x0  nop
    ctx->pc = 0x54bd3cu;
    // NOP
label_54bd40:
    // 0x54bd40: 0x2484040c  addiu       $a0, $a0, 0x40C
    ctx->pc = 0x54bd40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1036));
    // 0x54bd44: 0x2242821  addu        $a1, $s1, $a0
    ctx->pc = 0x54bd44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x54bd48: 0xc1e97ee  jal         func_7A5FB8
    ctx->pc = 0x54BD48u;
    SET_GPR_U32(ctx, 31, 0x54BD50u);
    ctx->pc = 0x54BD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BD48u;
    // 0x54bd4c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5FB8u, 0x54BD48u, 0x54BD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BD50u;
label_54bd50:
    // 0x54bd50: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54bd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54bd54: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x54bd54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54bd58: 0x2e03000a  sltiu       $v1, $s0, 0xA
    ctx->pc = 0x54bd58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x54bd5c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x54BD5Cu;
    {
        const bool branch_taken_0x54bd5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BD5Cu;
        // 0x54bd60: 0x2142018  mult        $a0, $s0, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bd5c) {
            ctx->pc = 0x54BD40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bd40;
        }
    }
    ctx->pc = 0x54BD64u;
    // 0x54bd64: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x54bd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bd68: 0x2a0182d  daddu       $v1, $s5, $zero
    ctx->pc = 0x54bd68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bd6c: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x54bd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x54bd70: 0x6a270acb  ldl         $a3, 0xACB($s1)
    ctx->pc = 0x54bd70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2763); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x54bd74: 0x6e270ac4  ldr         $a3, 0xAC4($s1)
    ctx->pc = 0x54bd74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2756); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x54bd78: 0x8e280acc  lw          $t0, 0xACC($s1)
    ctx->pc = 0x54bd78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2764)));
    // 0x54bd7c: 0xb2470acb  sdl         $a3, 0xACB($s2)
    ctx->pc = 0x54bd7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 2763); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bd80: 0xb6470ac4  sdr         $a3, 0xAC4($s2)
    ctx->pc = 0x54bd80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 2756); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bd84: 0xae480acc  sw          $t0, 0xACC($s2)
    ctx->pc = 0x54bd84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2764), GPR_U32(ctx, 8));
    // 0x54bd88: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x54bd88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x54bd8c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x54BD8Cu;
    {
        const bool branch_taken_0x54bd8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54bd8c) {
            ctx->pc = 0x54BDE8u;
            goto label_54bde8;
        }
    }
    ctx->pc = 0x54BD94u;
label_54bd94:
    // 0x54bd94: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x54bd94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x54bd98: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x54bd98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x54bd9c: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x54bd9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x54bda0: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x54bda0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x54bda4: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x54bda4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x54bda8: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x54bda8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x54bdac: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x54bdacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x54bdb0: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x54bdb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x54bdb4: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x54bdb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdb8: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x54bdb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdbc: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x54bdbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdc0: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x54bdc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdc4: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x54bdc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdc8: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x54bdc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdcc: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x54bdccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdd0: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x54bdd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdd4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x54bdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x54bdd8: 0x1473ffee  bne         $v1, $s3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x54BDD8u;
    {
        const bool branch_taken_0x54bdd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x54BDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BDD8u;
        // 0x54bddc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bdd8) {
            ctx->pc = 0x54BD94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bd94;
        }
    }
    ctx->pc = 0x54BDE0u;
    // 0x54bde0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x54BDE0u;
    {
        const bool branch_taken_0x54bde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x54bde0) {
            ctx->pc = 0x54BE14u;
            goto label_54be14;
        }
    }
    ctx->pc = 0x54BDE8u;
label_54bde8:
    // 0x54bde8: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x54bde8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54bdec: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x54bdecu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x54bdf0: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x54bdf0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x54bdf4: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x54bdf4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x54bdf8: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x54bdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x54bdfc: 0xfc850008  sd          $a1, 0x8($a0)
    ctx->pc = 0x54bdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 5));
    // 0x54be00: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x54be00u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x54be04: 0xfc870018  sd          $a3, 0x18($a0)
    ctx->pc = 0x54be04u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 7));
    // 0x54be08: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x54be08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x54be0c: 0x1473fff6  bne         $v1, $s3, . + 4 + (-0xA << 2)
    ctx->pc = 0x54BE0Cu;
    {
        const bool branch_taken_0x54be0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x54BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BE0Cu;
        // 0x54be10: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54be0c) {
            ctx->pc = 0x54BDE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bde8;
        }
    }
    ctx->pc = 0x54BE14u;
label_54be14:
    // 0x54be14: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x54be14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x54be18: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x54be18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x54be1c: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x54be1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x54be20: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x54be20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x54be24: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x54be24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x54be28: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x54be28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54be2c: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x54be2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54be30: 0xb089000f  sdl         $t1, 0xF($a0)
    ctx->pc = 0x54be30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54be34: 0xb4890008  sdr         $t1, 0x8($a0)
    ctx->pc = 0x54be34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54be38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54be38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54be3c: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x54be3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x54be40: 0x2413007c  addiu       $s3, $zero, 0x7C
    ctx->pc = 0x54be40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x54be44: 0x2132018  mult        $a0, $s0, $s3
    ctx->pc = 0x54be44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_54be48:
    // 0x54be48: 0x24840ad0  addiu       $a0, $a0, 0xAD0
    ctx->pc = 0x54be48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2768));
    // 0x54be4c: 0x2242821  addu        $a1, $s1, $a0
    ctx->pc = 0x54be4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x54be50: 0xc1e97ee  jal         func_7A5FB8
    ctx->pc = 0x54BE50u;
    SET_GPR_U32(ctx, 31, 0x54BE58u);
    ctx->pc = 0x54BE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BE50u;
    // 0x54be54: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5FB8u, 0x54BE50u, 0x54BE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BE58u;
label_54be58:
    // 0x54be58: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54be58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54be5c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x54be5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54be60: 0x2e030004  sltiu       $v1, $s0, 0x4
    ctx->pc = 0x54be60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x54be64: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x54BE64u;
    {
        const bool branch_taken_0x54be64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54BE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BE64u;
        // 0x54be68: 0x2132018  mult        $a0, $s0, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54be64) {
            ctx->pc = 0x54BE48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54be48;
        }
    }
    ctx->pc = 0x54BE6Cu;
    // 0x54be6c: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x54be6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x54be70: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x54be70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_54be74:
    // 0x54be74: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x54be74u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54be78: 0xdc470008  ld          $a3, 0x8($v0)
    ctx->pc = 0x54be78u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x54be7c: 0xdc480010  ld          $t0, 0x10($v0)
    ctx->pc = 0x54be7cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x54be80: 0xdc490018  ld          $t1, 0x18($v0)
    ctx->pc = 0x54be80u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x54be84: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x54be84u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
    // 0x54be88: 0xfc670008  sd          $a3, 0x8($v1)
    ctx->pc = 0x54be88u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
    // 0x54be8c: 0xfc680010  sd          $t0, 0x10($v1)
    ctx->pc = 0x54be8cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 8));
    // 0x54be90: 0xfc690018  sd          $t1, 0x18($v1)
    ctx->pc = 0x54be90u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 9));
    // 0x54be94: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x54be94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x54be98: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x54be98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54be9c: 0x1444fff5  bne         $v0, $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x54BE9Cu;
    {
        const bool branch_taken_0x54be9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x54BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BE9Cu;
        // 0x54bea0: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54be9c) {
            ctx->pc = 0x54BE74u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54be74;
        }
    }
    ctx->pc = 0x54BEA4u;
    // 0x54bea4: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x54bea4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54bea8: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x54bea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x54beac: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x54beacu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
    // 0x54beb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54beb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54beb4: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x54beb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x54beb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54beb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bebc: 0x26310e60  addiu       $s1, $s1, 0xE60
    ctx->pc = 0x54bebcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3680));
    // 0x54bec0: 0xc14e054  jal         func_538150
    ctx->pc = 0x54BEC0u;
    SET_GPR_U32(ctx, 31, 0x54BEC8u);
    ctx->pc = 0x54BEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BEC0u;
    // 0x54bec4: 0x8fb20008  lw          $s2, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538150u, 0x54BEC0u, 0x54BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BEC8u;
label_54bec8:
    // 0x54bec8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x54bec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x54becc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x54beccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54bed0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x54bed0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54bed4: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x54bed4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x54bed8: 0x5440ff47  bnel        $v0, $zero, . + 4 + (-0xB9 << 2)
    ctx->pc = 0x54BED8u;
    {
        const bool branch_taken_0x54bed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54bed8) {
            ctx->pc = 0x54BEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54BED8u;
            // 0x54bedc: 0x264408e4  addiu       $a0, $s2, 0x8E4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2276));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54BBF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bbf8;
        }
    }
    ctx->pc = 0x54BEE0u;
label_54bee0:
    // 0x54bee0: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x54bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x54bee4: 0x24100030  addiu       $s0, $zero, 0x30
    ctx->pc = 0x54bee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54bee8: 0x26310e60  addiu       $s1, $s1, 0xE60
    ctx->pc = 0x54bee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3680));
    // 0x54beec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x54beecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bef0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x54bef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54bef4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54bef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bef8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x54bef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54befc: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x54befcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54bf00: 0x3012  mflo        $a2
    ctx->pc = 0x54bf00u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x54bf04: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x54BF04u;
    SET_GPR_U32(ctx, 31, 0x54BF0Cu);
    ctx->pc = 0x54BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BF04u;
    // 0x54bf08: 0x24130030  addiu       $s3, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x54BF04u, 0x54BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BF0Cu;
label_54bf0c:
    // 0x54bf0c: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x54bf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x54bf10: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x54bf10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x54bf14: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x54bf14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54bf18: 0x718021  addu        $s0, $v1, $s1
    ctx->pc = 0x54bf18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x54bf1c: 0x0  nop
    ctx->pc = 0x54bf1cu;
    // NOP
label_54bf20:
    // 0x54bf20: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x54bf20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x54bf24: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x54bf24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x54bf28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54bf28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bf2c: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x54bf2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x54bf30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x54bf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x54bf34: 0xd30018  mult        $zero, $a2, $s3
    ctx->pc = 0x54bf34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54bf38: 0x3012  mflo        $a2
    ctx->pc = 0x54bf38u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x54bf3c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x54BF3Cu;
    SET_GPR_U32(ctx, 31, 0x54BF44u);
    ctx->pc = 0x54BF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BF3Cu;
    // 0x54bf40: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x54BF3Cu, 0x54BF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BF44u;
label_54bf44:
    // 0x54bf44: 0x8ee40004  lw          $a0, 0x4($s7)
    ctx->pc = 0x54bf44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x54bf48: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x54bf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x54bf4c: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x54bf4cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54bf50: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x54bf50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x54bf54: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x54bf54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x54bf58: 0x732018  mult        $a0, $v1, $s3
    ctx->pc = 0x54bf58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x54bf5c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x54BF5Cu;
    {
        const bool branch_taken_0x54bf5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54BF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BF5Cu;
        // 0x54bf60: 0x908021  addu        $s0, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bf5c) {
            ctx->pc = 0x54BF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bf20;
        }
    }
    ctx->pc = 0x54BF64u;
    // 0x54bf64: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x54bf64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x54bf68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x54bf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54bf6c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x54bf6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x54bf70: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x54bf70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54bf74: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x54bf74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54bf78: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x54bf78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54bf7c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x54bf7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54bf80: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x54bf80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54bf84: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x54bf84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54bf88: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x54bf88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54bf8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x54bf8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54bf90: 0x3e00008  jr          $ra
    ctx->pc = 0x54BF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54BF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BF90u;
        // 0x54bf94: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54BF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54BF98u;
}
