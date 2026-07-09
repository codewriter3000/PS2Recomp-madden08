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

// Function: FUN_007fdd08
// Address: 0x7fdd08 - 0x7fe068
void FUN_007fdd08_0x7fdd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fdd08_0x7fdd08");
#endif

    switch (ctx->pc) {
        case 0x7fdd8cu: goto label_7fdd8c;
        case 0x7fde78u: goto label_7fde78;
        case 0x7fdeb4u: goto label_7fdeb4;
        case 0x7fdee0u: goto label_7fdee0;
        case 0x7fdf18u: goto label_7fdf18;
        case 0x7fdf28u: goto label_7fdf28;
        case 0x7fdf44u: goto label_7fdf44;
        case 0x7fdf68u: goto label_7fdf68;
        case 0x7fdf70u: goto label_7fdf70;
        case 0x7fdfa8u: goto label_7fdfa8;
        case 0x7fdfc0u: goto label_7fdfc0;
        case 0x7fdff8u: goto label_7fdff8;
        case 0x7fe030u: goto label_7fe030;
        default: break;
    }

    ctx->pc = 0x7fdd08u;

    // 0x7fdd08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7fdd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7fdd0c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7fdd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7fdd10: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x7fdd10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x7fdd14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7fdd14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fdd18: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7fdd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7fdd1c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7fdd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7fdd20: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7fdd20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7fdd24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7fdd24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fdd28: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x7fdd28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7fdd2c: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x7fdd2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7fdd30: 0x68c3000f  ldl         $v1, 0xF($a2)
    ctx->pc = 0x7fdd30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7fdd34: 0x6cc30008  ldr         $v1, 0x8($a2)
    ctx->pc = 0x7fdd34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7fdd38: 0x68c40017  ldl         $a0, 0x17($a2)
    ctx->pc = 0x7fdd38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x7fdd3c: 0x6cc40010  ldr         $a0, 0x10($a2)
    ctx->pc = 0x7fdd3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x7fdd40: 0x68c7001f  ldl         $a3, 0x1F($a2)
    ctx->pc = 0x7fdd40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7fdd44: 0x6cc70018  ldr         $a3, 0x18($a2)
    ctx->pc = 0x7fdd44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7fdd48: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x7fdd48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fdd4c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x7fdd4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fdd50: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x7fdd50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fdd54: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x7fdd54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fdd58: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x7fdd58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fdd5c: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x7fdd5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fdd60: 0xb3a7001f  sdl         $a3, 0x1F($sp)
    ctx->pc = 0x7fdd60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fdd64: 0xb7a70018  sdr         $a3, 0x18($sp)
    ctx->pc = 0x7fdd64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fdd68: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x7fdd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7fdd6c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x7fdd6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7fdd70: 0x93a5001c  lbu         $a1, 0x1C($sp)
    ctx->pc = 0x7fdd70u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x7fdd74: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x7fdd74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7fdd78: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x7fdd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x7fdd7c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x7fdd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x7fdd80: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x7fdd80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x7fdd84: 0xc1fdd66  jal         func_7F7598
    ctx->pc = 0x7FDD84u;
    SET_GPR_U32(ctx, 31, 0x7FDD8Cu);
    ctx->pc = 0x7FDD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDD84u;
    // 0x7fdd88: 0x24a5004c  addiu       $a1, $a1, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FDD84u, 0x7FDD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDD8Cu;
label_7fdd8c:
    // 0x7fdd8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fdd8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fdd90: 0x160000af  bnez        $s0, . + 4 + (0xAF << 2)
    ctx->pc = 0x7FDD90u;
    {
        const bool branch_taken_0x7fdd90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDD90u;
        // 0x7fdd94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdd90) {
            ctx->pc = 0x7FE050u;
            goto label_7fe050;
        }
    }
    ctx->pc = 0x7FDD98u;
    // 0x7fdd98: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7fdd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fdd9c: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x7fdd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x7fdda0: 0xac52001c  sw          $s2, 0x1C($v0)
    ctx->pc = 0x7fdda0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 18));
    // 0x7fdda4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fdda4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fdda8: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x7fdda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x7fddac: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x7fddacu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x7fddb0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7fddb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fddb4: 0x97a20014  lhu         $v0, 0x14($sp)
    ctx->pc = 0x7fddb4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7fddb8: 0xa4820042  sh          $v0, 0x42($a0)
    ctx->pc = 0x7fddb8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 66), (uint16_t)GPR_U32(ctx, 2));
    // 0x7fddbc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fddbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fddc0: 0x97a20014  lhu         $v0, 0x14($sp)
    ctx->pc = 0x7fddc0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7fddc4: 0xa4620040  sh          $v0, 0x40($v1)
    ctx->pc = 0x7fddc4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x7fddc8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7fddc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fddcc: 0x97a20016  lhu         $v0, 0x16($sp)
    ctx->pc = 0x7fddccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x7fddd0: 0xa4820044  sh          $v0, 0x44($a0)
    ctx->pc = 0x7fddd0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x7fddd4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fddd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fddd8: 0x93a2001c  lbu         $v0, 0x1C($sp)
    ctx->pc = 0x7fddd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x7fdddc: 0xa062004a  sb          $v0, 0x4A($v1)
    ctx->pc = 0x7fdddcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 74), (uint8_t)GPR_U32(ctx, 2));
    // 0x7fdde0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7fdde0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fdde4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7fdde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fdde8: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x7fdde8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
    // 0x7fddec: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fddecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fddf0: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x7fddf0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x7fddf4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7fddf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fddf8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7fddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7fddfc: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x7fddfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
    // 0x7fde00: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fde00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fde04: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x7fde04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x7fde08: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7fde08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7fde0c: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x7fde0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x7fde10: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7fde10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fde14: 0x97a20016  lhu         $v0, 0x16($sp)
    ctx->pc = 0x7fde14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x7fde18: 0xa4820044  sh          $v0, 0x44($a0)
    ctx->pc = 0x7fde18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x7fde1c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fde1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fde20: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x7fde20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x7fde24: 0xa4620046  sh          $v0, 0x46($v1)
    ctx->pc = 0x7fde24u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 2));
    // 0x7fde28: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7fde28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fde2c: 0x97a2001a  lhu         $v0, 0x1A($sp)
    ctx->pc = 0x7fde2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x7fde30: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x7fde30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7fde34: 0xa4820048  sh          $v0, 0x48($a0)
    ctx->pc = 0x7fde34u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x7fde38: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fde38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fde3c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x7fde3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x7fde40: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x7fde40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x7fde44: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7fde44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fde48: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x7fde48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x7fde4c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fde4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fde50: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x7fde50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x7fde54: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7fde54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fde58: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x7fde58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x7fde5c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fde5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fde60: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x7fde60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x7fde64: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7fde64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fde68: 0x9086004a  lbu         $a2, 0x4A($a0)
    ctx->pc = 0x7fde68u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 74)));
    // 0x7fde6c: 0x2484004c  addiu       $a0, $a0, 0x4C
    ctx->pc = 0x7fde6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    // 0x7fde70: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7FDE70u;
    SET_GPR_U32(ctx, 31, 0x7FDE78u);
    ctx->pc = 0x7FDE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDE70u;
    // 0x7fde74: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7FDE70u, 0x7FDE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDE78u;
label_7fde78:
    // 0x7fde78: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x7fde78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fde7c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x7fde7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7fde80: 0x90a2004a  lbu         $v0, 0x4A($a1)
    ctx->pc = 0x7fde80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 74)));
    // 0x7fde84: 0x94a40042  lhu         $a0, 0x42($a1)
    ctx->pc = 0x7fde84u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 66)));
    // 0x7fde88: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7fde88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7fde8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7fde8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7fde90: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7FDE90u;
    {
        const bool branch_taken_0x7fde90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDE90u;
        // 0x7fde94: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fde90) {
            ctx->pc = 0x7FDEFCu;
            goto label_7fdefc;
        }
    }
    ctx->pc = 0x7FDE98u;
    // 0x7fde98: 0x94a20042  lhu         $v0, 0x42($a1)
    ctx->pc = 0x7fde98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 66)));
    // 0x7fde9c: 0x24a60014  addiu       $a2, $a1, 0x14
    ctx->pc = 0x7fde9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x7fdea0: 0x8ca50020  lw          $a1, 0x20($a1)
    ctx->pc = 0x7fdea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x7fdea4: 0xa20018  mult        $zero, $a1, $v0
    ctx->pc = 0x7fdea4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7fdea8: 0x2812  mflo        $a1
    ctx->pc = 0x7fdea8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7fdeac: 0xc1fdd66  jal         func_7F7598
    ctx->pc = 0x7FDEACu;
    SET_GPR_U32(ctx, 31, 0x7FDEB4u);
    ctx->pc = 0x7FDEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDEACu;
    // 0x7fdeb0: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FDEACu, 0x7FDEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDEB4u;
label_7fdeb4:
    // 0x7fdeb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fdeb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fdeb8: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7FDEB8u;
    {
        const bool branch_taken_0x7fdeb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDEB8u;
        // 0x7fdebc: 0x93a6001c  lbu         $a2, 0x1C($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdeb8) {
            ctx->pc = 0x7FDF04u;
            goto label_7fdf04;
        }
    }
    ctx->pc = 0x7FDEC0u;
    // 0x7fdec0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7fdec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fdec4: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x7fdec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7fdec8: 0x94430042  lhu         $v1, 0x42($v0)
    ctx->pc = 0x7fdec8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 66)));
    // 0x7fdecc: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x7fdeccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x7fded0: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x7fded0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7fded4: 0x3012  mflo        $a2
    ctx->pc = 0x7fded4u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x7fded8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7FDED8u;
    SET_GPR_U32(ctx, 31, 0x7FDEE0u);
    ctx->pc = 0x7FDEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDED8u;
    // 0x7fdedc: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7FDED8u, 0x7FDEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDEE0u;
label_7fdee0:
    // 0x7fdee0: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x7fdee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fdee4: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x7fdee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7fdee8: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x7fdee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x7fdeec: 0x94a30042  lhu         $v1, 0x42($a1)
    ctx->pc = 0x7fdeecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 66)));
    // 0x7fdef0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7fdef0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7fdef4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7fdef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7fdef8: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x7fdef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
label_7fdefc:
    // 0x7fdefc: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x7FDEFCu;
    {
        const bool branch_taken_0x7fdefc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDEFCu;
        // 0x7fdf00: 0x93a6001c  lbu         $a2, 0x1C($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdefc) {
            ctx->pc = 0x7FDF30u;
            goto label_7fdf30;
        }
    }
    ctx->pc = 0x7FDF04u;
label_7fdf04:
    // 0x7fdf04: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x7fdf04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7fdf08: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x7fdf08u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x7fdf0c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x7fdf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fdf10: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7FDF10u;
    SET_GPR_U32(ctx, 31, 0x7FDF18u);
    ctx->pc = 0x7FDF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDF10u;
    // 0x7fdf14: 0x24c6004c  addiu       $a2, $a2, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FDF10u, 0x7FDF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDF18u;
label_7fdf18:
    // 0x7fdf18: 0x1600004d  bnez        $s0, . + 4 + (0x4D << 2)
    ctx->pc = 0x7FDF18u;
    {
        const bool branch_taken_0x7fdf18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDF18u;
        // 0x7fdf1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdf18) {
            ctx->pc = 0x7FE050u;
            goto label_7fe050;
        }
    }
    ctx->pc = 0x7FDF20u;
    // 0x7fdf20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7FDF20u;
    {
        const bool branch_taken_0x7fdf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDF20u;
        // 0x7fdf24: 0x93a2001d  lbu         $v0, 0x1D($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdf20) {
            ctx->pc = 0x7FDF34u;
            goto label_7fdf34;
        }
    }
    ctx->pc = 0x7FDF28u;
label_7fdf28:
    // 0x7fdf28: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7fdf28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7fdf2c: 0xa3a2001d  sb          $v0, 0x1D($sp)
    ctx->pc = 0x7fdf2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 2));
label_7fdf30:
    // 0x7fdf30: 0x93a2001d  lbu         $v0, 0x1D($sp)
    ctx->pc = 0x7fdf30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
label_7fdf34:
    // 0x7fdf34: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FDF34u;
    {
        const bool branch_taken_0x7fdf34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDF34u;
        // 0x7fdf38: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdf34) {
            ctx->pc = 0x7FDF50u;
            goto label_7fdf50;
        }
    }
    ctx->pc = 0x7FDF3Cu;
    // 0x7fdf3c: 0xc1ff62e  jal         func_7FD8B8
    ctx->pc = 0x7FDF3Cu;
    SET_GPR_U32(ctx, 31, 0x7FDF44u);
    ctx->pc = 0x7FDF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDF3Cu;
    // 0x7fdf40: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FD8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FD8B8u, 0x7FDF3Cu, 0x7FDF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDF44u;
label_7fdf44:
    // 0x7fdf44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fdf44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fdf48: 0x1200fff7  beqz        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7FDF48u;
    {
        const bool branch_taken_0x7fdf48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDF48u;
        // 0x7fdf4c: 0x93a2001d  lbu         $v0, 0x1D($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdf48) {
            ctx->pc = 0x7FDF28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fdf28;
        }
    }
    ctx->pc = 0x7FDF50u;
label_7fdf50:
    // 0x7fdf50: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7FDF50u;
    {
        const bool branch_taken_0x7fdf50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDF50u;
        // 0x7fdf54: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdf50) {
            ctx->pc = 0x7FDFC8u;
            goto label_7fdfc8;
        }
    }
    ctx->pc = 0x7FDF58u;
    // 0x7fdf58: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x7fdf58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7fdf5c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7FDF5Cu;
    {
        const bool branch_taken_0x7fdf5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDF5Cu;
        // 0x7fdf60: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdf5c) {
            ctx->pc = 0x7FDF84u;
            goto label_7fdf84;
        }
    }
    ctx->pc = 0x7FDF64u;
    // 0x7fdf64: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7fdf64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_7fdf68:
    // 0x7fdf68: 0xc2011d4  jal         func_804750
    ctx->pc = 0x7FDF68u;
    SET_GPR_U32(ctx, 31, 0x7FDF70u);
    ctx->pc = 0x7FDF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDF68u;
    // 0x7fdf6c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804750u, 0x7FDF68u, 0x7FDF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDF70u;
label_7fdf70:
    // 0x7fdf70: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fdf70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fdf74: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7fdf74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7fdf78: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7FDF78u;
    {
        const bool branch_taken_0x7fdf78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDF78u;
        // 0x7fdf7c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdf78) {
            ctx->pc = 0x7FDF68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fdf68;
        }
    }
    ctx->pc = 0x7FDF80u;
    // 0x7fdf80: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fdf80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_7fdf84:
    // 0x7fdf84: 0x94620042  lhu         $v0, 0x42($v1)
    ctx->pc = 0x7fdf84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 66)));
    // 0x7fdf88: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FDF88u;
    {
        const bool branch_taken_0x7fdf88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fdf88) {
            ctx->pc = 0x7FDF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FDF88u;
            // 0x7fdf8c: 0x93a6001c  lbu         $a2, 0x1C($sp) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FDFACu;
            goto label_7fdfac;
        }
    }
    ctx->pc = 0x7FDF90u;
    // 0x7fdf90: 0x8c660020  lw          $a2, 0x20($v1)
    ctx->pc = 0x7fdf90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x7fdf94: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x7fdf94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7fdf98: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x7fdf98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7fdf9c: 0x3012  mflo        $a2
    ctx->pc = 0x7fdf9cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x7fdfa0: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7FDFA0u;
    SET_GPR_U32(ctx, 31, 0x7FDFA8u);
    ctx->pc = 0x7FDFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDFA0u;
    // 0x7fdfa4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FDFA0u, 0x7FDFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDFA8u;
label_7fdfa8:
    // 0x7fdfa8: 0x93a6001c  lbu         $a2, 0x1C($sp)
    ctx->pc = 0x7fdfa8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
label_7fdfac:
    // 0x7fdfac: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x7fdfacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7fdfb0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x7fdfb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x7fdfb4: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x7fdfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fdfb8: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7FDFB8u;
    SET_GPR_U32(ctx, 31, 0x7FDFC0u);
    ctx->pc = 0x7FDFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDFB8u;
    // 0x7fdfbc: 0x24c6004c  addiu       $a2, $a2, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FDFB8u, 0x7FDFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDFC0u;
label_7fdfc0:
    // 0x7fdfc0: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7FDFC0u;
    {
        const bool branch_taken_0x7fdfc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDFC0u;
        // 0x7fdfc4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdfc0) {
            ctx->pc = 0x7FE050u;
            goto label_7fe050;
        }
    }
    ctx->pc = 0x7FDFC8u;
label_7fdfc8:
    // 0x7fdfc8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7fdfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7fdfcc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FDFCCu;
    {
        const bool branch_taken_0x7fdfcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDFCCu;
        // 0x7fdfd0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdfcc) {
            ctx->pc = 0x7FDFDCu;
            goto label_7fdfdc;
        }
    }
    ctx->pc = 0x7FDFD4u;
    // 0x7fdfd4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7FDFD4u;
    {
        const bool branch_taken_0x7fdfd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDFD4u;
        // 0x7fdfd8: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdfd4) {
            ctx->pc = 0x7FE024u;
            goto label_7fe024;
        }
    }
    ctx->pc = 0x7FDFDCu;
label_7fdfdc:
    // 0x7fdfdc: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x7fdfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x7fdfe0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fdfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fdfe4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fdfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7fdfe8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7fdfe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7fdfec: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7FDFECu;
    {
        const bool branch_taken_0x7fdfec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fdfec) {
            ctx->pc = 0x7FDFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FDFECu;
            // 0x7fdff0: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FE024u;
            goto label_7fe024;
        }
    }
    ctx->pc = 0x7FDFF4u;
    // 0x7fdff4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7fdff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_7fdff8:
    // 0x7fdff8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7fdff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7fdffc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7fdffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7fe000: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x7fe000u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x7fe004: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7fe004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fe008: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7fe008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7fe00c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x7fe00cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7fe010: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7FE010u;
    {
        const bool branch_taken_0x7fe010 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FE014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE010u;
        // 0x7fe014: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe010) {
            ctx->pc = 0x7FDFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fdff8;
        }
    }
    ctx->pc = 0x7FE018u;
    // 0x7fe018: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fe018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fe01c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fe01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7fe020: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x7fe020u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_7fe024:
    // 0x7fe024: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7fe024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fe028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7fe028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe02c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7fe02cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_7fe030:
    // 0x7fe030: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7fe030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fe034: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7fe034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7fe038: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7fe038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7fe03c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7fe03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fe040: 0x2ca40004  sltiu       $a0, $a1, 0x4
    ctx->pc = 0x7fe040u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x7fe044: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7FE044u;
    {
        const bool branch_taken_0x7fe044 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FE048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE044u;
        // 0x7fe048: 0xac400030  sw          $zero, 0x30($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe044) {
            ctx->pc = 0x7FE030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fe030;
        }
    }
    ctx->pc = 0x7FE04Cu;
    // 0x7fe04c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7fe04cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7fe050:
    // 0x7fe050: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7fe050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fe054: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7fe054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7fe058: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7fe058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fe05c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7fe05cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fe060: 0x3e00008  jr          $ra
    ctx->pc = 0x7FE060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FE064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE060u;
        // 0x7fe064: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FE068u;
}
