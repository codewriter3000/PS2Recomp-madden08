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

// Function: FUN_007cc628
// Address: 0x7cc628 - 0x7cc7e8
void FUN_007cc628_0x7cc628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cc628_0x7cc628");
#endif

    switch (ctx->pc) {
        case 0x7cc6a0u: goto label_7cc6a0;
        case 0x7cc6d8u: goto label_7cc6d8;
        default: break;
    }

    ctx->pc = 0x7cc628u;

    // 0x7cc628: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x7cc628u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cc62c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7cc62cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7cc630: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7cc630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7cc634: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x7cc634u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cc638: 0x24470f10  addiu       $a3, $v0, 0xF10
    ctx->pc = 0x7cc638u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 3856));
    // 0x7cc63c: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x7cc63cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7cc640: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x7cc640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7cc644: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x7cc644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x7cc648: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x7cc648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x7cc64c: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x7cc64cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7cc650: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x7cc650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7cc654: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x7cc654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc658: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x7cc658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc65c: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x7cc65cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc660: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x7cc660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc664: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x7cc664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc668: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x7cc668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc66c: 0x68e3001f  ldl         $v1, 0x1F($a3)
    ctx->pc = 0x7cc66cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7cc670: 0x6ce30018  ldr         $v1, 0x18($a3)
    ctx->pc = 0x7cc670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7cc674: 0x80e40020  lb          $a0, 0x20($a3)
    ctx->pc = 0x7cc674u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x900F30u));
    // 0x7cc678: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x7cc678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc67c: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x7cc67cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc680: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x7cc680u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x7cc684: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cc684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cc688: 0x95240000  lhu         $a0, 0x0($t1)
    ctx->pc = 0x7cc688u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x7cc68c: 0x10800052  beqz        $a0, . + 4 + (0x52 << 2)
    ctx->pc = 0x7CC68Cu;
    {
        const bool branch_taken_0x7cc68c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC68Cu;
        // 0x7cc690: 0x25290002  addiu       $t1, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc68c) {
            ctx->pc = 0x7CC7D8u;
            goto label_7cc7d8;
        }
    }
    ctx->pc = 0x7CC694u;
    // 0x7cc694: 0x240eff00  addiu       $t6, $zero, -0x100
    ctx->pc = 0x7cc694u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x7cc698: 0x340d8100  ori         $t5, $zero, 0x8100
    ctx->pc = 0x7cc698u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33024);
    // 0x7cc69c: 0x340c8200  ori         $t4, $zero, 0x8200
    ctx->pc = 0x7cc69cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33280);
label_7cc6a0:
    // 0x7cc6a0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x7cc6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7cc6a4: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7cc6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x7cc6a8: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x7cc6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x7cc6ac: 0x4e1024  and         $v0, $v0, $t6
    ctx->pc = 0x7cc6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 14));
    // 0x7cc6b0: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7cc6b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x7cc6b4: 0x30838100  andi        $v1, $a0, 0x8100
    ctx->pc = 0x7cc6b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)33024);
    // 0x7cc6b8: 0x146d001d  bne         $v1, $t5, . + 4 + (0x1D << 2)
    ctx->pc = 0x7CC6B8u;
    {
        const bool branch_taken_0x7cc6b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 13));
        ctx->pc = 0x7CC6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC6B8u;
        // 0x7cc6bc: 0x30828200  andi        $v0, $a0, 0x8200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)33280);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc6b8) {
            ctx->pc = 0x7CC730u;
            goto label_7cc730;
        }
    }
    ctx->pc = 0x7CC6C0u;
    // 0x7cc6c0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7cc6c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7cc6c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7cc6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cc6c8: 0x252b0002  addiu       $t3, $t1, 0x2
    ctx->pc = 0x7cc6c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x7cc6cc: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x7cc6ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x7cc6d0: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x7cc6d0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x7cc6d4: 0x0  nop
    ctx->pc = 0x7cc6d4u;
    // NOP
label_7cc6d8:
    // 0x7cc6d8: 0x3a61021  addu        $v0, $sp, $a2
    ctx->pc = 0x7cc6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
    // 0x7cc6dc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7cc6dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7cc6e0: 0x1464000d  bne         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x7CC6E0u;
    {
        const bool branch_taken_0x7cc6e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x7CC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC6E0u;
        // 0x7cc6e4: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc6e0) {
            ctx->pc = 0x7CC718u;
            goto label_7cc718;
        }
    }
    ctx->pc = 0x7CC6E8u;
    // 0x7cc6e8: 0x30c4ffff  andi        $a0, $a2, 0xFFFF
    ctx->pc = 0x7cc6e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7cc6ec: 0x2c82001d  sltiu       $v0, $a0, 0x1D
    ctx->pc = 0x7cc6ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x7cc6f0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x7CC6F0u;
    {
        const bool branch_taken_0x7cc6f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC6F0u;
        // 0x7cc6f4: 0x2482ffe3  addiu       $v0, $a0, -0x1D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967267));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc6f0) {
            ctx->pc = 0x7CC778u;
            goto label_7cc778;
        }
    }
    ctx->pc = 0x7CC6F8u;
    // 0x7cc6f8: 0x2c820017  sltiu       $v0, $a0, 0x17
    ctx->pc = 0x7cc6f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x7cc6fc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x7CC6FCu;
    {
        const bool branch_taken_0x7cc6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC6FCu;
        // 0x7cc700: 0x2482ffe9  addiu       $v0, $a0, -0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967273));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc6fc) {
            ctx->pc = 0x7CC784u;
            goto label_7cc784;
        }
    }
    ctx->pc = 0x7CC704u;
    // 0x7cc704: 0x2c820010  sltiu       $v0, $a0, 0x10
    ctx->pc = 0x7cc704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x7cc708: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x7CC708u;
    {
        const bool branch_taken_0x7cc708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC708u;
        // 0x7cc70c: 0x1051021  addu        $v0, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc708) {
            ctx->pc = 0x7CC790u;
            goto label_7cc790;
        }
    }
    ctx->pc = 0x7CC710u;
    // 0x7cc710: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x7CC710u;
    {
        const bool branch_taken_0x7cc710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC710u;
        // 0x7cc714: 0x24830020  addiu       $v1, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc710) {
            ctx->pc = 0x7CC7C4u;
            goto label_7cc7c4;
        }
    }
    ctx->pc = 0x7CC718u;
label_7cc718:
    // 0x7cc718: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x7cc718u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7cc71c: 0x28c20021  slti        $v0, $a2, 0x21
    ctx->pc = 0x7cc71cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x7cc720: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x7CC720u;
    {
        const bool branch_taken_0x7cc720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CC724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC720u;
        // 0x7cc724: 0xea3821  addu        $a3, $a3, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc720) {
            ctx->pc = 0x7CC6D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cc6d8;
        }
    }
    ctx->pc = 0x7CC728u;
    // 0x7cc728: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x7CC728u;
    {
        const bool branch_taken_0x7cc728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC728u;
        // 0x7cc72c: 0x95240000  lhu         $a0, 0x0($t1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc728) {
            ctx->pc = 0x7CC7D0u;
            goto label_7cc7d0;
        }
    }
    ctx->pc = 0x7CC730u;
label_7cc730:
    // 0x7cc730: 0x144c0029  bne         $v0, $t4, . + 4 + (0x29 << 2)
    ctx->pc = 0x7CC730u;
    {
        const bool branch_taken_0x7cc730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        ctx->pc = 0x7CC734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC730u;
        // 0x7cc734: 0x24827d7f  addiu       $v0, $a0, 0x7D7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc730) {
            ctx->pc = 0x7CC7D8u;
            goto label_7cc7d8;
        }
    }
    ctx->pc = 0x7CC738u;
    // 0x7cc738: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x7cc738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7cc73c: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x7cc73cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x7cc740: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CC740u;
    {
        const bool branch_taken_0x7cc740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC740u;
        // 0x7cc744: 0x1051021  addu        $v0, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc740) {
            ctx->pc = 0x7CC750u;
            goto label_7cc750;
        }
    }
    ctx->pc = 0x7CC748u;
    // 0x7cc748: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7CC748u;
    {
        const bool branch_taken_0x7cc748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC748u;
        // 0x7cc74c: 0x2483ffe0  addiu       $v1, $a0, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc748) {
            ctx->pc = 0x7CC768u;
            goto label_7cc768;
        }
    }
    ctx->pc = 0x7CC750u;
label_7cc750:
    // 0x7cc750: 0x24827da0  addiu       $v0, $a0, 0x7DA0
    ctx->pc = 0x7cc750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32160));
    // 0x7cc754: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x7cc754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7cc758: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x7cc758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x7cc75c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7CC75Cu;
    {
        const bool branch_taken_0x7cc75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC75Cu;
        // 0x7cc760: 0x1051021  addu        $v0, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc75c) {
            ctx->pc = 0x7CC7A8u;
            goto label_7cc7a8;
        }
    }
    ctx->pc = 0x7CC764u;
    // 0x7cc764: 0x2483ffe1  addiu       $v1, $a0, -0x1F
    ctx->pc = 0x7cc764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967265));
label_7cc768:
    // 0x7cc768: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x7cc768u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7cc76c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7cc76cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7cc770: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7CC770u;
    {
        const bool branch_taken_0x7cc770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC770u;
        // 0x7cc774: 0x252b0002  addiu       $t3, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc770) {
            ctx->pc = 0x7CC7CCu;
            goto label_7cc7cc;
        }
    }
    ctx->pc = 0x7CC778u;
label_7cc778:
    // 0x7cc778: 0x1051821  addu        $v1, $t0, $a1
    ctx->pc = 0x7cc778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x7cc77c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7CC77Cu;
    {
        const bool branch_taken_0x7cc77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC77Cu;
        // 0x7cc780: 0x2442007b  addiu       $v0, $v0, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 123));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc77c) {
            ctx->pc = 0x7CC79Cu;
            goto label_7cc79c;
        }
    }
    ctx->pc = 0x7CC784u;
label_7cc784:
    // 0x7cc784: 0x1051821  addu        $v1, $t0, $a1
    ctx->pc = 0x7cc784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x7cc788: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7CC788u;
    {
        const bool branch_taken_0x7cc788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC788u;
        // 0x7cc78c: 0x2442005b  addiu       $v0, $v0, 0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 91));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc788) {
            ctx->pc = 0x7CC79Cu;
            goto label_7cc79c;
        }
    }
    ctx->pc = 0x7CC790u;
label_7cc790:
    // 0x7cc790: 0x2482fff0  addiu       $v0, $a0, -0x10
    ctx->pc = 0x7cc790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x7cc794: 0x1051821  addu        $v1, $t0, $a1
    ctx->pc = 0x7cc794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x7cc798: 0x2442003a  addiu       $v0, $v0, 0x3A
    ctx->pc = 0x7cc798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 58));
label_7cc79c:
    // 0x7cc79c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7cc79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7cc7a0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7CC7A0u;
    {
        const bool branch_taken_0x7cc7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC7A0u;
        // 0x7cc7a4: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc7a0) {
            ctx->pc = 0x7CC7CCu;
            goto label_7cc7cc;
        }
    }
    ctx->pc = 0x7CC7A8u;
label_7cc7a8:
    // 0x7cc7a8: 0x24827db1  addiu       $v0, $a0, 0x7DB1
    ctx->pc = 0x7cc7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32177));
    // 0x7cc7ac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x7cc7acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7cc7b0: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x7cc7b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7cc7b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CC7B4u;
    {
        const bool branch_taken_0x7cc7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC7B4u;
        // 0x7cc7b8: 0x252b0002  addiu       $t3, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc7b4) {
            ctx->pc = 0x7CC7CCu;
            goto label_7cc7cc;
        }
    }
    ctx->pc = 0x7CC7BCu;
    // 0x7cc7bc: 0x1051021  addu        $v0, $t0, $a1
    ctx->pc = 0x7cc7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x7cc7c0: 0x2483ffe1  addiu       $v1, $a0, -0x1F
    ctx->pc = 0x7cc7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967265));
label_7cc7c4:
    // 0x7cc7c4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x7cc7c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7cc7c8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7cc7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7cc7cc:
    // 0x7cc7cc: 0x95240000  lhu         $a0, 0x0($t1)
    ctx->pc = 0x7cc7ccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
label_7cc7d0:
    // 0x7cc7d0: 0x1480ffb3  bnez        $a0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x7CC7D0u;
    {
        const bool branch_taken_0x7cc7d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CC7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC7D0u;
        // 0x7cc7d4: 0x160482d  daddu       $t1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc7d0) {
            ctx->pc = 0x7CC6A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cc6a0;
        }
    }
    ctx->pc = 0x7CC7D8u;
label_7cc7d8:
    // 0x7cc7d8: 0x1051021  addu        $v0, $t0, $a1
    ctx->pc = 0x7cc7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x7cc7dc: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x7cc7dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7cc7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7CC7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CC7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC7E0u;
        // 0x7cc7e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CC7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CC7E8u;
}
