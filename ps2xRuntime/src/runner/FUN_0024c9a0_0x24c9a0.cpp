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

// Function: FUN_0024c9a0
// Address: 0x24c9a0 - 0x24caa0
void FUN_0024c9a0_0x24c9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024c9a0_0x24c9a0");
#endif

    switch (ctx->pc) {
        case 0x24c9dcu: goto label_24c9dc;
        default: break;
    }

    ctx->pc = 0x24c9a0u;

    // 0x24c9a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24c9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24c9a4: 0x8f82e50c  lw          $v0, -0x1AF4($gp)
    ctx->pc = 0x24c9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960396)));
    // 0x24c9a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24c9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24c9ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24c9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24c9b0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x24c9b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24c9b4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x24C9B4u;
    {
        const bool branch_taken_0x24c9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C9B4u;
        // 0x24c9b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c9b4) {
            ctx->pc = 0x24CA78u;
            goto label_24ca78;
        }
    }
    ctx->pc = 0x24C9BCu;
    // 0x24c9bc: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x24c9bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x24c9c0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24c9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24c9c4: 0x24c64e90  addiu       $a2, $a2, 0x4E90
    ctx->pc = 0x24c9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20112));
    // 0x24c9c8: 0x24a51978  addiu       $a1, $a1, 0x1978
    ctx->pc = 0x24c9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6520));
    // 0x24c9cc: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x24c9ccu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884E94u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884E94u, _value); } while (0);
    // 0x24c9d0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x24c9d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c9d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24C9D4u;
    SET_GPR_U32(ctx, 31, 0x24C9DCu);
    ctx->pc = 0x24C9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C9D4u;
    // 0x24c9d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24C9D4u, 0x24C9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C9DCu;
label_24c9dc:
    // 0x24c9dc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x24c9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c9e0: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x24c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x24c9e4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24C9E4u;
    {
        const bool branch_taken_0x24c9e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C9E4u;
        // 0x24c9e8: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c9e4) {
            ctx->pc = 0x24CA14u;
            goto label_24ca14;
        }
    }
    ctx->pc = 0x24C9ECu;
    // 0x24c9ec: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24c9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24c9f0: 0x244619a0  addiu       $a2, $v0, 0x19A0
    ctx->pc = 0x24c9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 6560));
    // 0x24c9f4: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x24c9f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x24c9f8: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x24c9f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x24c9fc: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x24c9fcu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x1519A8u));
    // 0x24ca00: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x24ca00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24ca04: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x24ca04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24ca08: 0xa2040008  sb          $a0, 0x8($s0)
    ctx->pc = 0x24ca08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x24ca0c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x24CA0Cu;
    {
        const bool branch_taken_0x24ca0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CA0Cu;
        // 0x24ca10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ca0c) {
            ctx->pc = 0x24CA94u;
            goto label_24ca94;
        }
    }
    ctx->pc = 0x24CA14u;
label_24ca14:
    // 0x24ca14: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24CA14u;
    {
        const bool branch_taken_0x24ca14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CA14u;
        // 0x24ca18: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ca14) {
            ctx->pc = 0x24CA44u;
            goto label_24ca44;
        }
    }
    ctx->pc = 0x24CA1Cu;
    // 0x24ca1c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24ca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24ca20: 0x244619b0  addiu       $a2, $v0, 0x19B0
    ctx->pc = 0x24ca20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 6576));
    // 0x24ca24: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x24ca24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x24ca28: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x24ca28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x24ca2c: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x24ca2cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x1519B8u));
    // 0x24ca30: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x24ca30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24ca34: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x24ca34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24ca38: 0xa2040008  sb          $a0, 0x8($s0)
    ctx->pc = 0x24ca38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x24ca3c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x24CA3Cu;
    {
        const bool branch_taken_0x24ca3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CA3Cu;
        // 0x24ca40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ca3c) {
            ctx->pc = 0x24CA94u;
            goto label_24ca94;
        }
    }
    ctx->pc = 0x24CA44u;
label_24ca44:
    // 0x24ca44: 0x2446bcb0  addiu       $a2, $v0, -0x4350
    ctx->pc = 0x24ca44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950064));
    // 0x24ca48: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x24ca48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x24ca4c: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x24ca4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x24ca50: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x24ca50u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x24ca54: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x24ca54u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x24ca58: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x24ca58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24ca5c: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x24ca5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24ca60: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x24ca60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x24ca64: 0xa2050005  sb          $a1, 0x5($s0)
    ctx->pc = 0x24ca64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x24ca68: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x24ca68u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x24ca6c: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x24ca6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x24ca70: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24CA70u;
    {
        const bool branch_taken_0x24ca70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CA70u;
        // 0x24ca74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ca70) {
            ctx->pc = 0x24CA94u;
            goto label_24ca94;
        }
    }
    ctx->pc = 0x24CA78u;
label_24ca78:
    // 0x24ca78: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x24ca78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x24ca7c: 0x2446bc40  addiu       $a2, $v0, -0x43C0
    ctx->pc = 0x24ca7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949952));
    // 0x24ca80: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x24ca80u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90BC40u));
    // 0x24ca84: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x24ca84u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90BC41u));
    // 0x24ca88: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x24ca88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24ca8c: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x24ca8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x24ca90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24ca90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_24ca94:
    // 0x24ca94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24ca94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ca98: 0x3e00008  jr          $ra
    ctx->pc = 0x24CA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CA98u;
        // 0x24ca9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CAA0u;
}
