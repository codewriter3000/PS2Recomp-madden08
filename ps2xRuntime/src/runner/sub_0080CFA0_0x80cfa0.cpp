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

// Function: sub_0080CFA0
// Address: 0x80cfa0 - 0x80d188
void sub_0080CFA0_0x80cfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080CFA0_0x80cfa0");
#endif

    switch (ctx->pc) {
        case 0x80cff8u: goto label_80cff8;
        case 0x80d000u: goto label_80d000;
        case 0x80d110u: goto label_80d110;
        default: break;
    }

    ctx->pc = 0x80cfa0u;

    // 0x80cfa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x80cfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x80cfa4: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x80cfa4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80cfa8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x80cfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x80cfac: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x80cfacu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80cfb0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x80cfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x80cfb4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x80cfb4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80cfb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x80cfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x80cfbc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x80cfbcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80cfc0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x80cfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x80cfc4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x80cfc4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80cfc8: 0x7fb40000  sq          $s4, 0x0($sp)
    ctx->pc = 0x80cfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 20));
    // 0x80cfcc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80cfccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80cfd0: 0x9139004a  lbu         $t9, 0x4A($t1)
    ctx->pc = 0x80cfd0u;
    SET_GPR_U32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 74)));
    // 0x80cfd4: 0x13200047  beqz        $t9, . + 4 + (0x47 << 2)
    ctx->pc = 0x80CFD4u;
    {
        const bool branch_taken_0x80cfd4 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CFD4u;
        // 0x80cfd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cfd4) {
            ctx->pc = 0x80D0F4u;
            goto label_80d0f4;
        }
    }
    ctx->pc = 0x80CFDCu;
    // 0x80cfdc: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x80cfdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x80cfe0: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x80cfe0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x80cfe4: 0x25380054  addiu       $t8, $t1, 0x54
    ctx->pc = 0x80cfe4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 9), 84));
    // 0x80cfe8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x80cfe8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x80cfec: 0x24120020  addiu       $s2, $zero, 0x20
    ctx->pc = 0x80cfecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x80cff0: 0x24110010  addiu       $s1, $zero, 0x10
    ctx->pc = 0x80cff0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x80cff4: 0xb33021  addu        $a2, $a1, $s3
    ctx->pc = 0x80cff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
label_80cff8:
    // 0x80cff8: 0x54100  sll         $t0, $a1, 4
    ctx->pc = 0x80cff8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x80cffc: 0x24ac0001  addiu       $t4, $a1, 0x1
    ctx->pc = 0x80cffcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_80d000:
    // 0x80d000: 0x4c00015  bltz        $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x80D000u;
    {
        const bool branch_taken_0x80d000 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x80D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D000u;
        // 0x80d004: 0x63900  sll         $a3, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d000) {
            ctx->pc = 0x80D058u;
            goto label_80d058;
        }
    }
    ctx->pc = 0x80D008u;
    // 0x80d008: 0x10e2021  addu        $a0, $t0, $t6
    ctx->pc = 0x80d008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 14)));
    // 0x80d00c: 0x3072821  addu        $a1, $t8, $a3
    ctx->pc = 0x80d00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 7)));
    // 0x80d010: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x80d010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x80d014: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x80d014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80d018: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x80d018u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x80d01c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x80D01Cu;
    {
        const bool branch_taken_0x80d01c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D01Cu;
        // 0x80d020: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d01c) {
            ctx->pc = 0x80D058u;
            goto label_80d058;
        }
    }
    ctx->pc = 0x80D024u;
    // 0x80d024: 0x1271821  addu        $v1, $t1, $a3
    ctx->pc = 0x80d024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x80d028: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80d028u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x80d02c: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x80d02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x80d030: 0x68640053  ldl         $a0, 0x53($v1)
    ctx->pc = 0x80d030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 83); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x80d034: 0x6c64004c  ldr         $a0, 0x4C($v1)
    ctx->pc = 0x80d034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 76); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x80d038: 0x6865005b  ldl         $a1, 0x5B($v1)
    ctx->pc = 0x80d038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 91); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x80d03c: 0x6c650054  ldr         $a1, 0x54($v1)
    ctx->pc = 0x80d03cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 84); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x80d040: 0xb0440053  sdl         $a0, 0x53($v0)
    ctx->pc = 0x80d040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 83); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x80d044: 0xb444004c  sdr         $a0, 0x4C($v0)
    ctx->pc = 0x80d044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 76); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x80d048: 0xb045005b  sdl         $a1, 0x5B($v0)
    ctx->pc = 0x80d048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 91); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x80d04c: 0xb4450054  sdr         $a1, 0x54($v0)
    ctx->pc = 0x80d04cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 84); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x80d050: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x80D050u;
    {
        const bool branch_taken_0x80d050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D050u;
        // 0x80d054: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d050) {
            ctx->pc = 0x80D000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d000;
        }
    }
    ctx->pc = 0x80D058u;
label_80d058:
    // 0x80d058: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x80d058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x80d05c: 0x10e2021  addu        $a0, $t0, $t6
    ctx->pc = 0x80d05cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 14)));
    // 0x80d060: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80d060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x80d064: 0xe91821  addu        $v1, $a3, $t1
    ctx->pc = 0x80d064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x80d068: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x80d068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x80d06c: 0x2463005c  addiu       $v1, $v1, 0x5C
    ctx->pc = 0x80d06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
    // 0x80d070: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x80d070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x80d074: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x80d074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x80d078: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x80d078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x80d07c: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x80d07cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x80d080: 0xb0450053  sdl         $a1, 0x53($v0)
    ctx->pc = 0x80d080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 83); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x80d084: 0xb445004c  sdr         $a1, 0x4C($v0)
    ctx->pc = 0x80d084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 76); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x80d088: 0xb046005b  sdl         $a2, 0x5B($v0)
    ctx->pc = 0x80d088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 91); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x80d08c: 0xb4460054  sdr         $a2, 0x54($v0)
    ctx->pc = 0x80d08cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 84); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x80d090: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x80d090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80d094: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x80d094u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x80d098: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x80d098u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x80d09c: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x80d09cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x80d0a0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x80d0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x80d0a4: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x80d0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
    // 0x80d0a8: 0xac6f0004  sw          $t7, 0x4($v1)
    ctx->pc = 0x80d0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 15));
    // 0x80d0ac: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x80d0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x80d0b0: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x80D0B0u;
    {
        const bool branch_taken_0x80d0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x80d0b0) {
            ctx->pc = 0x80D0C8u;
            goto label_80d0c8;
        }
    }
    ctx->pc = 0x80D0B8u;
    // 0x80d0b8: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x80d0b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x80d0bc: 0x256b0020  addiu       $t3, $t3, 0x20
    ctx->pc = 0x80d0bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
    // 0x80d0c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x80D0C0u;
    {
        const bool branch_taken_0x80d0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D0C0u;
        // 0x80d0c4: 0x254a0020  addiu       $t2, $t2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d0c0) {
            ctx->pc = 0x80D0E4u;
            goto label_80d0e4;
        }
    }
    ctx->pc = 0x80D0C8u;
label_80d0c8:
    // 0x80d0c8: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x80D0C8u;
    {
        const bool branch_taken_0x80d0c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x80D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D0C8u;
        // 0x80d0cc: 0x1421821  addu        $v1, $t2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d0c8) {
            ctx->pc = 0x80D0DCu;
            goto label_80d0dc;
        }
    }
    ctx->pc = 0x80D0D0u;
    // 0x80d0d0: 0x256b0010  addiu       $t3, $t3, 0x10
    ctx->pc = 0x80d0d0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x80d0d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x80D0D4u;
    {
        const bool branch_taken_0x80d0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D0D4u;
        // 0x80d0d8: 0x254a0010  addiu       $t2, $t2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d0d4) {
            ctx->pc = 0x80D0E4u;
            goto label_80d0e4;
        }
    }
    ctx->pc = 0x80D0DCu;
label_80d0dc:
    // 0x80d0dc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x80d0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x80d0e0: 0x62500a  movz        $t2, $v1, $v0
    ctx->pc = 0x80d0e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 3));
label_80d0e4:
    // 0x80d0e4: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x80d0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80d0e8: 0xb9102b  sltu        $v0, $a1, $t9
    ctx->pc = 0x80d0e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 25)) ? 1 : 0);
    // 0x80d0ec: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x80D0ECu;
    {
        const bool branch_taken_0x80d0ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D0ECu;
        // 0x80d0f0: 0xb33021  addu        $a2, $a1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d0ec) {
            ctx->pc = 0x80CFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80cff8;
        }
    }
    ctx->pc = 0x80D0F4u;
label_80d0f4:
    // 0x80d0f4: 0x9122004a  lbu         $v0, 0x4A($t1)
    ctx->pc = 0x80d0f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 74)));
    // 0x80d0f8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x80D0F8u;
    {
        const bool branch_taken_0x80d0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D0F8u;
        // 0x80d0fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d0f8) {
            ctx->pc = 0x80D168u;
            goto label_80d168;
        }
    }
    ctx->pc = 0x80D100u;
    // 0x80d100: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x80d100u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x80d104: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x80d104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x80d108: 0x25240058  addiu       $a0, $t1, 0x58
    ctx->pc = 0x80d108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 88));
    // 0x80d10c: 0x0  nop
    ctx->pc = 0x80d10cu;
    // NOP
label_80d110:
    // 0x80d110: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x80d110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80d114: 0x14670004  bne         $v1, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x80D114u;
    {
        const bool branch_taken_0x80d114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x80d114) {
            ctx->pc = 0x80D128u;
            goto label_80d128;
        }
    }
    ctx->pc = 0x80D11Cu;
    // 0x80d11c: 0xac90fff8  sw          $s0, -0x8($a0)
    ctx->pc = 0x80d11cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967288), GPR_U32(ctx, 16));
    // 0x80d120: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x80D120u;
    {
        const bool branch_taken_0x80d120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D120u;
        // 0x80d124: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d120) {
            ctx->pc = 0x80D154u;
            goto label_80d154;
        }
    }
    ctx->pc = 0x80D128u;
label_80d128:
    // 0x80d128: 0x14660004  bne         $v1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x80D128u;
    {
        const bool branch_taken_0x80d128 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x80D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D128u;
        // 0x80d12c: 0x30620007  andi        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d128) {
            ctx->pc = 0x80D13Cu;
            goto label_80d13c;
        }
    }
    ctx->pc = 0x80D130u;
    // 0x80d130: 0xac8dfff8  sw          $t5, -0x8($a0)
    ctx->pc = 0x80d130u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967288), GPR_U32(ctx, 13));
    // 0x80d134: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x80D134u;
    {
        const bool branch_taken_0x80d134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D134u;
        // 0x80d138: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d134) {
            ctx->pc = 0x80D154u;
            goto label_80d154;
        }
    }
    ctx->pc = 0x80D13Cu;
label_80d13c:
    // 0x80d13c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x80D13Cu;
    {
        const bool branch_taken_0x80d13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80d13c) {
            ctx->pc = 0x80D140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80D13Cu;
            // 0x80d140: 0xac8afff8  sw          $t2, -0x8($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4294967288), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80D150u;
            goto label_80d150;
        }
    }
    ctx->pc = 0x80D144u;
    // 0x80d144: 0xac8bfff8  sw          $t3, -0x8($a0)
    ctx->pc = 0x80d144u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967288), GPR_U32(ctx, 11));
    // 0x80d148: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x80D148u;
    {
        const bool branch_taken_0x80d148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D148u;
        // 0x80d14c: 0x1635821  addu        $t3, $t3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d148) {
            ctx->pc = 0x80D154u;
            goto label_80d154;
        }
    }
    ctx->pc = 0x80D150u;
label_80d150:
    // 0x80d150: 0x1435021  addu        $t2, $t2, $v1
    ctx->pc = 0x80d150u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
label_80d154:
    // 0x80d154: 0x9122004a  lbu         $v0, 0x4A($t1)
    ctx->pc = 0x80d154u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 74)));
    // 0x80d158: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x80d158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x80d15c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x80d15cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x80d160: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x80D160u;
    {
        const bool branch_taken_0x80d160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D160u;
        // 0x80d164: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d160) {
            ctx->pc = 0x80D110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d110;
        }
    }
    ctx->pc = 0x80D168u;
label_80d168:
    // 0x80d168: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x80d168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x80d16c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x80d16cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x80d170: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x80d170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80d174: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x80d174u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80d178: 0x7bb40000  lq          $s4, 0x0($sp)
    ctx->pc = 0x80d178u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80d17c: 0x3e00008  jr          $ra
    ctx->pc = 0x80D17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D17Cu;
        // 0x80d180: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80D17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80D184u;
    // 0x80d184: 0x0  nop
    ctx->pc = 0x80d184u;
    // NOP
}
