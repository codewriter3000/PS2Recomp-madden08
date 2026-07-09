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

// Function: FUN_002fdee8
// Address: 0x2fdee8 - 0x2fe0d0
void FUN_002fdee8_0x2fdee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fdee8_0x2fdee8");
#endif

    switch (ctx->pc) {
        case 0x2fdf2cu: goto label_2fdf2c;
        case 0x2fdf88u: goto label_2fdf88;
        case 0x2fe024u: goto label_2fe024;
        case 0x2fe080u: goto label_2fe080;
        case 0x2fe09cu: goto label_2fe09c;
        default: break;
    }

    ctx->pc = 0x2fdee8u;

    // 0x2fdee8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x2fdee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x2fdeec: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2fdeecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdef0: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x2fdef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x2fdef4: 0x24c2fffd  addiu       $v0, $a2, -0x3
    ctx->pc = 0x2fdef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967293));
    // 0x2fdef8: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x2fdef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x2fdefc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2fdefcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdf00: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x2fdf00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x2fdf04: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x2fdf04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x2fdf08: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x2FDF08u;
    {
        const bool branch_taken_0x2fdf08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDF08u;
        // 0x2fdf0c: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdf08) {
            ctx->pc = 0x2FE0B4u;
            goto label_2fe0b4;
        }
    }
    ctx->pc = 0x2FDF10u;
    // 0x2fdf10: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x2fdf10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x2fdf14: 0x24638fe8  addiu       $v1, $v1, -0x7018
    ctx->pc = 0x2fdf14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938600));
    // 0x2fdf18: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x2fdf18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x2fdf1c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2FDF1Cu;
    {
        const bool branch_taken_0x2fdf1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDF1Cu;
        // 0x2fdf20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdf1c) {
            ctx->pc = 0x2FDF80u;
            goto label_2fdf80;
        }
    }
    ctx->pc = 0x2FDF24u;
    // 0x2fdf24: 0x24650100  addiu       $a1, $v1, 0x100
    ctx->pc = 0x2fdf24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x2fdf28: 0xd21021  addu        $v0, $a2, $s2
    ctx->pc = 0x2fdf28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
label_2fdf2c:
    // 0x2fdf2c: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x2fdf2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x2fdf30: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x2fdf30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x2fdf34: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x2fdf34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x2fdf38: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x2fdf38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x2fdf3c: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x2fdf3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x2fdf40: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x2fdf40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x2fdf44: 0x686a001f  ldl         $t2, 0x1F($v1)
    ctx->pc = 0x2fdf44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x2fdf48: 0x6c6a0018  ldr         $t2, 0x18($v1)
    ctx->pc = 0x2fdf48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x2fdf4c: 0xb0870007  sdl         $a3, 0x7($a0)
    ctx->pc = 0x2fdf4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2fdf50: 0xb4870000  sdr         $a3, 0x0($a0)
    ctx->pc = 0x2fdf50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2fdf54: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x2fdf54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2fdf58: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x2fdf58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2fdf5c: 0xb0890017  sdl         $t1, 0x17($a0)
    ctx->pc = 0x2fdf5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2fdf60: 0xb4890010  sdr         $t1, 0x10($a0)
    ctx->pc = 0x2fdf60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2fdf64: 0xb08a001f  sdl         $t2, 0x1F($a0)
    ctx->pc = 0x2fdf64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2fdf68: 0xb48a0018  sdr         $t2, 0x18($a0)
    ctx->pc = 0x2fdf68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2fdf6c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x2fdf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x2fdf70: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2FDF70u;
    {
        const bool branch_taken_0x2fdf70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x2FDF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDF70u;
        // 0x2fdf74: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdf70) {
            ctx->pc = 0x2FDF2Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fdf2c;
        }
    }
    ctx->pc = 0x2FDF78u;
    // 0x2fdf78: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2FDF78u;
    {
        const bool branch_taken_0x2fdf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDF78u;
        // 0x2fdf7c: 0x9044ffff  lbu         $a0, -0x1($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdf78) {
            ctx->pc = 0x2FDFB8u;
            goto label_2fdfb8;
        }
    }
    ctx->pc = 0x2FDF80u;
label_2fdf80:
    // 0x2fdf80: 0x24650100  addiu       $a1, $v1, 0x100
    ctx->pc = 0x2fdf80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x2fdf84: 0xd21021  addu        $v0, $a2, $s2
    ctx->pc = 0x2fdf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
label_2fdf88:
    // 0x2fdf88: 0xdc670000  ld          $a3, 0x0($v1)
    ctx->pc = 0x2fdf88u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2fdf8c: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x2fdf8cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2fdf90: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x2fdf90u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2fdf94: 0xdc6a0018  ld          $t2, 0x18($v1)
    ctx->pc = 0x2fdf94u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x2fdf98: 0xfc870000  sd          $a3, 0x0($a0)
    ctx->pc = 0x2fdf98u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 7));
    // 0x2fdf9c: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x2fdf9cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x2fdfa0: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x2fdfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x2fdfa4: 0xfc8a0018  sd          $t2, 0x18($a0)
    ctx->pc = 0x2fdfa4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 10));
    // 0x2fdfa8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x2fdfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x2fdfac: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x2FDFACu;
    {
        const bool branch_taken_0x2fdfac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x2FDFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDFACu;
        // 0x2fdfb0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdfac) {
            ctx->pc = 0x2FDF88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fdf88;
        }
    }
    ctx->pc = 0x2FDFB4u;
    // 0x2fdfb4: 0x9044ffff  lbu         $a0, -0x1($v0)
    ctx->pc = 0x2fdfb4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
label_2fdfb8:
    // 0x2fdfb8: 0x92480000  lbu         $t0, 0x0($s2)
    ctx->pc = 0x2fdfb8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2fdfbc: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x2fdfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x2fdfc0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2fdfc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2fdfc4: 0x3a82021  addu        $a0, $sp, $t0
    ctx->pc = 0x2fdfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 8)));
    // 0x2fdfc8: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x2fdfc8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2fdfcc: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2fdfccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2fdfd0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2fdfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2fdfd4: 0x2c62003a  sltiu       $v0, $v1, 0x3A
    ctx->pc = 0x2fdfd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
    // 0x2fdfd8: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2FDFD8u;
    {
        const bool branch_taken_0x2fdfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDFD8u;
        // 0x2fdfdc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdfd8) {
            ctx->pc = 0x2FE0B4u;
            goto label_2fe0b4;
        }
    }
    ctx->pc = 0x2FDFE0u;
    // 0x2fdfe0: 0x24471d78  addiu       $a3, $v0, 0x1D78
    ctx->pc = 0x2fdfe0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 7544));
    // 0x2fdfe4: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2fdfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2fdfe8: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x2fdfe8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2fdfec: 0x4800011  bltz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2FDFECu;
    {
        const bool branch_taken_0x2fdfec = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x2FDFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDFECu;
        // 0x2fdff0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdfec) {
            ctx->pc = 0x2FE034u;
            goto label_2fe034;
        }
    }
    ctx->pc = 0x2FDFF4u;
    // 0x2fdff4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2fdff4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2fdff8: 0x24421c50  addiu       $v0, $v0, 0x1C50
    ctx->pc = 0x2fdff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7248));
    // 0x2fdffc: 0x81e00  sll         $v1, $t0, 24
    ctx->pc = 0x2fdffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x2fe000: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x2fe000u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2fe004: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x2fe004u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2fe008: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2fe008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2fe00c: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x2fe00cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2fe010: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2FE010u;
    {
        const bool branch_taken_0x2fe010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FE014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE010u;
        // 0x2fe014: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe010) {
            ctx->pc = 0x2FE0B8u;
            goto label_2fe0b8;
        }
    }
    ctx->pc = 0x2FE018u;
    // 0x2fe018: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x2fe018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2fe01c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2FE01Cu;
    SET_GPR_U32(ctx, 31, 0x2FE024u);
    ctx->pc = 0x2FE020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE01Cu;
    // 0x2fe020: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2FE01Cu, 0x2FE024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE024u;
label_2fe024:
    // 0x2fe024: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2FE024u;
    {
        const bool branch_taken_0x2fe024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FE028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE024u;
        // 0x2fe028: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe024) {
            ctx->pc = 0x2FE0B8u;
            goto label_2fe0b8;
        }
    }
    ctx->pc = 0x2FE02Cu;
    // 0x2fe02c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2FE02Cu;
    {
        const bool branch_taken_0x2fe02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE02Cu;
        // 0x2fe030: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe02c) {
            ctx->pc = 0x2FE0B8u;
            goto label_2fe0b8;
        }
    }
    ctx->pc = 0x2FE034u;
label_2fe034:
    // 0x2fe034: 0x2882ffdb  slti        $v0, $a0, -0x25
    ctx->pc = 0x2fe034u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967259) ? 1 : 0);
    // 0x2fe038: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2FE038u;
    {
        const bool branch_taken_0x2fe038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE038u;
        // 0x2fe03c: 0x2403ffda  addiu       $v1, $zero, -0x26 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967258));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe038) {
            ctx->pc = 0x2FE0B4u;
            goto label_2fe0b4;
        }
    }
    ctx->pc = 0x2FE040u;
    // 0x2fe040: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2fe040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x2fe044: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2fe044u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2fe048: 0x24a51d78  addiu       $a1, $a1, 0x1D78
    ctx->pc = 0x2fe048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7544));
    // 0x2fe04c: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x2fe04cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2fe050: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x2fe050u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe054: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x2fe054u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2fe058: 0x80640001  lb          $a0, 0x1($v1)
    ctx->pc = 0x2fe058u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2fe05c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2fe05cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2fe060: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x2fe060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2fe064: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2fe064u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2fe068: 0x2048823  subu        $s1, $s0, $a0
    ctx->pc = 0x2fe068u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2fe06c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x2fe06cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2fe070: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2FE070u;
    {
        const bool branch_taken_0x2fe070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE070u;
        // 0x2fe074: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe070) {
            ctx->pc = 0x2FE0B8u;
            goto label_2fe0b8;
        }
    }
    ctx->pc = 0x2FE078u;
    // 0x2fe078: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2fe078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2fe07c: 0x0  nop
    ctx->pc = 0x2fe07cu;
    // NOP
label_2fe080:
    // 0x2fe080: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x2fe080u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2fe084: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x2fe084u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2fe088: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FE088u;
    {
        const bool branch_taken_0x2fe088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2fe088) {
            ctx->pc = 0x2FE08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE088u;
            // 0x2fe08c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE0A8u;
            goto label_2fe0a8;
        }
    }
    ctx->pc = 0x2FE090u;
    // 0x2fe090: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2fe090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2fe094: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2FE094u;
    SET_GPR_U32(ctx, 31, 0x2FE09Cu);
    ctx->pc = 0x2FE098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE094u;
    // 0x2fe098: 0x26440001  addiu       $a0, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2FE094u, 0x2FE09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE09Cu;
label_2fe09c:
    // 0x2fe09c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FE09Cu;
    {
        const bool branch_taken_0x2fe09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE09Cu;
        // 0x2fe0a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe09c) {
            ctx->pc = 0x2FE0B8u;
            goto label_2fe0b8;
        }
    }
    ctx->pc = 0x2FE0A4u;
    // 0x2fe0a4: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x2fe0a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2fe0a8:
    // 0x2fe0a8: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x2fe0a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2fe0ac: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x2FE0ACu;
    {
        const bool branch_taken_0x2fe0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fe0ac) {
            ctx->pc = 0x2FE0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE0ACu;
            // 0x2fe0b0: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fe080;
        }
    }
    ctx->pc = 0x2FE0B4u;
label_2fe0b4:
    // 0x2fe0b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2fe0b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fe0b8:
    // 0x2fe0b8: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x2fe0b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2fe0bc: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x2fe0bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2fe0c0: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x2fe0c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2fe0c4: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x2fe0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2fe0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE0C8u;
        // 0x2fe0cc: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE0D0u;
}
