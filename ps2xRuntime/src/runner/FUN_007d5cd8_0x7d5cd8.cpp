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

// Function: FUN_007d5cd8
// Address: 0x7d5cd8 - 0x7d6118
void FUN_007d5cd8_0x7d5cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d5cd8_0x7d5cd8");
#endif

    switch (ctx->pc) {
        case 0x7d5d5cu: goto label_7d5d5c;
        case 0x7d5dd8u: goto label_7d5dd8;
        case 0x7d5e88u: goto label_7d5e88;
        case 0x7d5ea8u: goto label_7d5ea8;
        case 0x7d5ed8u: goto label_7d5ed8;
        case 0x7d5ef0u: goto label_7d5ef0;
        case 0x7d5f00u: goto label_7d5f00;
        case 0x7d5f48u: goto label_7d5f48;
        case 0x7d5f7cu: goto label_7d5f7c;
        case 0x7d5ffcu: goto label_7d5ffc;
        case 0x7d6014u: goto label_7d6014;
        case 0x7d602cu: goto label_7d602c;
        case 0x7d603cu: goto label_7d603c;
        case 0x7d6054u: goto label_7d6054;
        case 0x7d6098u: goto label_7d6098;
        case 0x7d60b0u: goto label_7d60b0;
        case 0x7d60c8u: goto label_7d60c8;
        case 0x7d60dcu: goto label_7d60dc;
        case 0x7d60e4u: goto label_7d60e4;
        default: break;
    }

    ctx->pc = 0x7d5cd8u;

    // 0x7d5cd8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7d5cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7d5cdc: 0x3c034652  lui         $v1, 0x4652
    ctx->pc = 0x7d5cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18002 << 16));
    // 0x7d5ce0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7d5ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x7d5ce4: 0x34634554  ori         $v1, $v1, 0x4554
    ctx->pc = 0x7d5ce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17748);
    // 0x7d5ce8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7d5ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x7d5cec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7d5cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5cf0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x7d5cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x7d5cf4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d5cf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5cf8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7d5cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x7d5cfc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7d5cfcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5d00: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7d5d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x7d5d04: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x7d5d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x7d5d08: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x7d5d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x7d5d0c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x7d5d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x7d5d10: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x7d5d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x7d5d14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7d5d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7d5d18: 0x8e270070  lw          $a3, 0x70($s1)
    ctx->pc = 0x7d5d18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x7d5d1c: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x7d5d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x7d5d20: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x7d5d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7d5d24: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x7d5d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7d5d28: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x7d5d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d5d2c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x7d5d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d5d30: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d5d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d5d34: 0x144300cd  bne         $v0, $v1, . + 4 + (0xCD << 2)
    ctx->pc = 0x7D5D34u;
    {
        const bool branch_taken_0x7d5d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7D5D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5D34u;
        // 0x7d5d38: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5d34) {
            ctx->pc = 0x7D606Cu;
            goto label_7d606c;
        }
    }
    ctx->pc = 0x7D5D3Cu;
    // 0x7d5d3c: 0x68e9000f  ldl         $t1, 0xF($a3)
    ctx->pc = 0x7d5d3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x7d5d40: 0x6ce90008  ldr         $t1, 0x8($a3)
    ctx->pc = 0x7d5d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x7d5d44: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x7d5d44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d5d48: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x7d5d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d5d4c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x7d5d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x7d5d50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d5d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5d54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D5D54u;
    SET_GPR_U32(ctx, 31, 0x7D5D5Cu);
    ctx->pc = 0x7D5D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5D54u;
    // 0x7d5d58: 0x24060038  addiu       $a2, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D5D54u, 0x7D5D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5D5Cu;
label_7d5d5c:
    // 0x7d5d5c: 0x8fb40004  lw          $s4, 0x4($sp)
    ctx->pc = 0x7d5d5cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7d5d60: 0x8fa90020  lw          $t1, 0x20($sp)
    ctx->pc = 0x7d5d60u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d5d64: 0x97a30016  lhu         $v1, 0x16($sp)
    ctx->pc = 0x7d5d64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x7d5d68: 0x97a40014  lhu         $a0, 0x14($sp)
    ctx->pc = 0x7d5d68u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7d5d6c: 0x289402b  sltu        $t0, $s4, $t1
    ctx->pc = 0x7d5d6cu;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x7d5d70: 0x93a50012  lbu         $a1, 0x12($sp)
    ctx->pc = 0x7d5d70u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x7d5d74: 0x93a60013  lbu         $a2, 0x13($sp)
    ctx->pc = 0x7d5d74u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
    // 0x7d5d78: 0x97a70010  lhu         $a3, 0x10($sp)
    ctx->pc = 0x7d5d78u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d5d7c: 0x8e220070  lw          $v0, 0x70($s1)
    ctx->pc = 0x7d5d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x7d5d80: 0xa6230014  sh          $v1, 0x14($s1)
    ctx->pc = 0x7d5d80u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x7d5d84: 0xa6240016  sh          $a0, 0x16($s1)
    ctx->pc = 0x7d5d84u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 4));
    // 0x7d5d88: 0x549021  addu        $s2, $v0, $s4
    ctx->pc = 0x7d5d88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x7d5d8c: 0xa2250013  sb          $a1, 0x13($s1)
    ctx->pc = 0x7d5d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 19), (uint8_t)GPR_U32(ctx, 5));
    // 0x7d5d90: 0xa2260012  sb          $a2, 0x12($s1)
    ctx->pc = 0x7d5d90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 6));
    // 0x7d5d94: 0xa6270022  sh          $a3, 0x22($s1)
    ctx->pc = 0x7d5d94u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 7));
    // 0x7d5d98: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x7d5d98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x7d5d9c: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x7d5d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
    // 0x7d5da0: 0xa2200021  sb          $zero, 0x21($s1)
    ctx->pc = 0x7d5da0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x7d5da4: 0xa2200020  sb          $zero, 0x20($s1)
    ctx->pc = 0x7d5da4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x7d5da8: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x7d5da8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x7d5dac: 0xa6200010  sh          $zero, 0x10($s1)
    ctx->pc = 0x7d5dacu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x7d5db0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x7d5db0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x7d5db4: 0xae200094  sw          $zero, 0x94($s1)
    ctx->pc = 0x7d5db4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 0));
    // 0x7d5db8: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x7d5db8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x7d5dbc: 0x11000088  beqz        $t0, . + 4 + (0x88 << 2)
    ctx->pc = 0x7D5DBCu;
    {
        const bool branch_taken_0x7d5dbc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5DBCu;
        // 0x7d5dc0: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5dbc) {
            ctx->pc = 0x7D5FE0u;
            goto label_7d5fe0;
        }
    }
    ctx->pc = 0x7D5DC4u;
    // 0x7d5dc4: 0x3c1e4154  lui         $fp, 0x4154
    ctx->pc = 0x7d5dc4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16724 << 16));
    // 0x7d5dc8: 0x3c15434d  lui         $s5, 0x434D
    ctx->pc = 0x7d5dc8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17229 << 16));
    // 0x7d5dcc: 0x37de4144  ori         $fp, $fp, 0x4144
    ctx->pc = 0x7d5dccu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)16708);
    // 0x7d5dd0: 0x36b55058  ori         $s5, $s5, 0x5058
    ctx->pc = 0x7d5dd0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)20568);
    // 0x7d5dd4: 0x0  nop
    ctx->pc = 0x7d5dd4u;
    // NOP
label_7d5dd8:
    // 0x7d5dd8: 0x6a420007  ldl         $v0, 0x7($s2)
    ctx->pc = 0x7d5dd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7d5ddc: 0x6e420000  ldr         $v0, 0x0($s2)
    ctx->pc = 0x7d5ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7d5de0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x7d5de0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d5de4: 0x240b82d  daddu       $s7, $s2, $zero
    ctx->pc = 0x7d5de4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5de8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x7d5de8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d5dec: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x7d5decu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d5df0: 0x121e006c  beq         $s0, $fp, . + 4 + (0x6C << 2)
    ctx->pc = 0x7D5DF0u;
    {
        const bool branch_taken_0x7d5df0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        ctx->pc = 0x7D5DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5DF0u;
        // 0x7d5df4: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5df0) {
            ctx->pc = 0x7D5FA4u;
            goto label_7d5fa4;
        }
    }
    ctx->pc = 0x7D5DF8u;
    // 0x7d5df8: 0x3d0102b  sltu        $v0, $fp, $s0
    ctx->pc = 0x7d5df8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7d5dfc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7D5DFCu;
    {
        const bool branch_taken_0x7d5dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5DFCu;
        // 0x7d5e00: 0x3c024652  lui         $v0, 0x4652 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5dfc) {
            ctx->pc = 0x7D5E34u;
            goto label_7d5e34;
        }
    }
    ctx->pc = 0x7D5E04u;
    // 0x7d5e04: 0x3c023152  lui         $v0, 0x3152
    ctx->pc = 0x7d5e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12626 << 16));
    // 0x7d5e08: 0x34424944  ori         $v0, $v0, 0x4944
    ctx->pc = 0x7d5e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18756);
    // 0x7d5e0c: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7D5E0Cu;
    {
        const bool branch_taken_0x7d5e0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D5E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5E0Cu;
        // 0x7d5e10: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5e0c) {
            ctx->pc = 0x7D5E6Cu;
            goto label_7d5e6c;
        }
    }
    ctx->pc = 0x7D5E14u;
    // 0x7d5e14: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7D5E14u;
    {
        const bool branch_taken_0x7d5e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5E14u;
        // 0x7d5e18: 0x3c023248  lui         $v0, 0x3248 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12872 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5e14) {
            ctx->pc = 0x7D5E20u;
            goto label_7d5e20;
        }
    }
    ctx->pc = 0x7D5E1Cu;
    // 0x7d5e1c: 0x3c023148  lui         $v0, 0x3148
    ctx->pc = 0x7d5e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12616 << 16));
label_7d5e20:
    // 0x7d5e20: 0x34425348  ori         $v0, $v0, 0x5348
    ctx->pc = 0x7d5e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21320);
    // 0x7d5e24: 0x1202004f  beq         $s0, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x7D5E24u;
    {
        const bool branch_taken_0x7d5e24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D5E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5E24u;
        // 0x7d5e28: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5e24) {
            ctx->pc = 0x7D5F64u;
            goto label_7d5f64;
        }
    }
    ctx->pc = 0x7D5E2Cu;
    // 0x7d5e2c: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x7D5E2Cu;
    {
        const bool branch_taken_0x7d5e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5E2Cu;
        // 0x7d5e30: 0x8e230070  lw          $v1, 0x70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5e2c) {
            ctx->pc = 0x7D5FCCu;
            goto label_7d5fcc;
        }
    }
    ctx->pc = 0x7D5E34u;
label_7d5e34:
    // 0x7d5e34: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x7d5e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
    // 0x7d5e38: 0x12020062  beq         $s0, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x7D5E38u;
    {
        const bool branch_taken_0x7d5e38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5E38u;
        // 0x7d5e3c: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5e38) {
            ctx->pc = 0x7D5FC4u;
            goto label_7d5fc4;
        }
    }
    ctx->pc = 0x7D5E40u;
    // 0x7d5e40: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D5E40u;
    {
        const bool branch_taken_0x7d5e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5E40u;
        // 0x7d5e44: 0x3c02504d  lui         $v0, 0x504D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20557 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5e40) {
            ctx->pc = 0x7D5E58u;
            goto label_7d5e58;
        }
    }
    ctx->pc = 0x7D5E48u;
    // 0x7d5e48: 0x12150014  beq         $s0, $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x7D5E48u;
    {
        const bool branch_taken_0x7d5e48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x7D5E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5E48u;
        // 0x7d5e4c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5e48) {
            ctx->pc = 0x7D5E9Cu;
            goto label_7d5e9c;
        }
    }
    ctx->pc = 0x7D5E50u;
    // 0x7d5e50: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x7D5E50u;
    {
        const bool branch_taken_0x7d5e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5E50u;
        // 0x7d5e54: 0x8e230070  lw          $v1, 0x70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5e50) {
            ctx->pc = 0x7D5FCCu;
            goto label_7d5fcc;
        }
    }
    ctx->pc = 0x7D5E58u;
label_7d5e58:
    // 0x7d5e58: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x7d5e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
    // 0x7d5e5c: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7D5E5Cu;
    {
        const bool branch_taken_0x7d5e5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D5E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5E5Cu;
        // 0x7d5e60: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5e5c) {
            ctx->pc = 0x7D5E9Cu;
            goto label_7d5e9c;
        }
    }
    ctx->pc = 0x7D5E64u;
    // 0x7d5e64: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x7D5E64u;
    {
        const bool branch_taken_0x7d5e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5E64u;
        // 0x7d5e68: 0x8e230070  lw          $v1, 0x70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5e64) {
            ctx->pc = 0x7D5FCCu;
            goto label_7d5fcc;
        }
    }
    ctx->pc = 0x7D5E6Cu;
label_7d5e6c:
    // 0x7d5e6c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7d5e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7d5e70: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x7D5E70u;
    {
        const bool branch_taken_0x7d5e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5E70u;
        // 0x7d5e74: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5e70) {
            ctx->pc = 0x7D5FC8u;
            goto label_7d5fc8;
        }
    }
    ctx->pc = 0x7D5E78u;
    // 0x7d5e78: 0x3c043152  lui         $a0, 0x3152
    ctx->pc = 0x7d5e78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12626 << 16));
    // 0x7d5e7c: 0x96250014  lhu         $a1, 0x14($s1)
    ctx->pc = 0x7d5e7cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7d5e80: 0xc1f513e  jal         func_7D44F8
    ctx->pc = 0x7D5E80u;
    SET_GPR_U32(ctx, 31, 0x7D5E88u);
    ctx->pc = 0x7D5E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5E80u;
    // 0x7d5e84: 0x34844944  ori         $a0, $a0, 0x4944 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18756);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D44F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D44F8u, 0x7D5E80u, 0x7D5E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5E88u;
label_7d5e88:
    // 0x7d5e88: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x7d5e88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
    // 0x7d5e8c: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x7d5e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x7d5e90: 0xae320040  sw          $s2, 0x40($s1)
    ctx->pc = 0x7d5e90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 18));
    // 0x7d5e94: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x7D5E94u;
    {
        const bool branch_taken_0x7d5e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5E94u;
        // 0x7d5e98: 0xae340030  sw          $s4, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5e94) {
            ctx->pc = 0x7D5FC4u;
            goto label_7d5fc4;
        }
    }
    ctx->pc = 0x7D5E9Cu;
label_7d5e9c:
    // 0x7d5e9c: 0x96250014  lhu         $a1, 0x14($s1)
    ctx->pc = 0x7d5e9cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7d5ea0: 0xc1f513e  jal         func_7D44F8
    ctx->pc = 0x7D5EA0u;
    SET_GPR_U32(ctx, 31, 0x7D5EA8u);
    ctx->pc = 0x7D5EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5EA0u;
    // 0x7d5ea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D44F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D44F8u, 0x7D5EA0u, 0x7D5EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5EA8u;
label_7d5ea8:
    // 0x7d5ea8: 0x96230014  lhu         $v1, 0x14($s1)
    ctx->pc = 0x7d5ea8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7d5eac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7d5eacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5eb0: 0xae32005c  sw          $s2, 0x5C($s1)
    ctx->pc = 0x7d5eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 18));
    // 0x7d5eb4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7d5eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7d5eb8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x7d5eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x7d5ebc: 0x12150024  beq         $s0, $s5, . + 4 + (0x24 << 2)
    ctx->pc = 0x7D5EBCu;
    {
        const bool branch_taken_0x7d5ebc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x7D5EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5EBCu;
        // 0x7d5ec0: 0xae230060  sw          $v1, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5ebc) {
            ctx->pc = 0x7D5F50u;
            goto label_7d5f50;
        }
    }
    ctx->pc = 0x7D5EC4u;
    // 0x7d5ec4: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d5ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d5ec8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d5ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d5ecc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7d5eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5ed0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D5ED0u;
    SET_GPR_U32(ctx, 31, 0x7D5ED8u);
    ctx->pc = 0x7D5ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5ED0u;
    // 0x7d5ed4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D5ED0u, 0x7D5ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5ED8u;
label_7d5ed8:
    // 0x7d5ed8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7d5ed8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5edc: 0x12c00055  beqz        $s6, . + 4 + (0x55 << 2)
    ctx->pc = 0x7D5EDCu;
    {
        const bool branch_taken_0x7d5edc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5EDCu;
        // 0x7d5ee0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5edc) {
            ctx->pc = 0x7D6034u;
            goto label_7d6034;
        }
    }
    ctx->pc = 0x7D5EE4u;
    // 0x7d5ee4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7d5ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5ee8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7D5EE8u;
    SET_GPR_U32(ctx, 31, 0x7D5EF0u);
    ctx->pc = 0x7D5EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5EE8u;
    // 0x7d5eec: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7D5EE8u, 0x7D5EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5EF0u;
label_7d5ef0:
    // 0x7d5ef0: 0x96230014  lhu         $v1, 0x14($s1)
    ctx->pc = 0x7d5ef0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7d5ef4: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7D5EF4u;
    {
        const bool branch_taken_0x7d5ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5EF4u;
        // 0x7d5ef8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5ef4) {
            ctx->pc = 0x7D5F40u;
            goto label_7d5f40;
        }
    }
    ctx->pc = 0x7D5EFCu;
    // 0x7d5efc: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x7d5efcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_7d5f00:
    // 0x7d5f00: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x7d5f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x7d5f04: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x7d5f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x7d5f08: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x7d5f08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7d5f0c: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x7d5f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7d5f10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d5f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d5f14: 0x24e60001  addiu       $a2, $a3, 0x1
    ctx->pc = 0x7d5f14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7d5f18: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x7d5f18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x7d5f1c: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x7d5f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x7d5f20: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7d5f20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7d5f24: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7d5f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7d5f28: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x7d5f28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7d5f2c: 0x30c7ffff  andi        $a3, $a2, 0xFFFF
    ctx->pc = 0x7d5f2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7d5f30: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d5f30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7d5f34: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7d5f34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d5f38: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x7D5F38u;
    {
        const bool branch_taken_0x7d5f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5F38u;
        // 0x7d5f3c: 0x720c0  sll         $a0, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5f38) {
            ctx->pc = 0x7D5F00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d5f00;
        }
    }
    ctx->pc = 0x7D5F40u;
label_7d5f40:
    // 0x7d5f40: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D5F40u;
    SET_GPR_U32(ctx, 31, 0x7D5F48u);
    ctx->pc = 0x7D5F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5F40u;
    // 0x7d5f44: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D5F40u, 0x7D5F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5F48u;
label_7d5f48:
    // 0x7d5f48: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7d5f48u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5f4c: 0xaef50000  sw          $s5, 0x0($s7)
    ctx->pc = 0x7d5f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 21));
label_7d5f50:
    // 0x7d5f50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d5f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d5f54: 0xae330028  sw          $s3, 0x28($s1)
    ctx->pc = 0x7d5f54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 19));
    // 0x7d5f58: 0xa2220020  sb          $v0, 0x20($s1)
    ctx->pc = 0x7d5f58u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x7d5f5c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7D5F5Cu;
    {
        const bool branch_taken_0x7d5f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5F5Cu;
        // 0x7d5f60: 0xae340034  sw          $s4, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5f5c) {
            ctx->pc = 0x7D5FC4u;
            goto label_7d5fc4;
        }
    }
    ctx->pc = 0x7D5F64u;
label_7d5f64:
    // 0x7d5f64: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x7d5f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7d5f68: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7D5F68u;
    {
        const bool branch_taken_0x7d5f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5F68u;
        // 0x7d5f6c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5f68) {
            ctx->pc = 0x7D5FC8u;
            goto label_7d5fc8;
        }
    }
    ctx->pc = 0x7D5F70u;
    // 0x7d5f70: 0x96250014  lhu         $a1, 0x14($s1)
    ctx->pc = 0x7d5f70u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7d5f74: 0xc1f513e  jal         func_7D44F8
    ctx->pc = 0x7D5F74u;
    SET_GPR_U32(ctx, 31, 0x7D5F7Cu);
    ctx->pc = 0x7D5F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5F74u;
    // 0x7d5f78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D44F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D44F8u, 0x7D5F74u, 0x7D5F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5F7Cu;
label_7d5f7c:
    // 0x7d5f7c: 0x2643000c  addiu       $v1, $s2, 0xC
    ctx->pc = 0x7d5f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x7d5f80: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x7d5f80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
    // 0x7d5f84: 0xae230050  sw          $v1, 0x50($s1)
    ctx->pc = 0x7d5f84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 3));
    // 0x7d5f88: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x7d5f88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    // 0x7d5f8c: 0xae340038  sw          $s4, 0x38($s1)
    ctx->pc = 0x7d5f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 20));
    // 0x7d5f90: 0xae32004c  sw          $s2, 0x4C($s1)
    ctx->pc = 0x7d5f90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 18));
    // 0x7d5f94: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7d5f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7d5f98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d5f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d5f9c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7D5F9Cu;
    {
        const bool branch_taken_0x7d5f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5F9Cu;
        // 0x7d5fa0: 0xae230054  sw          $v1, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5f9c) {
            ctx->pc = 0x7D5FC4u;
            goto label_7d5fc4;
        }
    }
    ctx->pc = 0x7D5FA4u;
label_7d5fa4:
    // 0x7d5fa4: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x7d5fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x7d5fa8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D5FA8u;
    {
        const bool branch_taken_0x7d5fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5FA8u;
        // 0x7d5fac: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5fa8) {
            ctx->pc = 0x7D5FC8u;
            goto label_7d5fc8;
        }
    }
    ctx->pc = 0x7D5FB0u;
    // 0x7d5fb0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7d5fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7d5fb4: 0x96230064  lhu         $v1, 0x64($s1)
    ctx->pc = 0x7d5fb4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x7d5fb8: 0x10640002  beq         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7D5FB8u;
    {
        const bool branch_taken_0x7d5fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7D5FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5FB8u;
        // 0x7d5fbc: 0xae220068  sw          $v0, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5fb8) {
            ctx->pc = 0x7D5FC4u;
            goto label_7d5fc4;
        }
    }
    ctx->pc = 0x7D5FC0u;
    // 0x7d5fc0: 0xae34003c  sw          $s4, 0x3C($s1)
    ctx->pc = 0x7d5fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 20));
label_7d5fc4:
    // 0x7d5fc4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7d5fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7d5fc8:
    // 0x7d5fc8: 0x8e230070  lw          $v1, 0x70($s1)
    ctx->pc = 0x7d5fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_7d5fcc:
    // 0x7d5fcc: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x7d5fccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d5fd0: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x7d5fd0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x7d5fd4: 0x286102b  sltu        $v0, $s4, $a2
    ctx->pc = 0x7d5fd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7d5fd8: 0x1440ff7f  bnez        $v0, . + 4 + (-0x81 << 2)
    ctx->pc = 0x7D5FD8u;
    {
        const bool branch_taken_0x7d5fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5FD8u;
        // 0x7d5fdc: 0x749021  addu        $s2, $v1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5fd8) {
            ctx->pc = 0x7D5DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d5dd8;
        }
    }
    ctx->pc = 0x7D5FE0u;
label_7d5fe0:
    // 0x7d5fe0: 0x97a20016  lhu         $v0, 0x16($sp)
    ctx->pc = 0x7d5fe0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x7d5fe4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d5fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d5fe8: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d5fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d5fec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d5fecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5ff0: 0x29880  sll         $s3, $v0, 2
    ctx->pc = 0x7d5ff0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7d5ff4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D5FF4u;
    SET_GPR_U32(ctx, 31, 0x7D5FFCu);
    ctx->pc = 0x7D5FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5FF4u;
    // 0x7d5ff8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D5FF4u, 0x7D5FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5FFCu;
label_7d5ffc:
    // 0x7d5ffc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7D5FFCu;
    {
        const bool branch_taken_0x7d5ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5FFCu;
        // 0x7d6000: 0xae220080  sw          $v0, 0x80($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5ffc) {
            ctx->pc = 0x7D6034u;
            goto label_7d6034;
        }
    }
    ctx->pc = 0x7D6004u;
    // 0x7d6004: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7d6004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6008: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d6008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d600c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D600Cu;
    SET_GPR_U32(ctx, 31, 0x7D6014u);
    ctx->pc = 0x7D6010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D600Cu;
    // 0x7d6010: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D600Cu, 0x7D6014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6014u;
label_7d6014:
    // 0x7d6014: 0x97b30016  lhu         $s3, 0x16($sp)
    ctx->pc = 0x7d6014u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x7d6018: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d6018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d601c: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d601cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d6020: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d6020u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6024: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D6024u;
    SET_GPR_U32(ctx, 31, 0x7D602Cu);
    ctx->pc = 0x7D6028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6024u;
    // 0x7d6028: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D6024u, 0x7D602Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D602Cu;
label_7d602c:
    // 0x7d602c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D602Cu;
    {
        const bool branch_taken_0x7d602c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D6030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D602Cu;
        // 0x7d6030: 0xae220084  sw          $v0, 0x84($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d602c) {
            ctx->pc = 0x7D6044u;
            goto label_7d6044;
        }
    }
    ctx->pc = 0x7D6034u;
label_7d6034:
    // 0x7d6034: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7D6034u;
    SET_GPR_U32(ctx, 31, 0x7D603Cu);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D6034u, 0x7D603Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D603Cu;
label_7d603c:
    // 0x7d603c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7D603Cu;
    {
        const bool branch_taken_0x7d603c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D603Cu;
        // 0x7d6040: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d603c) {
            ctx->pc = 0x7D6078u;
            goto label_7d6078;
        }
    }
    ctx->pc = 0x7D6044u;
label_7d6044:
    // 0x7d6044: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d6044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6048: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7d6048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d604c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D604Cu;
    SET_GPR_U32(ctx, 31, 0x7D6054u);
    ctx->pc = 0x7D6050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D604Cu;
    // 0x7d6050: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D604Cu, 0x7D6054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6054u;
label_7d6054:
    // 0x7d6054: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x7d6054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x7d6058: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6058u;
    {
        const bool branch_taken_0x7d6058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6058u;
        // 0x7d605c: 0x3c08000f  lui         $t0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6058) {
            ctx->pc = 0x7D6070u;
            goto label_7d6070;
        }
    }
    ctx->pc = 0x7D6060u;
    // 0x7d6060: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7d6060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7d6064: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6064u;
    {
        const bool branch_taken_0x7d6064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D6068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6064u;
        // 0x7d6068: 0x8fa90024  lw          $t1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6064) {
            ctx->pc = 0x7D607Cu;
            goto label_7d607c;
        }
    }
    ctx->pc = 0x7D606Cu;
label_7d606c:
    // 0x7d606c: 0x3c08000f  lui         $t0, 0xF
    ctx->pc = 0x7d606cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)15 << 16));
label_7d6070:
    // 0x7d6070: 0x35080005  ori         $t0, $t0, 0x5
    ctx->pc = 0x7d6070u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)5);
    // 0x7d6074: 0xafa80024  sw          $t0, 0x24($sp)
    ctx->pc = 0x7d6074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 8));
label_7d6078:
    // 0x7d6078: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x7d6078u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_7d607c:
    // 0x7d607c: 0x11200017  beqz        $t1, . + 4 + (0x17 << 2)
    ctx->pc = 0x7D607Cu;
    {
        const bool branch_taken_0x7d607c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d607c) {
            ctx->pc = 0x7D60DCu;
            goto label_7d60dc;
        }
    }
    ctx->pc = 0x7D6084u;
    // 0x7d6084: 0x8e240080  lw          $a0, 0x80($s1)
    ctx->pc = 0x7d6084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x7d6088: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6088u;
    {
        const bool branch_taken_0x7d6088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6088) {
            ctx->pc = 0x7D608Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6088u;
            // 0x7d608c: 0x8e240084  lw          $a0, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D60A0u;
            goto label_7d60a0;
        }
    }
    ctx->pc = 0x7D6090u;
    // 0x7d6090: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6090u;
    SET_GPR_U32(ctx, 31, 0x7D6098u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6090u, 0x7D6098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6098u;
label_7d6098:
    // 0x7d6098: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x7d6098u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x7d609c: 0x8e240084  lw          $a0, 0x84($s1)
    ctx->pc = 0x7d609cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d60a0:
    // 0x7d60a0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D60A0u;
    {
        const bool branch_taken_0x7d60a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d60a0) {
            ctx->pc = 0x7D60A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D60A0u;
            // 0x7d60a4: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D60B8u;
            goto label_7d60b8;
        }
    }
    ctx->pc = 0x7D60A8u;
    // 0x7d60a8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D60A8u;
    SET_GPR_U32(ctx, 31, 0x7D60B0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D60A8u, 0x7D60B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D60B0u;
label_7d60b0:
    // 0x7d60b0: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x7d60b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
    // 0x7d60b4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x7d60b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7d60b8:
    // 0x7d60b8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D60B8u;
    {
        const bool branch_taken_0x7d60b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d60b8) {
            ctx->pc = 0x7D60CCu;
            goto label_7d60cc;
        }
    }
    ctx->pc = 0x7D60C0u;
    // 0x7d60c0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D60C0u;
    SET_GPR_U32(ctx, 31, 0x7D60C8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D60C0u, 0x7D60C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D60C8u;
label_7d60c8:
    // 0x7d60c8: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x7d60c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_7d60cc:
    // 0x7d60cc: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D60CCu;
    {
        const bool branch_taken_0x7d60cc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d60cc) {
            ctx->pc = 0x7D60DCu;
            goto label_7d60dc;
        }
    }
    ctx->pc = 0x7D60D4u;
    // 0x7d60d4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D60D4u;
    SET_GPR_U32(ctx, 31, 0x7D60DCu);
    ctx->pc = 0x7D60D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D60D4u;
    // 0x7d60d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D60D4u, 0x7D60DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D60DCu;
label_7d60dc:
    // 0x7d60dc: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D60DCu;
    SET_GPR_U32(ctx, 31, 0x7D60E4u);
    ctx->pc = 0x7D60E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D60DCu;
    // 0x7d60e0: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D60DCu, 0x7D60E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D60E4u;
label_7d60e4:
    // 0x7d60e4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x7d60e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7d60e8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7d60e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7d60ec: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7d60ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7d60f0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7d60f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7d60f4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7d60f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7d60f8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x7d60f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d60fc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x7d60fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7d6100: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x7d6100u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d6104: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x7d6104u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d6108: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x7d6108u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d610c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7d610cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d6110: 0x3e00008  jr          $ra
    ctx->pc = 0x7D6110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D6114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6110u;
        // 0x7d6114: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D6110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D6118u;
}
