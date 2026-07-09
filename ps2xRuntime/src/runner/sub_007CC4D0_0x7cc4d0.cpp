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

// Function: sub_007CC4D0
// Address: 0x7cc4d0 - 0x7cc628
void sub_007CC4D0_0x7cc4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CC4D0_0x7cc4d0");
#endif

    switch (ctx->pc) {
        case 0x7cc548u: goto label_7cc548;
        default: break;
    }

    ctx->pc = 0x7cc4d0u;

    // 0x7cc4d0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7cc4d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7cc4d4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x7cc4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x7cc4d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7cc4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7cc4dc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7cc4e0: 0x24690f10  addiu       $t1, $v1, 0xF10
    ctx->pc = 0x7cc4e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 3856));
    // 0x7cc4e4: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x7cc4e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7cc4e8: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x7cc4e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7cc4ec: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x7cc4ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7cc4f0: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x7cc4f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7cc4f4: 0x69280017  ldl         $t0, 0x17($t1)
    ctx->pc = 0x7cc4f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x7cc4f8: 0x6d280010  ldr         $t0, 0x10($t1)
    ctx->pc = 0x7cc4f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x7cc4fc: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x7cc4fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc500: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x7cc500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc504: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x7cc504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc508: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x7cc508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc50c: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x7cc50cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc510: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x7cc510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc514: 0x6926001f  ldl         $a2, 0x1F($t1)
    ctx->pc = 0x7cc514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7cc518: 0x6d260018  ldr         $a2, 0x18($t1)
    ctx->pc = 0x7cc518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7cc51c: 0x81270020  lb          $a3, 0x20($t1)
    ctx->pc = 0x7cc51cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x7cc520: 0xb3a6001f  sdl         $a2, 0x1F($sp)
    ctx->pc = 0x7cc520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc524: 0xb7a60018  sdr         $a2, 0x18($sp)
    ctx->pc = 0x7cc524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cc528: 0xa3a70020  sb          $a3, 0x20($sp)
    ctx->pc = 0x7cc528u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 7));
    // 0x7cc52c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7cc52cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7cc530: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x7cc530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7cc534: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x7CC534u;
    {
        const bool branch_taken_0x7cc534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC534u;
        // 0x7cc538: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc534) {
            ctx->pc = 0x7CC61Cu;
            goto label_7cc61c;
        }
    }
    ctx->pc = 0x7CC53Cu;
    // 0x7cc53c: 0x34068100  ori         $a2, $zero, 0x8100
    ctx->pc = 0x7cc53cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33024);
    // 0x7cc540: 0x34088220  ori         $t0, $zero, 0x8220
    ctx->pc = 0x7cc540u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33312);
    // 0x7cc544: 0x3407821f  ori         $a3, $zero, 0x821F
    ctx->pc = 0x7cc544u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33311);
label_7cc548:
    // 0x7cc548: 0x2462ff7f  addiu       $v0, $v1, -0x81
    ctx->pc = 0x7cc548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967167));
    // 0x7cc54c: 0x2c420018  sltiu       $v0, $v0, 0x18
    ctx->pc = 0x7cc54cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x7cc550: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7CC550u;
    {
        const bool branch_taken_0x7cc550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC550u;
        // 0x7cc554: 0x2c62007b  sltiu       $v0, $v1, 0x7B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)123) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc550) {
            ctx->pc = 0x7CC578u;
            goto label_7cc578;
        }
    }
    ctx->pc = 0x7CC558u;
    // 0x7cc558: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7cc558u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7cc55c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x7cc55cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x7cc560: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7cc560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7cc564: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc564u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7cc568: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7cc568u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7cc56c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7cc56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7cc570: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x7CC570u;
    {
        const bool branch_taken_0x7cc570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC570u;
        // 0x7cc574: 0x3043ffff  andi        $v1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc570) {
            ctx->pc = 0x7CC5ECu;
            goto label_7cc5ec;
        }
    }
    ctx->pc = 0x7CC578u;
label_7cc578:
    // 0x7cc578: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CC578u;
    {
        const bool branch_taken_0x7cc578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CC57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC578u;
        // 0x7cc57c: 0x2c620061  sltiu       $v0, $v1, 0x61 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc578) {
            ctx->pc = 0x7CC58Cu;
            goto label_7cc58c;
        }
    }
    ctx->pc = 0x7CC580u;
    // 0x7cc580: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x7cc580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x7cc584: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7CC584u;
    {
        const bool branch_taken_0x7cc584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC584u;
        // 0x7cc588: 0x9043ffa2  lbu         $v1, -0x5E($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967202)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc584) {
            ctx->pc = 0x7CC5E8u;
            goto label_7cc5e8;
        }
    }
    ctx->pc = 0x7CC58Cu;
label_7cc58c:
    // 0x7cc58c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CC58Cu;
    {
        const bool branch_taken_0x7cc58c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CC590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC58Cu;
        // 0x7cc590: 0x2c62005b  sltiu       $v0, $v1, 0x5B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc58c) {
            ctx->pc = 0x7CC5A0u;
            goto label_7cc5a0;
        }
    }
    ctx->pc = 0x7CC594u;
    // 0x7cc594: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x7cc594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x7cc598: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7CC598u;
    {
        const bool branch_taken_0x7cc598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC598u;
        // 0x7cc59c: 0x3043ffff  andi        $v1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc598) {
            ctx->pc = 0x7CC5ECu;
            goto label_7cc5ec;
        }
    }
    ctx->pc = 0x7CC5A0u;
label_7cc5a0:
    // 0x7cc5a0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CC5A0u;
    {
        const bool branch_taken_0x7cc5a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CC5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC5A0u;
        // 0x7cc5a4: 0x2c620041  sltiu       $v0, $v1, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc5a0) {
            ctx->pc = 0x7CC5B4u;
            goto label_7cc5b4;
        }
    }
    ctx->pc = 0x7CC5A8u;
    // 0x7cc5a8: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x7cc5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x7cc5ac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7CC5ACu;
    {
        const bool branch_taken_0x7cc5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC5ACu;
        // 0x7cc5b0: 0x9043ffbc  lbu         $v1, -0x44($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc5ac) {
            ctx->pc = 0x7CC5E8u;
            goto label_7cc5e8;
        }
    }
    ctx->pc = 0x7CC5B4u;
label_7cc5b4:
    // 0x7cc5b4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7CC5B4u;
    {
        const bool branch_taken_0x7cc5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC5B4u;
        // 0x7cc5b8: 0x2c62003a  sltiu       $v0, $v1, 0x3A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc5b4) {
            ctx->pc = 0x7CC5D8u;
            goto label_7cc5d8;
        }
    }
    ctx->pc = 0x7CC5BCu;
    // 0x7cc5bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CC5BCu;
    {
        const bool branch_taken_0x7cc5bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CC5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC5BCu;
        // 0x7cc5c0: 0x2c620030  sltiu       $v0, $v1, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc5bc) {
            ctx->pc = 0x7CC5D0u;
            goto label_7cc5d0;
        }
    }
    ctx->pc = 0x7CC5C4u;
    // 0x7cc5c4: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x7cc5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x7cc5c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7CC5C8u;
    {
        const bool branch_taken_0x7cc5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC5C8u;
        // 0x7cc5cc: 0x9043ffd6  lbu         $v1, -0x2A($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967254)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc5c8) {
            ctx->pc = 0x7CC5E8u;
            goto label_7cc5e8;
        }
    }
    ctx->pc = 0x7CC5D0u;
label_7cc5d0:
    // 0x7cc5d0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CC5D0u;
    {
        const bool branch_taken_0x7cc5d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CC5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC5D0u;
        // 0x7cc5d4: 0x7d1021  addu        $v0, $v1, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc5d0) {
            ctx->pc = 0x7CC5E4u;
            goto label_7cc5e4;
        }
    }
    ctx->pc = 0x7CC5D8u;
label_7cc5d8:
    // 0x7cc5d8: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x7cc5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x7cc5dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7CC5DCu;
    {
        const bool branch_taken_0x7cc5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC5DCu;
        // 0x7cc5e0: 0x3043ffff  andi        $v1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc5dc) {
            ctx->pc = 0x7CC5ECu;
            goto label_7cc5ec;
        }
    }
    ctx->pc = 0x7CC5E4u;
label_7cc5e4:
    // 0x7cc5e4: 0x9043ffe0  lbu         $v1, -0x20($v0)
    ctx->pc = 0x7cc5e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967264)));
label_7cc5e8:
    // 0x7cc5e8: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x7cc5e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
label_7cc5ec:
    // 0x7cc5ec: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x7cc5ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7cc5f0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7cc5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x7cc5f4: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x7cc5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x7cc5f8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7cc5f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7cc5fc: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x7cc5fcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7cc600: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x7cc600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x7cc604: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7cc604u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7cc608: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc608u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7cc60c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7cc60cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7cc610: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x7cc610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7cc614: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x7CC614u;
    {
        const bool branch_taken_0x7cc614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CC618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC614u;
        // 0x7cc618: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc614) {
            ctx->pc = 0x7CC548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cc548;
        }
    }
    ctx->pc = 0x7CC61Cu;
label_7cc61c:
    // 0x7cc61c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CC61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CC620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC61Cu;
        // 0x7cc620: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CC61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CC624u;
    // 0x7cc624: 0x0  nop
    ctx->pc = 0x7cc624u;
    // NOP
}
