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

// Function: sub_00694068
// Address: 0x694068 - 0x6941b0
void sub_00694068_0x694068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00694068_0x694068");
#endif

    switch (ctx->pc) {
        case 0x694078u: goto label_694078;
        case 0x694088u: goto label_694088;
        case 0x694098u: goto label_694098;
        case 0x6940a8u: goto label_6940a8;
        default: break;
    }

    ctx->pc = 0x694068u;

    // 0x694068: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x694068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69406c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x69406cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x694070: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694070u;
    SET_GPR_U32(ctx, 31, 0x694078u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694070u, 0x694078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694078u;
label_694078:
    // 0x694078: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x694078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x69407c: 0xac222938  sw          $v0, 0x2938($at)
    ctx->pc = 0x69407cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912938u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912938u, _value); } while (0);
    // 0x694080: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x694080u;
    SET_GPR_U32(ctx, 31, 0x694088u);
    ctx->pc = 0x694084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694080u;
    // 0x694084: 0x938451c8  lbu         $a0, 0x51C8($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 20936)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x694080u, 0x694088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694088u;
label_694088:
    // 0x694088: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x694088u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x69408c: 0x90842938  lbu         $a0, 0x2938($a0)
    ctx->pc = 0x69408cu;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x912938u));
    // 0x694090: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x694090u;
    SET_GPR_U32(ctx, 31, 0x694098u);
    ctx->pc = 0x694094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694090u;
    // 0x694094: 0xaf8251c0  sw          $v0, 0x51C0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20928), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x694090u, 0x694098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694098u;
label_694098:
    // 0x694098: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x694098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x69409c: 0x90842938  lbu         $a0, 0x2938($a0)
    ctx->pc = 0x69409cu;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x912938u));
    // 0x6940a0: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x6940A0u;
    SET_GPR_U32(ctx, 31, 0x6940A8u);
    ctx->pc = 0x6940A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6940A0u;
    // 0x6940a4: 0xaf8251c4  sw          $v0, 0x51C4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20932), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x6940A0u, 0x6940A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6940A8u;
label_6940a8:
    // 0x6940a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6940a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6940ac: 0x8ca52934  lw          $a1, 0x2934($a1)
    ctx->pc = 0x6940acu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912934u));
    // 0x6940b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6940b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6940b4: 0x3c045447  lui         $a0, 0x5447
    ctx->pc = 0x6940b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21575 << 16));
    // 0x6940b8: 0x8ca301fc  lw          $v1, 0x1FC($a1)
    ctx->pc = 0x6940b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 508)));
    // 0x6940bc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x6940bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x6940c0: 0x14640036  bne         $v1, $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x6940C0u;
    {
        const bool branch_taken_0x6940c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6940C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6940C0u;
        // 0x6940c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6940c0) {
            ctx->pc = 0x69419Cu;
            goto label_69419c;
        }
    }
    ctx->pc = 0x6940C8u;
    // 0x6940c8: 0x94a30200  lhu         $v1, 0x200($a1)
    ctx->pc = 0x6940c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 512)));
    // 0x6940cc: 0x24025f47  addiu       $v0, $zero, 0x5F47
    ctx->pc = 0x6940ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24391));
    // 0x6940d0: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6940D0u;
    {
        const bool branch_taken_0x6940d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6940D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6940D0u;
        // 0x6940d4: 0x24022047  addiu       $v0, $zero, 0x2047 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8263));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6940d0) {
            ctx->pc = 0x694130u;
            goto label_694130;
        }
    }
    ctx->pc = 0x6940D8u;
    // 0x6940d8: 0x68a2020c  ldl         $v0, 0x20C($a1)
    ctx->pc = 0x6940d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 524); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6940dc: 0x6ca20205  ldr         $v0, 0x205($a1)
    ctx->pc = 0x6940dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 517); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6940e0: 0x68a30214  ldl         $v1, 0x214($a1)
    ctx->pc = 0x6940e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 532); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6940e4: 0x6ca3020d  ldr         $v1, 0x20D($a1)
    ctx->pc = 0x6940e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 525); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6940e8: 0x80a40215  lb          $a0, 0x215($a1)
    ctx->pc = 0x6940e8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 533)));
    // 0x6940ec: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6940ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6940f0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x6940f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6940f4: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x6940f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6940f8: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x6940f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6940fc: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x6940fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x694100: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x694100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x694104: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x694104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x694108: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x694108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x69410c: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x69410cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x694110: 0x83a40010  lb          $a0, 0x10($sp)
    ctx->pc = 0x694110u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x694114: 0xb0a20205  sdl         $v0, 0x205($a1)
    ctx->pc = 0x694114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 517); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x694118: 0xb4a201fe  sdr         $v0, 0x1FE($a1)
    ctx->pc = 0x694118u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 510); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x69411c: 0xb0a3020d  sdl         $v1, 0x20D($a1)
    ctx->pc = 0x69411cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 525); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x694120: 0xb4a30206  sdr         $v1, 0x206($a1)
    ctx->pc = 0x694120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 518); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x694124: 0xa0a4020e  sb          $a0, 0x20E($a1)
    ctx->pc = 0x694124u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 526), (uint8_t)GPR_U32(ctx, 4));
    // 0x694128: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x694128u;
    {
        const bool branch_taken_0x694128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694128u;
        // 0x69412c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694128) {
            ctx->pc = 0x69419Cu;
            goto label_69419c;
        }
    }
    ctx->pc = 0x694130u;
label_694130:
    // 0x694130: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x694130u;
    {
        const bool branch_taken_0x694130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x694134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694130u;
        // 0x694134: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694130) {
            ctx->pc = 0x69419Cu;
            goto label_69419c;
        }
    }
    ctx->pc = 0x694138u;
    // 0x694138: 0x68a20209  ldl         $v0, 0x209($a1)
    ctx->pc = 0x694138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 521); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x69413c: 0x6ca20202  ldr         $v0, 0x202($a1)
    ctx->pc = 0x69413cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 514); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x694140: 0x68a30211  ldl         $v1, 0x211($a1)
    ctx->pc = 0x694140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 529); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x694144: 0x6ca3020a  ldr         $v1, 0x20A($a1)
    ctx->pc = 0x694144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 522); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x694148: 0x88a40215  lwl         $a0, 0x215($a1)
    ctx->pc = 0x694148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 533); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x69414c: 0x98a40212  lwr         $a0, 0x212($a1)
    ctx->pc = 0x69414cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 530); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x694150: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x694150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x694154: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x694154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x694158: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x694158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x69415c: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x69415cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x694160: 0xaba40013  swl         $a0, 0x13($sp)
    ctx->pc = 0x694160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x694164: 0xbba40010  swr         $a0, 0x10($sp)
    ctx->pc = 0x694164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x694168: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x694168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x69416c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x69416cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x694170: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x694170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x694174: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x694174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x694178: 0x8ba40013  lwl         $a0, 0x13($sp)
    ctx->pc = 0x694178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x69417c: 0x9ba40010  lwr         $a0, 0x10($sp)
    ctx->pc = 0x69417cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x694180: 0xb0a20205  sdl         $v0, 0x205($a1)
    ctx->pc = 0x694180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 517); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x694184: 0xb4a201fe  sdr         $v0, 0x1FE($a1)
    ctx->pc = 0x694184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 510); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x694188: 0xb0a3020d  sdl         $v1, 0x20D($a1)
    ctx->pc = 0x694188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 525); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x69418c: 0xb4a30206  sdr         $v1, 0x206($a1)
    ctx->pc = 0x69418cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 518); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x694190: 0xa8a40211  swl         $a0, 0x211($a1)
    ctx->pc = 0x694190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 529); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x694194: 0xb8a4020e  swr         $a0, 0x20E($a1)
    ctx->pc = 0x694194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 526); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x694198: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x694198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69419c:
    // 0x69419c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x69419cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6941a0: 0xa382b0f0  sb          $v0, -0x4F10($gp)
    ctx->pc = 0x6941a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947056), (uint8_t)GPR_U32(ctx, 2));
    // 0x6941a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6941A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6941A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6941A4u;
        // 0x6941a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6941A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6941ACu;
    // 0x6941ac: 0x0  nop
    ctx->pc = 0x6941acu;
    // NOP
}
