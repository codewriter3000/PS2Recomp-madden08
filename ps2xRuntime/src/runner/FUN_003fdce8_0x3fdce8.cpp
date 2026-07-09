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

// Function: FUN_003fdce8
// Address: 0x3fdce8 - 0x3fdf38
void FUN_003fdce8_0x3fdce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fdce8_0x3fdce8");
#endif

    switch (ctx->pc) {
        case 0x3fdd34u: goto label_3fdd34;
        case 0x3fdd70u: goto label_3fdd70;
        case 0x3fdde0u: goto label_3fdde0;
        case 0x3fde58u: goto label_3fde58;
        case 0x3fde6cu: goto label_3fde6c;
        case 0x3fde84u: goto label_3fde84;
        case 0x3fde9cu: goto label_3fde9c;
        case 0x3fdeb4u: goto label_3fdeb4;
        case 0x3fdeccu: goto label_3fdecc;
        case 0x3fdee4u: goto label_3fdee4;
        case 0x3fdefcu: goto label_3fdefc;
        default: break;
    }

    ctx->pc = 0x3fdce8u;

    // 0x3fdce8: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x3fdce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x3fdcec: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fdcecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fdcf0: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x3fdcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x3fdcf4: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x3fdcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x3fdcf8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3fdcf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdcfc: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x3fdcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x3fdd00: 0x2428821  addu        $s1, $s2, $v0
    ctx->pc = 0x3fdd00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3fdd04: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x3fdd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x3fdd08: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x3fdd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x3fdd0c: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x3fdd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x3fdd10: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x3fdd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x3fdd14: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x3fdd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x3fdd18: 0x7fbe0210  sq          $fp, 0x210($sp)
    ctx->pc = 0x3fdd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 30));
    // 0x3fdd1c: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x3fdd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x3fdd20: 0x8e224ebc  lw          $v0, 0x4EBC($s1)
    ctx->pc = 0x3fdd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20156)));
    // 0x3fdd24: 0x14400078  bnez        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x3FDD24u;
    {
        const bool branch_taken_0x3fdd24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FDD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDD24u;
        // 0x3fdd28: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdd24) {
            ctx->pc = 0x3FDF08u;
            goto label_3fdf08;
        }
    }
    ctx->pc = 0x3FDD2Cu;
    // 0x3fdd2c: 0xc0ff19c  jal         func_3FC670
    ctx->pc = 0x3FDD2Cu;
    SET_GPR_U32(ctx, 31, 0x3FDD34u);
    ctx->pc = 0x3FDD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDD2Cu;
    // 0x3fdd30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC670u, 0x3FDD2Cu, 0x3FDD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDD34u;
label_3fdd34:
    // 0x3fdd34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3fdd34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdd38: 0x52000074  beql        $s0, $zero, . + 4 + (0x74 << 2)
    ctx->pc = 0x3FDD38u;
    {
        const bool branch_taken_0x3fdd38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fdd38) {
            ctx->pc = 0x3FDD3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FDD38u;
            // 0x3fdd3c: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FDF0Cu;
            goto label_3fdf0c;
        }
    }
    ctx->pc = 0x3FDD40u;
    // 0x3fdd40: 0x26244cac  addiu       $a0, $s1, 0x4CAC
    ctx->pc = 0x3fdd40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 19628));
    // 0x3fdd44: 0x2041025  or          $v0, $s0, $a0
    ctx->pc = 0x3fdd44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x3fdd48: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3fdd48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3fdd4c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x3FDD4Cu;
    {
        const bool branch_taken_0x3fdd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FDD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDD4Cu;
        // 0x3fdd50: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdd4c) {
            ctx->pc = 0x3FDDC4u;
            goto label_3fddc4;
        }
    }
    ctx->pc = 0x3FDD54u;
    // 0x3fdd54: 0x26020180  addiu       $v0, $s0, 0x180
    ctx->pc = 0x3fdd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
    // 0x3fdd58: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3fdd58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3fdd5c: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3fdd5cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x3fdd60: 0x265301cc  addiu       $s3, $s2, 0x1CC
    ctx->pc = 0x3fdd60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 460));
    // 0x3fdd64: 0x26140140  addiu       $s4, $s0, 0x140
    ctx->pc = 0x3fdd64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x3fdd68: 0x26150100  addiu       $s5, $s0, 0x100
    ctx->pc = 0x3fdd68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x3fdd6c: 0x26160150  addiu       $s6, $s0, 0x150
    ctx->pc = 0x3fdd6cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
label_3fdd70:
    // 0x3fdd70: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x3fdd70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3fdd74: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x3fdd74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3fdd78: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x3fdd78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3fdd7c: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x3fdd7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3fdd80: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x3fdd80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3fdd84: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x3fdd84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3fdd88: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x3fdd88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3fdd8c: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x3fdd8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3fdd90: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x3fdd90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdd94: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x3fdd94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdd98: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x3fdd98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdd9c: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x3fdd9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdda0: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x3fdda0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdda4: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x3fdda4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdda8: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x3fdda8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fddac: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x3fddacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fddb0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3fddb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3fddb4: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3FDDB4u;
    {
        const bool branch_taken_0x3fddb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FDDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDDB4u;
        // 0x3fddb8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fddb4) {
            ctx->pc = 0x3FDD70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fdd70;
        }
    }
    ctx->pc = 0x3FDDBCu;
    // 0x3fddbc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3FDDBCu;
    {
        const bool branch_taken_0x3fddbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fddbc) {
            ctx->pc = 0x3FDE0Cu;
            goto label_3fde0c;
        }
    }
    ctx->pc = 0x3FDDC4u;
label_3fddc4:
    // 0x3fddc4: 0x26020180  addiu       $v0, $s0, 0x180
    ctx->pc = 0x3fddc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
    // 0x3fddc8: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3fddc8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3fddcc: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3fddccu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x3fddd0: 0x265301cc  addiu       $s3, $s2, 0x1CC
    ctx->pc = 0x3fddd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 460));
    // 0x3fddd4: 0x26140140  addiu       $s4, $s0, 0x140
    ctx->pc = 0x3fddd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x3fddd8: 0x26150100  addiu       $s5, $s0, 0x100
    ctx->pc = 0x3fddd8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x3fdddc: 0x26160150  addiu       $s6, $s0, 0x150
    ctx->pc = 0x3fdddcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
label_3fdde0:
    // 0x3fdde0: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x3fdde0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3fdde4: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x3fdde4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3fdde8: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x3fdde8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3fddec: 0xdc690018  ld          $t1, 0x18($v1)
    ctx->pc = 0x3fddecu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3fddf0: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x3fddf0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x3fddf4: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x3fddf4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x3fddf8: 0xfc880010  sd          $t0, 0x10($a0)
    ctx->pc = 0x3fddf8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 8));
    // 0x3fddfc: 0xfc890018  sd          $t1, 0x18($a0)
    ctx->pc = 0x3fddfcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 9));
    // 0x3fde00: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3fde00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3fde04: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3FDE04u;
    {
        const bool branch_taken_0x3fde04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FDE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDE04u;
        // 0x3fde08: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fde04) {
            ctx->pc = 0x3FDDE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fdde0;
        }
    }
    ctx->pc = 0x3FDE0Cu;
label_3fde0c:
    // 0x3fde0c: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x3fde0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3fde10: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x3fde10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3fde14: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x3fde14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3fde18: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x3fde18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3fde1c: 0x8c680010  lw          $t0, 0x10($v1)
    ctx->pc = 0x3fde1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3fde20: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x3fde20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fde24: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x3fde24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fde28: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x3fde28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fde2c: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x3fde2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fde30: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fde30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fde34: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x3fde34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
    // 0x3fde38: 0x2428821  addu        $s1, $s2, $v0
    ctx->pc = 0x3fde38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3fde3c: 0xae374e40  sw          $s7, 0x4E40($s1)
    ctx->pc = 0x3fde3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20032), GPR_U32(ctx, 23));
    // 0x3fde40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3fde40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fde44: 0xae204e78  sw          $zero, 0x4E78($s1)
    ctx->pc = 0x3fde44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20088), GPR_U32(ctx, 0));
    // 0x3fde48: 0x24e72888  addiu       $a3, $a3, 0x2888
    ctx->pc = 0x3fde48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10376));
    // 0x3fde4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fde4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fde50: 0xc0ff10e  jal         func_3FC438
    ctx->pc = 0x3FDE50u;
    SET_GPR_U32(ctx, 31, 0x3FDE58u);
    ctx->pc = 0x3FDE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDE50u;
    // 0x3fde54: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC438u, 0x3FDE50u, 0x3FDE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDE58u;
label_3fde58:
    // 0x3fde58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fde58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fde5c: 0x27c62850  addiu       $a2, $fp, 0x2850
    ctx->pc = 0x3fde5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 10320));
    // 0x3fde60: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3fde60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fde64: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FDE64u;
    SET_GPR_U32(ctx, 31, 0x3FDE6Cu);
    ctx->pc = 0x3FDE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDE64u;
    // 0x3fde68: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FDE64u, 0x3FDE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDE6Cu;
label_3fde6c:
    // 0x3fde6c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3fde6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3fde70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fde70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fde74: 0x24462800  addiu       $a2, $v0, 0x2800
    ctx->pc = 0x3fde74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 10240));
    // 0x3fde78: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x3fde78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x3fde7c: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FDE7Cu;
    SET_GPR_U32(ctx, 31, 0x3FDE84u);
    ctx->pc = 0x3FDE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDE7Cu;
    // 0x3fde80: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FDE7Cu, 0x3FDE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDE84u;
label_3fde84:
    // 0x3fde84: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fde84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fde88: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fde88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fde8c: 0x24a62808  addiu       $a2, $a1, 0x2808
    ctx->pc = 0x3fde8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 10248));
    // 0x3fde90: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3fde90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fde94: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FDE94u;
    SET_GPR_U32(ctx, 31, 0x3FDE9Cu);
    ctx->pc = 0x3FDE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDE94u;
    // 0x3fde98: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FDE94u, 0x3FDE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDE9Cu;
label_3fde9c:
    // 0x3fde9c: 0x3c080010  lui         $t0, 0x10
    ctx->pc = 0x3fde9cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16 << 16));
    // 0x3fdea0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fdea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdea4: 0x25062810  addiu       $a2, $t0, 0x2810
    ctx->pc = 0x3fdea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 10256));
    // 0x3fdea8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3fdea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdeac: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FDEACu;
    SET_GPR_U32(ctx, 31, 0x3FDEB4u);
    ctx->pc = 0x3FDEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDEACu;
    // 0x3fdeb0: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FDEACu, 0x3FDEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDEB4u;
label_3fdeb4:
    // 0x3fdeb4: 0x3c090010  lui         $t1, 0x10
    ctx->pc = 0x3fdeb4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16 << 16));
    // 0x3fdeb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fdeb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdebc: 0x25262820  addiu       $a2, $t1, 0x2820
    ctx->pc = 0x3fdebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 10272));
    // 0x3fdec0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x3fdec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdec4: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FDEC4u;
    SET_GPR_U32(ctx, 31, 0x3FDECCu);
    ctx->pc = 0x3FDEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDEC4u;
    // 0x3fdec8: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FDEC4u, 0x3FDECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDECCu;
label_3fdecc:
    // 0x3fdecc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3fdeccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3fded0: 0x8e274e34  lw          $a3, 0x4E34($s1)
    ctx->pc = 0x3fded0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20020)));
    // 0x3fded4: 0x24462828  addiu       $a2, $v0, 0x2828
    ctx->pc = 0x3fded4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 10280));
    // 0x3fded8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fded8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdedc: 0xc0ff08e  jal         func_3FC238
    ctx->pc = 0x3FDEDCu;
    SET_GPR_U32(ctx, 31, 0x3FDEE4u);
    ctx->pc = 0x3FDEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDEDCu;
    // 0x3fdee0: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC238u, 0x3FDEDCu, 0x3FDEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDEE4u;
label_3fdee4:
    // 0x3fdee4: 0x8e02017c  lw          $v0, 0x17C($s0)
    ctx->pc = 0x3fdee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x3fdee8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3fdee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdeec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fdeecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdef0: 0xae224e68  sw          $v0, 0x4E68($s1)
    ctx->pc = 0x3fdef0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20072), GPR_U32(ctx, 2));
    // 0x3fdef4: 0xc0fe3d6  jal         func_3F8F58
    ctx->pc = 0x3FDEF4u;
    SET_GPR_U32(ctx, 31, 0x3FDEFCu);
    ctx->pc = 0x3FDEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDEF4u;
    // 0x3fdef8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8F58u, 0x3FDEF4u, 0x3FDEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDEFCu;
label_3fdefc:
    // 0x3fdefc: 0x4400002  bltz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3FDEFCu;
    {
        const bool branch_taken_0x3fdefc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3FDF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDEFCu;
        // 0x3fdf00: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdefc) {
            ctx->pc = 0x3FDF08u;
            goto label_3fdf08;
        }
    }
    ctx->pc = 0x3FDF04u;
    // 0x3fdf04: 0xae224ebc  sw          $v0, 0x4EBC($s1)
    ctx->pc = 0x3fdf04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20156), GPR_U32(ctx, 2));
label_3fdf08:
    // 0x3fdf08: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x3fdf08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
label_3fdf0c:
    // 0x3fdf0c: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x3fdf0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x3fdf10: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x3fdf10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x3fdf14: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x3fdf14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x3fdf18: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x3fdf18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x3fdf1c: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x3fdf1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x3fdf20: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x3fdf20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x3fdf24: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x3fdf24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x3fdf28: 0x7bbe0210  lq          $fp, 0x210($sp)
    ctx->pc = 0x3fdf28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x3fdf2c: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x3fdf2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x3fdf30: 0x3e00008  jr          $ra
    ctx->pc = 0x3FDF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FDF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDF30u;
        // 0x3fdf34: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FDF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FDF38u;
}
