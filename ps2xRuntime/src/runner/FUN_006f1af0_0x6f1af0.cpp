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

// Function: FUN_006f1af0
// Address: 0x6f1af0 - 0x6f1d18
void FUN_006f1af0_0x6f1af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f1af0_0x6f1af0");
#endif

    switch (ctx->pc) {
        case 0x6f1b80u: goto label_6f1b80;
        case 0x6f1bf4u: goto label_6f1bf4;
        case 0x6f1ce0u: goto label_6f1ce0;
        default: break;
    }

    ctx->pc = 0x6f1af0u;

    // 0x6f1af0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x6f1af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x6f1af4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f1af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f1af8: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x6f1af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x6f1afc: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f1afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f1b00: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x6f1b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x6f1b04: 0x244909d0  addiu       $t1, $v0, 0x9D0
    ctx->pc = 0x6f1b04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 2512));
    // 0x6f1b08: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x6f1b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x6f1b0c: 0x27a800a0  addiu       $t0, $sp, 0xA0
    ctx->pc = 0x6f1b0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x6f1b10: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x6f1b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x6f1b14: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x6f1b14u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1b18: 0xa0c02d  daddu       $t8, $a1, $zero
    ctx->pc = 0x6f1b18u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1b1c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6f1b1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1b20: 0x31220007  andi        $v0, $t1, 0x7
    ctx->pc = 0x6f1b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)7);
    // 0x6f1b24: 0x246a09b8  addiu       $t2, $v1, 0x9B8
    ctx->pc = 0x6f1b24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 2488));
    // 0x6f1b28: 0x69440007  ldl         $a0, 0x7($t2)
    ctx->pc = 0x6f1b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6f1b2c: 0x6d440000  ldr         $a0, 0x0($t2)
    ctx->pc = 0x6f1b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6f1b30: 0x6945000f  ldl         $a1, 0xF($t2)
    ctx->pc = 0x6f1b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6f1b34: 0x6d450008  ldr         $a1, 0x8($t2)
    ctx->pc = 0x6f1b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6f1b38: 0x69470017  ldl         $a3, 0x17($t2)
    ctx->pc = 0x6f1b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6f1b3c: 0x6d470010  ldr         $a3, 0x10($t2)
    ctx->pc = 0x6f1b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6f1b40: 0xb3a40087  sdl         $a0, 0x87($sp)
    ctx->pc = 0x6f1b40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1b44: 0xb7a40080  sdr         $a0, 0x80($sp)
    ctx->pc = 0x6f1b44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1b48: 0xb3a5008f  sdl         $a1, 0x8F($sp)
    ctx->pc = 0x6f1b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 143); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1b4c: 0xb7a50088  sdr         $a1, 0x88($sp)
    ctx->pc = 0x6f1b4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 136); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1b50: 0xb3a70097  sdl         $a3, 0x97($sp)
    ctx->pc = 0x6f1b50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1b54: 0xb7a70090  sdr         $a3, 0x90($sp)
    ctx->pc = 0x6f1b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1b58: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6F1B58u;
    {
        const bool branch_taken_0x6f1b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F1B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1B58u;
        // 0x6f1b5c: 0x100c82d  daddu       $t9, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1b58) {
            ctx->pc = 0x6F1BD4u;
            goto label_6f1bd4;
        }
    }
    ctx->pc = 0x6F1B60u;
    // 0x6f1b60: 0x24ce0001  addiu       $t6, $a2, 0x1
    ctx->pc = 0x6f1b60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6f1b64: 0x25220040  addiu       $v0, $t1, 0x40
    ctx->pc = 0x6f1b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
    // 0x6f1b68: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x6f1b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6f1b6c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6f1b6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f1b70: 0x27ab0050  addiu       $t3, $sp, 0x50
    ctx->pc = 0x6f1b70u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6f1b74: 0x27ac0038  addiu       $t4, $sp, 0x38
    ctx->pc = 0x6f1b74u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x6f1b78: 0x27ad0060  addiu       $t5, $sp, 0x60
    ctx->pc = 0x6f1b78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6f1b7c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x6f1b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_6f1b80:
    // 0x6f1b80: 0x69310007  ldl         $s1, 0x7($t1)
    ctx->pc = 0x6f1b80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x6f1b84: 0x6d310000  ldr         $s1, 0x0($t1)
    ctx->pc = 0x6f1b84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x6f1b88: 0x6932000f  ldl         $s2, 0xF($t1)
    ctx->pc = 0x6f1b88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem << shift)); }
    // 0x6f1b8c: 0x6d320008  ldr         $s2, 0x8($t1)
    ctx->pc = 0x6f1b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem >> shift)); }
    // 0x6f1b90: 0x69230017  ldl         $v1, 0x17($t1)
    ctx->pc = 0x6f1b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f1b94: 0x6d230010  ldr         $v1, 0x10($t1)
    ctx->pc = 0x6f1b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f1b98: 0x6924001f  ldl         $a0, 0x1F($t1)
    ctx->pc = 0x6f1b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6f1b9c: 0x6d240018  ldr         $a0, 0x18($t1)
    ctx->pc = 0x6f1b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6f1ba0: 0xb1110007  sdl         $s1, 0x7($t0)
    ctx->pc = 0x6f1ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1ba4: 0xb5110000  sdr         $s1, 0x0($t0)
    ctx->pc = 0x6f1ba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1ba8: 0xb112000f  sdl         $s2, 0xF($t0)
    ctx->pc = 0x6f1ba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 18); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1bac: 0xb5120008  sdr         $s2, 0x8($t0)
    ctx->pc = 0x6f1bacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 18); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1bb0: 0xb1030017  sdl         $v1, 0x17($t0)
    ctx->pc = 0x6f1bb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1bb4: 0xb5030010  sdr         $v1, 0x10($t0)
    ctx->pc = 0x6f1bb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1bb8: 0xb104001f  sdl         $a0, 0x1F($t0)
    ctx->pc = 0x6f1bb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1bbc: 0xb5040018  sdr         $a0, 0x18($t0)
    ctx->pc = 0x6f1bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1bc0: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x6f1bc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x6f1bc4: 0x1522ffee  bne         $t1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6F1BC4u;
    {
        const bool branch_taken_0x6f1bc4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F1BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1BC4u;
        // 0x6f1bc8: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1bc4) {
            ctx->pc = 0x6F1B80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f1b80;
        }
    }
    ctx->pc = 0x6F1BCCu;
    // 0x6f1bcc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6F1BCCu;
    {
        const bool branch_taken_0x6f1bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f1bcc) {
            ctx->pc = 0x6F1C20u;
            goto label_6f1c20;
        }
    }
    ctx->pc = 0x6F1BD4u;
label_6f1bd4:
    // 0x6f1bd4: 0x24ce0001  addiu       $t6, $a2, 0x1
    ctx->pc = 0x6f1bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6f1bd8: 0x25220040  addiu       $v0, $t1, 0x40
    ctx->pc = 0x6f1bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
    // 0x6f1bdc: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x6f1bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6f1be0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6f1be0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f1be4: 0x27ab0050  addiu       $t3, $sp, 0x50
    ctx->pc = 0x6f1be4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6f1be8: 0x27ac0038  addiu       $t4, $sp, 0x38
    ctx->pc = 0x6f1be8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x6f1bec: 0x27ad0060  addiu       $t5, $sp, 0x60
    ctx->pc = 0x6f1becu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6f1bf0: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x6f1bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_6f1bf4:
    // 0x6f1bf4: 0xdd2a0000  ld          $t2, 0x0($t1)
    ctx->pc = 0x6f1bf4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6f1bf8: 0xdd310008  ld          $s1, 0x8($t1)
    ctx->pc = 0x6f1bf8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6f1bfc: 0xdd320010  ld          $s2, 0x10($t1)
    ctx->pc = 0x6f1bfcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x6f1c00: 0xdd230018  ld          $v1, 0x18($t1)
    ctx->pc = 0x6f1c00u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x6f1c04: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x6f1c04u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x6f1c08: 0xfd110008  sd          $s1, 0x8($t0)
    ctx->pc = 0x6f1c08u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 17));
    // 0x6f1c0c: 0xfd120010  sd          $s2, 0x10($t0)
    ctx->pc = 0x6f1c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 18));
    // 0x6f1c10: 0xfd030018  sd          $v1, 0x18($t0)
    ctx->pc = 0x6f1c10u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 3));
    // 0x6f1c14: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x6f1c14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x6f1c18: 0x1522fff6  bne         $t1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6F1C18u;
    {
        const bool branch_taken_0x6f1c18 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F1C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1C18u;
        // 0x6f1c1c: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1c18) {
            ctx->pc = 0x6F1BF4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f1bf4;
        }
    }
    ctx->pc = 0x6F1C20u;
label_6f1c20:
    // 0x6f1c20: 0x692a0007  ldl         $t2, 0x7($t1)
    ctx->pc = 0x6f1c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6f1c24: 0x6d2a0000  ldr         $t2, 0x0($t1)
    ctx->pc = 0x6f1c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6f1c28: 0x6931000f  ldl         $s1, 0xF($t1)
    ctx->pc = 0x6f1c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x6f1c2c: 0x6d310008  ldr         $s1, 0x8($t1)
    ctx->pc = 0x6f1c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x6f1c30: 0xb10a0007  sdl         $t2, 0x7($t0)
    ctx->pc = 0x6f1c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1c34: 0xb50a0000  sdr         $t2, 0x0($t0)
    ctx->pc = 0x6f1c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1c38: 0xb111000f  sdl         $s1, 0xF($t0)
    ctx->pc = 0x6f1c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1c3c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x6f1c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x6f1c40: 0xb5110008  sdr         $s1, 0x8($t0)
    ctx->pc = 0x6f1c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1c44: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x6f1c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6f1c48: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6f1c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x6f1c4c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x6f1c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x6f1c50: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6f1c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6f1c54: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6f1c54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6f1c58: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6f1c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6f1c5c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x6f1c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x6f1c60: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x6f1c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x6f1c64: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x6f1c64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f1c68: 0xaceb0008  sw          $t3, 0x8($a3)
    ctx->pc = 0x6f1c68u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 11));
    // 0x6f1c6c: 0x340298a0  ori         $v0, $zero, 0x98A0
    ctx->pc = 0x6f1c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x6f1c70: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x6f1c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x6f1c74: 0x344284a0  ori         $v0, $v0, 0x84A0
    ctx->pc = 0x6f1c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33952);
    // 0x6f1c78: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x6f1c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x6f1c7c: 0x3442a8a6  ori         $v0, $v0, 0xA8A6
    ctx->pc = 0x6f1c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43174);
    // 0x6f1c80: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x6f1c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x6f1c84: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x6f1c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x6f1c88: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x6f1c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x6f1c8c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6f1c8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f1c90: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x6f1c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x6f1c94: 0x340a98a0  ori         $t2, $zero, 0x98A0
    ctx->pc = 0x6f1c94u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x6f1c98: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x6f1c98u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x6f1c9c: 0x354a84a0  ori         $t2, $t2, 0x84A0
    ctx->pc = 0x6f1c9cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)33952);
    // 0x6f1ca0: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x6f1ca0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x6f1ca4: 0x354abec8  ori         $t2, $t2, 0xBEC8
    ctx->pc = 0x6f1ca4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)48840);
    // 0x6f1ca8: 0xa53f8  dsll        $t2, $t2, 15
    ctx->pc = 0x6f1ca8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 15);
    // 0x6f1cac: 0x354a726f  ori         $t2, $t2, 0x726F
    ctx->pc = 0x6f1cacu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)29295);
    // 0x6f1cb0: 0xfcc20008  sd          $v0, 0x8($a2)
    ctx->pc = 0x6f1cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 2));
    // 0x6f1cb4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x6f1cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1cb8: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x6f1cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x6f1cbc: 0x320382d  daddu       $a3, $t9, $zero
    ctx->pc = 0x6f1cbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1cc0: 0xad980008  sw          $t8, 0x8($t4)
    ctx->pc = 0x6f1cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 24));
    // 0x6f1cc4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f1cc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1cc8: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x6f1cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x6f1ccc: 0xafa90050  sw          $t1, 0x50($sp)
    ctx->pc = 0x6f1cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 9));
    // 0x6f1cd0: 0xfd6a0008  sd          $t2, 0x8($t3)
    ctx->pc = 0x6f1cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 8), GPR_U64(ctx, 10));
    // 0x6f1cd4: 0xafa80060  sw          $t0, 0x60($sp)
    ctx->pc = 0x6f1cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 8));
    // 0x6f1cd8: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x6F1CD8u;
    SET_GPR_U32(ctx, 31, 0x6F1CE0u);
    ctx->pc = 0x6F1CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F1CD8u;
    // 0x6f1cdc: 0xadae0008  sw          $t6, 0x8($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x6F1CD8u, 0x6F1CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F1CE0u;
label_6f1ce0:
    // 0x6f1ce0: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x6f1ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6f1ce4: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x6f1ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6f1ce8: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x6f1ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6f1cec: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x6f1cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6f1cf0: 0xae0301e4  sw          $v1, 0x1E4($s0)
    ctx->pc = 0x6f1cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 484), GPR_U32(ctx, 3));
    // 0x6f1cf4: 0xae0201f8  sw          $v0, 0x1F8($s0)
    ctx->pc = 0x6f1cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 504), GPR_U32(ctx, 2));
    // 0x6f1cf8: 0xae0401e8  sw          $a0, 0x1E8($s0)
    ctx->pc = 0x6f1cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 488), GPR_U32(ctx, 4));
    // 0x6f1cfc: 0xae0501ec  sw          $a1, 0x1EC($s0)
    ctx->pc = 0x6f1cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 5));
    // 0x6f1d00: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x6f1d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6f1d04: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x6f1d04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6f1d08: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x6f1d08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6f1d0c: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x6f1d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6f1d10: 0x3e00008  jr          $ra
    ctx->pc = 0x6F1D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F1D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1D10u;
        // 0x6f1d14: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F1D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F1D18u;
}
